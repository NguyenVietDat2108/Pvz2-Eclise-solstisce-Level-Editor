// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ChallengeLevelQuest | VTable: 0x24d2e20 (44 virtual slots) | type_info 0x24d2f80 | sizeof: 0xa0 (160 bytes)
// C++ name: ChallengeLevelQuest
// Inheritance (RTTI primary bases): ChallengeLevelQuest -> Quest -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ChallengeLevelQuest : public Quest {
public:
    // Member Fields (13 RtClass / accessed offsets):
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
    int64_t ptr_98; // +0x98

    // vtable[0] @ 0x140f0b8 (104 bytes, 26 instructions)
    // strings: ["ChallengeLevelQuest"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593fb0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593fb0) = call_1_1;
            auto call_1_2 = Quest_getRtClass_0x1314120();
            call_1_1->vfunc_8("ChallengeLevelQuest", call_1_2, &ChallengeLevelQuest_construct_0x140f120);
            ChallengeLevelQuest_registerClass_0x140f184();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593fb0));
        }
        return x0;
        // 0x140f0b8..0x140f120: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x140f24c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x140f24c..0x140f254: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x12c1bfc (160 bytes, 40 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                goto loc_12c1c80;
            }
            x0 = (int64_t)(x20);
            loc_12c1c80:
            this->ptr_90 = x20;
            operator_delete@plt(x0);
        }
        return Quest_vfunc_2_0x13148c0(this);
        // 0x12c1bfc..0x12c1c9c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x140ff80 (168 bytes, 42 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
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
                goto loc_1410004;
            }
            x0 = (int64_t)(x20);
            loc_1410004:
            this->ptr_90 = x20;
            operator_delete@plt(x0);
        }
        Quest_vfunc_2_0x13148c0(this);
        return operator_delete@plt(this);
        // 0x140ff80..0x1410028: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x140f8e8 (300 bytes, 75 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_8 = 0;
        sub_1314adc(this, /* sret_x8= */ &local_8);
        x20 = (int64_t)(call_0_2);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x20 != 0) {
            auto call_5_1 = ChallengeLevelQuestData_getRtClass_0x6c2910();
            auto vcall_5_2 = x20->vfunc_4(call_5_1);
            x20 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x20 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_6_2 = GeneralAwardSet_vfunc_10_0x7f0a88(&this->m_awardSet);
        x19 = (int64_t)(&this->m_awardSet);
        if (((call_6_2) & 1) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(x20) + 0x19c))) != -1) goto loc_140f9b8;
        }
        x19 = (int64_t)((x20 + 128));
        loc_140f9b8:
        return x19;
        // 0x140f8e8..0x140fa14: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // vtable[16] @ 0x140f498 (696 bytes, 174 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        sub_14d90fc(&local_70, arg2);
        Quest_vfunc_16_0x13151c8(this, arg1, &local_70);
        RtWeakPtr_Reset_0x14d9154(&local_70);
        sub_1314adc(this, /* sret_x8= */ &local_68);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_68);
        if (x20 != 0) {
            auto call_5_1 = ChallengeLevelQuestData_getRtClass_0x6c2910();
            auto vcall_5_2 = x20->vfunc_4(call_5_1);
            x20 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x20 : 0));
        }
        auto call_6_1 = RtWeakPtr_Reset_0x14d9154(&local_68);
        x0 = (int64_t)(call_6_1);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x19c))) != -1) {
            sub_683e24(&local_28);
            sub_684098(&local_28, 1, /* sret_x8= */ &local_8);
            x22 = (int64_t)((this + 0x88));
            x23 = (int64_t)(*(int64_t*)((this + 0x88)));
            if (*(int64_t*)(x22) != 0) {
                x20 = (int64_t)((this + 0x90));
                x24 = (int64_t)(*(int64_t*)((this + 0x90)));
                if (*(int64_t*)(x20) == x23) goto loc_140f600;
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x24) - 0x10));
                    }
                    x25 = (int64_t)((x24 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x24) - 0x28));
                    }
                    x24 = (int64_t)(x25);
                } while (x23 != x24);
                x0 = (int64_t)(*(int64_t*)(x22));
                goto loc_140f604;
            }
            x20 = (int64_t)((this + 144));
            loc_140f614:
            this->ptr_88 = local_10;
            *(int64_t*)(x20) = local_18;
            this->ptr_98 = local_20;
            auto call_18_1 = sub_685084(((char*)(&local_28) + 32), local_50, /* sret_x8= */ &local_28);
            x0 = (int64_t)(call_18_1);
            if (this != 0) {
                x8 = (int64_t)(local_38);
                if (x8 != this) {
                    do {
                        x20 = (int64_t)((x8 - 56));
                        if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x30))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x20));
                        }
                        x8 = (int64_t)(x20);
                    } while (this != x8);
                    x0 = (int64_t)(local_30);
                    goto loc_140f67c;
                }
                x0 = (int64_t)(this);
                loc_140f67c:
                auto call_25_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_25_1);
            }
        }
        return x0;
        loc_140f600:
        x0 = (int64_t)(x23);
        loc_140f604:
        *(int64_t*)(x20) = x23;
        operator_delete@plt(x0);
        *(int64_t*)(x22) = 0;
        *(int64_t*)((char*)(x22) + 0x8) = 0;
        *(int64_t*)((char*)(x22) + 0x10) = 0;
        goto loc_140f614;
        // 0x140f498..0x140f750: 174 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 43 basic blocks (4 unwind)
    }

    // vtable[18] @ 0x140f750 (408 bytes, 102 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        auto call_0_1 = sub_8bf6fc(this);
        auto call_0_2 = GeneralAwardSet_vfunc_10_0x7f0a88(&this->m_awardSet);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(&this->m_awardSet);
        x22 = (int64_t)(((int32_t)(arg1)));
        if (((call_0_2) & 1) == 0) {
            if ((((int32_t)x22) & 1) == 0) {
                this->vfunc_38(/* sret_x8= */ sp) /* ChallengeLevelQuest::vfunc_38 */;
                auto call_2_2 = sub_1315400(this);
                if (((call_2_2) & 1) != 0) {
                    sub_1314adc(this, /* sret_x8= */ &local_18);
                    auto call_3_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_2, &local_18, /* sret_x8= */ &local_20);
                    auto call_3_4 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                    x22 = (int64_t)(call_3_2);
                    if (((call_3_4) & 1) != 0) goto loc_140f81c;
                    auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                    auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_4_1)));
                    x0 = (int64_t)(call_4_2);
                    if (x0 == 0) goto loc_140f81c;
                    auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                    x22 = (int64_t)(call_5_1);
                    goto loc_140f820;
                }
                x22 = (int64_t)(g_data_0x2593f80);
                loc_140f834:
                GeneralAwardSet_vfunc_6_0x7f0530(x21, x20, 12, sp, x22);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                x22 = 1;
            }
        }
        auto call_12_1 = Quest_vfunc_18_0x1315714(this, (((int32_t)x22) & 1));
        x0 = (int64_t)(call_12_1);
        return x0;
        loc_140f81c:
        x22 = 0;
        loc_140f820:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x22 = (int64_t)((x22 + 192));
        goto loc_140f834;
        // 0x140f750..0x140f8e8: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // vtable[28] @ 0x140fa14 (420 bytes, 105 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        sub_1314adc(/* sret_x8= */ &local_8);
        x20 = (int64_t)(call_0_2);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x20 != 0) {
            auto call_5_1 = ChallengeLevelQuestData_getRtClass_0x6c2910();
            auto vcall_5_2 = x20->vfunc_4(call_5_1);
            x21 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x20 : 0));
        } else {
            x21 = 0;
        }
        auto call_7_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x1a0))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)((x21 + 416)) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)((x21 + 416));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x1a8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_140fb80;
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x1b0));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_140fb40;
                goto loc_140fb50;
            }
            auto call_13_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_13_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_13_1);
            loc_140fb40:
            auto call_14_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_14_1);
            loc_140fb50:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_140fb80:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x140fa14..0x140fbb8: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // vtable[38] @ 0x1410028 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 14;
        *(int64_t*)((char*)(sret_x8) + 0x1) = 0x6d75696d657250;
        return;
        // 0x1410028..0x1410050: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0x140fbb8 (248 bytes, 62 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x140fcb0);
        local_30 = (int64_t)(g_data_0x1410058);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe60c, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Sexy_RtWeakPtr_LevelDefinition);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x140fe80);
        local_30 = (int64_t)(g_data_0x1410074);
        auto call_0_2 = sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe6f8, &local_8);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x140fbb8..0x140fcb0: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[43] @ 0x1410050 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_43(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x1410050..0x1410058: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5fe6f8 (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6f8..0x5fe6fc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x68364c (564 bytes, 141 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68364c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_40 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x26 = (int64_t)(*(int64_t*)(arg0));
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            x20 = (int64_t)(((char*)(&local_10) + 8));
            x25 = (int64_t)(((char*)(&local_10) + 9));
            x28 = (int64_t)(((char*)(&local_10) + 32));
            do {
                local_10 = (int64_t)(((int32_t)(*(int32_t*)(x26))));
                *(int64_t*)((char*)(x20) + 0x8) = 0;
                *(int64_t*)((char*)(x20) + 0x10) = 0;
                *(int64_t*)(x20) = 0;
                x8 = (int64_t)((x26 + 0x8));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                    *(__int128*)(x20) = *(__int128*)(x8);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_6837fc;
                    x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x18));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_18 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x25);
                        if (x21 != 0) goto loc_683720;
                        goto loc_683730;
                    }
                    auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_18 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_8_1);
                    loc_683720:
                    auto call_9_1 = memcpy@plt(x23, x22, x21);
                    x0 = (int64_t)(call_9_1);
                    loc_683730:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                *(int32_t*)((char*)(x28) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x26) + 0x28)));
                *(int64_t*)(x28) = *(int64_t*)((char*)(x26) + 0x20);
                local_40 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x26) + 0x28))));
                x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                    *(int32_t*)(x8) = ((int32_t)(local_10));
                    *(int64_t*)((char*)(x8) + 0x18) = *(int64_t*)((char*)(x20) + 0x10);
                    *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(x20);
                    *(int64_t*)((char*)(x20) + 0x8) = 0;
                    *(int64_t*)((char*)(x20) + 0x10) = 0;
                    *(int64_t*)(x20) = 0;
                    *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)(*(int32_t*)((char*)(x28) + 0x8)));
                    *(int64_t*)((char*)(x8) + 0x20) = *(int64_t*)(x28);
                    *(int32_t*)((char*)(x8) + 0x30) = ((int32_t)(local_40));
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 56);
                } else {
                    auto call_13_1 = sub_6850d0(sret_x8, &local_10);
                    x0 = (int64_t)(call_13_1);
                    if (((local_18) & 1) != 0) {
                        auto call_14_1 = operator_delete@plt(local_28);
                        x0 = (int64_t)(call_14_1);
                    }
                }
                x26 = (int64_t)((x26 + 48));
            } while (x27 != x26);
        }
        return x0;
        loc_6837fc:
        throw_length_error_0x5ac64c(x20);
        // 0x68364c..0x683880: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 33 basic blocks (2 unwind)
    }

    // helper @ 0x6838f0 (328 bytes, 82 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6838f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        auto call_0_1 = sub_68528c();
        auto call_0_2 = sub_14a4318(0, (((int32_t)(call_0_1)) - 1));
        x0 = (int64_t)(call_0_2);
        x10 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x11 = (int64_t)(*(int64_t*)(arg1));
        if (x10 != 0) {
            x8 = 0;
            x9 = 0;
            x10 = (int64_t)((((int64_t)(x10) >> 3) * 0x6db6db6db6db6db7));
            x24 = (int64_t)((x11 + 24));
            do {
                x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x24) + 0x18))) + ((int32_t)x9)));
                if (((int32_t)x0) < ((int32_t)(x9))) goto loc_68397c;
                x8 = (int64_t)((x8 + 1));
                x24 = (int64_t)((x24 + 56));
            } while ((uint64_t)(x8) < (uint64_t)(x10));
        }
        *(__int128*)((char*)(sret_x8) + 0x10) = 0.0;
        *(__int128*)((char*)(sret_x8) + 0x20) = 0.0;
        *(__int128*)(sret_x8) = 0.0;
        loc_683a1c:
        return x0;
        loc_68397c:
        *(int32_t*)(sret_x8) = ((int32_t)(*(int32_t*)((char*)(x24) - 0x18)));
        *(int64_t*)((sret_x8 + 0x8)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        x8 = (int64_t)((x24 - 0x10));
        x20 = (int64_t)((sret_x8 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x24) - 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_683a30;
            x22 = (int64_t)(*(int64_t*)(x24));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_6839f8;
                goto loc_683a08;
            }
            auto call_11_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x10) = x21;
            *(int64_t*)((char*)(sret_x8) + 0x18) = call_11_1;
            *(int64_t*)((char*)(sret_x8) + 0x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_11_1);
            loc_6839f8:
            auto call_12_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_12_1);
            loc_683a08:
            *(uint8_t*)((char*)(x20) + x21) = 0;
        }
        *(int32_t*)((char*)(sret_x8) + 0x28) = ((int32_t)(*(int32_t*)((char*)(x24) + 0x10)));
        *(int64_t*)((char*)(sret_x8) + 0x20) = *(int64_t*)((char*)(x24) + 0x8);
        goto loc_683a1c;
        loc_683a30:
        throw_length_error_0x5ac64c(x20);
        // 0x6838f0..0x683a38: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x683a38 (724 bytes, 181 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_683a38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256c858), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_683a68: // loop header
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c(g_data_0x256c850);
            if (((call_1_1) & 1) != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(g_data_0x256c850);
                if (x19 != 0) goto loc_683bcc;
            }
            x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x19 == 0) {
                auto call_8_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x20) + 0xd8) = call_8_1;
                *(int32_t*)((char*)(call_8_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_8_1) + 0x88) = 0;
                *(int64_t*)(call_8_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_8_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_8_1 + 0x80)) = 0;
                memset@plt((call_8_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_8_1) + 0x78) = (call_8_1 + 0x80);
                *(int64_t*)((call_8_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_8_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_8_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_8_1) + 0x90) = (call_8_1 + 0x98);
                *(int32_t*)((char*)(call_8_1) + 0xa8) = 141;
                x19 = (int64_t)(call_8_1);
            }
            auto call_9_1 = sub_14d8788();
            auto call_9_2 = sub_14d8934(call_9_1, "q");
            local_0 = (int64_t)(((int32_t)(((int32_t)(call_9_2)))));
            auto call_9_3 = sub_14d8788();
            sub_14d89c4(call_9_3, ((int32_t)(((int32_t)(call_9_2)))));
            auto call_9_5 = sub_14d8788();
            auto call_9_6 = sub_14d896c(call_9_5, ((int32_t)(((int32_t)(call_9_2)))));
            local_8 = (int64_t)(call_9_6);
            sub_683d0c(x19, 104, sp, /* sret_x8= */ &local_10);
            sub_14d91c8(g_data_0x256c850, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_9_10 = sub_14d8788();
            sub_14d89ec(call_9_10, local_0);
            local_8 = (int64_t)(g_data_0x1c48058);
            loc_683bcc:
            x19 = (int64_t)RtWeakPtr_Resolve(g_data_0x256c850);
            return x19;
        }
        auto call_16_1 = __cxa_guard_acquire@plt(g_data_0x256c858);
        if (((int32_t)(call_16_1)) == 0) goto loc_683a68;
        RtWeakPtr_InitNull_0x14d90dc(g_data_0x256c850);
        __cxa_atexit@plt(g_data_0x5bfcfc, g_data_0x256c850, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256c858);
        goto loc_683a68;
        // 0x683a38..0x683d0c: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0x683d0c (280 bytes, 70 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_683d0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg2))));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg2))));
        local_8 = (int64_t)(call_0_4);
        sub_11bedc4(arg0, ((int32_t)(((int32_t)(arg1)))), sp, /* sret_x8= */ &local_10);
        auto call_0_6 = sub_14d8788();
        sub_14d89ec(call_0_6, local_0);
        local_8 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0x683d0c..0x683e24: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x683e24 (628 bytes, 157 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_683e24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)((arg0 + 0x8)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x8)) + 0x10) = 0;
        *(int64_t*)(((arg0 + 0x8) + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0x8)) + 0x28) = 0;
        *(int64_t*)((char*)((arg0 + 0x8)) + 0x18) = ((arg0 + 0x8) + 0x20);
        auto call_0_1 = sub_683a38(arg0);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)((arg0 + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x28));
        x25 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x30));
        if (*(int64_t*)((char*)(x0) + 0x28) != *(int64_t*)((char*)(x0) + 0x30)) {
            x21 = (int64_t)(((char*)(&local_10) + 8));
            x26 = 0x6db6db6db6db6db7;
            loc_683ea0: // loop header
            local_10 = (int64_t)(((int32_t)(*(int32_t*)(x24))));
            auto call_2_1 = sub_684ed0(x21, (x24 + 0x8));
            x0 = (int64_t)(call_2_1);
            if (((int32_t)(local_10)) == ((int32_t)x20)) {
                auto call_3_1 = sub_68364c(x21, /* sret_x8= */ &local_30);
                x0 = (int64_t)(call_3_1);
                x27 = (int64_t)(*(int64_t*)(arg0));
                if (x27 == 0) goto loc_683f2c;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                if (x8 == x27) goto loc_683f18;
                do {
                    x28 = (int64_t)((x8 - 56));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x30))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x20));
                    }
                    x8 = (int64_t)(x28);
                } while (x27 != x8);
                x0 = (int64_t)(*(int64_t*)(arg0));
                goto loc_683f1c;
            }
            x27 = 0;
            if (x28 == 0) {
            } else {
                loc_683f5c:
                x8 = (int64_t)(local_20);
                if (x8 != x28) {
                    do {
                        x22 = (int64_t)((x8 - 48));
                        if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x28))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                        }
                        x8 = (int64_t)(x22);
                    } while (x28 != x8);
                    x0 = (int64_t)(local_18);
                    goto loc_683f94;
                }
                x0 = (int64_t)(x28);
                loc_683f94:
                auto call_20_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_20_1);
            }
            loc_683f9c:
            if (((int32_t)x27) == 0) {
                x24 = (int64_t)((x24 + 32));
                if (x24 != x25) goto loc_683ea0;
            }
        }
        return x0;
        loc_683f18:
        x0 = (int64_t)(x27);
        loc_683f1c:
        *(int64_t*)((char*)(arg0) + 0x10) = x27;
        auto call_12_1 = operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x0 = (int64_t)(call_12_1);
        loc_683f2c:
        *(int64_t*)((char*)(arg0) + 0x8) = local_30;
        *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)(&local_38);
        *(int64_t*)((char*)(arg0) + 0x38) = (((int64_t)((std::bit_cast<uint64_t>(*(__int128*)(&local_38)) - local_30)) >> 3) * x26);
        x27 = 1;
        if (x28 == 0) goto loc_683f9c;
        goto loc_683f5c;
        // 0x683e24..0x684098: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 44 basic blocks (2 unwind)
    }

    // helper @ 0x684098 (488 bytes, 122 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_684098(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_3c = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(int64_t*)(sret_x8) = &vtable_GeneralAwardSet;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x20)) >= 1) {
            x22 = (int64_t)((arg0 + 8));
            x23 = (int64_t)(((char*)(&local_18) + 8));
            x27 = 0;
            x28 = -1;
            do {
                if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x30)) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x38))) {
                    auto call_3_1 = sub_6838f0(arg0, x22, /* sret_x8= */ &local_18);
                    x0 = (int64_t)(call_3_1);
                    x24 = (int64_t)(local_18);
                    if (((int32_t)(x24)) == 0) goto loc_684188;
                    auto call_4_1 = sub_14a4318(local_38, local_3c);
                    local_0 = 0;
                    local_10 = 0;
                    auto call_4_2 = GeneralAwardSet_vfunc_2_0x7f02c8(sret_x8, ((int32_t)x24), x23, ((int32_t)(call_4_1)), sp);
                    x0 = (int64_t)(call_4_2);
                    if (((local_0) & 1) == 0) goto loc_684188;
                    auto call_5_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_5_1);
                    if (((local_20) & 1) != 0) goto loc_684190;
                    goto loc_684198;
                }
                local_18 = 0;
                *(int64_t*)((char*)(x23) + 0x8) = 0;
                *(int64_t*)((char*)(x23) + 0x10) = 0;
                *(int64_t*)(x23) = 0;
                loc_684188:
                if (((local_20) & 1) != 0) {
                    loc_684190:
                    auto call_9_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_9_1);
                }
                loc_684198:
                x27 = (int64_t)((((int32_t)x27) + 1));
            } while (((int32_t)(x27)) < ((int32_t)x20));
        }
        return x0;
        // 0x684098..0x684280: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 31 basic blocks (3 unwind)
    }

    // helper @ 0x684ed0 (436 bytes, 109 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_684ed0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x21 = (int64_t)(arg1);
        if (x0 != 0) {
            x22 = (int64_t)((((int64_t)(x0) >> 4) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x22) >= (uint64_t)(0x555555555555556)) goto loc_685024;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x22 * 48));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(call_2_1);
            x25 = (int64_t)(*(int64_t*)(arg1));
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x25 != x26) {
                do {
                    *(int32_t*)(x20) = ((int32_t)(*(int32_t*)(x25)));
                    *(int64_t*)((x20 + 0x8)) = 0;
                    *(int64_t*)((char*)(x20) + 0x10) = 0;
                    *(int64_t*)((char*)(x20) + 0x18) = 0;
                    x8 = (int64_t)((x25 + 0x8));
                    x21 = (int64_t)((x20 + 0x8));
                    if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                        *(__int128*)(x21) = *(__int128*)(x8);
                    } else {
                        x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                        if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_68501c;
                        x23 = (int64_t)(*(int64_t*)((char*)(x25) + 0x18));
                        if ((uint64_t)(x22) < (uint64_t)(23)) {
                            *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                            x21 = (int64_t)((x21 + 0x1));
                            if (x22 != 0) goto loc_684fc8;
                            goto loc_684fd8;
                        }
                        auto call_9_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                        *(int64_t*)((char*)(x20) + 0x10) = x22;
                        *(int64_t*)((char*)(x20) + 0x18) = call_9_1;
                        *(int64_t*)((char*)(x20) + 0x8) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                        x21 = (int64_t)(call_9_1);
                        loc_684fc8:
                        auto call_10_1 = memcpy@plt(x21, x23, x22);
                        x0 = (int64_t)(call_10_1);
                        loc_684fd8:
                        *(uint8_t*)((char*)(x21) + x22) = 0;
                    }
                    *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)(*(int32_t*)((char*)(x25) + 0x28)));
                    *(int64_t*)((char*)(x20) + 0x20) = *(int64_t*)((char*)(x25) + 0x20);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 48);
                    x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 48));
                    x25 = (int64_t)((x25 + 48));
                } while (x26 != x25);
            }
        }
        return x0;
        loc_68501c:
        throw_length_error_0x5ac64c(x21);
        loc_685024:
        throw_length_error_0x5ac8b8(arg0);
        // 0x684ed0..0x685084: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0x685084 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_685084(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_685084(arg0, *(int64_t*)(arg1));
            sub_685084(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x685084..0x6850d0: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6850d0 (444 bytes, 111 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6850d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x6db6db6db6db6db7) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0x6db6db6db6db6db7;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = 0x492492492492492;
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x6db6db6db6db6db7));
        if ((uint64_t)(x8) <= (uint64_t)(x21)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x249249249249248)) {
                x21 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x21 == 0) goto loc_68527c;
            }
            auto call_3_1 = operator_new@plt((x21 * 56));
            x0 = (int64_t)(call_3_1);
            loc_685168: // loop header
            *(int32_t*)((x0 + (x22 * 56))) = ((int32_t)(*(int32_t*)(arg1)));
            *(int64_t*)((char*)((x0 + (x22 * 56))) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
            *(__int128*)((char*)((x0 + (x22 * 56))) + 0x8) = *(__int128*)((char*)(arg1) + 0x8);
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)((char*)(arg1) + 0x18) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 56))) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
            *(int32_t*)((char*)((x0 + (x22 * 56))) + 0x28) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x28)));
            *(int32_t*)((char*)((x0 + (x22 * 56))) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x30)));
            x8 = (int64_t)((x0 + (x22 * 56)));
            x9 = (int64_t)((x0 + (x21 * 56)));
            x10 = (int64_t)(((x0 + (x22 * 56)) + 56));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x13 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x13 != x11) {
                x11 = (int64_t)((x11 - x13));
                x12 = 0;
                do {
                    *(int32_t*)((char*)((x8 + x12)) - 0x38) = ((int32_t)(*(int32_t*)((char*)((x13 + x12)) - 0x38)));
                    *(int64_t*)((char*)((x8 + x12)) - 0x20) = *(int64_t*)((char*)((x13 + x12)) - 0x20);
                    *(__int128*)((char*)((x8 + x12)) - 0x30) = *(__int128*)((char*)((x13 + x12)) - 0x30);
                    *(int64_t*)((char*)((x13 + x12)) - 0x30) = 0;
                    *(int64_t*)((char*)((x13 + x12)) - 0x28) = 0;
                    *(int64_t*)((char*)((x13 + x12)) - 0x20) = 0;
                    *(int64_t*)((char*)((x8 + x12)) - 0x18) = *(int64_t*)((char*)((x13 + x12)) - 0x18);
                    *(int32_t*)((char*)((x8 + x12)) - 0x10) = ((int32_t)(*(int32_t*)((char*)((x13 + x12)) - 0x10)));
                    *(int32_t*)((char*)((x8 + x12)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x13 + x12)) - 0x8)));
                    x12 = (int64_t)((x12 - 56));
                } while (x11 != x12);
                x8 = (int64_t)((x8 + x12));
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x20 = (int64_t)(*(int64_t*)(arg0));
                goto loc_685224;
            }
            x20 = (int64_t)(x11);
            loc_685224:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x11 != x20) {
                do {
                    x19 = (int64_t)((x11 - 56));
                    if ((((int32_t)(*(uint8_t*)((char*)(x11) - 0x30))) & 1) != 0) {
                        auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(x11) - 0x20));
                        x0 = (int64_t)(call_11_1);
                    }
                    x11 = (int64_t)(x19);
                } while (x20 != x11);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_68527c:
        x0 = 0;
        goto loc_685168;
        // 0x6850d0..0x68528c: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 10 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x68528c (356 bytes, 89 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68528c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0;
        x26 = (int64_t)(*(int64_t*)(arg1));
        x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x26 != x27) {
            x19 = 0;
            x20 = (int64_t)(((char*)(&local_10) + 8));
            x25 = (int64_t)(((char*)(&local_10) + 9));
            x28 = (int64_t)(((char*)(&local_10) + 32));
            do {
                local_10 = (int64_t)(((int32_t)(*(int32_t*)(x26))));
                *(int64_t*)((char*)(x20) + 0x8) = 0;
                *(int64_t*)((char*)(x20) + 0x10) = 0;
                *(int64_t*)(x20) = 0;
                x8 = (int64_t)((x26 + 0x8));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                    *(__int128*)(x20) = *(__int128*)(x8);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_6853e4;
                    x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x18));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_18 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x25);
                        if (x21 != 0) goto loc_685358;
                        goto loc_685368;
                    }
                    auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_18 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_8_1);
                    loc_685358:
                    memcpy@plt(x23, x22, x21);
                    loc_685368:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                *(int32_t*)((char*)(x28) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x26) + 0x28)));
                *(int64_t*)(x28) = *(int64_t*)((char*)(x26) + 0x20);
                x19 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x26) + 0x30))) + ((int32_t)x19)));
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
                x26 = (int64_t)((x26 + 56));
            } while (x27 != x26);
            goto loc_6853ac;
        }
        x19 = 0;
        loc_6853ac:
        return ((int32_t)x19);
        loc_6853e4:
        throw_length_error_0x5ac64c(x20);
        // 0x68528c..0x6853f0: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x140f050 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto ChallengeLevelQuest_getRtClass_0x140f050(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593fb0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593fb0) = call_1_1;
            auto call_1_2 = Quest_getRtClass_0x1314120();
            call_1_1->vfunc_8("ChallengeLevelQuest", call_1_2, &ChallengeLevelQuest_construct_0x140f120);
            ChallengeLevelQuest_registerClass_0x140f184();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593fb0));
        }
        return x0;
        // 0x140f050..0x140f0b8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x140f120 (100 bytes, 25 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    auto ChallengeLevelQuest_construct_0x140f120(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(160);
        sub_5d632c();
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x98) = 0;
        *(int64_t*)(call_0_1) = &vtable_ChallengeLevelQuest;
        *(int64_t*)((char*)(call_0_1) + 0x80) = &vtable_GeneralAwardSet;
        *(int64_t*)((char*)(call_0_1) + 0x88) = 0;
        return call_0_1;
        // 0x140f120..0x140f184: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x140f184 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto ChallengeLevelQuest_registerClass_0x140f184(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ChallengeLevelQuest";
                auto vcall_2_1 = x0->vfunc_5(sp, &ChallengeLevelQuest_buildSymbols_0x140f254, 160, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x140f184..0x140f24c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x140f254 (580 bytes, 145 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto ChallengeLevelQuest_buildSymbols_0x140f254(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2593fb0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593fb0) = call_1_1;
            auto call_1_2 = Quest_getRtClass_0x1314120();
            call_1_1->vfunc_8("ChallengeLevelQuest", call_1_2, &ChallengeLevelQuest_construct_0x140f120);
            ChallengeLevelQuest_registerClass_0x140f184();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2593fb0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2593fb0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593fb0) = call_3_1;
            auto call_3_2 = Quest_getRtClass_0x1314120();
            call_3_1->vfunc_8("ChallengeLevelQuest", call_3_2, &ChallengeLevelQuest_construct_0x140f120);
            ChallengeLevelQuest_registerClass_0x140f184();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2593fb0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_20 = 0;
        local_28 = 0;
        local_20 = 10;
        local_30 = 0;
        auto vcall_4_1 = arg0->vfunc_11(&local_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 0;
        local_28 = 0;
        local_20 = 20;
        local_8 = 0;
        local_8 = 30;
        std::string sso_20 = "m_awardSet";
        std::string sso_8 = "GeneralAwardSet";
        auto call_6_2 = sub_161b22c(arg0, &sso_8);
        auto vcall_6_3 = arg0->vfunc_13(arg1, &sso_20, 128, call_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0x140f254..0x140f498: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x140fcb0 (464 bytes, 116 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_140fcb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) <= 1) {
            auto vcall_1_1 = arg0->vfunc_43();
            x0 = (int64_t)(vcall_1_1);
            if (((x0) & 1) != 0) {
                sub_1314adc(arg0, /* sret_x8= */ &local_8);
                x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                if (x20 != 0) {
                    auto call_7_1 = ChallengeLevelQuestData_getRtClass_0x6c2910();
                    auto vcall_7_2 = x20->vfunc_4(call_7_1);
                    x20 = (int64_t)(((((vcall_7_2) & 1) != 0) ? x20 : 0));
                }
                RtWeakPtr_Reset_0x14d9154(&local_8);
                auto call_8_2 = sub_ce4d8c();
                auto v8_3 = (((((int32_t)(*(uint8_t*)((call_8_2 + 0xe8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((call_8_2 + 0xe8))) >> 1) : *(int64_t*)((char*)(call_8_2) + 0xf0));
                auto v8_4 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x1a0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x1a0)) >> 1) : *(int64_t*)((char*)(x20) + 0x1a8));
                x0 = (int64_t)(call_8_2);
                x2 = (int64_t)(v8_3);
                x8 = (int64_t)((call_8_2 + 0xe8));
                x9 = (int64_t)(*(uint8_t*)((call_8_2 + 0xe8)));
                x10 = (int64_t)(((uint64_t)(*(uint8_t*)((call_8_2 + 0xe8))) >> 1));
                x11 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x1a0));
                if (x2 == v8_4) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0xf8) : (x8 + 1)));
                    x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x1b0) : ((x20 + 416) + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x2 == 0) goto loc_140fe18;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x10));
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_140fe28;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x9 != 0);
                        goto loc_140fe18;
                    }
                    if (x2 != 0) {
                        auto call_16_1 = memcmp@plt();
                        x0 = (int64_t)(call_16_1);
                        if (((int32_t)(x0)) != 0) goto loc_140fe28;
                    }
                    loc_140fe18:
                    sub_13155d0(arg0);
                    sub_d6f850();
                    auto call_17_3 = sub_d73e2c();
                    x0 = (int64_t)(call_17_3);
                }
            }
        }
        loc_140fe28:
        return x0;
        // 0x140fcb0..0x140fe80: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x140fe80 (256 bytes, 64 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_140fe80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_8 = 0;
        sub_1314adc(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x19 != 0) {
            auto call_5_1 = ChallengeLevelQuestData_getRtClass_0x6c2910();
            x19->vfunc_4(call_5_1);
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_6_2 = sub_ce4d8c();
        x0 = (int64_t)(call_6_2);
        return x0;
        // 0x140fe80..0x140ff80: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x1410058 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1410058(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x1410058..0x1410074: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1410074 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1410074(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x1410074..0x1410090: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (44 slots of 0x24d2e20) ---
    //   [0] 0x140f0b8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x140f24c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x12c1bfc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x140ff80  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x140f8e8  own implementation (rendered above); introduced by Quest
    //   [8] 0x5d5e80  inherited, implemented by Quest; introduced by Quest
    //   [9] 0x1315578  inherited, implemented by Quest; introduced by Quest
    //   [10] 0x13155b4  inherited, implemented by Quest; introduced by Quest
    //   [11] 0x1315e7c  inherited, implemented by Quest; introduced by Quest
    //   [12] 0x5d5f70  inherited, implemented by Quest; introduced by Quest
    //   [13] 0x5d5fb0  inherited, implemented by Quest; introduced by Quest
    //   [14] 0x1314988  inherited, implemented by Quest; introduced by Quest
    //   [15] 0x1314c08  inherited, implemented by Quest; introduced by Quest
    //   [16] 0x140f498  own implementation (rendered above); introduced by Quest
    //   [17] 0x1315080  inherited, implemented by Quest; introduced by Quest
    //   [18] 0x140f750  own implementation (rendered above); introduced by Quest
    //   [19] 0x5d5ff0  inherited, implemented by Quest; introduced by Quest
    //   [20] 0x5d5ff4  inherited, implemented by Quest; introduced by Quest
    //   [21] 0x5d5ff8  inherited, implemented by Quest; introduced by Quest
    //   [22] 0x5d5ffc  inherited, implemented by Quest; introduced by Quest
    //   [23] 0x5d6004  inherited, implemented by Quest; introduced by Quest
    //   [24] 0x5d600c  inherited, implemented by Quest; introduced by Quest
    //   [25] 0x5d6010  inherited, implemented by Quest; introduced by Quest
    //   [26] 0x5d6018  inherited, implemented by Quest; introduced by Quest
    //   [27] 0x5d601c  inherited, implemented by Quest; introduced by Quest
    //   [28] 0x140fa14  own implementation (rendered above); introduced by Quest
    //   [29] 0x5d602c  inherited, implemented by Quest; introduced by Quest
    //   [30] 0x5d604c  inherited, implemented by Quest; introduced by Quest
    //   [31] 0x5d6054  inherited, implemented by Quest; introduced by Quest
    //   [32] 0x5d6074  inherited, implemented by Quest; introduced by Quest
    //   [33] 0x5d6080  inherited, implemented by Quest; introduced by Quest
    //   [34] 0x5d6088  inherited, implemented by Quest; introduced by Quest
    //   [35] 0x60f9a4  inherited, implemented by Quest; introduced by Quest
    //   [36] 0x5d6098  inherited, implemented by Quest; introduced by Quest
    //   [37] 0x5d61b8  inherited, implemented by Quest; introduced by Quest
    //   [38] 0x1410028  own implementation (rendered above); introduced by Quest
    //   [39] 0x5d621c  inherited, implemented by Quest; introduced by Quest
    //   [40] 0x5d6220  inherited, implemented by Quest; introduced by Quest
    //   [41] 0x5d6224  inherited, implemented by Quest; introduced by Quest
    //   [42] 0x140fbb8  own implementation (rendered above); introduced by Quest
    //   [43] 0x1410050  own implementation (rendered above); introduced by ChallengeLevelQuest
};
