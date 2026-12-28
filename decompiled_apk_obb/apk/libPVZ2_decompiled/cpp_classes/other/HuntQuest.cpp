// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HuntQuest | VTable: 0x2383550 (43 virtual slots) | type_info 0x23836b0 | sizeof: 0xa0 (160 bytes)
// C++ name: HuntQuest
// Inheritance (RTTI primary bases): HuntQuest -> Quest -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class HuntQuest : public Quest {
public:
    // Member Fields (15 RtClass / accessed offsets):
    int32_t Status; // +0x8 (Quest :: long, default=0)
    void* QuestID; // +0x10 (Quest :: std::string, default="")
    int64_t QuestIssueDate; // +0x28 (Quest :: __int64)
    void* QuestIssueDateString; // +0x30 (Quest :: std::string, default="")
    int32_t QuestToastProgression; // +0x48 (Quest :: long, default=0)
    int64_t QuestCompletionTime; // +0x50 (Quest :: __int64)
    int64_t QuestLastPlayTime; // +0x58 (Quest :: __int64)
    int64_t QuestEndTimeDisplayFallback; // +0x60 (Quest :: __int64, default=0)
    uint64_t m_thisPtr; // +0x70 (Quest :: RtWeakPtr<RtObject>)
    uint8_t u8_78; // +0x78
    int64_t m_currentActiveQuests; // +0x80 (HuntQuest :: std::vector<RtWeakPtr<Quest>>, default=[])
    int64_t m_currentActiveQuests_end; // +0x88 (HuntQuest::m_currentActiveQuests.__end_ :: int64_t)
    int64_t m_currentActiveQuests_cap; // +0x90 (HuntQuest::m_currentActiveQuests.__end_cap_ :: int64_t)
    int32_t m_numTimesRefreshedWithGems; // +0x98 (HuntQuest :: long, default=0)
    int32_t m_numTimesRefreshedWithAds; // +0x9c (HuntQuest :: long, default=0)

    // vtable[0] @ 0x66ff90 (104 bytes, 26 instructions)
    // strings: ["HuntQuest"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256c000));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256c000) = call_1_1;
            auto call_1_2 = Quest_getRtClass_0x1314120();
            call_1_1->vfunc_8("HuntQuest", call_1_2, &HuntQuest_construct_0x66fff8);
            HuntQuest_registerClass_0x670050();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256c000));
        }
        return x0;
        // 0x66ff90..0x66fff8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x670114 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x670114..0x67011c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6704ac (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_HuntQuest;
        HuntQuest_vfunc_20_0x6713d0(this);
        x21 = (int64_t)(this->m_currentActiveQuests);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_currentActiveQuests_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_currentActiveQuests);
                goto loc_670508;
            }
            x0 = (int64_t)(x21);
            loc_670508:
            this->m_currentActiveQuests_end = x21;
            operator_delete@plt(x0);
        }
        return Quest_vfunc_2_0x13148c0(this);
        // 0x6704ac..0x670540: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x6705ac (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HuntQuest_vfunc_2_0x6704ac(this);
        return operator_delete@plt(this);
        // 0x6705ac..0x6705d0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x670be0 (240 bytes, 60 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_8 = 0;
        sub_1314adc(/* sret_x8= */ &local_8);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_6c07d8(x20, /* sret_x8= */ sret_x8);
        auto call_4_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0x670be0..0x670cd0: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // vtable[9] @ 0x670964 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return sub_5b5b84(sret_x8, g_data_0x1c48058, 0);
        // 0x670964..0x670980: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x671f48 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return sub_5b5b84(sret_x8, g_data_0x1c48058, 0);
        // 0x671f48..0x671f64: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x6705d0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6705d0..0x6705d8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x672a08 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x672a08..0x672a10: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x672a10 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x672a10..0x672a18: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x6705d8 (144 bytes, 36 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14d90fc(sp, arg2);
        Quest_vfunc_16_0x13151c8(this, arg1, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_0_4 = sub_670668(this);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x6705d8..0x670668: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x670cd0 (560 bytes, 140 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        if (((arg1) & 1) == 0) {
            auto call_1_1 = sub_8bf6fc();
            auto vcall_1_2 = this->vfunc_7() /* Quest::vfunc_7 */;
            this->vfunc_38(/* sret_x8= */ sp) /* HuntQuest::vfunc_38 */;
            auto call_1_4 = sub_1315400(this);
            x20 = (int64_t)(call_1_1);
            x21 = (int64_t)(vcall_1_2);
            x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(vcall_1_2)) + 0x30));
            if (((call_1_4) & 1) != 0) {
                sub_1314adc(this, /* sret_x8= */ &local_18);
                auto call_2_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_2, &local_18, /* sret_x8= */ &local_20);
                auto call_2_4 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                x22 = (int64_t)(call_2_2);
                if (((call_2_4) & 1) != 0) goto loc_670da4;
                auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_3_1)));
                x0 = (int64_t)(call_3_2);
                if (x0 == 0) goto loc_670da4;
                auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x22 = (int64_t)(call_4_1);
                goto loc_670da8;
            }
            x22 = (int64_t)(g_data_0x256bfa0);
            loc_670dbc:
            ((auto(*)(...))(x24))(x21, x20, 11, sp, x22);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        this->Status = 3;
        this->vfunc_20() /* HuntQuest::vfunc_20 */;
        auto vcall_10_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x1313ecc);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_10_2));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_10_2) + 0x8));
        if (x21 != x22) {
            do {
                x21->vfunc_5(this);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        this->u8_78 = 1;
        sub_1315930(this);
        auto call_15_2 = sub_d6f850();
        *(uint8_t*)((char*)(call_15_2) + 0xa0) = 1;
        x0 = (int64_t)(call_15_2);
        return x0;
        loc_670da4:
        x22 = 0;
        loc_670da8:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x22 = (int64_t)((x22 + 192));
        goto loc_670dbc;
        // 0x670cd0..0x670f00: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (3 unwind)
    }

    // vtable[19] @ 0x670954 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_670668(this);
        // 0x670954..0x670958: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x6713d0 (348 bytes, 87 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x20 = (int64_t)(this->m_currentActiveQuests);
        x23 = (int64_t)(this->m_currentActiveQuests_end);
        if (x20 != x20_end) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, x20);
                auto call_1_3 = sub_5d8abc(&local_8);
                if (((call_1_3) & 1) != 0) {
                    auto call_2_1 = sub_d6f850();
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
                    sub_d72bb8(call_2_1, sp);
                    RtWeakPtr_Reset_0x14d9154(sp);
                    sub_14d90e4(&local_10, 0);
                    sub_14d91c8(&local_8, &local_10);
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                }
                RtWeakPtr_Reset_0x14d9154(&local_8);
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
            x20 = (int64_t)(this->m_currentActiveQuests);
            x21 = (int64_t)(this->m_currentActiveQuests_end);
            if (x20_end != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x20 != x21);
            }
        }
        this->m_currentActiveQuests_end = x20;
        auto call_6_1 = sub_96c79c(*(int64_t*)(0x2513070), g_data_0x66ff18);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x6713d0..0x67152c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // vtable[21] @ 0x67152c (532 bytes, 133 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x21 = (int64_t)(this->m_currentActiveQuests_end);
        if (x0->m_currentActiveQuests != x0->m_currentActiveQuests_end) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 - 8));
                auto call_1_3 = sub_5d8abc(&local_8);
                x20 = (int64_t)((x21 - 8));
                if (((call_1_3) & 1) != 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    if (((int32_t)(*(int32_t*)((char*)(x22) + 0x8))) >= 2) goto loc_671604;
                }
                auto call_7_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_7_1);
                x21 = (int64_t)(x20);
            } while (x21 != this->m_currentActiveQuests);
        }
        loc_6716c8:
        return x0;
        loc_671604:
        auto call_9_1 = sub_d6f850();
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
        sub_d72bb8(call_9_1, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_14d90e4(&local_10, 0);
        sub_14d91c8(&local_8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x24 = (int64_t)(this->m_currentActiveQuests_end);
        if (x21 != x24) {
            do {
                sub_14d91c8(x20, (x20 + 8));
                int64_t prev_x20_10 = x20;
                x20 = (int64_t)((x20 + 8));
                x22 = (int64_t)((prev_x20_10 + 8));
            } while (x22 != x24);
            x20 = (int64_t)(x22);
            x21 = (int64_t)(this->m_currentActiveQuests_end);
            if (x21 == x20) goto loc_6716a4;
        }
        do {
            RtWeakPtr_Reset_0x14d9154((x21 - 8));
            x21 = (int64_t)((x21 - 8));
        } while (x20 != x21);
        loc_6716a4:
        this->m_currentActiveQuests_end = x20;
        sub_96c79c(*(int64_t*)(0x2513070), g_data_0x66ff18);
        auto call_13_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_13_2);
        goto loc_6716c8;
        // 0x67152c..0x671740: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (5 unwind)
    }

    // vtable[22] @ 0x672a18 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (this->m_currentActiveQuests_end != this->m_currentActiveQuests);
        // 0x672a18..0x672a28: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[23] @ 0x671870 (280 bytes, 70 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        x19 = (int64_t)(this->m_currentActiveQuests);
        x22 = (int64_t)(this->m_currentActiveQuests_end);
        if (x19 != x19_end) {
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                if (((int32_t)(*(int32_t*)((char*)(x20) + 0x8))) == 2) goto loc_671950;
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
        }
        x0 = 0;
        loc_67192c: // loop header
        return x0;
        loc_671950:
        x0 = 1;
        goto loc_67192c;
        // 0x671870..0x671988: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // vtable[24] @ 0x671988 (524 bytes, 131 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(this->m_currentActiveQuests);
        x23 = (int64_t)(this->m_currentActiveQuests_end);
        if (x19 != x19_end) {
            x24 = 3;
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                if (((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) == 2) {
                    auto call_7_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_1, &local_8, /* sret_x8= */ &local_10);
                    auto call_7_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                    x20 = (int64_t)(call_7_1);
                    if (((call_7_3) & 1) != 0) goto loc_671a88;
                    auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                    auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_8_1)));
                    x0 = (int64_t)(call_8_2);
                    if (x0 == 0) goto loc_671a88;
                    auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x20 = (int64_t)(call_9_1);
                    goto loc_671a8c;
                }
                x21 = 1;
                loc_671b08:
                if ((((int32_t)x21) & 1) == 0) goto loc_671b28;
                x19 = (int64_t)((x19 + 8));
            } while (x23 != x19);
        }
        auto call_19_1 = sub_7f0ad4();
        x20 = (int64_t)(call_19_1);
        loc_671b28:
        return x20;
        loc_671a88:
        x20 = 0;
        loc_671a8c:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        *(int32_t*)((char*)(x20) + 0x8) = ((int32_t)x24);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto vcall_16_2 = x20->vfunc_7();
        x20 = (int64_t)(vcall_16_2);
        x21 = 0;
        goto loc_671b08;
        // 0x671988..0x671b94: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (5 unwind)
    }

    // vtable[25] @ 0x6717f0 (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        x20 = (int64_t)(this->m_currentActiveQuests);
        x21 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(((int64_t)((x20_end - x20)) >> 3)) > (uint64_t)(x21)) {
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            auto call_1_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x20 + (x21 << 3)));
            return call_1_2;
        }
        return RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        // 0x6717f0..0x671868: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[26] @ 0x670f00 (284 bytes, 71 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_13155d0(this);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(this->m_currentActiveQuests);
        x22 = (int64_t)(this->m_currentActiveQuests_end);
        if (x19 != x19_end) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, x19);
                auto call_1_3 = sub_5d8abc(&local_8);
                if (((call_1_3) & 1) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    sub_13155d0(x20);
                }
                auto call_7_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_7_1);
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
        }
        return x0;
        // 0x670f00..0x67101c: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // vtable[28] @ 0x670958 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return;
        // 0x670958..0x670964: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x670980 (304 bytes, 76 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)(this->m_currentActiveQuests);
        x23 = (int64_t)(this->m_currentActiveQuests_end);
        if (x20 != x20_end) {
            x19 = 0;
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, x20);
                auto call_2_3 = sub_5d8abc(&local_8);
                if (((call_2_3) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    x19 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) <= 1) ? ((int32_t)x19) : (((int32_t)x19) + 1)));
                }
                RtWeakPtr_Reset_0x14d9154(&local_8);
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
            goto loc_670a54;
        }
        x19 = 0;
        loc_670a54:
        return ((int32_t)x19);
        // 0x670980..0x670ab0: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // vtable[33] @ 0x670ab0 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_670ad8();
        auto v0_2 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x1c8) - *(int64_t*)((char*)(call_0_1) + 0x1c0))) >> 2))) + ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x1b8))));
        return v0_2;
        // 0x670ab0..0x670ad8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[34] @ 0x672a28 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x672a28..0x672a30: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[35] @ 0x672a30 (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        this->vfunc_28(/* sret_x8= */ sp) /* HuntQuest::vfunc_28 */;
        x8 = (int64_t)(local_0);
        if (((x8) & 1) == 0) {
            x19 = (int64_t)(((uint64_t)(((int32_t)x8)) > (uint64_t)(1)));
        } else {
            operator_delete@plt(local_10);
            x19 = (int64_t)((local_8 != 0));
        }
        return ((int32_t)x19);
        // 0x672a30..0x672aa8: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[36] @ 0x671868 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x671868..0x671870: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[38] @ 0x672aa8 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 8;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x63697045;
        *(uint8_t*)((char*)(sret_x8) + 0x5) = 0;
        return;
        // 0x672aa8..0x672acc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x67101c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x67101c..0x671024: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0x671024 (248 bytes, 62 instructions)
    // strings: ["$2g"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Quest_const);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x67111c);
        local_30 = (int64_t)(g_data_0x673208);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x1313ed4, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_int);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x671170);
        local_30 = (int64_t)(g_data_0x673264);
        auto call_0_2 = sub_96c4d8(*(int64_t*)(0x2513070), 0x1237e48, &local_8);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x671024..0x67111c: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x66ff28 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto HuntQuest_getRtClass_0x66ff28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256c000));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256c000) = call_1_1;
            auto call_1_2 = Quest_getRtClass_0x1314120();
            call_1_1->vfunc_8("HuntQuest", call_1_2, &HuntQuest_construct_0x66fff8);
            HuntQuest_registerClass_0x670050();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256c000));
        }
        return x0;
        // 0x66ff28..0x66ff90: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x66fff8 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto HuntQuest_construct_0x66fff8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(160);
        sub_5d632c();
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x98) = 0;
        *(int64_t*)(call_0_1) = &vtable_HuntQuest;
        *(int64_t*)((char*)(call_0_1) + 0x80) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x88) = 0;
        return call_0_1;
        // 0x66fff8..0x670050: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x670050 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto HuntQuest_registerClass_0x670050(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HuntQuest";
                auto vcall_2_1 = x0->vfunc_5(sp, &HuntQuest_buildSymbols_0x67011c, 160, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x670050..0x670114: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x67011c (856 bytes, 214 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto HuntQuest_buildSymbols_0x67011c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256c000));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(x23) = call_1_1;
            auto call_1_2 = Quest_getRtClass_0x1314120();
            call_1_1->vfunc_8("HuntQuest", call_1_2, &HuntQuest_construct_0x66fff8);
            HuntQuest_registerClass_0x670050();
            x8 = (int64_t)(*(int64_t*)(x23));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(x23));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(x23) = call_3_1;
            auto call_3_2 = Quest_getRtClass_0x1314120();
            call_3_1->vfunc_8("HuntQuest", call_3_2, &HuntQuest_construct_0x66fff8);
            HuntQuest_registerClass_0x670050();
            x8 = (int64_t)(*(int64_t*)(x23));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_20 = 0;
        local_20 = 10;
        local_30 = 0;
        auto vcall_4_1 = arg0->vfunc_11(&local_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_20 = "m_currentActiveQuests";
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xd) = *(__int128*)((char*)("std::vector<RtWeakPtr<Quest>>") + 0xd);
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<RtWeakPtr<Quest>>");
        *(uint8_t*)((char*)(call_6_2) + 0x1d) = 0;
        auto call_6_3 = sub_672c44(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 128, call_6_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_10_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_10_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_10_1) + 0xb) = *(__int128*)((char*)("m_numTimesRefreshedWithGems") + 0xb);
        *(__int128*)(call_10_1) = *(__int128*)("m_numTimesRefreshedWithGems");
        *(uint8_t*)((char*)(call_10_1) + 0x1b) = 0;
        auto vcall_10_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 152, vcall_10_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_12_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_12_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_12_1) + 0xa) = *(__int128*)((char*)("m_numTimesRefreshedWithAds") + 0xa);
        *(__int128*)(call_12_1) = *(__int128*)("m_numTimesRefreshedWithAds");
        *(uint8_t*)((char*)(call_12_1) + 0x1a) = 0;
        auto vcall_12_2 = arg0->vfunc_7(6, 4);
        auto vcall_12_3 = arg0->vfunc_13(arg1, &local_20, 156, vcall_12_2);
        x0 = (int64_t)(vcall_12_3);
        if (((local_20) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0x67011c..0x670474: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x670540 (108 bytes, 27 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_670540(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 == x21) goto loc_670594;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_670598;
        }
        return x0;
        loc_670594:
        x0 = (int64_t)(x21);
        loc_670598:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0x670540..0x6705ac: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x670668 (748 bytes, 187 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto sub_670668(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0;
        auto call_0_1 = sub_670ad8(this);
        local_10 = (int64_t)(call_0_1);
        auto call_0_2 = sub_d6f850();
        auto vcall_0_3 = this->vfunc_29() /* HuntQuest::vfunc_29 */;
        auto call_0_4 = sub_670ad8(this);
        auto call_0_5 = sub_8bf6fc();
        x0 = (int64_t)(call_0_5);
        x20 = (int64_t)(*(int64_t*)((char*)(call_0_4) + 0x1c0));
        x21 = (int64_t)(call_0_2);
        x22 = (int64_t)((this + 0x80));
        x23 = (int64_t)(((int32_t)(vcall_0_3)));
        x24 = (int64_t)(call_0_5);
        x25 = (int64_t)((this->m_currentActiveQuests_end - *(int64_t*)((this + 0x80))));
        x26 = (int64_t)(((uint64_t)((this->m_currentActiveQuests_end - *(int64_t*)((this + 0x80)))) >> 3));
        x27 = (int64_t)(*(int64_t*)((char*)(call_0_4) + 0x1c8));
        x28 = (int64_t)(*(int32_t*)((char*)(call_0_4) + 0x1b8));
        if (x20 != x27) {
            do {
                auto call_1_1 = sub_1243d60(x24, *(int32_t*)(x20));
                x0 = (int64_t)(call_1_1);
                x20 = (int64_t)((x20 + 0x4));
                x28 = (int64_t)((((int32_t)x28) + ((int32_t)((((int32_t)(call_1_1)) & 1)))));
            } while (x27 != x20);
        }
        if (((int32_t)x23) == ((int32_t)x26)) {
            if (((int32_t)x28) > ((int32_t)x26)) {
                local_0 = (int64_t)(((int64_t)((0x100000000 + (x25 << 29))) >> 32));
                x20 = 0x2513070;
                x23 = 0xd7970c;
                x26 = 24;
                x28 = (int64_t)((((int64_t)((uint64_t)(x25) << 29)) >> 32));
                do {
                    sub_d6f0c8(x21, (*(int64_t*)((char*)(local_10) + 0x1a0) + (x28 * x26)), /* sret_x8= */ &local_28);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_28);
                    sub_d72d24(x21, &local_18, /* sret_x8= */ &local_20);
                    RtWeakPtr_Reset_0x14d9154(&local_18);
                    x24 = (int64_t)(this->m_currentActiveQuests_end);
                    if (x24 != this->m_currentActiveQuests_cap) {
                        RtWeakPtr_InitNull_0x14d90dc(x24);
                        RtWeakPtr_CopyAssign_0x14d920c(x24, &local_20);
                        this->m_currentActiveQuests_end = (this->m_currentActiveQuests_end + 8);
                    } else {
                        sub_5daff8(this, &local_20);
                    }
                    x25 = (int64_t)(call_8_1);
                    x24 = (int64_t)RtWeakPtr_Resolve(&local_20);
                    auto vcall_12_2 = x24->vfunc_3(x23);
                    *(int32_t*)((char*)(x24) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + 0x50))) + 1)));
                    x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x24) + 0x50))) + 1));
                    int64_t prev_x20_12 = x20;
                    x20 = (int64_t)(*(int64_t*)((char*)(vcall_12_2) + 0x8));
                    x26 = (int64_t)(*(int64_t*)(vcall_12_2));
                    x27 = (int64_t)(prev_x20_12);
                    if (x26 != x27) {
                        do {
                            x26->vfunc_5(this, x25, 0);
                            x26 = (int64_t)((x26 + 48));
                        } while (x20 != x26);
                        x8 = (int64_t)(*(int32_t*)((char*)(x24) + 0x50));
                    }
                    *(int32_t*)((char*)(x24) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                    x20 = (int64_t)(x27);
                    x26 = 24;
                    if ((((int32_t)x8) - 1) == 0) {
                        sub_96c98c(x24);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_20);
                    auto call_17_2 = RtWeakPtr_Reset_0x14d9154(&local_28);
                    x0 = (int64_t)(call_17_2);
                    x28 = (int64_t)((x28 + 1));
                } while (x28 < local_0);
            }
        }
        return x0;
        // 0x670668..0x670954: 187 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // helper @ 0x67111c (84 bytes, 21 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_67111c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_671250(arg0);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            sub_13156d0(arg0);
            sub_670668(arg0);
            return sub_96c79c(*(int64_t*)(0x2513070), g_data_0x66ff18);
        }
        return x0;
        // 0x67111c..0x671170: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x671170 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_671170(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0;
        float s1 = 0.0f, s2 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0;
        auto call_0_1 = sub_670ad8(arg0);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x1c8));
        x9 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x1c0));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (*(int64_t*)((char*)(x0) + 0x1c0) != *(int64_t*)((char*)(x0) + 0x1c8)) {
            x10 = (int64_t)((((uint64_t)(((x8 - 4) - x9)) >> 2) + 1));
            if ((uint64_t)(x10) <= (uint64_t)(7)) {
                x10 = 0;
            } else {
                int64_t prev_x9_3 = x9;
                x9 = (int64_t)((x9 + ((x10 & 0x7ffffffffffffff8) << 2)));
                x11 = (int64_t)((x10 & 0x7ffffffffffffff8));
                x12 = (int64_t)((prev_x9_3 + 16));
                x13 = (int64_t)((x10 & 0x7ffffffffffffff8));
                d0 = (double)(simd_splat_gpr(((int32_t)x20)));
                s1 = (float)(0.0f);
                s2 = (float)(0.0f);
                do {
                    d3 = (double)(simd_cmeq_4s(*(__int128*)((char*)(x12) - 0x10), d0)); // 0x6711dc
                    d4 = (double)(simd_cmeq_4s(*(__int128*)(x12), d0)); // 0x6711e0
                    d3 = (double)(simd_xtn_4h(d3)); // 0x6711e4
                    d4 = (double)(simd_xtn_4h(d4)); // 0x6711e8
                    d1 = (double)(simd_orr_8b(d1, d3)); // 0x6711ec
                    d2 = (double)(simd_orr_8b(d2, d4)); // 0x6711f0
                    x12 = (int64_t)((x12 + 32));
                    x13 = (int64_t)((x13 - 8));
                } while (x13 != 0);
                d0 = (double)(simd_orr_8b(d2, d1)); // 0x6711f8
                d1 = (double)(simd_ext_8b(d0, d0, 4)); // 0x6711fc
                d0 = (double)(simd_orr_8b(d0, d1)); // 0x671200
                double prev_d0_5_1 = d0;
                d0 = (double)(simd_orr_8b(d0, simd_splat(simd_lane_elem(d0, 6)))); // 0x671208
                bool cond_5 = (x10 == x11);
                x10 = (int64_t)(((uint16_t)simd_lane_u16(d0, 0)));
                if (cond_5) goto loc_671230;
            }
            do {
                int64_t prev_x9_6 = x9;
                x9 = (int64_t)((x9 + 0x4));
                x10 = (int64_t)((((int32_t)x10) | ((int32_t)((((int32_t)(*(int32_t*)(prev_x9_6))) == ((int32_t)x20))))));
            } while (x8 != x9);
            loc_671230:
            if ((((int32_t)x10) & 1) != 0) {
                return sub_670668(arg0);
            }
        }
        return x0;
        // 0x671170..0x671250: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x671250 (288 bytes, 72 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_671250(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x23 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        if (x19 != x23) {
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                if (x21 == arg1) goto loc_671338;
                x19 = (int64_t)((x19 + 8));
            } while (x23 != x19);
        }
        x0 = 0;
        loc_671310: // loop header
        return x0;
        loc_671338:
        x0 = 1;
        goto loc_671310;
        // 0x671250..0x671370: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x672c44 (316 bytes, 79 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_672c44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_161b388(arg1, /* sret_x8= */ &local_8);
        sub_161b388(&local_8, /* sret_x8= */ &local_20);
        auto call_0_3 = sub_161b22c(arg0, &local_20);
        auto vcall_0_4 = arg0->vfunc_10(3, call_0_3, 0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(vcall_0_4);
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x50));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_2_1 = operator_new@plt(8);
        *(int64_t*)(call_2_1) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Sexy_RtWeakPtr_Quest;
        auto vcall_2_2 = ((auto(*)(...))(x22))(arg0, 2, x20, call_2_1);
        x19 = (int64_t)(vcall_2_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        return x19;
        // 0x672c44..0x672d80: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x673208 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_673208(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x673208..0x673224: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x673264 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_673264(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x673264..0x673280: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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

    // helper @ 0x7f0ad4 (12 bytes, 3 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7f0ad4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return g_data_0x2571288;
        // 0x7f0ad4..0x7f0ae0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9535b4 (724 bytes, 181 instructions, role=helper_d3, classCallers=58)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9535b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_8 = 0;
        local_18 = 0;
        local_28 = 0;
        auto call_0_1 = sub_d6e584();
        x19 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x20));
        x25 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x28));
        if (x19 != x25) {
            x8 = 1;
            x20 = (int64_t)("%s");
            x21 = (int64_t)("Unknown null");
            x22 = (int64_t)(", ");
            x26 = (int64_t)((sp | 1));
            do {
                if ((((int32_t)x8) & 1) == 0) {
                    sub_60fb50(&local_18, x22, 2);
                }
                auto call_4_1 = sub_5d8abc(x19);
                if (((call_4_1) & 1) != 0) {
                    auto call_5_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_1, x19, /* sret_x8= */ sp);
                    auto call_5_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                    x23 = (int64_t)(call_5_1);
                    if (((call_5_3) & 1) != 0) goto loc_953698;
                    auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_6_1)));
                    x0 = (int64_t)(call_6_2);
                    if (x0 == 0) goto loc_953698;
                    auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                    x23 = (int64_t)(call_7_1);
                    goto loc_95369c;
                }
                sub_60fb50(&local_18, x21, 12);
                loc_953758:
                x8 = 0;
                x19 = (int64_t)((x19 + 8));
            } while (x25 != x19);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_17_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_17_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_17_1) + 0x9) = *(__int128*)((char*)("Current Active Quest List") + 0x9);
        *(__int128*)(call_17_1) = *(__int128*)("Current Active Quest List");
        *(uint8_t*)((char*)(call_17_1) + 0x19) = 0;
        auto call_17_2 = sub_1687918(sp, &local_18);
        x0 = (int64_t)(call_17_2);
        if (((local_0) & 1) != 0) {
            auto call_18_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_18_1);
        }
        if (((local_18) & 1) != 0) {
            auto call_20_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_20_1);
        }
        return x0;
        loc_953698:
        x23 = 0;
        loc_95369c:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_68e414(x23);
        x23 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_14_2 = sub_68e414(x23);
        auto v14_3 = (((((int32_t)(*(uint8_t*)(call_14_2))) & 1) != 0) ? *(int64_t*)((char*)(call_14_2) + 0x10) : (call_14_2 + 1));
        sub_14d5764(x20, v14_3, /* sret_x8= */ sp);
        sub_60fb50(&local_18, ((((local_0) & 1) == 0) ? x26 : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        goto loc_953758;
        // 0x9535b4..0x953888: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 40 basic blocks (6 unwind)
    }

    // helper @ 0xd711f4 (744 bytes, 186 instructions, role=helper_d2, classCallers=52)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d711f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (*(int64_t*)((char*)(x20) + 0x28) != *(int64_t*)((char*)(x20) + 0x20)) {
            loc_d7122c: // loop header
            auto call_1_1 = sub_5ab660(x21, arg1);
            if (((call_1_1) & 1) == 0) {
                x21 = (int64_t)((x21 + 8));
                if (x24 != x21) goto loc_d7122c;
            }
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        }
        if (x24 != x21) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x24 != x21) {
                loc_d71260: // loop header
                auto call_6_1 = sub_5ab660(x21, arg1);
                if (((call_6_1) & 1) == 0) {
                    x21 = (int64_t)((x21 + 8));
                    if (x24 != x21) goto loc_d71260;
                }
                if (x24 != x21) {
                    x22 = (int64_t)((x21 + 8));
                    if (x22 != x24) {
                        do {
                            auto call_10_1 = sub_5ab660(x22, arg1);
                            if (((call_10_1) & 1) == 0) {
                                sub_14d91c8(x21, x22);
                                x21 = (int64_t)((x21 + 8));
                            }
                            x22 = (int64_t)((x22 + 8));
                        } while (x24 != x22);
                    }
                }
            }
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if (x21 != x22) {
                x8 = (int64_t)((x22 - x21));
                if ((x21 + x8) != x22) {
                    x22 = (int64_t)((x22 - (((int64_t)(x8) >> 3) << 3)));
                    x24 = (int64_t)((((int64_t)(x8) >> 3) << 3));
                    do {
                        sub_14d91c8(x21, (x21 + x24));
                        x21 = (int64_t)((x21 + 8));
                    } while (x22 != x21);
                    x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                }
                if (x22 != x21) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x22 - 8));
                        x22 = (int64_t)((x22 - 8));
                    } while (x21 != x22);
                }
                *(int64_t*)((char*)(arg0) + 0x28) = x21;
            }
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x24 != x21) {
            loc_d7132c: // loop header
            auto call_22_1 = sub_5ab660(x21, arg1);
            if (((call_22_1) & 1) == 0) {
                x21 = (int64_t)((x21 + 8));
                if (x24 != x21) goto loc_d7132c;
            }
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        if (x24 != x21) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x21) {
                loc_d71360: // loop header
                auto call_27_1 = sub_5ab660(x21, arg1);
                if (((call_27_1) & 1) == 0) {
                    x21 = (int64_t)((x21 + 8));
                    if (x24 != x21) goto loc_d71360;
                }
                if (x24 != x21) {
                    x22 = (int64_t)((x21 + 8));
                    if (x22 != x24) {
                        do {
                            auto call_31_1 = sub_5ab660(x22, arg1);
                            if (((call_31_1) & 1) == 0) {
                                sub_14d91c8(x21, x22);
                                x21 = (int64_t)((x21 + 8));
                            }
                            x22 = (int64_t)((x22 + 8));
                        } while (x24 != x22);
                    }
                }
            }
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x21 != x22) {
                x8 = (int64_t)((x22 - x21));
                if ((x21 + x8) != x22) {
                    x22 = (int64_t)((x22 - (((int64_t)(x8) >> 3) << 3)));
                    x24 = (int64_t)((((int64_t)(x8) >> 3) << 3));
                    do {
                        sub_14d91c8(x21, (x21 + x24));
                        x21 = (int64_t)((x21 + 8));
                    } while (x22 != x21);
                    x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                }
                if (x22 != x21) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x22 - 8));
                        x22 = (int64_t)((x22 - 8));
                    } while (x21 != x22);
                }
                *(int64_t*)((char*)(arg0) + 0x10) = x21;
            }
        }
        sub_9535b4(*(int64_t*)(0x2593760));
        auto call_42_2 = sub_5d8abc(arg1);
        x0 = (int64_t)(call_42_2);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_47_2 = sub_1315930(x19);
            x0 = (int64_t)(call_47_2);
        }
        return x0;
        // 0xd711f4..0xd714dc: 186 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 52 basic blocks (1 unwind)
    }

    // helper @ 0xd72bb8 (196 bytes, 49 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d72bb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x2584cf8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(80);
            *(int64_t*)(call_1_1) = &vtable_ActiveQuestMgr;
            *(int64_t*)(&g_data_0x2584cf8) = call_1_1;
            memset@plt((call_1_1 + 0x8), 0, 72);
            x19 = (int64_t)(call_1_1);
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_d711f4(x19, sp);
        auto call_2_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_2_4);
        return x0;
        // 0xd72bb8..0xd72c7c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xd72d24 (212 bytes, 53 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d72d24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0x2584cf8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(80);
            *(int64_t*)(call_1_1) = &vtable_ActiveQuestMgr;
            *(int64_t*)(&g_data_0x2584cf8) = call_1_1;
            memset@plt((call_1_1 + 0x8), 0, 72);
            x21 = (int64_t)(call_1_1);
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_d72df8(x21, sp, /* sret_x8= */ sret_x8);
        auto call_2_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_2_4);
        return x0;
        // 0xd72d24..0xd72df8: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xd72df8 (720 bytes, 180 instructions, role=helper_d3, classCallers=55)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d72df8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x22 = (int64_t)(call_2_1);
                goto loc_d72e78;
            }
        }
        x22 = 0;
        loc_d72e78:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto vcall_4_2 = x22->vfunc_7();
        auto vcall_4_3 = vcall_4_2->vfunc_3();
        x22 = (int64_t)(vcall_4_3);
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x23 == 0) {
            auto call_5_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x25) + 0xd8) = call_5_1;
            *(int32_t*)((char*)(call_5_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_5_1) + 0x88) = 0;
            *(int64_t*)(call_5_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_5_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_5_1 + 0x80)) = 0;
            memset@plt((call_5_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_5_1) + 0x78) = (call_5_1 + 0x80);
            *(int64_t*)((call_5_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_5_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_5_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x90) = (call_5_1 + 0x98);
            *(int32_t*)((char*)(call_5_1) + 0xa8) = 141;
            x23 = (int64_t)(call_5_1);
        }
        auto call_6_1 = sub_11beda0(x23, 35);
        sub_14edb24(call_6_1, x22, 0, 1, 0, /* sret_x8= */ &local_8);
        x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x80));
        x23 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_14d90fc(sp, &local_8);
        ((auto(*)(...))(x25))(x22, (x21 + 192), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x30))) {
            sub_14d90ec(x0, &local_10);
            *(int64_t*)((char*)(arg0) + 0x28) = (*(int64_t*)((char*)(arg0) + 0x28) + 8);
        } else {
            sub_d7b6b8((arg0 + 32), &local_10);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_9535b4(*(int64_t*)(0x2593760));
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_8);
        auto call_13_5 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_13_5);
        return x0;
        // 0xd72df8..0xd730c8: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (6 unwind)
    }

    // helper @ 0xd7970c (4 bytes, 1 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7970c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd7970c..0xd79710: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd7b6b8 (496 bytes, 124 instructions, role=helper_d4, classCallers=56)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7b6b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_d7b824;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_d7b764;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_d7b764:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_d7b770: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 3)), arg1);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 3)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_d7b7c4;
            }
            x24 = (int64_t)(x23);
            loc_d7b7c4:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_d7b824:
        x19 = 0;
        goto loc_d7b770;
        // 0xd7b6b8..0xd7b8a8: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x1313ecc (4 bytes, 1 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1313ecc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1313ecc..0x1313ed0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13155d0 (256 bytes, 64 instructions, role=helper_d1, classCallers=30)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_13155d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int32_t*)((char*)(arg0) + 0x8) = 2;
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b374(x20);
        *(int64_t*)((char*)(arg0) + 0x50) = call_2_1;
        *(uint8_t*)((char*)(arg0) + 0x78) = 1;
        sub_96cad4(*(int64_t*)(0x2513070), arg0);
        auto vcall_2_3 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x1313ed4);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_2_3);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_2_3));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_2_3) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_3_1 = x21->vfunc_5(arg0);
                x0 = (int64_t)(vcall_3_1);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) != 0) {
            return x0;
        }
        return sub_96c98c(x20);
        // 0x13155d0..0x13156d0: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1315930 (304 bytes, 76 instructions, role=helper_d1, classCallers=56)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1315930(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg0 + 112));
        sub_14d90e4(&local_10, 0);
        sub_14d91c8((arg0 + 112), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_6 = RtObjectIdMgr_GetInstance_0x14ead90();
        sub_14d90fc(sp, &local_8);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_6, sp, /* sret_x8= */ &local_10);
        auto call_0_9 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(call_0_6);
        if (((call_0_9) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                sub_14ec7dc(x0, &local_10);
            }
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_3_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_3_3);
        return x0;
        // 0x1315930..0x1315a60: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (5 unwind)
    }

    // --- Complete Virtual Slot Table (43 slots of 0x2383550) ---
    //   [0] 0x66ff90  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x670114  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6704ac  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x6705ac  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5d5da4  inherited, implemented by Quest; introduced by Quest
    //   [8] 0x670be0  own implementation (rendered above); introduced by Quest
    //   [9] 0x670964  own implementation (rendered above); introduced by Quest
    //   [10] 0x13155b4  inherited, implemented by Quest; introduced by Quest
    //   [11] 0x671f48  own implementation (rendered above); introduced by Quest
    //   [12] 0x6705d0  own implementation (rendered above); introduced by Quest
    //   [13] 0x5d5fb0  inherited, implemented by Quest; introduced by Quest
    //   [14] 0x672a08  own implementation (rendered above); introduced by Quest
    //   [15] 0x672a10  own implementation (rendered above); introduced by Quest
    //   [16] 0x6705d8  own implementation (rendered above); introduced by Quest
    //   [17] 0x1315080  inherited, implemented by Quest; introduced by Quest
    //   [18] 0x670cd0  own implementation (rendered above); introduced by Quest
    //   [19] 0x670954  own implementation (rendered above); introduced by Quest
    //   [20] 0x6713d0  own implementation (rendered above); introduced by Quest
    //   [21] 0x67152c  own implementation (rendered above); introduced by Quest
    //   [22] 0x672a18  own implementation (rendered above); introduced by Quest
    //   [23] 0x671870  own implementation (rendered above); introduced by Quest
    //   [24] 0x671988  own implementation (rendered above); introduced by Quest
    //   [25] 0x6717f0  own implementation (rendered above); introduced by Quest
    //   [26] 0x670f00  own implementation (rendered above); introduced by Quest
    //   [27] 0x5d601c  inherited, implemented by Quest; introduced by Quest
    //   [28] 0x670958  own implementation (rendered above); introduced by Quest
    //   [29] 0x670980  own implementation (rendered above); introduced by Quest
    //   [30] 0x5d604c  inherited, implemented by Quest; introduced by Quest
    //   [31] 0x5d6054  inherited, implemented by Quest; introduced by Quest
    //   [32] 0x5d6074  inherited, implemented by Quest; introduced by Quest
    //   [33] 0x670ab0  own implementation (rendered above); introduced by Quest
    //   [34] 0x672a28  own implementation (rendered above); introduced by Quest
    //   [35] 0x672a30  own implementation (rendered above); introduced by Quest
    //   [36] 0x671868  own implementation (rendered above); introduced by Quest
    //   [37] 0x5d61b8  inherited, implemented by Quest; introduced by Quest
    //   [38] 0x672aa8  own implementation (rendered above); introduced by Quest
    //   [39] 0x5d621c  inherited, implemented by Quest; introduced by Quest
    //   [40] 0x5d6220  inherited, implemented by Quest; introduced by Quest
    //   [41] 0x67101c  own implementation (rendered above); introduced by Quest
    //   [42] 0x671024  own implementation (rendered above); introduced by Quest
};
