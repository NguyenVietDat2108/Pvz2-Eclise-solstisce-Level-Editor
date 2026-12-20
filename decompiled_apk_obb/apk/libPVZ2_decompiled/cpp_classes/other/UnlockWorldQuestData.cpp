// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: UnlockWorldQuestData | VTable: 0x238b868 (16 virtual slots) | type_info 0x238b8f0
// C++ name: UnlockWorldQuestData
// Inheritance (RTTI primary bases): UnlockWorldQuestData -> QuestData -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class UnlockWorldQuestData : public QuestData {
public:
    // Member Fields (3 RtClass / accessed offsets):
    uint8_t u8_198; // +0x198
    uint8_t u8_1a0; // +0x1a0
    int64_t ptr_1b0; // +0x1b0

    // vtable[0] @ 0x6c242c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_6c237c(this);
        // 0x6c242c..0x6c2430: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6c25e4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6c25e4..0x6c25ec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6c9e58 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // strings: [",$l"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_UnlockWorldQuestData;
        if (((this->u8_1a0) & 1) != 0) {
            operator_delete@plt(this->ptr_1b0);
        }
        return QuestData_vfunc_2_0x6c90b4(this);
        // 0x6c9e58..0x6c9e98: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6c9e98 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // strings: [",$l"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_UnlockWorldQuestData;
        if (((this->u8_1a0) & 1) != 0) {
            operator_delete@plt(this->ptr_1b0);
        }
        QuestData_vfunc_2_0x6c90b4(this);
        return operator_delete@plt(this);
        // 0x6c9e98..0x6c9ee0: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x6c2774 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_60f07c(this);
        // 0x6c2774..0x6c2778: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x6c2850 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_9() /* UnlockWorldQuestData::vfunc_9 */;
        // 0x6c2850..0x6c285c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x6c285c (180 bytes, 45 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        x19 = (int64_t)(this);
        if (((int32_t)(x19->u8_198)) == 0) {
            auto vcall_1_1 = this->vfunc_11() /* UnlockWorldQuestData::vfunc_11 */;
            if (((vcall_1_1) & 1) == 0) {
                auto vcall_2_1 = this->vfunc_15() /* QuestData::vfunc_15 */;
                if (((vcall_2_1) & 1) != 0) {
                    x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                    if (x0 == 0) {
                        operator_new@plt(232);
                        sub_9ea554();
                        x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
                    }
                    auto vcall_5_1 = x0->vfunc_3();
                    auto call_5_2 = sub_8c0164((this + 416), vcall_5_1);
                    x8 = (int64_t)((((int32_t)(call_5_2)) ^ 1));
                    goto loc_6c28e8;
                }
            }
        }
        x8 = 0;
        loc_6c28e8:
        return (((int32_t)x8) & 1);
        // 0x6c285c..0x6c2910: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // vtable[11] @ 0x6c2778 (216 bytes, 54 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x19 = (int64_t)(this);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        auto call_2_2 = sub_8bf6fc();
        auto call_2_3 = sub_124ca58(call_2_2, (this + 192));
        x0 = (int64_t)(call_2_3);
        x22 = (int64_t)((vcall_2_1 != 0));
        if (vcall_2_1 != 0) {
            if ((((int32_t)x0) & 1) == 0) {
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                if (x0 == 0) {
                    operator_new@plt(232);
                    sub_9ea554();
                    x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                }
                auto vcall_6_1 = x0->vfunc_3();
                return sub_8c0164((this + 416), vcall_6_1);
            }
        }
        return (((int32_t)((((int32_t)x0) | ((int32_t)x22)))) & 1);
        // 0x6c2778..0x6c2850: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x60f07c (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    auto sub_60f07c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256add8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256add8) = call_1_1;
            auto call_1_2 = sub_1314120();
            call_1_1->vfunc_8("UnlockWorldQuest", call_1_2, g_data_0x60f14c);
            sub_60f19c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256add8));
        }
        return x0;
        // 0x60f07c..0x60f0e4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x60f19c (192 bytes, 48 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_60f19c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "UnlockWorldQuest";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x60f264, 128, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x60f19c..0x60f25c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6c237c (176 bytes, 44 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c237c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d5e8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256d5e8) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256d5d0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x5d0) = call_2_1;
                auto call_2_2 = sub_1639f80();
                call_2_1->vfunc_8("QuestData", call_2_2, g_data_0x6bd6fc);
                sub_6bd704();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x5d0));
            }
            ((auto(*)(...))(x22))(x19, "UnlockWorldQuestData", x2, g_data_0x6c2430);
            sub_6c2518();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d5e8));
        }
        return x0;
        // 0x6c237c..0x6c242c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x6c2518 (204 bytes, 51 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c2518(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "UnlockWorldQuestData";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x6c25ec, 440, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x6c2518..0x6c25e4: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x8c0164 (312 bytes, 78 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c0164(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto call_0_1 = sub_14291c4(arg0);
        auto call_0_2 = sub_d94a3c(call_0_1, arg0);
        x21 = (int64_t)(call_0_1);
        if (((call_0_2) & 1) != 0) {
            x8 = (int64_t)((*(int64_t*)((char*)(x21) + 0x10) - *(int64_t*)((char*)(x21) + 0x8)));
            x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x8 != 0) goto loc_8c01ac;
        }
        loc_8c01a4: // loop header
        x0 = 0;
        loc_8c0284:
        return x0;
        loc_8c01ac:
        auto v3_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)(v3_1);
        x22 = (int64_t)((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
        x24 = 0;
        x25 = (int64_t)((((int64_t)(x8) >> 5) * 0x8e38e38e38e38e39));
        x26 = 288;
        do {
            auto v4_1 = (((((int32_t)(*(uint8_t*)((x23 + (x24 * x26))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + (x24 * x26)))) >> 1) : *(int64_t*)((char*)((x23 + (x24 * x26))) + 0x8));
            x8 = (int64_t)((x23 + (x24 * x26)));
            x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x23 + (x24 * x26)))) >> 1));
            x10 = (int64_t)(*(uint8_t*)((x23 + (x24 * x26))));
            if (v4_1 == x21) {
                x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)((x23 + (x24 * x26))) + 0x10) : (x8 + 1)));
                if ((((int32_t)x10) & 1) == 0) {
                    if (x21 == 0) goto loc_8c0270;
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((-x9));
                    x10 = (int64_t)(x22);
                    do {
                        if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_8c0260;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                        x10 = (int64_t)((x10 + 1));
                    } while (x9 != 0);
                    goto loc_8c0270;
                }
                if (x21 == 0) goto loc_8c0270;
                auto call_12_1 = memcmp@plt(x0, x22, x21);
                if (((int32_t)(call_12_1)) == 0) goto loc_8c0270;
            }
            loc_8c0260:
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)(x25) > (uint64_t)(x24));
        goto loc_8c01a4;
        loc_8c0270:
        auto call_15_1 = sub_8c2ae4(arg0, arg1);
        x0 = (int64_t)((((int32_t)(call_15_1)) > 0));
        goto loc_8c0284;
        // 0x8c0164..0x8c029c: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x8c2ae4 (320 bytes, 80 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c2ae4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        int64_t local_20 = 0;
        auto call_0_1 = sub_1429ba8(arg0);
        auto call_0_2 = sub_d95488(call_0_1, arg0);
        x8 = (int64_t)(call_0_2);
        x19 = (int64_t)(arg1);
        if (x8 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x1d0));
            x10 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x1d8) - *(int64_t*)((char*)(arg1) + 0x1d0)));
            if ((*(int64_t*)((char*)(arg1) + 0x1d8) - x0) != 0) {
                x8 = (int64_t)(*(uint8_t*)((char*)(x8) + 0x6c));
                x9 = 0;
                x10 = (int64_t)((((int64_t)(x10) >> 3) * 0xcccccccccccccccd));
                loc_8c2b44: // loop header
                if (((int32_t)(*(uint8_t*)(x0))) != ((int32_t)x8)) {
                    x0 = (int64_t)((x0 + 40));
                    x9 = (int64_t)((x9 + 1));
                    if ((uint64_t)(x10) > (uint64_t)(x9)) goto loc_8c2b44;
                    goto loc_8c2bac;
                }
                if (x0 != 0) {
                    auto v7_1 = &vtable_std_function_func_anonymous_namespace_getCompletedNodeCountForWorld_WorldCompletionData_const_1_std_allocator_anonymous_namespace_getCompletedNodeCountForWorld_WorldCompletionData_const_1_bool_MapEventItem_const;
                    auto call_7_2 = sub_8c80dc(x0, sp);
                    x0 = (int64_t)(local_20);
                    x19 = (int64_t)(((int32_t)(call_7_2)));
                    if (sp == x0) goto loc_8c2bd8;
                    if (x0 == 0) goto loc_8c2bb0;
                    x0->vfunc_5();
                    goto loc_8c2bb0;
                }
            }
        }
        loc_8c2bac:
        x19 = 0;
        loc_8c2bb0: // loop header
        return ((int32_t)x19);
        loc_8c2bd8:
        x0->vfunc_4();
        goto loc_8c2bb0;
        // 0x8c2ae4..0x8c2c24: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x8c80dc (228 bytes, 57 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c80dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x23 = 0, x24 = 0;
        x20 = 0;
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x23 != x24) {
            do {
                auto call_1_1 = sub_1429ba8();
                auto call_1_2 = sub_d9531c(call_1_1, *(uint8_t*)(arg0));
                x0 = (int64_t)(call_1_2);
                if (x0 != 0) {
                    auto call_2_1 = sub_d941d8(x0, *(uint16_t*)(x23));
                    x0 = (int64_t)(call_2_1);
                    if (x0 != 0) {
                        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                        if (x0 == 0) goto loc_8c8190;
                        auto vcall_4_1 = x0->vfunc_6(sp);
                        x20 = (int64_t)((((int32_t)x20) + ((int32_t)((((int32_t)(vcall_4_1)) & 1)))));
                    }
                }
                x23 = (int64_t)((x23 + 2));
            } while (x24 != x23);
        }
        return ((int32_t)x20);
        loc_8c8190:
        auto call_8_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_8_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_8_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x8c80dc..0x8c81c0: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xd95488 (212 bytes, 53 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d95488(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x1 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x22 != x23) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(v1_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((*(int64_t*)(x22) + 0x38)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((*(int64_t*)(x22) + 0x38))) >> 1) : *(int64_t*)((char*)(*(int64_t*)(x22)) + 0x40));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)((*(int64_t*)(x22) + 0x38))) >> 1));
                x9 = (int64_t)((*(int64_t*)(x22) + 0x38));
                x10 = (int64_t)(*(uint8_t*)((*(int64_t*)(x22) + 0x38)));
                x19 = (int64_t)(*(int64_t*)(x22));
                if (v2_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x48) : (x9 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x20 == 0) {
                            loc_d95544:
                            return x19;
                        }
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x19 + x9)) + 0x39))) != ((int32_t)(*(uint8_t*)((char*)(x21) + x9)))) goto loc_d95534;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_d95544;
                    }
                    if (x20 == 0) goto loc_d95544;
                    auto call_10_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_10_1)) == 0) goto loc_d95544;
                }
                loc_d95534:
                x22 = (int64_t)((x22 + 8));
            } while (x22 != x23);
        }
        x19 = 0;
        goto loc_d95544;
        // 0xd95488..0xd9555c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x11401b0 (48 bytes, 12 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11401b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_75770c((arg0 + 72));
        return ((arg0 + 80) != call_0_1);
        // 0x11401b0..0x11401e0: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x124ca58 (136 bytes, 34 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124ca58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1, 0x811c9dc5);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x460));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x468));
        if (x9 != x8) {
            loc_124ca9c: // loop header
            if (((int32_t)(*(int32_t*)(x8))) != ((int32_t)x0)) {
                x8 = (int64_t)((x8 + 16));
                if (x9 != x8) goto loc_124ca9c;
                goto loc_124cad0;
            }
            if (x9 != x8) {
                x0 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x4))) > 1));
                goto loc_124cad4;
            }
        }
        loc_124cad0:
        x0 = 0;
        loc_124cad4:
        return x0;
        // 0x124ca58..0x124cae0: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x238b868) ---
    //   [0] 0x6c242c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6c25e4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6c9e58  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x6c9e98  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x6c2774  own implementation (rendered above); introduced by QuestData
    //   [8] 0x6c2850  own implementation (rendered above); introduced by QuestData
    //   [9] 0x6c285c  own implementation (rendered above); introduced by QuestData
    //   [10] 0x6c935c  inherited, implemented by QuestData; introduced by QuestData
    //   [11] 0x6c2778  own implementation (rendered above); introduced by QuestData
    //   [12] 0x6c0d6c  inherited, implemented by QuestData; introduced by QuestData
    //   [13] 0x6c9364  inherited, implemented by QuestData; introduced by QuestData
    //   [14] 0x6c936c  inherited, implemented by QuestData; introduced by QuestData
    //   [15] 0x6c0dbc  inherited, implemented by QuestData; introduced by QuestData
};
