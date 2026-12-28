// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: FeastivusQuest | VTable: 0x24b1ee0 (44 virtual slots) | type_info 0x24b2040 | sizeof: 0x98 (152 bytes)
// C++ name: FeastivusQuest
// Inheritance (RTTI primary bases): FeastivusQuest -> ChosenZombiesKillCountQuest -> Quest -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class FeastivusQuest : public ChosenZombiesKillCountQuest {
public:
    // Member Fields (11 RtClass / accessed offsets):
    int32_t Status; // +0x8 (Quest :: long, default=0)
    void* QuestID; // +0x10 (Quest :: std::string, default="")
    int64_t QuestIssueDate; // +0x28 (Quest :: __int64)
    void* QuestIssueDateString; // +0x30 (Quest :: std::string, default="")
    int32_t QuestToastProgression; // +0x48 (Quest :: long, default=0)
    int64_t QuestCompletionTime; // +0x50 (Quest :: __int64)
    int64_t QuestLastPlayTime; // +0x58 (Quest :: __int64)
    int64_t QuestEndTimeDisplayFallback; // +0x60 (Quest :: __int64, default=0)
    uint64_t m_thisPtr; // +0x70 (Quest :: RtWeakPtr<RtObject>)
    int64_t m_killCountRemaining; // +0x80 (ChosenZombiesKillCountQuest :: std::vector<ZombieKillCount>, default=[])
    int64_t m_killCountRemaining_end; // +0x88 (ChosenZombiesKillCountQuest::m_killCountRemaining.__end_ :: int64_t)

    // vtable[0] @ 0x121d260 (104 bytes, 26 instructions)
    // strings: ["FeastivusQuest"]
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258dd08));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258dd08) = call_1_1;
            auto call_1_2 = ChosenZombiesKillCountQuest_getRtClass_0x7229e4();
            call_1_1->vfunc_8("FeastivusQuest", call_1_2, &FeastivusQuest_construct_0x121d2c8);
            FeastivusQuest_registerClass_0x121d320();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258dd08));
        }
        return x0;
        // 0x121d260..0x121d2c8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x121d3e4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x121d3e4..0x121d3ec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x121d788 (200 bytes, 50 instructions) - deleting destructor (calls operator delete)
    // strings: ["L*r"]
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        this->vtable = &vtable_ChosenZombiesKillCountQuest;
        x20 = (int64_t)(this->m_killCountRemaining);
        if (x20 != 0) {
            x22 = (int64_t)(this->m_killCountRemaining_end);
            if (x22 != x20) {
                x21 = (int64_t)(x22);
                do {
                    int64_t prev_x21_3 = x21;
                    x21 = (int64_t)((x21 - 0x20));
                    x23 = (int64_t)(*(int64_t*)((prev_x21_3 - 0x20)));
                    if (*(int64_t*)(x21) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x22) - 0x18));
                        if (x8 != x23) {
                            x24 = (int64_t)(x8);
                            do {
                                x24 = (int64_t)((x24 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x24);
                            } while (x23 != x8);
                            x0 = (int64_t)(*(int64_t*)(x21));
                            goto loc_121d808;
                        }
                        x0 = (int64_t)(x23);
                        loc_121d808:
                        *(int64_t*)((char*)(x22) - 0x18) = x23;
                        operator_delete@plt(x0);
                    }
                    x22 = (int64_t)(x21);
                } while (x22 != x20);
                x0 = (int64_t)(this->m_killCountRemaining);
                goto loc_121d828;
            }
            x0 = (int64_t)(x20);
            loc_121d828:
            this->m_killCountRemaining_end = x20;
            operator_delete@plt(x0);
        }
        Quest_vfunc_2_0x13148c0(this);
        return operator_delete@plt(this);
        // 0x121d788..0x121d850: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x121d67c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Quest_vfunc_17_0x1315080(this);
        // 0x121d67c..0x121d680: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[28] @ 0x121d580 (252 bytes, 63 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_b66718();
        x19 = (int64_t)(sret_x8);
        if (((call_0_1) & 1) == 0) {
            sub_b66e64();
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        x0->vfunc_3();
        auto call_4_2 = sub_124414c();
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_4_2);
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x0) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x0);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_121d660;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_121d63c;
                goto loc_121d64c;
            }
            auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_10_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_10_1);
            loc_121d63c:
            auto call_11_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_11_1);
            loc_121d64c:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_121d660:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x121d580..0x121d67c: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // vtable[36] @ 0x121d680 (264 bytes, 66 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        x0->vfunc_3();
        auto call_2_2 = sub_124414c();
        auto v2_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto v2_4 = (((((int32_t)(*(uint8_t*)(call_2_2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(call_2_2)) >> 1) : *(int64_t*)((char*)(call_2_2) + 0x8));
        x0 = (int64_t)(call_2_2);
        x2 = (int64_t)(v2_3);
        x9 = (int64_t)(*(uint8_t*)(arg1));
        x10 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
        x11 = (int64_t)(*(uint8_t*)(call_2_2));
        if (x2 == v2_4) {
            x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)));
            x8 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            if ((((int32_t)x9) & 1) != 0) goto loc_121d748;
            if (x2 == 0) goto loc_121d760;
            x8 = (int64_t)((arg1 + 1));
            x9 = (int64_t)((-x10));
            loc_121d71c: // loop header
            if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                x1 = (int64_t)((x1 + 1));
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((x9 + 1));
                if (x9 != 0) goto loc_121d71c;
                goto loc_121d760;
            }
        }
        x0 = 0;
        loc_121d764:
        return x0;
        loc_121d748:
        if (x2 != 0) {
            auto call_11_1 = memcmp@plt(x8);
            x0 = (int64_t)((((int32_t)(call_11_1)) == 0));
        } else {
            loc_121d760:
            x0 = 1;
        }
        goto loc_121d764;
        // 0x121d680..0x121d788: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // vtable[38] @ 0x121d850 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 8;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x69746559;
        *(uint8_t*)((char*)(sret_x8) + 0x5) = 0;
        return;
        // 0x121d850..0x121d874: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[43] @ 0x121d874 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_43(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x121d874..0x121d87c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x88e8a8 (96 bytes, 24 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_88e8a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_0_1, "vector");
        *(int64_t*)(call_0_1) = (vtable_for_St12out_of_range + 16);
        __cxa_throw@plt(call_0_1, typeinfo_for_St12out_of_range, std_out_of_range_out_of_range_dtor);
        // 0x88e8a8..0x88e908: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9ee798 (12 bytes, 3 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9ee798(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0xe0) = 1;
        return;
        // 0x9ee798..0x9ee7a4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9ee7a4 (112 bytes, 28 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9ee7a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(uint8_t*)((char*)(arg0) + 0xe0) = 0;
        *(uint8_t*)((char*)(arg0) + 0xb8) = 1;
        x0 = (int64_t)(arg0);
        if ((((int32_t)((((int32_t)(*(uint8_t*)(0x25a4500))) | ((int32_t)(*(uint8_t*)((char*)(x0) + 0xb9)))))) & 255) != 0) {
            loc_9ee7dc: // loop header
            return x0;
        }
        auto call_2_1 = sub_12b0ae4(*(int64_t*)((char*)(arg0) + 0x10));
        auto vcall_2_2 = call_2_1->vfunc_5();
        x0 = (int64_t)(vcall_2_2);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xb0))) == 0) goto loc_9ee7dc;
        sub_d6f850();
        return sub_d6f728();
        // 0x9ee7a4..0x9ee814: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xb65964 (4 bytes, 1 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b65964(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb65964..0xb65968: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb65968 (4 bytes, 1 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b65968(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb65968..0xb6596c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb66e64 (2244 bytes, 561 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b66e64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        auto call_0_1 = sub_b66718();
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) == 0) {
            if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                operator_new@plt(232);
                sub_9ea554();
            }
            sub_9ee798();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
            }
            auto vcall_5_1 = x0->vfunc_3();
            auto call_5_2 = sub_12442bc();
            x19 = (int64_t)(vcall_5_1);
            x20 = (int64_t)(call_5_2);
            x21 = (int64_t)TimeMgr::GetInstance();
            auto call_7_1 = sub_111b214(x21);
            sub_124426c(x19, call_7_1);
            sub_b67728(0);
            if (x20 != -1) {
                x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
                if (x0 == 0) {
                    operator_new@plt(232);
                    sub_9ea554();
                    x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
                }
                auto vcall_10_1 = x0->vfunc_3();
                auto call_10_2 = sub_14291c4();
                local_50 = 0;
                local_58 = 0;
                local_60 = 0;
                local_40 = 0;
                local_38 = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(call_10_2) + 0x8));
                x19 = (int64_t)(vcall_10_1);
                x20 = (int64_t)(call_10_2);
                if (*(int64_t*)((char*)(x20) + 0x10) != x8) goto loc_b66ffc;
                x8 = 0;
                x9 = 0;
                goto loc_b67404;
            }
            local_58 = 0;
            local_60 = 0;
            local_50 = 12;
            sub_12441a0(x19, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            x8 = 0x2513070;
            loc_b675a0:
            sub_96c79c(*(int64_t*)(x8));
            if (*(int64_t*)((char*)(x23) + 0xfa8) == 0) {
                operator_new@plt(232);
                sub_9ea554();
            }
            auto call_100_1 = sub_9ee7a4();
            x0 = (int64_t)(call_100_1);
        }
        return x0;
        loc_b66ffc:
        local_18 = (int64_t)((&local_20 | 1));
        local_8 = (int64_t)(&vtable_CheatManager);
        x19 = 288;
        x21 = 0;
        do {
            if (((int32_t)(*(uint8_t*)((char*)((x8 + (x21 * x19))) + 0x92))) == 0) {
                auto call_17_1 = sub_d94a3c(x20, (x8 + (x21 * x19)));
                if (((call_17_1) & 1) != 0) {
                    x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                    x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                    if (x0 == 0) {
                        auto call_19_1 = operator_new@plt(232);
                        sub_9ea554(call_19_1);
                        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                    }
                    auto vcall_20_1 = x0->vfunc_3();
                    auto call_20_2 = sub_8c0164((x23 + (x21 * x19)), vcall_20_1);
                    if (((call_20_2) & 1) != 0) {
                        auto call_21_1 = sub_1429ba8();
                        auto call_21_2 = sub_d9538c(call_21_1, ((int32_t)x21));
                        x22 = (int64_t)(call_21_2);
                        x26 = (int64_t)(*(int64_t*)((char*)(call_21_2) + 0x20));
                        if (*(int64_t*)((char*)(x22) + 0x28) != *(int64_t*)((char*)(x22) + 0x20)) {
                            x25 = 370;
                            x28 = 0;
                            do {
                                x8 = (int64_t)((x26 + x25));
                                if (((int32_t)(*(int32_t*)((x8 - 350)))) == 1) {
                                    auto call_33_1 = sub_b66890((x8 - 314));
                                    x23 = (int64_t)((x8 - 314));
                                    if (((call_33_1) & 1) == 0) {
                                        auto call_34_1 = sub_75c2b8();
                                        local_20 = 0;
                                        local_28 = 0;
                                        local_20 = 36;
                                        local_30 = 0;
                                        *(uint16_t*)((char*)(local_18) + 0x10) = 25956;
                                        *(__int128*)(local_18) = *(__int128*)("YetiAtUnlockedNode");
                                        auto call_34_2 = sub_75c7c0(call_34_1, &local_20);
                                        if (((call_34_2) & 1) != 0) {
                                            x24 = 1;
                                            if (((local_20) & 1) != 0) {
                                                loc_b671ac: // loop header
                                                operator_delete@plt(local_30);
                                            }
                                            loc_b671b4: // loop header
                                            if (((int32_t)x24) == 0) goto loc_b67220;
                                            x8 = (int64_t)(*(uint8_t*)((x26 + x25)));
                                            if (((int32_t)(*(uint8_t*)((char*)((x26 + x25)) - 0x1))) == 0) goto loc_b672d4;
                                            if (((int32_t)x8) != 0) goto loc_b672d8;
                                            if (x24 == x8) goto loc_b670b4;
                                            *(int64_t*)((char*)(x24) + 0x8) = 0;
                                            *(int64_t*)((char*)(x24) + 0x10) = 0;
                                            *(int64_t*)(x24) = 0;
                                            x8 = (int64_t)((x26 + x25));
                                            x9 = (int64_t)(((x26 + x25) - 314));
                                            if ((((int32_t)(*(uint8_t*)((x8 - 314)))) & 1) != 0) goto loc_b670c4;
                                            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
                                            *(__int128*)(x24) = *(__int128*)(x9);
                                            goto loc_b6712c;
                                        }
                                        if (*(int64_t*)(&g_data_0x256a0d0) != 0) {
                                            x24 = 0;
                                            if (((local_20) & 1) != 0) goto loc_b671ac;
                                            goto loc_b671b4;
                                        }
                                        auto call_52_1 = operator_new@plt(64);
                                        *(int64_t*)(&g_data_0x256a0d0) = call_52_1;
                                        *(int64_t*)(call_52_1) = local_8;
                                        *(int64_t*)((call_52_1 + 0x10)) = 0;
                                        *(int64_t*)((char*)(call_52_1) + 0x8) = (call_52_1 + 0x10);
                                        *(int64_t*)((call_52_1 + 0x28)) = 0;
                                        *(int64_t*)((char*)(call_52_1) + 0x30) = 0;
                                        *(int32_t*)((char*)(call_52_1) + 0x38) = 1;
                                        *(int64_t*)((char*)(call_52_1) + 0x18) = 0;
                                        *(int64_t*)((char*)(call_52_1) + 0x20) = (call_52_1 + 0x28);
                                        *(uint8_t*)((char*)(call_52_1) + 0x3c) = 0;
                                        x24 = 0;
                                        if (((local_20) & 1) != 0) goto loc_b671ac;
                                        goto loc_b671b4;
                                    }
                                }
                                loc_b673a4:
                                auto v69_1 = (((int64_t)((*(int64_t*)((char*)(x22) + 0x28) - *(int64_t*)((char*)(x22) + 0x20))) >> 7) * 0xaaaaaaaaaaaaaaab);
                                x25 = (int64_t)((x25 + 384));
                                x26 = (int64_t)(*(int64_t*)((char*)(x22) + 0x20));
                                x28 = (int64_t)((x28 + 1));
                            } while ((uint64_t)(v69_1) > (uint64_t)(x28));
                        }
                    }
                }
            }
            auto v70_1 = (((int64_t)((*(int64_t*)((char*)(x20) + 0x10) - *(int64_t*)((char*)(x20) + 0x8))) >> 5) * 0x8e38e38e38e38e39);
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            x21 = (int64_t)((x21 + 1));
        } while ((uint64_t)(v70_1) > (uint64_t)(x21));
        x8 = (int64_t)(local_50);
        x9 = (int64_t)(local_58);
        loc_b67404:
        bool cond_72 = (*(int64_t*)(((x8 == x9) ? &local_38 : &local_50)) != *(int64_t*)((char*)(((x8 == x9) ? &local_38 : &local_50)) + 0x8));
        int64_t prev_x8_72 = x8;
        x8 = (int64_t)(*(int64_t*)(((x8 == x9) ? &local_38 : &local_50)));
        int64_t prev_x9_72 = x9;
        x9 = (int64_t)(*(int64_t*)((char*)(((prev_x8_72 == x9) ? &local_38 : &local_50)) + 0x8));
        x20 = (int64_t)(((prev_x8_72 == prev_x9_72) ? &local_38 : &local_50));
        if (!cond_72) {
            local_20 = 12;
            local_28 = 0;
            local_30 = 0;
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x20) + 0x10))) {
                *(int64_t*)((char*)(x8) + 0x10) = local_30;
                *(__int128*)(x8) = *(__int128*)(&local_20);
                local_28 = 0;
                local_30 = 0;
                local_20 = 0;
                *(int64_t*)((char*)(x20) + 0x8) = (*(int64_t*)((char*)(x20) + 0x8) + 24);
            } else {
                sub_5b102c(x20, &local_20);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
            x8 = (int64_t)(*(int64_t*)(x20));
            x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
        }
        local_20 = 0;
        local_28 = (int64_t)((((int32_t)((((int32_t)(((uint64_t)((x9 - x8)) >> 3))) * 0xaaaaaaab))) - 1));
        auto call_78_1 = sub_14ceebc();
        auto call_78_2 = sub_5ccfd0(&local_20, call_78_1, &local_20);
        x8 = (int64_t)(*(int64_t*)(x20));
        x9 = (int64_t)(((int32_t)(call_78_2)));
        if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 3) * 0xaaaaaaaaaaaaaaab)) > (uint64_t)(x9)) {
            sub_12441a0(x19, (x8 + (x9 * 24)));
            if (x19 != 0) {
                x8 = (int64_t)(local_40);
                if (x8 != x19) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (x19 != x8);
                    x0 = (int64_t)(local_38);
                    goto loc_b67540;
                }
                x0 = (int64_t)(x19);
                loc_b67540:
                operator_delete@plt(x0);
            }
            if (x19 != 0) {
                x8 = (int64_t)(local_58);
                if (x8 != x19) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (x19 != x8);
                    x0 = (int64_t)(local_50);
                    goto loc_b67588;
                }
                x0 = (int64_t)(x19);
                loc_b67588:
                operator_delete@plt(x0);
            }
            x8 = 0x2513070;
            goto loc_b675a0;
        }
        auto call_107_1 = sub_88e8a8(x20);
        x0 = (int64_t)(call_107_1);
        loc_b6768c:
        x19 = (int64_t)(x0);
        loc_b67690:
        if (x20 != 0) {
            loc_b67698:
            x8 = (int64_t)(local_40);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_38);
                goto loc_b676d0;
            }
            x0 = (int64_t)(x20);
            loc_b676d0:
            operator_delete@plt(x0);
        }
        loc_b676d8:
        if (x20 != 0) {
            x8 = (int64_t)(local_58);
            if (x8 == x20) goto loc_b67720;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(local_50);
            loc_b67710: // loop header
            loc_b67714:
            operator_delete@plt(x0);
        }
        loc_b67718:
        sub_1b8abe4(x19);
        loc_b67720:
        x0 = (int64_t)(x20);
        goto loc_b67710;
        loc_b670b4: // loop header
        sub_5ac6ac(&local_50, x23);
        goto loc_b673a4;
        loc_b670c4: // loop header
        x23 = (int64_t)(*(int64_t*)((x8 - 306)));
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            x1 = (int64_t)(*(int64_t*)((x8 - 298)));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x23 << 1)));
                x24 = (int64_t)((x24 + 0x1));
                if (x23 != 0) goto loc_b6711c;
                goto loc_b67128;
            }
            local_0 = (int64_t)(x1);
            auto call_28_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x24) + 0x8) = x23;
            *(int64_t*)((char*)(x24) + 0x10) = call_28_1;
            *(int64_t*)(x24) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x1 = (int64_t)(local_0);
            x24 = (int64_t)(call_28_1);
            loc_b6711c:
            memcpy@plt(x24, x1, x23);
            loc_b67128:
            *(uint8_t*)((char*)(x24) + x23) = 0;
            loc_b6712c: // loop header
            local_58 = (int64_t)((local_58 + 24));
            goto loc_b673a4;
        }
        throw_length_error_0x5ac64c(x24);
        loc_b67220:
        x8 = (int64_t)(*(uint8_t*)((char*)(x26) + x25));
        if (((int32_t)(x8)) != 0) {
            if (x24 != x8) {
                *(int64_t*)((char*)(x24) + 0x8) = 0;
                *(int64_t*)((char*)(x24) + 0x10) = 0;
                *(int64_t*)(x24) = 0;
                x8 = (int64_t)((x26 + x25));
                x9 = (int64_t)(((x26 + x25) - 314));
                if ((((int32_t)(*(uint8_t*)((x8 - 314)))) & 1) != 0) {
                    x23 = (int64_t)(*(int64_t*)((x8 - 306)));
                    if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_b67604;
                    x1 = (int64_t)(*(int64_t*)((x8 - 298)));
                    if ((uint64_t)(x23) < (uint64_t)(23)) goto loc_b67350;
                    local_0 = (int64_t)(x1);
                    auto call_51_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                    x0 = (int64_t)(call_51_1);
                    x26 = (int64_t)(((x23 + 16) & 0xfffffffffffffff0));
                    goto loc_b67374;
                }
                loc_b672fc:
                *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
                *(__int128*)(x24) = *(__int128*)(x9);
                goto loc_b67398;
            }
            sub_5ac6ac(&local_38, x23);
        }
        goto loc_b673a4;
        loc_b672d4:
        if (((int32_t)x8) != 0) {
            loc_b672d8:
            if (x24 != x8) {
                *(int64_t*)((char*)(x24) + 0x8) = 0;
                *(int64_t*)((char*)(x24) + 0x10) = 0;
                *(int64_t*)(x24) = 0;
                x8 = (int64_t)((x26 + x25));
                x9 = (int64_t)(((x26 + x25) - 314));
                if ((((int32_t)(*(uint8_t*)((x8 - 314)))) & 1) != 0) goto loc_b67330;
                goto loc_b672fc;
            }
            sub_5ac6ac(&local_38, x23);
        }
        goto loc_b673a4;
        loc_b67330:
        x23 = (int64_t)(*(int64_t*)((x8 - 306)));
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            x1 = (int64_t)(*(int64_t*)((x8 - 298)));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                loc_b67350:
                *(uint8_t*)(x24) = ((int32_t)((x23 << 1)));
                x24 = (int64_t)((x24 + 0x1));
                if (x23 != 0) goto loc_b67388;
                goto loc_b67394;
            }
            local_0 = (int64_t)(x1);
            auto call_64_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            x0 = (int64_t)(call_64_1);
            x26 = (int64_t)(((x23 + 16) & 0xfffffffffffffff0));
            loc_b67374:
            *(int64_t*)((char*)(x24) + 0x8) = x23;
            *(int64_t*)((char*)(x24) + 0x10) = x0;
            *(int64_t*)(x24) = (x26 | 1);
            x1 = (int64_t)(local_0);
            x24 = (int64_t)(x0);
            loc_b67388:
            memcpy@plt(x24, x1, x23);
            loc_b67394:
            *(uint8_t*)((char*)(x24) + x23) = 0;
            loc_b67398:
            local_40 = (int64_t)((local_40 + 24));
            goto loc_b673a4;
        }
        throw_length_error_0x5ac64c(x24);
        loc_b67604:
        throw_length_error_0x5ac64c(x24);
        // 0xb66e64..0xb67728: 561 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 29 stack-frame save/restore/adjust; 145 basic blocks (10 unwind)
    }

    // helper @ 0xb67728 (648 bytes, 162 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b67728(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x19 = (int64_t)(((int32_t)(arg0)));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        x8->vfunc_3();
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, "T");
        local_10 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_8 = sub_14d8788();
        auto call_2_9 = sub_14d8934(call_2_8, "P");
        local_0 = (int64_t)(((int32_t)(call_2_9)));
        auto call_2_10 = sub_14d8788();
        sub_14d89c4(call_2_10, local_0);
        auto call_2_12 = sub_14d8788();
        auto call_2_13 = sub_14d896c(call_2_12, local_0);
        sub_14d913c(&local_20, &local_10, sp);
        x21 = (int64_t)(call_2_17);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_6_4 = sub_14d8788();
        sub_14d89ec(call_6_4, local_0);
        auto call_6_6 = sub_14d8788();
        sub_14d89ec(call_6_6, local_10);
        if (((int32_t)x19) <= 0) {
            auto call_7_1 = sub_14a4318(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_deltaTime), *(int32_t*)((char*)(x21) + 0x2c));
            x19 = (int64_t)((((int32_t)(call_7_1)) * 60));
        }
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_10_1 = sub_111b214(x21);
        auto call_10_2 = sub_1244214(x20, (call_10_1 + ((int64_t)(int32_t)(((int32_t)x19)))));
        x0 = (int64_t)(call_10_2);
        return x0;
        // 0xb67728..0xb679b0: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (6 unwind)
    }

    // helper @ 0x121d1f8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto FeastivusQuest_getRtClass_0x121d1f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258dd08));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258dd08) = call_1_1;
            auto call_1_2 = ChosenZombiesKillCountQuest_getRtClass_0x7229e4();
            call_1_1->vfunc_8("FeastivusQuest", call_1_2, &FeastivusQuest_construct_0x121d2c8);
            FeastivusQuest_registerClass_0x121d320();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258dd08));
        }
        return x0;
        // 0x121d1f8..0x121d260: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x121d2c8 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    auto FeastivusQuest_construct_0x121d2c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(152);
        sub_5d632c();
        *(int64_t*)((char*)(call_0_1) + 0x80) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        *(int64_t*)(call_0_1) = &vtable_FeastivusQuest;
        return call_0_1;
        // 0x121d2c8..0x121d320: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x121d320 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto FeastivusQuest_registerClass_0x121d320(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "FeastivusQuest";
                auto vcall_2_1 = x0->vfunc_5(sp, &FeastivusQuest_buildSymbols_0x121d3ec, 152, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x121d320..0x121d3e4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x121d3ec (404 bytes, 101 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto FeastivusQuest_buildSymbols_0x121d3ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258dd08));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258dd08) = call_1_1;
            auto call_1_2 = ChosenZombiesKillCountQuest_getRtClass_0x7229e4();
            call_1_1->vfunc_8("FeastivusQuest", call_1_2, &FeastivusQuest_construct_0x121d2c8);
            FeastivusQuest_registerClass_0x121d320();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258dd08));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258dd08));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258dd08) = call_3_1;
            auto call_3_2 = ChosenZombiesKillCountQuest_getRtClass_0x7229e4();
            call_3_1->vfunc_8("FeastivusQuest", call_3_2, &FeastivusQuest_construct_0x121d2c8);
            FeastivusQuest_registerClass_0x121d320();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258dd08));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xb) = *(__int128*)((char*)("ChosenZombiesKillCountQuest") + 0xb);
        *(__int128*)(call_4_1) = *(__int128*)("ChosenZombiesKillCountQuest");
        *(uint8_t*)((char*)(call_4_1) + 0x1b) = 0;
        auto vcall_4_2 = arg0->vfunc_11(sp);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x121d3ec..0x121d580: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x12441a0 (116 bytes, 29 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12441a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 696));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x12441a0..0x1244214: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x1244214 (80 bytes, 20 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1244214(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x2d8) = arg1;
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x1244214..0x1244264: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x124426c (80 bytes, 20 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124426c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x2d0) = arg1;
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x124426c..0x12442bc: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x12442bc (8 bytes, 2 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12442bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0x2d0);
        // 0x12442bc..0x12442c4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (44 slots of 0x24b1ee0) ---
    //   [0] 0x121d260  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x121d3e4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x7242f8  inherited, implemented by ChosenZombiesKillCountQuest; introduced by Sexy::RtObject
    //   [3] 0x121d788  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5d5da4  inherited, implemented by Quest; introduced by Quest
    //   [8] 0x5d5e80  inherited, implemented by Quest; introduced by Quest
    //   [9] 0x7240d0  inherited, implemented by ChosenZombiesKillCountQuest; introduced by Quest
    //   [10] 0x13155b4  inherited, implemented by Quest; introduced by Quest
    //   [11] 0x1315e7c  inherited, implemented by Quest; introduced by Quest
    //   [12] 0x5d5f70  inherited, implemented by Quest; introduced by Quest
    //   [13] 0x5d5fb0  inherited, implemented by Quest; introduced by Quest
    //   [14] 0x1314988  inherited, implemented by Quest; introduced by Quest
    //   [15] 0x1314c08  inherited, implemented by Quest; introduced by Quest
    //   [16] 0x722e60  inherited, implemented by ChosenZombiesKillCountQuest; introduced by Quest
    //   [17] 0x121d67c  own implementation (rendered above); introduced by Quest
    //   [18] 0x1315714  inherited, implemented by Quest; introduced by Quest
    //   [19] 0x5d5ff0  inherited, implemented by Quest; introduced by Quest
    //   [20] 0x5d5ff4  inherited, implemented by Quest; introduced by Quest
    //   [21] 0x5d5ff8  inherited, implemented by Quest; introduced by Quest
    //   [22] 0x5d5ffc  inherited, implemented by Quest; introduced by Quest
    //   [23] 0x5d6004  inherited, implemented by Quest; introduced by Quest
    //   [24] 0x5d600c  inherited, implemented by Quest; introduced by Quest
    //   [25] 0x5d6010  inherited, implemented by Quest; introduced by Quest
    //   [26] 0x5d6018  inherited, implemented by Quest; introduced by Quest
    //   [27] 0x723080  inherited, implemented by ChosenZombiesKillCountQuest; introduced by Quest
    //   [28] 0x121d580  own implementation (rendered above); introduced by Quest
    //   [29] 0x723b34  inherited, implemented by ChosenZombiesKillCountQuest; introduced by Quest
    //   [30] 0x5d604c  inherited, implemented by Quest; introduced by Quest
    //   [31] 0x5d6054  inherited, implemented by Quest; introduced by Quest
    //   [32] 0x724480  inherited, implemented by ChosenZombiesKillCountQuest; introduced by Quest
    //   [33] 0x723c04  inherited, implemented by ChosenZombiesKillCountQuest; introduced by Quest
    //   [34] 0x7244c0  inherited, implemented by ChosenZombiesKillCountQuest; introduced by Quest
    //   [35] 0x60f9a4  inherited, implemented by Quest; introduced by Quest
    //   [36] 0x121d680  own implementation (rendered above); introduced by Quest
    //   [37] 0x5d61b8  inherited, implemented by Quest; introduced by Quest
    //   [38] 0x121d850  own implementation (rendered above); introduced by Quest
    //   [39] 0x5d621c  inherited, implemented by Quest; introduced by Quest
    //   [40] 0x5d6220  inherited, implemented by Quest; introduced by Quest
    //   [41] 0x7230cc  inherited, implemented by ChosenZombiesKillCountQuest; introduced by Quest
    //   [42] 0x723f90  inherited, implemented by ChosenZombiesKillCountQuest; introduced by Quest
    //   [43] 0x121d874  own implementation (rendered above); introduced by ChosenZombiesKillCountQuest
};
