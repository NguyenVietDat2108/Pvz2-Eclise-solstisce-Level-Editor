// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PinataHuntChildQuest | VTable: 0x23836d8 (43 virtual slots) | type_info 0x2383830 | sizeof: 0xa0 (160 bytes)
// C++ name: PinataHuntChildQuest
// Inheritance (RTTI primary bases): PinataHuntChildQuest -> Quest -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PinataHuntChildQuest : public Quest {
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
    int64_t m_award; // +0x80 (PinataHuntChildQuest :: GeneralAwardSet, default={"Awards":[]})
    int64_t ptr_88; // +0x88
    int64_t ptr_90; // +0x90

    // vtable[0] @ 0x671fcc (104 bytes, 26 instructions)
    // strings: ["PinataHuntChildQuest"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256c008));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256c008) = call_1_1;
            auto call_1_2 = Quest_getRtClass_0x1314120();
            call_1_1->vfunc_8("PinataHuntChildQuest", call_1_2, &PinataHuntChildQuest_construct_0x672034);
            PinataHuntChildQuest_registerClass_0x672098();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256c008));
        }
        return x0;
        // 0x671fcc..0x672034: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x672164 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x672164..0x67216c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x672acc (160 bytes, 40 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_PinataHuntChildQuest;
        this->m_award = &vtable_GeneralAwardSet;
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
                goto loc_672b50;
            }
            x0 = (int64_t)(x20);
            loc_672b50:
            this->ptr_90 = x20;
            operator_delete@plt(x0);
        }
        return Quest_vfunc_2_0x13148c0(this);
        // 0x672acc..0x672b6c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x672b6c (168 bytes, 42 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_PinataHuntChildQuest;
        this->m_award = &vtable_GeneralAwardSet;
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
                goto loc_672bf0;
            }
            x0 = (int64_t)(x20);
            loc_672bf0:
            this->ptr_90 = x20;
            operator_delete@plt(x0);
        }
        Quest_vfunc_2_0x13148c0(this);
        return operator_delete@plt(this);
        // 0x672b6c..0x672c14: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x672434 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return &this->m_award;
        // 0x672434..0x67243c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x672c14 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 2;
        // 0x672c14..0x672c1c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x6723a8 (136 bytes, 34 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14d90fc(sp, arg2);
        Quest_vfunc_16_0x13151c8(this, arg1, sp);
        auto call_0_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x6723a8..0x672430: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x672430 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x672430..0x672434: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[28] @ 0x6729fc (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return;
        // 0x6729fc..0x672a08: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[38] @ 0x672c1c (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 14;
        *(int64_t*)((char*)(sret_x8) + 0x1) = 0x6d75696d657250;
        return;
        // 0x672c1c..0x672c44: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0x67243c (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x6724d8);
        auto call_0_1 = sub_96c3ec(*(int64_t*)(0x2513070), 0x5ecc80, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x67243c..0x6724d8: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5ecc80 (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5ecc80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5ecc80..0x5ecc84: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x671f64 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto PinataHuntChildQuest_getRtClass_0x671f64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256c008));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256c008) = call_1_1;
            auto call_1_2 = Quest_getRtClass_0x1314120();
            call_1_1->vfunc_8("PinataHuntChildQuest", call_1_2, &PinataHuntChildQuest_construct_0x672034);
            PinataHuntChildQuest_registerClass_0x672098();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256c008));
        }
        return x0;
        // 0x671f64..0x671fcc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x672034 (100 bytes, 25 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto PinataHuntChildQuest_construct_0x672034(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(160);
        sub_5d632c();
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x98) = 0;
        *(int64_t*)(call_0_1) = &vtable_PinataHuntChildQuest;
        *(int64_t*)((char*)(call_0_1) + 0x80) = &vtable_GeneralAwardSet;
        *(int64_t*)((char*)(call_0_1) + 0x88) = 0;
        return call_0_1;
        // 0x672034..0x672098: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x672098 (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto PinataHuntChildQuest_registerClass_0x672098(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PinataHuntChildQuest";
                auto vcall_2_1 = x0->vfunc_5(sp, &PinataHuntChildQuest_buildSymbols_0x67216c, 160, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x672098..0x672164: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x67216c (572 bytes, 143 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto PinataHuntChildQuest_buildSymbols_0x67216c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256c008));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256c008) = call_1_1;
            auto call_1_2 = Quest_getRtClass_0x1314120();
            call_1_1->vfunc_8("PinataHuntChildQuest", call_1_2, &PinataHuntChildQuest_construct_0x672034);
            PinataHuntChildQuest_registerClass_0x672098();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256c008));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256c008));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256c008) = call_3_1;
            auto call_3_2 = Quest_getRtClass_0x1314120();
            call_3_1->vfunc_8("PinataHuntChildQuest", call_3_2, &PinataHuntChildQuest_construct_0x672034);
            PinataHuntChildQuest_registerClass_0x672098();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256c008));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_20 = 0;
        local_28 = 0;
        local_20 = 10;
        local_21 = 0x73657551;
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
        local_20 = 14;
        local_8 = 0;
        local_8 = 30;
        local_30 = 0;
        local_21 = 0x64726177615f6d;
        std::string sso_8 = "GeneralAwardSet";
        auto call_6_2 = sub_161b22c(arg0, &sso_8);
        auto vcall_6_3 = arg0->vfunc_13(arg1, &local_20, 128, call_6_2);
        x0 = (int64_t)(vcall_6_3);
        if (((local_20) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x67216c..0x6723a8: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x6724d8 (856 bytes, 214 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6724d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) <= 1) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            auto vcall_3_1 = x0->vfunc_3();
            auto call_3_2 = sub_ce4d8c();
            local_60 = 0;
            local_50 = 0;
            x0 = (int64_t)(call_3_2);
            x8 = (int64_t)((call_3_2 + 0xe8));
            x20 = (int64_t)(vcall_3_1);
            if ((((int32_t)(*(uint8_t*)((x0 + 0xe8)))) & 1) == 0) {
                local_60 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_50) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0xf0));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_67279c;
                x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0xf8));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_50 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((&local_50 | 1));
                    if (x21 != 0) goto loc_6725bc;
                    goto loc_6725cc;
                }
                auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_50 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_9_1);
                loc_6725bc:
                memcpy@plt(x23, x22, x21);
                loc_6725cc:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            local_20 = 0;
            local_30 = 0;
            if (((local_50) & 1) == 0) {
                local_30 = (int64_t)(local_60);
                *(__int128*)(&local_20) = *(__int128*)(&local_50);
            } else {
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_6727a4;
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_20 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((&local_20 | 1));
                    if (x21 != 0) goto loc_672644;
                    goto loc_672654;
                }
                auto call_18_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_18_1);
                loc_672644:
                memcpy@plt(x23, x22, x21);
                loc_672654:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            sub_672830(/* sret_x8= */ &local_38);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            auto call_23_1 = sub_1241534(x20, &local_50);
            x0 = (int64_t)(call_23_1);
            if (((x0) & 1) != 0) {
                if (((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40) != 0) {
                    sub_13155d0(arg0);
                    local_0 = 0;
                    local_10 = 0;
                    if (((local_38) & 1) == 0) {
                        local_10 = (int64_t)(local_48);
                        *(__int128*)(&local_0) = *(__int128*)(&local_38);
                    } else {
                        if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_6727ac;
                        if ((uint64_t)(x20) < (uint64_t)(23)) {
                            local_0 = (int64_t)(((int32_t)((x20 << 1))));
                            x22 = (int64_t)((sp | 1));
                            if (x20 != 0) goto loc_672714;
                            goto loc_672724;
                        }
                        auto call_31_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                        local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                        x22 = (int64_t)(call_31_1);
                        loc_672714:
                        memcpy@plt(x22, x21, x20);
                        loc_672724:
                        *(uint8_t*)((char*)(x22) + x20) = 0;
                    }
                    sub_672908(arg0, sp);
                    if (((local_0) & 1) != 0) {
                        operator_delete@plt(local_10);
                    }
                    sub_d6f850();
                    auto call_36_2 = sub_d73e2c();
                    x0 = (int64_t)(call_36_2);
                }
            }
            if (((local_38) & 1) != 0) {
                auto call_38_1 = operator_delete@plt(local_48);
                x0 = (int64_t)(call_38_1);
            }
            if (((local_50) & 1) != 0) {
                auto call_40_1 = operator_delete@plt(local_60);
                x0 = (int64_t)(call_40_1);
            }
        }
        return x0;
        loc_67279c:
        throw_length_error_0x5ac64c(&local_50);
        loc_6727a4:
        throw_length_error_0x5ac64c(&local_20);
        loc_6727ac:
        throw_length_error_0x5ac64c(sp);
        // 0x6724d8..0x672830: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 62 basic blocks (5 unwind)
    }

    // helper @ 0x672830 (216 bytes, 54 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_672830(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1429ba8();
        auto call_0_2 = sub_ce4d8c();
        auto call_0_3 = sub_d95720(call_0_1, (call_0_2 + 232));
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)(sret_x8);
        if (x0 != 0) {
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            x8 = (int64_t)((x0 + 0x38));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_672894;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
            goto loc_6728f0;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_6728f0:
        return x0;
        loc_672894:
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x48));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_6728dc;
                goto loc_6728ec;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_8_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_8_1);
            loc_6728dc:
            auto call_9_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_9_1);
            loc_6728ec:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_6728f0;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x672830..0x672908: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x672908 (236 bytes, 59 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_672908(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0;
        sub_dce454(&local_18, /* sret_x8= */ &local_20);
        std::string sso_0 = "PinataHuntQuest";
        auto call_0_2 = GeneralAwardSet_vfunc_2_0x7f02c8((arg0 + 128), 23, &local_20, 1, sp);
        x0 = (int64_t)(call_0_2);
        if (((local_20) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x672908..0x6729f4: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x673280 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_673280(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x673280..0x67329c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdce454 (12 bytes, 3 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dce454(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_695840("hunt_");
        // 0xdce454..0xdce460: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (43 slots of 0x23836d8) ---
    //   [0] 0x671fcc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x672164  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x672acc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x672b6c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x672434  own implementation (rendered above); introduced by Quest
    //   [8] 0x5d5e80  inherited, implemented by Quest; introduced by Quest
    //   [9] 0x1315578  inherited, implemented by Quest; introduced by Quest
    //   [10] 0x13155b4  inherited, implemented by Quest; introduced by Quest
    //   [11] 0x1315e7c  inherited, implemented by Quest; introduced by Quest
    //   [12] 0x5d5f70  inherited, implemented by Quest; introduced by Quest
    //   [13] 0x5d5fb0  inherited, implemented by Quest; introduced by Quest
    //   [14] 0x1314988  inherited, implemented by Quest; introduced by Quest
    //   [15] 0x672c14  own implementation (rendered above); introduced by Quest
    //   [16] 0x6723a8  own implementation (rendered above); introduced by Quest
    //   [17] 0x1315080  inherited, implemented by Quest; introduced by Quest
    //   [18] 0x672430  own implementation (rendered above); introduced by Quest
    //   [19] 0x5d5ff0  inherited, implemented by Quest; introduced by Quest
    //   [20] 0x5d5ff4  inherited, implemented by Quest; introduced by Quest
    //   [21] 0x5d5ff8  inherited, implemented by Quest; introduced by Quest
    //   [22] 0x5d5ffc  inherited, implemented by Quest; introduced by Quest
    //   [23] 0x5d6004  inherited, implemented by Quest; introduced by Quest
    //   [24] 0x5d600c  inherited, implemented by Quest; introduced by Quest
    //   [25] 0x5d6010  inherited, implemented by Quest; introduced by Quest
    //   [26] 0x5d6018  inherited, implemented by Quest; introduced by Quest
    //   [27] 0x5d601c  inherited, implemented by Quest; introduced by Quest
    //   [28] 0x6729fc  own implementation (rendered above); introduced by Quest
    //   [29] 0x5d602c  inherited, implemented by Quest; introduced by Quest
    //   [30] 0x5d604c  inherited, implemented by Quest; introduced by Quest
    //   [31] 0x5d6054  inherited, implemented by Quest; introduced by Quest
    //   [32] 0x5d6074  inherited, implemented by Quest; introduced by Quest
    //   [33] 0x5d6080  inherited, implemented by Quest; introduced by Quest
    //   [34] 0x5d6088  inherited, implemented by Quest; introduced by Quest
    //   [35] 0x60f9a4  inherited, implemented by Quest; introduced by Quest
    //   [36] 0x5d6098  inherited, implemented by Quest; introduced by Quest
    //   [37] 0x5d61b8  inherited, implemented by Quest; introduced by Quest
    //   [38] 0x672c1c  own implementation (rendered above); introduced by Quest
    //   [39] 0x5d621c  inherited, implemented by Quest; introduced by Quest
    //   [40] 0x5d6220  inherited, implemented by Quest; introduced by Quest
    //   [41] 0x5d6224  inherited, implemented by Quest; introduced by Quest
    //   [42] 0x67243c  own implementation (rendered above); introduced by Quest
};
