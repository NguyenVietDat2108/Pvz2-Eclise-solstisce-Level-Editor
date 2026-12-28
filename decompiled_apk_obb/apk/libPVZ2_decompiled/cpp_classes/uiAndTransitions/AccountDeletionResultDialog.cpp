// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AccountDeletionResultDialog | VTable: 0x242e2e0 (101 virtual slots) | type_info 0x242e690 | sizeof: 0x118 (280 bytes)
// C++ name: AccountDeletionResultDialog
// Inheritance (RTTI primary bases): AccountDeletionResultDialog -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x242e618 (offset_to_top -184, 9 slots): 0xd65410, 0xd65444, 0x5afa00, 0x5afa04, 0xd65ccc, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x242e670 (offset_to_top -192, 4 slots): 0xd65418, 0xd6546c, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AccountDeletionResultDialog : public HotUIAdaptor {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_e8; // +0xe8
    int32_t i32_110; // +0x110

    // vtable[0] @ 0xd65038 (104 bytes, 26 instructions)
    // strings: ["AccountDeletionResultDialog"]
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2584a40));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2584a40) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AccountDeletionResultDialog", call_1_2, &AccountDeletionResultDialog_construct_0xd650a0);
            AccountDeletionResultDialog_registerClass_0xd65104();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2584a40));
        }
        return x0;
        // 0xd65038..0xd650a0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd651e4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd651e4..0xd651ec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd6540c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0xd6540c..0xd65410: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd65420 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0xd65420..0xd65444: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xd65bec (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd65bec..0xd65bf4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0xd65c6c (96 bytes, 24 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(arg1)) == 100) {
            this->vfunc_44(0) /* HotUIAdaptor::vfunc_44 */;
            sub_81c54c(this);
            return sub_96c79c(*(int64_t*)(0x2513070), 0xdb9714);
        }
        return x0;
        // 0xd65c6c..0xd65ccc: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[98] @ 0xd65494 (1444 bytes, 361 instructions)
    // strings: ["$DIALOG_TITLE","$DIALOG_TITLE","[ACCOUNT_DELETION_FAILURE_TITLE]","$DESCRIPTION","[ACCOUNT_DELETION_SUCCESS_TITLE]","$DESCRIPTION","[ACCOUNT_DELETION_FAILURE_DESCRIPTION]","[ACCOUNT_DELETION_SUCCESS_DESCRIPTION]","$BUTTON_OK_LABEL","[ACCOUNT_DELETION_BUTTON_OK]","AccountDeletionResultDialog"]
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = (int64_t)(((char*)(&local_18) + 8));
        x8 = (int64_t)(this->i32_110);
        if (((int32_t)(x8)) != 0) {
            if (((int32_t)x8) != 1) goto loc_d65828;
            std::string sso_0 = "$DIALOG_TITLE";
            auto call_2_1 = sub_5dc6b8(&local_18, &local_30, sp);
            x20 = (int64_t)(*(int64_t*)(call_2_1));
            x21 = (int64_t)(call_2_1);
            if (x20 != 0) goto loc_d65624;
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
            if (x8 == 0) goto loc_d6560c;
            local_18 = (int64_t)(x8);
            goto loc_d65610;
        }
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
        sub_5afa28((x20 + 56), "[ACCOUNT_DELETION_SUCCESS_TITLE]", 32);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "$DESCRIPTION";
        auto call_19_1 = sub_5dc6b8(&local_18, &local_30, sp);
        x20 = (int64_t)(*(int64_t*)(call_19_1));
        x21 = (int64_t)(call_19_1);
        if (x20 == 0) {
            auto call_20_1 = operator_new@plt(80);
            local_0 = 0;
            *(int64_t*)((char*)(call_20_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_20_1) + 0x48) = 0;
            *(int64_t*)(call_20_1) = 0;
            *(int64_t*)((char*)(call_20_1) + 0x8) = 0;
            *(__int128*)((char*)(call_20_1) + 0x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(call_20_1) + 0x30) = local_10;
            *(int64_t*)((char*)(call_20_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_20_1) + 0x10) = local_30;
            *(int64_t*)(x21) = call_20_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x20 = (int64_t)(call_20_1);
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
        }
        sub_5afa28((x20 + 56), "[ACCOUNT_DELETION_SUCCESS_DESCRIPTION]", 38);
        loc_d65818:
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        loc_d65828:
        sso_0 = "$BUTTON_OK_LABEL";
        auto call_30_1 = sub_5dc6b8(&local_18, &local_30, sp);
        x20 = (int64_t)(&local_18);
        x21 = (int64_t)(*(int64_t*)(call_30_1));
        x22 = (int64_t)(call_30_1);
        if (x21 == 0) {
            auto call_31_1 = operator_new@plt(80);
            local_0 = 0;
            *(int64_t*)((char*)(call_31_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_31_1) + 0x48) = 0;
            *(int64_t*)(call_31_1) = 0;
            *(int64_t*)((char*)(call_31_1) + 0x8) = 0;
            *(__int128*)((char*)(call_31_1) + 0x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(call_31_1) + 0x30) = local_10;
            *(int64_t*)((char*)(call_31_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_31_1) + 0x10) = local_30;
            *(int64_t*)(x22) = call_31_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x21 = (int64_t)(call_31_1);
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
        }
        sub_5afa28((x21 + 56), "[ACCOUNT_DELETION_BUTTON_OK]", 28);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x21 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        if (x21 == 0) {
            auto call_38_1 = operator_new@plt(40);
            sub_d1b8a0(call_38_1);
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd48));
        }
        local_0 = 0;
        local_10 = 0;
        auto call_39_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_39_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_39_1) + 0xb) = *(__int128*)((char*)("AccountDeletionResultDialog") + 0xb);
        *(__int128*)(call_39_1) = *(__int128*)("AccountDeletionResultDialog");
        *(uint8_t*)((char*)(call_39_1) + 0x1b) = 0;
        auto call_39_2 = sub_d1c45c(x21, sp, &local_18);
        x21 = (int64_t)(call_39_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_81c5cc(this, x21);
        sub_d65a38(this);
        auto call_41_3 = sub_5afb78(x20, local_20);
        x0 = (int64_t)(call_41_3);
        return x0;
        loc_d6560c:
        loc_d65610:
        sub_5ad004(local_20);
        local_28 = (int64_t)((local_28 + 1));
        loc_d65624:
        sub_5afa28((x20 + 56), "[ACCOUNT_DELETION_FAILURE_TITLE]", 32);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "$DESCRIPTION";
        auto call_12_1 = sub_5dc6b8(&local_18, &local_30, sp);
        x20 = (int64_t)(*(int64_t*)(call_12_1));
        x21 = (int64_t)(call_12_1);
        if (x20 == 0) {
            auto call_13_1 = operator_new@plt(80);
            local_0 = 0;
            *(int64_t*)((char*)(call_13_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x48) = 0;
            *(int64_t*)(call_13_1) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x8) = 0;
            *(__int128*)((char*)(call_13_1) + 0x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(call_13_1) + 0x30) = local_10;
            *(int64_t*)((char*)(call_13_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x10) = local_30;
            *(int64_t*)(x21) = call_13_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x20 = (int64_t)(call_13_1);
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
        }
        sub_5afa28((x20 + 56), "[ACCOUNT_DELETION_FAILURE_DESCRIPTION]", 38);
        goto loc_d65818;
        // 0xd65494..0xd65a38: 361 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 57 basic blocks (6 unwind)
    }

    // vtable[99] @ 0xd65b60 (140 bytes, 35 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(*(int64_t*)(g_data_0x2584a28));
        x21 = (int64_t)(g_data_0x2584a28);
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
        // 0xd65b60..0xd65bec: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xd64fd0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto AccountDeletionResultDialog_getRtClass_0xd64fd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2584a40));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2584a40) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AccountDeletionResultDialog", call_1_2, &AccountDeletionResultDialog_construct_0xd650a0);
            AccountDeletionResultDialog_registerClass_0xd65104();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2584a40));
        }
        return x0;
        // 0xd64fd0..0xd65038: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd650a0 (100 bytes, 25 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    auto AccountDeletionResultDialog_construct_0xd650a0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(280);
        sub_81c094();
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AccountDeletionResultDialog + 840)), 1, (&vtable_AccountDeletionResultDialog + 928));
        *(int64_t*)(call_0_1) = &vtable_AccountDeletionResultDialog;
        *(__int128*)((char*)(call_0_1) + 0xb8) = fv0_3;
        return call_0_1;
        // 0xd650a0..0xd65104: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xd65104 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto AccountDeletionResultDialog_registerClass_0xd65104(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("AccountDeletionResultDialog") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("AccountDeletionResultDialog");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &AccountDeletionResultDialog_buildSymbols_0xd651ec, 280, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xd65104..0xd651e4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd651ec (400 bytes, 100 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto AccountDeletionResultDialog_buildSymbols_0xd651ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2584a40));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2584a40) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AccountDeletionResultDialog", call_1_2, &AccountDeletionResultDialog_construct_0xd650a0);
            AccountDeletionResultDialog_registerClass_0xd65104();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2584a40));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2584a40));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2584a40) = call_3_1;
            auto call_3_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_3_1->vfunc_8("AccountDeletionResultDialog", call_3_2, &AccountDeletionResultDialog_construct_0xd650a0);
            AccountDeletionResultDialog_registerClass_0xd65104();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2584a40));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "HotUIAdaptor";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xd651ec..0xd6537c: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xd65410 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    auto AccountDeletionResultDialog_0xb8_vfunc_0_0xd65410(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return HotUIAdaptor_vfunc_2_0x81c200((this - 184));
        // 0xd65410..0xd65418: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd65418 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    auto AccountDeletionResultDialog_0xc0_vfunc_0_0xd65418(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return HotUIAdaptor_vfunc_2_0x81c200((this - 192));
        // 0xd65418..0xd65420: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd65444 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    auto AccountDeletionResultDialog_0xb8_vfunc_1_0xd65444(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIAdaptor_vfunc_2_0x81c200((this - 184));
        return operator_delete@plt((this - 184));
        // 0xd65444..0xd6546c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd6546c (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    auto AccountDeletionResultDialog_0xc0_vfunc_1_0xd6546c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIAdaptor_vfunc_2_0x81c200((this - 192));
        return operator_delete@plt((this - 192));
        // 0xd6546c..0xd65494: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd65a38 (296 bytes, 74 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    auto sub_d65a38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->ptr_e8);
        if (x0->ptr_e8 != 0) {
            auto call_1_1 = sub_125bf1c(x19, *(int64_t*)(&g_data_0x2584a28));
            call_1_1->vfunc_44(((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x110))) == 1))));
            std::string sso_10 = "DialogButtonList";
            auto call_1_3 = sub_125bf1c(x19, &sso_10);
            x19 = (int64_t)(call_1_3);
            sub_8bb01c(x19);
            sub_8bbce4(x19);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x19 + 184));
            sub_5b35e8(&local_8);
            auto call_3_6 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_3_6);
        }
        return x0;
        // 0xd65a38..0xd65b60: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xd65ccc (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    auto AccountDeletionResultDialog_0xb8_vfunc_4_0xd65ccc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(arg1)) == 100) {
            ((RtObject*)((x0 - 184)))->vfunc_44(0);
            sub_81c54c((x0 - 184));
            return sub_96c79c(*(int64_t*)(0x2513070), 0xdb9714);
        }
        return x0;
        // 0xd65ccc..0xd65d24: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdb9714 (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_db9714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xdb9714..0xdb9718: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x242e2e0) ---
    //   [0] 0xd65038  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd651e4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd6540c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xd65420  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [41] 0xd65bec  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [94] 0xd65c6c  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0xd65494  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0xd65b60  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
};
