// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ClaimXJoustFreePlaysQuest | VTable: 0x2495530 (43 virtual slots) | type_info 0x2495690 | sizeof: 0x80 (128 bytes)
// C++ name: ClaimXJoustFreePlaysQuest
// Inheritance (RTTI primary bases): ClaimXJoustFreePlaysQuest -> BaseActionCountQuest -> Quest -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ClaimXJoustFreePlaysQuest : public BaseActionCountQuest {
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
    int32_t m_actionCountRemaining; // +0x7c (BaseActionCountQuest :: long, default=0)

    // vtable[0] @ 0x10f0d54 (104 bytes, 26 instructions)
    // strings: ["ClaimXJoustFreePlaysQuest"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b060));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b060) = call_1_1;
            auto call_1_2 = BaseActionCountQuest_getRtClass_0x800640();
            call_1_1->vfunc_8("ClaimXJoustFreePlaysQuest", call_1_2, &ClaimXJoustFreePlaysQuest_construct_0x10f0dbc);
            ClaimXJoustFreePlaysQuest_registerClass_0x10f0e10();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b060));
        }
        return x0;
        // 0x10f0d54..0x10f0dbc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10f0ef0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10f0ef0..0x10f0ef8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10f14f8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Quest_vfunc_2_0x13148c0(this);
        return operator_delete@plt(this);
        // 0x10f14f8..0x10f151c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x10f1118 (828 bytes, 207 instructions)
    // strings: ["{","{"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        sub_1314adc(this, /* sret_x8= */ &local_20);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
        if (x21 != 0) {
            auto call_5_1 = ClaimXJoustFreePlaysQuestData_getRtClass_0x71b2d8();
            auto vcall_5_2 = x21->vfunc_4(call_5_1);
            x21 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x21 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_6_2 = sub_6c07d8(x21, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_6_2);
        x8 = (int64_t)(*(uint8_t*)(sret_x8));
        x21 = (int64_t)("{");
        x24 = (int64_t)((sret_x8 + 4));
        if (((x8) & 1) != 0) {
        } else {
            loc_10f1210:
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
            x25 = (int64_t)(x24);
            goto loc_10f1220;
        }
        loc_10f121c:
        x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
        x25 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
        loc_10f1220:
        x8 = (int64_t)((x8 << 2));
        if (x8 >= 28) {
            x0 = (int64_t)(x25);
            x26 = (int64_t)((x25 + x8));
            loc_10f1234: // loop header
            if ((((uint64_t)(x8) >> 2) - 6) != 0) {
                auto call_14_1 = wmemchr@plt(x0, 123);
                x0 = (int64_t)(call_14_1);
                x22 = (int64_t)(call_14_1);
                if (x0 != 0) {
                    auto call_15_1 = wmemcmp@plt(x22, x21, 7);
                    x0 = (int64_t)(call_15_1);
                    if (((int32_t)(x0)) != 0) {
                        x0 = (int64_t)((x22 + 4));
                        x8 = (int64_t)((x26 - (x22 + 4)));
                        if ((x26 - x0) >= 28) goto loc_10f1234;
                        goto loc_10f12d8;
                    }
                    if (x22 != x26) {
                        if ((x22 - x25) != -4) {
                            auto call_20_1 = sub_800ad8(this);
                            sub_14a4dc8(sret_x8, x21, *(int32_t*)((char*)(call_20_1) + 0x19c), /* sret_x8= */ &local_8);
                            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
                                *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
                                *(uint8_t*)(sret_x8) = 0;
                            } else {
                                *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
                                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                            }
                            auto call_23_1 = sub_5b5f6c(sret_x8, 0);
                            x0 = (int64_t)(call_23_1);
                            goto loc_10f11f8;
                        }
                    }
                }
            }
        }
        loc_10f12d8:
        x8 = (int64_t)(*(uint8_t*)(sret_x8));
        x21 = (int64_t)("{");
        if (((x8) & 1) != 0) {
        } else {
            loc_10f1304:
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
            x25 = (int64_t)(x24);
            goto loc_10f1314;
        }
        do {
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            x25 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
            loc_10f1314:
            x8 = (int64_t)((x8 << 2));
            if (x8 >= 56) {
                x0 = (int64_t)(x25);
                x26 = (int64_t)((x25 + x8));
                loc_10f1328: // loop header
                if ((((uint64_t)(x8) >> 2) - 13) != 0) {
                    auto call_32_1 = wmemchr@plt(x0, 123);
                    x0 = (int64_t)(call_32_1);
                    x22 = (int64_t)(call_32_1);
                    if (x0 != 0) {
                        auto call_33_1 = wmemcmp@plt(x22, x21, 14);
                        x0 = (int64_t)(call_33_1);
                        if (((int32_t)(x0)) != 0) {
                            x0 = (int64_t)((x22 + 4));
                            x8 = (int64_t)((x26 - (x22 + 4)));
                            if ((x26 - x0) >= 56) goto loc_10f1328;
                            goto loc_10f13cc;
                        }
                        if (x22 != x26) {
                            if ((x22 - x25) != -4) {
                                auto call_38_1 = sub_800ad8(this);
                                sub_14a4dc8(sret_x8, x21, *(int32_t*)((char*)(call_38_1) + 0x19c), /* sret_x8= */ &local_8);
                                if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
                                    *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
                                    *(uint8_t*)(sret_x8) = 0;
                                } else {
                                    *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
                                    *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                                }
                                auto call_41_1 = sub_5b5f6c(sret_x8, 0);
                                x0 = (int64_t)(call_41_1);
                                goto loc_10f12ec;
                            }
                        }
                    }
                }
            }
            loc_10f13cc:
            return x0;
            loc_10f11f8: // loop header
            *(int64_t*)((char*)(sret_x8) + 0x10) = local_18;
            *(__int128*)(sret_x8) = *(__int128*)(&local_8);
            x8 = (int64_t)(*(uint8_t*)(sret_x8));
            if (((x8) & 1) != 0) goto loc_10f121c;
            goto loc_10f1210;
            loc_10f12ec: // loop header
            *(int64_t*)((char*)(sret_x8) + 0x10) = local_18;
            *(__int128*)(sret_x8) = *(__int128*)(&local_8);
            x8 = (int64_t)(*(uint8_t*)(sret_x8));
        } while (((x8) & 1) != 0);
        goto loc_10f1304;
        // 0x10f1118..0x10f1454: 207 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 51 basic blocks (3 unwind)
    }

    // vtable[16] @ 0x10f1088 (144 bytes, 36 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14d90fc(sp, arg2);
        BaseActionCountQuest_vfunc_16_0x800a28(this, arg1, sp);
        auto call_0_3 = RtWeakPtr_Reset_0x14d9154(sp);
        this->Status = 1;
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x10f1088..0x10f1118: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[35] @ 0x10f151c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10f151c..0x10f1524: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[38] @ 0x10f1524 (88 bytes, 22 instructions)
    // strings: ["ClaimXJoustFreePlaysQuest"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_0_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_0_1) + 0x9) = *(__int128*)((char*)("ClaimXJoustFreePlaysQuest") + 0x9);
        *(__int128*)(call_0_1) = *(__int128*)("ClaimXJoustFreePlaysQuest");
        *(uint8_t*)((char*)(call_0_1) + 0x19) = 0;
        return call_0_1;
        // 0x10f1524..0x10f157c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0x10f1454 (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x10f14f0);
        auto call_0_1 = sub_96c3ec(*(int64_t*)(0x2513070), 0x74977c, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x10f1454..0x10f14f0: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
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

    // helper @ 0x74977c (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74977c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x74977c..0x749780: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x800ad8 (264 bytes, 66 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_800ad8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_1314adc(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x19 != 0) {
            auto call_5_1 = BaseActionCountQuestData_getRtClass_0x6c4380();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x800ad8..0x800be0: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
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

    // helper @ 0x10f0cec (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto ClaimXJoustFreePlaysQuest_getRtClass_0x10f0cec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b060));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b060) = call_1_1;
            auto call_1_2 = BaseActionCountQuest_getRtClass_0x800640();
            call_1_1->vfunc_8("ClaimXJoustFreePlaysQuest", call_1_2, &ClaimXJoustFreePlaysQuest_construct_0x10f0dbc);
            ClaimXJoustFreePlaysQuest_registerClass_0x10f0e10();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b060));
        }
        return x0;
        // 0x10f0cec..0x10f0d54: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10f0dbc (84 bytes, 21 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto ClaimXJoustFreePlaysQuest_construct_0x10f0dbc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(128);
        sub_5d632c();
        *(int32_t*)((char*)(call_0_1) + 0x7c) = 0;
        *(int64_t*)(call_0_1) = &vtable_ClaimXJoustFreePlaysQuest;
        return call_0_1;
        // 0x10f0dbc..0x10f0e10: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x10f0e10 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto ClaimXJoustFreePlaysQuest_registerClass_0x10f0e10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("ClaimXJoustFreePlaysQuest") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("ClaimXJoustFreePlaysQuest");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ClaimXJoustFreePlaysQuest_buildSymbols_0x10f0ef8, 128, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x10f0e10..0x10f0ef0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x10f0ef8 (400 bytes, 100 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto ClaimXJoustFreePlaysQuest_buildSymbols_0x10f0ef8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258b060));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b060) = call_1_1;
            auto call_1_2 = BaseActionCountQuest_getRtClass_0x800640();
            call_1_1->vfunc_8("ClaimXJoustFreePlaysQuest", call_1_2, &ClaimXJoustFreePlaysQuest_construct_0x10f0dbc);
            ClaimXJoustFreePlaysQuest_registerClass_0x10f0e10();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258b060));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258b060));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b060) = call_3_1;
            auto call_3_2 = BaseActionCountQuest_getRtClass_0x800640();
            call_3_1->vfunc_8("ClaimXJoustFreePlaysQuest", call_3_2, &ClaimXJoustFreePlaysQuest_construct_0x10f0dbc);
            ClaimXJoustFreePlaysQuest_registerClass_0x10f0e10();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258b060));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "BaseActionCountQuest";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x10f0ef8..0x10f1088: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x10f14f0 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f14f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_800be0(arg0, 1);
        // 0x10f14f0..0x10f14f8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10f157c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f157c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x10f157c..0x10f1598: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (43 slots of 0x2495530) ---
    //   [0] 0x10f0d54  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x10f0ef0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13148c0  inherited, implemented by Quest; introduced by Sexy::RtObject
    //   [3] 0x10f14f8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5d5da4  inherited, implemented by Quest; introduced by Quest
    //   [8] 0x10f1118  own implementation (rendered above); introduced by Quest
    //   [9] 0x801590  inherited, implemented by BaseActionCountQuest; introduced by Quest
    //   [10] 0x13155b4  inherited, implemented by Quest; introduced by Quest
    //   [11] 0x1315e7c  inherited, implemented by Quest; introduced by Quest
    //   [12] 0x5d5f70  inherited, implemented by Quest; introduced by Quest
    //   [13] 0x5d5fb0  inherited, implemented by Quest; introduced by Quest
    //   [14] 0x1314988  inherited, implemented by Quest; introduced by Quest
    //   [15] 0x1314c08  inherited, implemented by Quest; introduced by Quest
    //   [16] 0x10f1088  own implementation (rendered above); introduced by Quest
    //   [17] 0x80105c  inherited, implemented by BaseActionCountQuest; introduced by Quest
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
    //   [35] 0x10f151c  own implementation (rendered above); introduced by Quest
    //   [36] 0x8017a8  inherited, implemented by BaseActionCountQuest; introduced by Quest
    //   [37] 0x5d61b8  inherited, implemented by Quest; introduced by Quest
    //   [38] 0x10f1524  own implementation (rendered above); introduced by Quest
    //   [39] 0x5d621c  inherited, implemented by Quest; introduced by Quest
    //   [40] 0x5d6220  inherited, implemented by Quest; introduced by Quest
    //   [41] 0x800bfc  inherited, implemented by BaseActionCountQuest; introduced by Quest
    //   [42] 0x10f1454  own implementation (rendered above); introduced by Quest
};
