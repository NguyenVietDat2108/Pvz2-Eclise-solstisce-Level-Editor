// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorJoustNetworkIssue | VTable: 0x2381c60 (101 virtual slots) | type_info 0x2382010
// C++ name: AdaptorJoustNetworkIssue
// Inheritance (RTTI primary bases): AdaptorJoustNetworkIssue -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x2381f98 (offset_to_top -184, 9 slots): 0x65d680, 0x65d6b4, 0x5afa00, 0x5afa04, 0x65e6f8, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x2381ff0 (offset_to_top -192, 4 slots): 0x65d688, 0x65d6dc, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorJoustNetworkIssue : public HotUIAdaptor {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_e8; // +0xe8
    int32_t i32_110; // +0x110
    int32_t i32_114; // +0x114

    // vtable[0] @ 0x65d298 (104 bytes, 26 instructions)
    // strings: ["AdaptorJoustNetworkIssue"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b9c8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256b9c8) = call_1_1;
            auto call_1_2 = sub_81bcec();
            call_1_1->vfunc_8("AdaptorJoustNetworkIssue", call_1_2, g_data_0x65d300);
            sub_65d364();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b9c8));
        }
        return x0;
        // 0x65d298..0x65d300: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x65d444 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x65d444..0x65d44c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x65d67c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0x65d67c..0x65d680: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x65d690 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0x65d690..0x65d6b4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x65e45c (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vfunc_94(101) /* AdaptorJoustNetworkIssue::vfunc_94 */;
        return 1;
        // 0x65e45c..0x65e480: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x65e480 (304 bytes, 76 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 100) {
            if (((int32_t)x1) != 101) goto loc_65e584;
            auto vcall_2_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x132be48);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(this->i32_114);
            x22 = (int64_t)(*(int64_t*)(vcall_2_1));
            x23 = (int64_t)(*(int64_t*)((char*)(vcall_2_1) + 0x8));
            if (x22 == x23) goto loc_65e570;
            do {
                x22->vfunc_5(((int32_t)x21), 1);
                x22 = (int64_t)((x22 + 48));
            } while (x23 != x22);
            goto loc_65e56c;
        }
        auto vcall_5_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x132be48);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(this->i32_114);
        x22 = (int64_t)(*(int64_t*)(vcall_5_1));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_5_1) + 0x8));
        if (x22 != x23) {
            do {
                x22->vfunc_5(((int32_t)x21), 0);
                x22 = (int64_t)((x22 + 48));
            } while (x23 != x22);
            loc_65e56c:
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        loc_65e570:
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        loc_65e584:
        this->vfunc_44(0) /* HotUIAdaptor::vfunc_44 */;
        return sub_81c54c(this);
        // 0x65e480..0x65e5b0: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[98] @ 0x65d704 (2924 bytes, 731 instructions)
    // strings: ["$DIALOG_TITLE","$DIALOG_TITLE","$DIALOG_TITLE","$DIALOG_TITLE","$DIALOG_TITLE","[NETWORK_ISSUE_TITLE_TOURNAMENTEXPIRED]","$DESCRIPTION","[NETWORK_ISSUE_TITLE_TIMEOUT]","$DESCRIPTION","[NETWORK_ISSUE_TITLE_DISCONNECTED]","$DESCRIPTION","[NETWORK_ISSUE_TITLE_TIMEOUT_ENDLEVEL]","$DESCRIPTION","[NETWORK_ISSUE_TITLE_INVALIDDATA]","$DESCRIPTION","[NETWORK_ISSUE_DESCRIPTION_TOURNAMENTEXPIRED]","[NETWORK_ISSUE_DESCRIPTION_TIMEOUT]","[NETWORK_ISSUE_DESCRIPTION_DISCONNECTED]","[NETWORK_ISSUE_DESCRIPTION_TIMEOUT_ENDLEVEL]","[NETWORK_ISSUE_DESCRIPTION_INVALIDDATA]","$BUTTON_RETRY_LABEL","[NETWORK_ISSUE_BUTTON_RETRY]","$BUTTON_FAIL_LABEL","[NETWORK_ISSUE_BUTTON_FAIL]","JoustNetworkIssue"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = (int64_t)(((char*)(&local_18) + 8));
        x8 = (int64_t)(this->i32_110);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1b95abc) + (x8 << 2)) + g_data_0x1b95abc)))))) { // jump table @ 0x1b95abc
                case 0: goto loc_65d75c;
                case 1: goto loc_65d9bc;
                case 2: goto loc_65d88c;
                case 3: goto loc_65d924;
                case 4: goto loc_65d7f4;
                default: goto loc_65df88;
            }
            loc_65d75c:
            std::string sso_0 = "$DIALOG_TITLE";
            auto call_2_1 = sub_5dc6b8(&local_18, &local_30, sp);
            x20 = (int64_t)(*(int64_t*)(call_2_1));
            x21 = (int64_t)(call_2_1);
            if (x20 == 0) {
                auto call_3_1 = operator_new@plt(80);
                local_0 = 0;
                *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
                *(int64_t*)((char*)(call_3_1) + 0x48) = 0;
                *(int64_t*)(call_3_1) = 0;
                *(int64_t*)((char*)(call_3_1) + 0x8) = 0;
                *(__int128*)((char*)(call_3_1) + 0x20) = *(__int128*)(&local_0);
                *(int64_t*)((char*)(call_3_1) + 0x30) = local_10;
                *(int64_t*)((char*)(call_3_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_3_1) + 0x10) = local_30;
                *(int64_t*)(x21) = call_3_1;
                x8 = (int64_t)(*(int64_t*)(local_18));
                x20 = (int64_t)(call_3_1);
                if (x8 != 0) {
                    local_18 = (int64_t)(x8);
                } else {
                }
                sub_5ad004(local_20);
                local_28 = (int64_t)((local_28 + 1));
            }
            sub_5afa28((x20 + 56), "[NETWORK_ISSUE_TITLE_DISCONNECTED]", 34);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            sso_0 = "$DESCRIPTION";
            auto call_35_1 = sub_5dc6b8(&local_18, &local_30, sp);
            x20 = (int64_t)(*(int64_t*)(call_35_1));
            x21 = (int64_t)(call_35_1);
            if (x20 == 0) {
                auto call_36_1 = operator_new@plt(80);
                local_0 = 0;
                *(int64_t*)((char*)(call_36_1) + 0x40) = 0;
                *(int64_t*)((char*)(call_36_1) + 0x48) = 0;
                *(int64_t*)(call_36_1) = 0;
                *(int64_t*)((char*)(call_36_1) + 0x8) = 0;
                *(__int128*)((char*)(call_36_1) + 0x20) = *(__int128*)(&local_0);
                *(int64_t*)((char*)(call_36_1) + 0x30) = local_10;
                *(int64_t*)((char*)(call_36_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_36_1) + 0x10) = local_30;
                *(int64_t*)(x21) = call_36_1;
                x8 = (int64_t)(*(int64_t*)(local_18));
                x20 = (int64_t)(call_36_1);
                if (x8 != 0) {
                    local_18 = (int64_t)(x8);
                } else {
                }
                sub_5ad004(local_20);
                local_28 = (int64_t)((local_28 + 1));
            }
            sub_5afa28((x20 + 56), "[NETWORK_ISSUE_DESCRIPTION_DISCONNECTED]", 40);
            loc_65df78:
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        loc_65df88:
        sso_0 = "$BUTTON_RETRY_LABEL";
        auto call_69_1 = sub_5dc6b8(&local_18, &local_30, sp);
        x20 = (int64_t)(&local_18);
        x21 = (int64_t)(*(int64_t*)(call_69_1));
        x22 = (int64_t)(call_69_1);
        if (x21 == 0) {
            auto call_70_1 = operator_new@plt(80);
            local_0 = 0;
            *(int64_t*)((char*)(call_70_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_70_1) + 0x48) = 0;
            *(int64_t*)(call_70_1) = 0;
            *(int64_t*)((char*)(call_70_1) + 0x8) = 0;
            *(__int128*)((char*)(call_70_1) + 0x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(call_70_1) + 0x30) = local_10;
            *(int64_t*)((char*)(call_70_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_70_1) + 0x10) = local_30;
            *(int64_t*)(x22) = call_70_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x21 = (int64_t)(call_70_1);
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
        }
        sub_5afa28((x21 + 56), "[NETWORK_ISSUE_BUTTON_RETRY]", 28);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "$BUTTON_FAIL_LABEL";
        auto call_76_1 = sub_5dc6b8(x20, &local_30, sp);
        x21 = (int64_t)(*(int64_t*)(call_76_1));
        x22 = (int64_t)(call_76_1);
        if (x21 == 0) {
            auto call_77_1 = operator_new@plt(80);
            local_0 = 0;
            *(int64_t*)((char*)(call_77_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_77_1) + 0x48) = 0;
            *(int64_t*)(call_77_1) = 0;
            *(int64_t*)((char*)(call_77_1) + 0x8) = 0;
            *(__int128*)((char*)(call_77_1) + 0x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(call_77_1) + 0x30) = local_10;
            *(int64_t*)((char*)(call_77_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_77_1) + 0x10) = local_30;
            *(int64_t*)(x22) = call_77_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x21 = (int64_t)(call_77_1);
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
        }
        sub_5afa28((x21 + 56), "[NETWORK_ISSUE_BUTTON_FAIL]", 27);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        if (x0 == 0) {
            auto call_84_1 = operator_new@plt(40);
            sub_d1b8a0(call_84_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd48));
        }
        sso_0 = "JoustNetworkIssue";
        auto call_85_1 = sub_d1c45c(x0, sp, &local_18);
        x21 = (int64_t)(call_85_1);
        sub_81c5cc(this, x21);
        sub_65e270(this);
        auto call_87_3 = sub_5afb78(x20, local_20);
        x0 = (int64_t)(call_87_3);
        return x0;
        loc_65d7f4:
        sso_0 = "$DIALOG_TITLE";
        auto call_5_1 = sub_5dc6b8(&local_18, &local_30, sp);
        x20 = (int64_t)(*(int64_t*)(call_5_1));
        x21 = (int64_t)(call_5_1);
        if (x20 == 0) {
            auto call_6_1 = operator_new@plt(80);
            local_0 = 0;
            *(int64_t*)((char*)(call_6_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x48) = 0;
            *(int64_t*)(call_6_1) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x8) = 0;
            *(__int128*)((char*)(call_6_1) + 0x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(call_6_1) + 0x30) = local_10;
            *(int64_t*)((char*)(call_6_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x10) = local_30;
            *(int64_t*)(x21) = call_6_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x20 = (int64_t)(call_6_1);
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
        }
        sub_5afa28((x20 + 56), "[NETWORK_ISSUE_TITLE_TOURNAMENTEXPIRED]", 39);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "$DESCRIPTION";
        auto call_21_1 = sub_5dc6b8(&local_18, &local_30, sp);
        x20 = (int64_t)(*(int64_t*)(call_21_1));
        x21 = (int64_t)(call_21_1);
        if (x20 == 0) {
            auto call_22_1 = operator_new@plt(80);
            local_0 = 0;
            *(int64_t*)((char*)(call_22_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_22_1) + 0x48) = 0;
            *(int64_t*)(call_22_1) = 0;
            *(int64_t*)((char*)(call_22_1) + 0x8) = 0;
            *(__int128*)((char*)(call_22_1) + 0x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(call_22_1) + 0x30) = local_10;
            *(int64_t*)((char*)(call_22_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_22_1) + 0x10) = local_30;
            *(int64_t*)(x21) = call_22_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x20 = (int64_t)(call_22_1);
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
        }
        sub_5afa28((x20 + 56), "[NETWORK_ISSUE_DESCRIPTION_TOURNAMENTEXPIRED]", 45);
        goto loc_65df78;
        loc_65d88c:
        sso_0 = "$DIALOG_TITLE";
        auto call_8_1 = sub_5dc6b8(&local_18, &local_30, sp);
        x20 = (int64_t)(*(int64_t*)(call_8_1));
        x21 = (int64_t)(call_8_1);
        if (x20 == 0) {
            auto call_9_1 = operator_new@plt(80);
            local_0 = 0;
            *(int64_t*)((char*)(call_9_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x48) = 0;
            *(int64_t*)(call_9_1) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x8) = 0;
            *(__int128*)((char*)(call_9_1) + 0x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(call_9_1) + 0x30) = local_10;
            *(int64_t*)((char*)(call_9_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x10) = local_30;
            *(int64_t*)(x21) = call_9_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x20 = (int64_t)(call_9_1);
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
        }
        sub_5afa28((x20 + 56), "[NETWORK_ISSUE_TITLE_TIMEOUT]", 29);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "$DESCRIPTION";
        auto call_28_1 = sub_5dc6b8(&local_18, &local_30, sp);
        x20 = (int64_t)(*(int64_t*)(call_28_1));
        x21 = (int64_t)(call_28_1);
        if (x20 == 0) {
            auto call_29_1 = operator_new@plt(80);
            local_0 = 0;
            *(int64_t*)((char*)(call_29_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x48) = 0;
            *(int64_t*)(call_29_1) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x8) = 0;
            *(__int128*)((char*)(call_29_1) + 0x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(call_29_1) + 0x30) = local_10;
            *(int64_t*)((char*)(call_29_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x10) = local_30;
            *(int64_t*)(x21) = call_29_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x20 = (int64_t)(call_29_1);
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
        }
        sub_5afa28((x20 + 56), "[NETWORK_ISSUE_DESCRIPTION_TIMEOUT]", 35);
        goto loc_65df78;
        loc_65d924:
        sso_0 = "$DIALOG_TITLE";
        auto call_11_1 = sub_5dc6b8(&local_18, &local_30, sp);
        x20 = (int64_t)(*(int64_t*)(call_11_1));
        x21 = (int64_t)(call_11_1);
        if (x20 == 0) {
            auto call_12_1 = operator_new@plt(80);
            local_0 = 0;
            *(int64_t*)((char*)(call_12_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x48) = 0;
            *(int64_t*)(call_12_1) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x8) = 0;
            *(__int128*)((char*)(call_12_1) + 0x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(call_12_1) + 0x30) = local_10;
            *(int64_t*)((char*)(call_12_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x10) = local_30;
            *(int64_t*)(x21) = call_12_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x20 = (int64_t)(call_12_1);
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
        }
        sub_5afa28((x20 + 56), "[NETWORK_ISSUE_TITLE_TIMEOUT_ENDLEVEL]", 38);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "$DESCRIPTION";
        auto call_42_1 = sub_5dc6b8(&local_18, &local_30, sp);
        x20 = (int64_t)(*(int64_t*)(call_42_1));
        x21 = (int64_t)(call_42_1);
        if (x20 == 0) {
            auto call_43_1 = operator_new@plt(80);
            local_0 = 0;
            *(int64_t*)((char*)(call_43_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x48) = 0;
            *(int64_t*)(call_43_1) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x8) = 0;
            *(__int128*)((char*)(call_43_1) + 0x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(call_43_1) + 0x30) = local_10;
            *(int64_t*)((char*)(call_43_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x10) = local_30;
            *(int64_t*)(x21) = call_43_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x20 = (int64_t)(call_43_1);
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
        }
        sub_5afa28((x20 + 56), "[NETWORK_ISSUE_DESCRIPTION_TIMEOUT_ENDLEVEL]", 44);
        goto loc_65df78;
        loc_65d9bc:
        sso_0 = "$DIALOG_TITLE";
        auto call_14_1 = sub_5dc6b8(&local_18, &local_30, sp);
        x20 = (int64_t)(*(int64_t*)(call_14_1));
        x21 = (int64_t)(call_14_1);
        if (x20 == 0) {
            auto call_15_1 = operator_new@plt(80);
            local_0 = 0;
            *(int64_t*)((char*)(call_15_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x48) = 0;
            *(int64_t*)(call_15_1) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x8) = 0;
            *(__int128*)((char*)(call_15_1) + 0x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(call_15_1) + 0x30) = local_10;
            *(int64_t*)((char*)(call_15_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x10) = local_30;
            *(int64_t*)(x21) = call_15_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x20 = (int64_t)(call_15_1);
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
        }
        sub_5afa28((x20 + 56), "[NETWORK_ISSUE_TITLE_INVALIDDATA]", 33);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "$DESCRIPTION";
        auto call_49_1 = sub_5dc6b8(&local_18, &local_30, sp);
        x20 = (int64_t)(*(int64_t*)(call_49_1));
        x21 = (int64_t)(call_49_1);
        if (x20 == 0) {
            auto call_50_1 = operator_new@plt(80);
            local_0 = 0;
            *(int64_t*)((char*)(call_50_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_50_1) + 0x48) = 0;
            *(int64_t*)(call_50_1) = 0;
            *(int64_t*)((char*)(call_50_1) + 0x8) = 0;
            *(__int128*)((char*)(call_50_1) + 0x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(call_50_1) + 0x30) = local_10;
            *(int64_t*)((char*)(call_50_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_50_1) + 0x10) = local_30;
            *(int64_t*)(x21) = call_50_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x20 = (int64_t)(call_50_1);
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
        }
        sub_5afa28((x20 + 56), "[NETWORK_ISSUE_DESCRIPTION_INVALIDDATA]", 39);
        goto loc_65df78;
        // 0x65d704..0x65e270: 731 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 109 basic blocks (12 unwind)
    }

    // vtable[99] @ 0x65e3d0 (140 bytes, 35 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(*(int64_t*)(g_data_0x256b9b0));
        x21 = (int64_t)(g_data_0x256b9b0);
        if (*(int64_t*)((char*)(x21) + 0x8) != x8) {
            x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0xe8));
            x20 = (int64_t)((x0 + 184));
            x22 = 0;
            x23 = 0;
            x24 = 0xaaaaaaaaaaaaaaab;
            do {
                auto call_2_1 = sub_125bf1c(x19, (x8 + x22));
                auto call_2_2 = sub_a3b324(call_2_1, (((int32_t)x23) + 100), x20);
                x0 = (int64_t)(call_2_2);
                x8 = (int64_t)(*(int64_t*)(x21));
                x22 = (int64_t)((x22 + 24));
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0x8) - x8)) >> 3) * x24)) > (uint64_t)(x23));
        }
        return x0;
        // 0x65e3d0..0x65e45c: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x65d364 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65d364(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("AdaptorJoustNetworkIssue") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorJoustNetworkIssue");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x65d44c, 280, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x65d364..0x65d444: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x65e270 (352 bytes, 88 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto sub_65e270(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->ptr_e8);
        if (x0->ptr_e8 != 0) {
            auto v1_1 = (((int32_t)(((uint64_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0x110)))) < (uint64_t)(5)))) & ((int32_t)(((uint32_t)(12) >> (((int32_t)((*(int32_t*)((char*)(x0) + 0x110) & 31))) & 31)))));
            auto call_1_2 = sub_125bf1c(x19, *(int64_t*)(&g_data_0x256b9b0));
            call_1_2->vfunc_44(((int32_t)(v1_1)));
            auto call_1_4 = sub_125bf1c(x19, (*(int64_t*)(&g_data_0x256b9b0) + 24));
            call_1_4->vfunc_44(((int32_t)(((uint64_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0x110)))) < (uint64_t)(5)))));
            std::string sso_10 = "DialogButtonList";
            auto call_1_6 = sub_125bf1c(x19, &sso_10);
            x19 = (int64_t)(call_1_6);
            sub_8bb01c(x19);
            sub_8bbce4(x19);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x19 + 184));
            sub_5b35e8(&local_8);
            auto call_3_6 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_3_6);
        }
        return x0;
        // 0x65e270..0x65e3d0: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x8bb648 (1668 bytes, 417 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8bb648(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_a0 = 0;
        x25 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb7))) != 0) {
            *(uint8_t*)((char*)(arg0) + 0xb7) = 0;
            auto call_1_1 = sub_6b0520(arg0);
            auto vcall_1_2 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72();
            *(__int128*)(&local_30) = *(__int128*)((char*)(vcall_1_2) + 0x20);
            auto v1_3 = ((((int32_t)(*(uint8_t*)((char*)(call_1_1) + 0x1fa))) == 0) ? &local_30 : (*(int64_t*)(0x2593760) + 1812));
            *(int64_t*)((char*)(arg0) + 0x178) = (call_1_1 + 64);
            *(int64_t*)((char*)(arg0) + 0x180) = (call_1_1 + 128);
            *(int64_t*)((char*)(arg0) + 0x188) = (call_1_1 + 192);
            *(int64_t*)((char*)(arg0) + 0x198) = (arg0 + 76);
            *(int32_t*)((char*)(arg0) + 0x190) = 0;
            *(uint8_t*)((char*)(arg0) + 0x1a0) = ((int32_t)((*(int64_t*)((char*)(arg0) + 0x28) == *(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380))));
            *(int64_t*)((char*)(arg0) + 0x1a8) = (call_1_1 + 96);
            *(int64_t*)((char*)(arg0) + 0x1b0) = (call_1_1 + 160);
            *(int64_t*)((char*)(arg0) + 0x1b8) = (call_1_1 + 224);
            *(int32_t*)((char*)(arg0) + 0x1c0) = 0;
            *(int64_t*)((char*)(arg0) + 0x1c8) = (arg0 + 80);
            *(uint8_t*)((char*)(arg0) + 0x1d0) = ((int32_t)((*(int64_t*)((char*)(arg0) + 0x28) == *(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380))));
            *(int32_t*)((char*)(arg0) + 0x1a4) = ((int32_t)(*(int32_t*)((char*)(v1_3) + 0x8)));
            *(int32_t*)((char*)(arg0) + 0x1d4) = ((int32_t)(*(int32_t*)((char*)(v1_3) + 0xc)));
            sub_8bb2c8(arg0, (arg0 + 376));
            sub_8bb2c8(arg0, (arg0 + 424));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            x26 = (int64_t)((arg0 + 376));
            if (x22 != 0) {
                HotUIWidget* cast_vcall_4_1 = rt_dynamic_cast<HotUIWidget>((void*)(x22));
                if ((((int32_t)((cast_vcall_4_1 != nullptr))) & 1) != 0) {
                    sub_8bb648(x22);
                    auto call_5_2 = sub_6b0520(x22);
                    sub_73f390(&local_30, (call_5_2 + 256));
                    auto call_5_4 = sub_6b0520(x22);
                    sub_5b3490((call_5_4 + 256), /* sret_x8= */ &local_20);
                    if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x190))) == 1) {
                        x1 = (int64_t)(*(int64_t*)(x26));
                        x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x4c));
                        x9 = (int64_t)(local_28);
                        x10 = (int64_t)(local_20);
                        if (((int32_t)(*(int32_t*)((char*)(x1) + 0x18))) != 1) {
                            if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x180)) + 0x18))) != 1) {
                                if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x188)) + 0x18))) != 1) goto loc_8bb894;
                            }
                        }
                        auto call_9_1 = sub_8bb3b8(arg0, x1, ((int32_t)((((int32_t)((((int32_t)x8) - ((int32_t)x10)))) - ((int32_t)x9)))));
                        auto call_9_2 = sub_8bb3b8(arg0, *(int64_t*)((char*)(arg0) + 0x180), ((int32_t)((((int32_t)((((int32_t)x8) - ((int32_t)x10)))) - ((int32_t)x9)))));
                        auto call_9_3 = sub_8bb3b8(arg0, *(int64_t*)((char*)(arg0) + 0x188), ((int32_t)((((int32_t)((((int32_t)x8) - ((int32_t)x10)))) - ((int32_t)x9)))));
                        nzcv = arm64_fcmp_nzcv(call_9_1, call_9_3); // 0x8bb870
                        s0 = (float)(((call_9_1 >= call_9_3) ? call_9_3 : call_9_1)); // 0x8bb878
                        nzcv = arm64_fcmp_nzcv(call_9_1, call_9_2); // 0x8bb87c
                        s0 = (float)(((call_9_1 > call_9_2) ? s0 : call_9_2)); // 0x8bb880
                        *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x198)) = ((int32_t)(((int32_t)(s0))));
                        *(int32_t*)((char*)(arg0) + 0x190) = 3;
                    }
                    loc_8bb894:
                    if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c0))) == 1) {
                        x1 = (int64_t)(*(int64_t*)(local_10));
                        x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x50));
                        x9 = (int64_t)(local_2c);
                        x10 = (int64_t)(local_24);
                        if (((int32_t)(*(int32_t*)((char*)(x1) + 0x18))) != 1) {
                            if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1b0)) + 0x18))) != 1) {
                                if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1b8)) + 0x18))) != 1) goto loc_8bb940;
                            }
                        }
                        auto call_14_1 = sub_8bb3b8(arg0, x1, ((int32_t)((((int32_t)((((int32_t)x8) - ((int32_t)x10)))) - ((int32_t)x9)))));
                        auto call_14_2 = sub_8bb3b8(arg0, *(int64_t*)((char*)(arg0) + 0x1b0), ((int32_t)((((int32_t)((((int32_t)x8) - ((int32_t)x10)))) - ((int32_t)x9)))));
                        auto call_14_3 = sub_8bb3b8(arg0, *(int64_t*)((char*)(arg0) + 0x1b8), ((int32_t)((((int32_t)((((int32_t)x8) - ((int32_t)x10)))) - ((int32_t)x9)))));
                        nzcv = arm64_fcmp_nzcv(call_14_1, call_14_3); // 0x8bb91c
                        s0 = (float)(((call_14_1 >= call_14_3) ? call_14_3 : call_14_1)); // 0x8bb924
                        nzcv = arm64_fcmp_nzcv(call_14_1, call_14_2); // 0x8bb928
                        s0 = (float)(((call_14_1 > call_14_2) ? s0 : call_14_2)); // 0x8bb92c
                        *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x1c8)) = ((int32_t)(((int32_t)(s0))));
                        *(int32_t*)((char*)(arg0) + 0x1c0) = 3;
                    }
                    loc_8bb940:
                    if (((local_90) & 1) != 0) goto loc_8bbc28;
                    if (((local_70) & 1) != 0) goto loc_8bbc38;
                    loc_8bb950: // loop header
                    if (((local_50) & 1) != 0) goto loc_8bbc48;
                    loc_8bb958: // loop header
                    if (((local_30) & 1) != 0) {
                        loc_8bb960: // loop header
                        operator_delete@plt(local_40);
                    }
                }
            }
            loc_8bb968: // loop header
            sub_155dfc8(&local_30);
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x28 = (int64_t)((arg0 + 8));
            if (x28 != x27) {
                x22 = (int64_t)("HotUIWidget");
                x23 = (int64_t)(g_data_0x8b9c50);
                do {
                    x24 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                    if (x24 != 0) {
                        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x20));
                        if (*(int64_t*)((char*)(x20) + 0xdb8) == 0) {
                            auto call_24_1 = sub_163a068();
                            *(int64_t*)((char*)(x20) + 0xdb8) = call_24_1;
                            auto call_24_2 = sub_14cba4c();
                            call_24_1->vfunc_8(x22, call_24_2, x23);
                            sub_8b9c90();
                            x25 = (int64_t)(call_24_1);
                        }
                        auto vcall_25_1 = ((auto(*)(...))(x21))(x24);
                        if (((vcall_25_1) & 1) != 0) {
                            sub_8bb648(x24);
                            if (*(int64_t*)((char*)(arg0) + 0x10) != x27) {
                                auto v27_1 = ((((int32_t)(*(int32_t*)((char*)(x24) + 0x44))) < ((int32_t)(local_30))) ? ((int32_t)(*(int32_t*)((char*)(x24) + 0x44))) : ((int32_t)(local_30)));
                                local_30 = (int64_t)(((int32_t)(v27_1)));
                                auto v27_2 = ((((int32_t)(*(int32_t*)((char*)(x24) + 0x48))) < ((int32_t)(local_34))) ? ((int32_t)(*(int32_t*)((char*)(x24) + 0x48))) : ((int32_t)(local_34)));
                                local_34 = (int64_t)(((int32_t)(v27_2)));
                                auto v27_3 = ((((int32_t)(local_38)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + 0x4c))) + ((int32_t)(*(int32_t*)((char*)(x24) + 0x44))))))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + 0x4c))) + ((int32_t)(*(int32_t*)((char*)(x24) + 0x44)))))) : ((int32_t)(local_38)));
                                local_38 = (int64_t)(((int32_t)(v27_3)));
                                auto v27_4 = ((((int32_t)(local_3c)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + 0x50))) + ((int32_t)(*(int32_t*)((char*)(x24) + 0x48))))))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + 0x50))) + ((int32_t)(*(int32_t*)((char*)(x24) + 0x48)))))) : ((int32_t)(local_3c)));
                                local_3c = (int64_t)(((int32_t)(v27_4)));
                            } else {
                                sub_155dfd0(&local_20, *(int32_t*)((char*)(x24) + 0x44), *(int32_t*)((char*)(x24) + 0x48), (((int32_t)(*(int32_t*)((char*)(x24) + 0x4c))) + ((int32_t)(*(int32_t*)((char*)(x24) + 0x44)))), (((int32_t)(*(int32_t*)((char*)(x24) + 0x50))) + ((int32_t)(*(int32_t*)((char*)(x24) + 0x48)))));
                                *(__int128*)(&local_30) = *(__int128*)(&local_20);
                            }
                        }
                    }
                    x27 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                } while (x28 != x27);
            }
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x190))) == 2) {
                x1 = (int64_t)(*(int64_t*)(local_8));
                x8 = (int64_t)(local_38);
                x9 = (int64_t)(local_30);
                if (((int32_t)(*(int32_t*)((char*)(x1) + 0x18))) != 2) {
                    if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x180)) + 0x18))) != 2) {
                        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x188)) + 0x18))) != 2) goto loc_8bbb30;
                    }
                }
                auto call_34_1 = sub_8bb3b8(arg0, x1, ((int32_t)((((int32_t)x8) - ((int32_t)x9)))));
                auto call_34_2 = sub_8bb3b8(arg0, *(int64_t*)((char*)(arg0) + 0x180), ((int32_t)((((int32_t)x8) - ((int32_t)x9)))));
                auto call_34_3 = sub_8bb3b8(arg0, *(int64_t*)((char*)(arg0) + 0x188), ((int32_t)((((int32_t)x8) - ((int32_t)x9)))));
                nzcv = arm64_fcmp_nzcv(call_34_1, call_34_3); // 0x8bbb0c
                s0 = (float)(((call_34_1 >= call_34_3) ? call_34_3 : call_34_1)); // 0x8bbb14
                nzcv = arm64_fcmp_nzcv(call_34_1, call_34_2); // 0x8bbb18
                s0 = (float)(((call_34_1 > call_34_2) ? s0 : call_34_2)); // 0x8bbb1c
                *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x198)) = ((int32_t)(((int32_t)(s0))));
                *(int32_t*)((char*)(arg0) + 0x190) = 3;
            }
            loc_8bbb30:
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c0))) == 2) {
                x1 = (int64_t)(*(int64_t*)(local_10));
                x8 = (int64_t)(local_3c);
                x9 = (int64_t)(local_34);
                if (((int32_t)(*(int32_t*)((char*)(x1) + 0x18))) != 2) {
                    if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1b0)) + 0x18))) != 2) {
                        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1b8)) + 0x18))) != 2) goto loc_8bbbd8;
                    }
                }
                auto call_39_1 = sub_8bb3b8(arg0, x1, ((int32_t)((((int32_t)x8) - ((int32_t)x9)))));
                auto call_39_2 = sub_8bb3b8(arg0, *(int64_t*)((char*)(arg0) + 0x1b0), ((int32_t)((((int32_t)x8) - ((int32_t)x9)))));
                auto call_39_3 = sub_8bb3b8(arg0, *(int64_t*)((char*)(arg0) + 0x1b8), ((int32_t)((((int32_t)x8) - ((int32_t)x9)))));
                nzcv = arm64_fcmp_nzcv(call_39_1, call_39_3); // 0x8bbbb4
                s0 = (float)(((call_39_1 >= call_39_3) ? call_39_3 : call_39_1)); // 0x8bbbbc
                nzcv = arm64_fcmp_nzcv(call_39_1, call_39_2); // 0x8bbbc0
                s0 = (float)(((call_39_1 > call_39_2) ? s0 : call_39_2)); // 0x8bbbc4
                *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x1c8)) = ((int32_t)(((int32_t)(s0))));
                *(int32_t*)((char*)(arg0) + 0x1c0) = 3;
            }
            loc_8bbbd8:
            *(uint8_t*)((char*)(arg0) + 0xb6) = 1;
            sub_8bc154(arg0);
            x20 = 1;
            goto loc_8bbbf0;
        }
        x20 = 0;
        loc_8bbbf0:
        return ((int32_t)x20);
        loc_8bbc28:
        operator_delete@plt(local_a0);
        if (((local_70) & 1) == 0) goto loc_8bb950;
        loc_8bbc38:
        operator_delete@plt(local_80);
        if (((local_50) & 1) == 0) goto loc_8bb958;
        loc_8bbc48:
        operator_delete@plt(local_60);
        if (((local_30) & 1) != 0) goto loc_8bb960;
        goto loc_8bb968;
        // 0x8bb648..0x8bbccc: 417 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 57 basic blocks (1 unwind)
    }

    // helper @ 0x8bbce4 (12 bytes, 3 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8bbce4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0xb6) = 1;
        return sub_8bc154(arg0);
        // 0x8bbce4..0x8bbcf0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8bbcf0 (552 bytes, 138 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8bbcf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_6b0520(arg0);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x58))) != 2) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x78))) != 2) goto loc_8bbecc;
        }
        arg0->vfunc_99(/* sret_x8= */ &local_8);
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x178));
        x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x178)) + 0x18));
        x22 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        x23 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x4c));
        if (((int32_t)(*(int32_t*)((char*)(x1) + 0x18))) == 2) {
            *(int32_t*)((char*)(arg0) + 0x190) = 2;
        }
        x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1a8)) + 0x18));
        if (((int32_t)(x9)) == 2) {
            *(int32_t*)((char*)(arg0) + 0x1c0) = ((int32_t)x9);
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x190))) == 2) {
            x9 = (int64_t)(local_10);
            x10 = (int64_t)(local_8);
            if (((int32_t)x8) != 2) {
                if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x180)) + 0x18))) != 2) {
                    if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x188)) + 0x18))) != 2) goto loc_8bbe14;
                }
            }
            auto call_10_1 = sub_8bb3b8(arg0, x1, ((int32_t)((((int32_t)x9) - ((int32_t)x10)))));
            auto call_10_2 = sub_8bb3b8(arg0, *(int64_t*)((char*)(arg0) + 0x180), ((int32_t)((((int32_t)x9) - ((int32_t)x10)))));
            auto call_10_3 = sub_8bb3b8(arg0, *(int64_t*)((char*)(arg0) + 0x188), ((int32_t)((((int32_t)x9) - ((int32_t)x10)))));
            nzcv = arm64_fcmp_nzcv(call_10_1, call_10_3); // 0x8bbdf0
            s0 = (float)(((call_10_1 >= call_10_3) ? call_10_3 : call_10_1)); // 0x8bbdf8
            nzcv = arm64_fcmp_nzcv(call_10_1, call_10_2); // 0x8bbdfc
            s0 = (float)(((call_10_1 > call_10_2) ? s0 : call_10_2)); // 0x8bbe00
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x198)) = ((int32_t)(((int32_t)(s0))));
            *(int32_t*)((char*)(arg0) + 0x190) = 3;
        }
        loc_8bbe14:
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c0))) == 2) {
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1a8));
            x8 = (int64_t)(local_14);
            x9 = (int64_t)(local_c);
            if (((int32_t)(*(int32_t*)((char*)(x1) + 0x18))) != 2) {
                if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1b0)) + 0x18))) != 2) {
                    if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1b8)) + 0x18))) != 2) goto loc_8bbeb4;
                }
            }
            auto call_15_1 = sub_8bb3b8(arg0, x1, ((int32_t)((((int32_t)x8) - ((int32_t)x9)))));
            auto call_15_2 = sub_8bb3b8(arg0, *(int64_t*)((char*)(arg0) + 0x1b0), ((int32_t)((((int32_t)x8) - ((int32_t)x9)))));
            auto call_15_3 = sub_8bb3b8(arg0, *(int64_t*)((char*)(arg0) + 0x1b8), ((int32_t)((((int32_t)x8) - ((int32_t)x9)))));
            nzcv = arm64_fcmp_nzcv(call_15_1, call_15_3); // 0x8bbe90
            s0 = (float)(((call_15_1 >= call_15_3) ? call_15_3 : call_15_1)); // 0x8bbe98
            nzcv = arm64_fcmp_nzcv(call_15_1, call_15_2); // 0x8bbe9c
            s0 = (float)(((call_15_1 > call_15_2) ? s0 : call_15_2)); // 0x8bbea0
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x1c8)) = ((int32_t)(((int32_t)(s0))));
            *(int32_t*)((char*)(arg0) + 0x1c0) = 3;
        }
        loc_8bbeb4:
        if (((int32_t)x23) == ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c)))) {
            if (((int32_t)x22) == ((int32_t)(*(int32_t*)((char*)(arg0) + 0x50)))) {
                loc_8bbecc:
                x20 = 0;
                goto loc_8bbee4;
            }
        }
        *(uint8_t*)((char*)(arg0) + 0xb6) = 1;
        sub_8bc154(arg0);
        x20 = 1;
        loc_8bbee4:
        return ((int32_t)x20);
        // 0x8bbcf0..0x8bbf18: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x8bc140 (12 bytes, 3 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8bc140(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_98();
        // 0x8bc140..0x8bc14c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8bdbb4 (180 bytes, 45 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8bdbb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_6b0520();
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((call_0_1 + 0x28));
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)((x0 + 0x28)))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x30));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8bdc60;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_8bdc3c;
                goto loc_8bdc4c;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_8bdc3c:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_8bdc4c:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_8bdc60:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x8bdbb4..0x8bdc68: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xd1e218 (192 bytes, 48 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d1e218(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x23 = 0, x24 = 0;
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x23 != x24) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
                auto call_1_3 = sub_125ba24(*(int64_t*)(x23), sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                x20 = (int64_t)(*(int64_t*)(x23));
                if (call_1_3 != 0) goto loc_d1e290;
                x23 = (int64_t)((x23 + 8));
            } while (x24 != x23);
        }
        x20 = 0;
        loc_d1e290:
        return x20;
        // 0xd1e218..0xd1e2d8: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x2381c60) ---
    //   [0] 0x65d298  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x65d444  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x65d67c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x65d690  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x163e588  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [12] 0x163e78c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [13] 0x163e754  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [14] 0x163fb58  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [15] 0x163fb5c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [16] 0x163e40c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [17] 0x163f148  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [18] 0x163fbc8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [19] 0x163fb60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [20] 0x163ead0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [21] 0x163eb20  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [22] 0x163eb84  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [23] 0x163ec70  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [24] 0x163ed60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [25] 0x163ee94  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [26] 0x163efd8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [27] 0x163f19c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [28] 0x163f1c4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [29] 0x163f1ec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [30] 0x163f3d0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [31] 0x163f050  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [32] 0x163f0bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [33] 0x81c60c  inherited, implemented by HotUIAdaptor; introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x65e45c  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x81c678  inherited, implemented by HotUIAdaptor; introduced by Sexy::Widget
    //   [45] 0x14cc084  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [46] 0x14cc13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [47] 0x14cc1f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [48] 0x14cc27c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [49] 0x14cc328  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [50] 0x14cc450  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [51] 0x14cc544  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [52] 0x14cc354  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [53] 0x14cc404  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [54] 0x14cc41c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [55] 0x14cc42c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [56] 0x14cc448  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [57] 0x14cc074  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [58] 0x14cc078  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [59] 0x14cc4e4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [60] 0x14cc4f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [61] 0x14cc500  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [62] 0x14cc504  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [63] 0x14cc53c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [64] 0x14cc540  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [65] 0x14cc568  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [66] 0x14cc56c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [67] 0x14cc570  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [68] 0x14cc574  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [69] 0x14cc5b8  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [70] 0x14cc5bc  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [71] 0x14cc5c0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [72] 0x14cc650  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [73] 0x14cc654  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [74] 0x14cc658  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [75] 0x14cc008  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [76] 0x14cd124  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [77] 0x14cd13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [78] 0x14cd150  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [79] 0x14cd168  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [80] 0x14cd16c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [81] 0x14cd170  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [82] 0x5af9d4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [83] 0x14cc674  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [84] 0x14cc764  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [85] 0x14cc908  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [86] 0x14cca94  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [87] 0x14ccc28  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [88] 0x14ccd20  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [89] 0x14cccf0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [90] 0x14cce80  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [91] 0x14cced4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [92] 0x5af9dc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [93] 0x5af9f0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [94] 0x65e480  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x65d704  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x65e3d0  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
};
