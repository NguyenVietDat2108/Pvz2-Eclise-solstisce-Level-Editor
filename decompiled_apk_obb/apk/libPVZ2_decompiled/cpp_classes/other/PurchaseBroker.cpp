// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PurchaseBroker | VTable: 0x24a0f00 (8 virtual slots) | type_info 0x24a0f40
// C++ name: PurchaseBroker
// Inheritance (RTTI primary bases): PurchaseBroker -> Sexy::IPaymentMonitor
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PurchaseBroker : public Sexy_IPaymentMonitor {
public:
    // Member Fields (19 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int32_t i32_c0; // +0xc0
    int32_t i32_c4; // +0xc4
    int64_t ptr_c8; // +0xc8
    int64_t ptr_d0; // +0xd0
    uint8_t u8_d8; // +0xd8
    int64_t ptr_e8; // +0xe8
    uint8_t u8_f0; // +0xf0
    int64_t ptr_100; // +0x100
    int64_t ptr_108; // +0x108
    int64_t ptr_110; // +0x110
    int64_t ptr_118; // +0x118
    uint8_t u8_128; // +0x128
    uint8_t u8_130; // +0x130
    int64_t ptr_140; // +0x140
    uint8_t u8_148; // +0x148
    int64_t ptr_158; // +0x158
    uint8_t u8_160; // +0x160
    int64_t ptr_170; // +0x170

    // vtable[0] @ 0x1183278 (248 bytes, 62 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        this->vtable = &vtable_PurchaseBroker;
        if (((this->u8_160) & 1) == 0) {
            if (((this->u8_148) & 1) != 0) goto loc_11832ec;
            loc_11832a8: // loop header
            if (((this->u8_130) & 1) != 0) goto loc_11832fc;
            loc_11832b0: // loop header
            x0 = (int64_t)(this->ptr_108);
            if (x0 != 0) {
                loc_11832b8: // loop header
                this->ptr_110 = x0;
                operator_delete@plt(x0);
            }
            loc_11832c0: // loop header
            if (((this->u8_f0) & 1) != 0) goto loc_1183310;
            if (((this->u8_d8) & 1) != 0) goto loc_1183320;
            loc_11832d0: // loop header
            x20 = (int64_t)(this->ptr_d0);
            if (x20 != 0) goto loc_1183330;
            goto loc_1183360;
        }
        operator_delete@plt(this->ptr_170);
        if (((this->u8_148) & 1) == 0) goto loc_11832a8;
        loc_11832ec:
        operator_delete@plt(this->ptr_158);
        if (((this->u8_130) & 1) == 0) goto loc_11832b0;
        loc_11832fc:
        operator_delete@plt(this->ptr_140);
        x0 = (int64_t)(this->ptr_108);
        if (x0 != 0) goto loc_11832b8;
        goto loc_11832c0;
        loc_1183310:
        operator_delete@plt(this->ptr_100);
        if (((this->u8_d8) & 1) == 0) goto loc_11832d0;
        loc_1183320:
        operator_delete@plt(this->ptr_e8);
        x20 = (int64_t)(this->ptr_d0);
        if (x20 != 0) {
            loc_1183330:
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_16_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_16_1 - 1);
                x9 = (int64_t)(excl_16_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        loc_1183360:
        return sub_1183178((this + 16));
        // 0x1183278..0x1183370: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1183370 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PurchaseBroker_vfunc_0_0x1183278(this);
        return operator_delete@plt(this);
        // 0x1183370..0x1183394: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x118ac50 (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        sub_7e69b4(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_5d8abc(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)(((int32_t)(call_0_2)));
        return (((int32_t)x19) & 1);
        // 0x118ac50..0x118acc8: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1186020 (1732 bytes, 433 instructions) - deleting destructor (calls operator delete)
    // strings: ["l6\\","Failed to confirm delivery of an item already owned.  Unknown what state this will put the player in.","ProductID","NimbleID","TransactionID","TransactionType","StoreUseRVSVerification","l6\\"]
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        auto v0_1 = &vtable_std_function_func_PurchaseBroker_PurchaseDriverPaymentComplete_Sexy_IPurchaseDriver_Sexy_PaymentCompleteParams_const_0_std_allocator_PurchaseBroker_PurchaseDriverPaymentComplete_Sexy_IPurchaseDriver_Sexy_PaymentCompleteParams_const_0_void;
        local_20 = (int64_t)((v0_1 + 16));
        sub_1670250(&local_20);
        x0 = (int64_t)(local_40);
        x19 = (int64_t)(this);
        x20 = (int64_t)(arg2);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_1186098;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1186094;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1186094:
        ((auto(*)(...))(x8))(x0);
        loc_1186098:
        sub_7e6c48((arg2 + 48), /* sret_x8= */ &local_10);
        auto call_5_2 = sub_5d8abc(&local_10);
        x21 = (int64_t)((arg2 + 48));
        if (((call_5_2) & 1) != 0) {
            auto call_6_1 = operator_new@plt(208);
            memset@plt((call_6_1 + 8), 0, 168);
            *(uint16_t*)((char*)(call_6_1) + 0x4) = 0x100;
            *(int32_t*)((char*)(call_6_1) + 0xb0) = 0;
            *(int32_t*)(call_6_1) = 0;
            double fv6_3 = simd_insert_u64(std::bit_cast<double>(&vtable_AppleReceiptVerificationListener), 1, &vtable_RVSListener);
            *(uint8_t*)((char*)(call_6_1) + 0x7) = 0;
            *(int64_t*)((char*)(call_6_1) + 0xc8) = 0;
            *(__int128*)((char*)(call_6_1) + 0xb8) = fv6_3;
            x0 = (int64_t)((call_6_1 + 80));
            x22 = (int64_t)(call_6_1);
            if (arg2 != x0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
                sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v7_1);
            }
            x0 = (int64_t)((x22 + 56));
            x8 = (int64_t)((arg2 + 24));
            if (x0 != x8) {
                auto v9_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x18))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x28) : (x8 + 1));
                auto v9_2 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg2) + 0x18)) >> 1) : *(int64_t*)((char*)(arg2) + 0x20));
                sub_5afa28(x0, v9_1, v9_2);
            }
            x22 = (int64_t)RtWeakPtr_Resolve(&local_10);
            x22->vfunc_21(/* sret_x8= */ &local_20);
            x8 = (int64_t)(local_8);
            x22 = (int64_t)((local_8 + 0x8));
            if ((((int32_t)(*(uint8_t*)((x8 + 0x8)))) & 1) == 0) {
                *(uint16_t*)(x22) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(x8) + 0x18)) = 0;
                *(int64_t*)((char*)(x8) + 0x10) = 0;
            }
            sub_5c4644(x22, 0);
            *(int64_t*)((char*)(x22) + 0x10) = local_30;
            *(__int128*)(x22) = *(__int128*)(&local_20);
            x0 = (int64_t)((local_8 + 32));
            x8 = (int64_t)(local_8);
            if (x0 != x21) {
                auto v18_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x30))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x40) : (x21 + 1));
                auto v18_2 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x30))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg2) + 0x30)) >> 1) : *(int64_t*)((char*)(arg2) + 0x38));
                sub_5afa28(x0, v18_1, v18_2);
                x8 = (int64_t)(local_8);
            }
            *(uint8_t*)((char*)(x8) + 0x5) = ((int32_t)(*(uint8_t*)((char*)(arg2) + 0x48)));
            *(uint8_t*)((char*)(x8) + 0x6) = ((int32_t)(*(uint8_t*)((char*)(arg2) + 0x49)));
            x0 = (int64_t)((x8 + 104));
            x9 = (int64_t)(*(uint8_t*)((char*)(arg2) + 0x48));
            if (x0 != arg2) {
                auto v20_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
                auto call_20_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v20_1);
                x0 = (int64_t)(call_20_2);
                x9 = (int64_t)(*(uint8_t*)((char*)(arg2) + 0x48));
            }
            if (((int32_t)x9) != 0) {
                x8 = (int64_t)(local_8);
            } else {
                *(int32_t*)(local_8) = ((int32_t)(((((int32_t)(this->i32_c0)) != 2) ? 3 : (0 + 1))));
                x8 = (int64_t)(local_8);
            }
            auto call_24_1 = sub_11866e4(x0, (x8 + 8));
            if (((call_24_1) & 1) == 0) {
                x24 = (int64_t)(this->ptr_110);
                x25 = (int64_t)(this->ptr_108);
                if (x25 != x24) {
                    auto v26_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg2) + 0x8)) >> 1) : *(int64_t*)((char*)(arg2) + 0x10));
                    auto v26_2 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x18) : ((arg2 + 8) + 1));
                    x21 = (int64_t)(v26_1);
                    x22 = (int64_t)(v26_2);
                    do {
                        auto v27_1 = (((((int32_t)(*(uint8_t*)((*(int64_t*)(x25) + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((*(int64_t*)(x25) + 0x8))) >> 1) : *(int64_t*)((char*)(*(int64_t*)(x25)) + 0x10));
                        x8 = (int64_t)((*(int64_t*)(x25) + 0x8));
                        x9 = (int64_t)(((uint64_t)(*(uint8_t*)((*(int64_t*)(x25) + 0x8))) >> 1));
                        x10 = (int64_t)(*(uint8_t*)((*(int64_t*)(x25) + 0x8)));
                        x11 = (int64_t)(*(int64_t*)(x25));
                        if (v27_1 == x21) {
                            x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x11) + 0x18) : (x8 + 1)));
                            if ((((int32_t)x10) & 1) == 0) {
                                if (x21 == 0) goto loc_1186384;
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((-x9));
                                x10 = (int64_t)(x22);
                                do {
                                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_1186358;
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                    x10 = (int64_t)((x10 + 1));
                                } while (x9 != 0);
                                goto loc_1186384;
                            }
                            if (x21 == 0) goto loc_1186384;
                            auto call_35_1 = memcmp@plt(x0, x22, x21);
                            if (((int32_t)(call_35_1)) == 0) goto loc_1186384;
                        }
                        loc_1186358:
                        x25 = (int64_t)((x25 + 8));
                    } while (x25 != x24);
                }
                if (x24 == this->ptr_118) goto loc_118645c;
                *(int64_t*)(x24) = arg2;
                this->ptr_110 = (this->ptr_110 + 8);
                goto loc_1186468;
            }
            loc_1186384:
            if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x6))) != 0) {
                if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
                    auto call_41_1 = operator_new@plt(64);
                    *(int64_t*)((call_41_1 + 0x10)) = 0;
                    *(int64_t*)(call_41_1) = &vtable_CheatManager;
                    *(int64_t*)((char*)(call_41_1) + 0x8) = (call_41_1 + 0x10);
                    *(int64_t*)((call_41_1 + 0x28)) = 0;
                    *(int64_t*)((char*)(x21) + 0xd0) = call_41_1;
                    *(int64_t*)((char*)(call_41_1) + 0x30) = 0;
                    *(int32_t*)((char*)(call_41_1) + 0x38) = 1;
                    *(int64_t*)((char*)(call_41_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_41_1) + 0x20) = (call_41_1 + 0x28);
                    *(uint8_t*)((char*)(call_41_1) + 0x3c) = 0;
                }
                *(uint8_t*)((char*)(arg2) + 0x6) = 0;
                auto vcall_42_1 = ((RtObject*)(this->ptr_8))->vfunc_12((arg2 + 80), (arg2 + 8), (arg2 + 32));
                if (((vcall_42_1) & 1) == 0) {
                    x8 = (int64_t)(local_8);
                    x9 = (int64_t)((local_8 + 0x8));
                    if ((((int32_t)(*(uint8_t*)((x8 + 0x8)))) & 1) == 0) {
                    } else {
                    }
                    sub_168908c(3, "Failed to confirm delivery of an item already owned.  Unknown what state this will put the player in.");
                }
            }
            if (arg2 != 0) {
                sub_11855bc(arg2);
                operator_delete@plt(arg2);
            }
            if (((int32_t)(this->i32_c0)) == 3) {
                sub_1184a34(this, 12);
            }
        }
        loc_1186624:
        auto call_76_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_76_1);
        return x0;
        loc_118645c:
        sub_118ae60((this + 264), &local_8);
        loc_1186468:
        x8 = (int64_t)(local_8);
        x9 = (int64_t)((local_8 + 0x8));
        if ((((int32_t)(*(uint8_t*)((x8 + 0x8)))) & 1) == 0) {
        } else {
        }
        sub_1688a50("ProductID");
        x8 = (int64_t)(local_8);
        x9 = (int64_t)((local_8 + 0x20));
        if ((((int32_t)(*(uint8_t*)((x8 + 0x20)))) & 1) == 0) {
        } else {
        }
        sub_1688a50("NimbleID");
        x8 = (int64_t)(local_8);
        x9 = (int64_t)((local_8 + 0x50));
        if ((((int32_t)(*(uint8_t*)((x8 + 0x50)))) & 1) == 0) {
        } else {
        }
        sub_1688a50("TransactionID");
        sub_1688d68("TransactionType", *(int32_t*)(local_8));
        auto call_62_3 = sub_75c2b8();
        local_20 = 0;
        local_30 = 0;
        auto call_62_4 = operator_new@plt(32);
        local_30 = (int64_t)(call_62_4);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_62_4) + 0xf) = *(int64_t*)((char*)("StoreUseRVSVerification") + 0xf);
        *(__int128*)(call_62_4) = *(__int128*)("StoreUseRVSVerification");
        *(uint8_t*)((char*)(call_62_4) + 0x17) = 0;
        auto call_62_5 = sub_75c7c0(call_62_3, &local_20);
        x20 = (int64_t)(((int32_t)(call_62_5)));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if ((((int32_t)x20) & 1) != 0) {
            sub_14250e4(local_8);
            if (((int32_t)(this->i32_c4)) != 4) goto loc_11865d8;
            sub_1184a34(this, 5);
            goto loc_11865d8;
        }
        x8 = (int64_t)(this->i32_c0);
        if (((int32_t)(x8)) != 0) {
            if (((int32_t)x8) != 2) {
                if (((int32_t)x8) != 3) goto loc_11865b8;
                sub_1184a34(this, 12);
                goto loc_11865c4;
            }
            sub_1184a34(this, 6);
        }
        loc_11865c4:
        *(int32_t*)((char*)(local_8) + 0xb0) = 4;
        *(uint8_t*)((char*)(local_8) + 0x4) = 1;
        loc_11865d8:
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_75_1 = operator_new@plt(64);
            *(int64_t*)((call_75_1 + 0x10)) = 0;
            *(int64_t*)(call_75_1) = &vtable_CheatManager;
            *(int64_t*)((char*)(call_75_1) + 0x8) = (call_75_1 + 0x10);
            *(int64_t*)((call_75_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x19) + 0xd0) = call_75_1;
            *(int64_t*)((char*)(call_75_1) + 0x30) = 0;
            *(int32_t*)((char*)(call_75_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_75_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_75_1) + 0x20) = (call_75_1 + 0x28);
            *(uint8_t*)((char*)(call_75_1) + 0x3c) = 0;
        }
        goto loc_1186624;
        loc_11865b8:
        sub_1184a34(this, 5);
        goto loc_11865c4;
        // 0x1186020..0x11866e4: 433 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 92 basic blocks (6 unwind)
    }

    // vtable[4] @ 0x1186ab8 (988 bytes, 247 instructions)
    // strings: ["[","[","[","[","[","[","[","[","[","["]
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        auto v0_1 = &vtable_std_function_func_PurchaseBroker_PurchaseDriverPaymentIncomplete_Sexy_IPurchaseDriver_std_string_const_Sexy_IPurchaseDriver_CauseForIncompletion_std_string_const_1_std_allocator_PurchaseBroker_PurchaseDriverPaymentIncomplete_Sexy_IPurchaseDriver_std_string_const_Sexy_IPurchaseDriver_CauseForIncompletion_std_string_const_1_void;
        local_40 = (int64_t)((v0_1 + 16));
        sub_1670250(&local_40);
        x0 = (int64_t)(local_60);
        x19 = (int64_t)(this);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(((int32_t)(arg3)));
        if (&local_40 != x0) {
            if (x0 == 0) goto loc_1186b30;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1186b2c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1186b2c:
        auto vcall_4_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_4_1);
        loc_1186b30:
        if (((int32_t)(this->i32_c0)) != 0) {
            if (((int32_t)x21) == 4) {
                this->i32_c0 = 0;
                sub_1184a34(this, 0);
                auto call_7_2 = sub_1184e00(this);
                x0 = (int64_t)(call_7_2);
            } else {
                local_40 = 0;
                local_50 = 0;
                local_28 = 0;
                local_38 = 0;
                if ((uint64_t)(((int32_t)x21)) <= (uint64_t)(6)) {
                    switch (((uint32_t)(((int32_t)x21)))) { // jump table @ 0x1c1a4b0
                        case 0: case 6: {
                            sub_5ba964(&local_40, "[", 23);
                            sub_5ba964(&local_28, "[", 21);
                            break;
                        }
                        case 1: {
                            sub_5ba964(&local_40, "[", 34);
                            sub_5ba964(&local_28, "[", 32);
                            break;
                        }
                        case 2: {
                            sub_5ba964(&local_40, "[", 38);
                            sub_5ba964(&local_28, "[", 36);
                            break;
                        }
                        case 3: {
                            sub_5ba964(&local_40, "[", 43);
                            sub_5ba964(&local_28, "[", 41);
                            break;
                        }
                        case 4: break;
                        case 5: {
                            sub_5ba964(&local_40, "[", 23);
                            sub_5ba964(&local_28, "[", 28);
                            break;
                        }
                        default: break;
                    }
                }
                local_10 = 0;
                local_20 = 0;
                sub_1186e94(this, &local_40, &local_28, &local_10);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                this->i32_c4 = 10;
                sub_7e69b4(arg2, /* sret_x8= */ &local_8);
                x20 = (int64_t)(call_17_2);
                x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
                auto vcall_21_2 = x19->vfunc_3(0x6380f8);
                *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x50))) + 1)));
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x50))) + 1));
                x21 = (int64_t)(*(int64_t*)(vcall_21_2));
                x23 = (int64_t)(*(int64_t*)((char*)(vcall_21_2) + 0x8));
                if (x21 != x23) {
                    do {
                        x21->vfunc_5(x20);
                        x21 = (int64_t)((x21 + 48));
                    } while (x23 != x21);
                    x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
                }
                *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    sub_96c98c(x19);
                }
                auto call_26_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_26_1);
                if (((local_28) & 1) != 0) {
                    auto call_27_1 = operator_delete@plt(local_38);
                    x0 = (int64_t)(call_27_1);
                }
                if (((local_40) & 1) != 0) {
                    auto call_29_1 = operator_delete@plt(local_50);
                    x0 = (int64_t)(call_29_1);
                }
            }
        }
        return x0;
        // 0x1186ab8..0x1186e94: 247 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 53 basic blocks (4 unwind)
    }

    // vtable[5] @ 0x1186f74 (368 bytes, 92 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(arg2);
        if (((int32_t)(x0->i32_c0)) != 0) {
            sub_11870e4();
            sub_7e69b4(arg2, /* sret_x8= */ &local_8);
            x20 = (int64_t)(call_1_3);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto vcall_5_2 = x19->vfunc_3(0x6380f8);
            *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x50))) + 1));
            x21 = (int64_t)(*(int64_t*)(vcall_5_2));
            x23 = (int64_t)(*(int64_t*)((char*)(vcall_5_2) + 0x8));
            if (x21 != x23) {
                do {
                    x21->vfunc_5(x20);
                    x21 = (int64_t)((x21 + 48));
                } while (x23 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
            }
            *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x19);
            }
            auto call_10_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        // 0x1186f74..0x11870e4: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // vtable[6] @ 0x118aad8 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x3 = 0;
        x0 = (int64_t)(this);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        if (((int32_t)(x0->i32_c0)) == 2) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0xc4))) == 6) {
                *(uint8_t*)((char*)(x0) + 0x178) = ((int32_t)((((int32_t)x2) & 1)));
                *(int32_t*)((char*)(x0) + 0x17c) = ((int32_t)x3);
                return sub_1184a34(x0, 8);
            }
        }
        return x0;
        // 0x118aad8..0x118ab08: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1186f50 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->i32_c0)) == 3) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0xc4))) == 11) {
                *(int32_t*)((char*)(x0) + 0xc4) = 12;
            }
        }
        return x0;
        // 0x1186f50..0x1186f74: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7e64ec (192 bytes, 48 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e64ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "IPVZStoreProduct";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x7e65b4, 8, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x7e64ec..0x7e65ac: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x7e69b4 (660 bytes, 165 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e69b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x21 = (int64_t)(arg0);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x23) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_11beda0(x20, 44);
        sub_14cfd1c(arg0, /* sret_x8= */ &local_10);
        auto call_2_3 = sub_14d8788();
        auto call_2_4 = sub_14d8934(call_2_3, ((((local_10) & 1) == 0) ? (&local_10 | 4) : x24));
        local_28 = (int64_t)(((int32_t)(call_2_4)));
        auto call_2_5 = sub_14d8788();
        sub_14d89c4(call_2_5, local_28);
        auto call_2_7 = sub_14d8788();
        auto call_2_8 = sub_14d896c(call_2_7, local_28);
        x20 = (int64_t)(call_2_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sub_14ee610(x20, &local_28, /* sret_x8= */ &local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_4_5 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
        if (((call_4_5) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x20 != 0) {
                sub_14d90ec(sret_x8, &local_8);
                goto loc_7e6b78;
            }
        }
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        loc_7e6b78:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_12_2 = sub_14d8788();
        auto call_12_3 = sub_14d89ec(call_12_2, local_28);
        x0 = (int64_t)(call_12_3);
        return x0;
        // 0x7e69b4..0x7e6c48: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 26 basic blocks (6 unwind)
    }

    // helper @ 0x7e6c48 (728 bytes, 182 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e6c48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x21 = (int64_t)(call_1_1);
        }
        sub_11beef0(x21, 44, /* sret_x8= */ &local_18);
        x21 = (int64_t)("IPVZStoreProduct");
        x22 = (int64_t)(g_data_0x7e64e4);
        loc_7e6d20: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ sp);
            x23 = (int64_t)RtWeakPtr_Resolve(sp);
            if (x23 != 0) {
                x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x20));
                if (*(int64_t*)((char*)(x26) + 0xf28) == 0) {
                    auto call_10_1 = sub_163a068();
                    *(int64_t*)((char*)(x26) + 0xf28) = call_10_1;
                    auto call_10_2 = sub_1639f80();
                    call_10_1->vfunc_8(x21, call_10_2, x22);
                    sub_7e64ec();
                }
                auto vcall_11_1 = ((auto(*)(...))(x27))(x23);
                x23 = (int64_t)(((((vcall_11_1) & 1) != 0) ? x23 : 0));
            }
            RtWeakPtr_Reset_0x14d9154(sp);
            if (x23 != 0) {
                auto vcall_13_1 = x23->vfunc_34(arg0);
                if (((vcall_13_1) & 1) != 0) goto loc_7e6e48;
            }
            sub_14ea3b0(&local_18);
            goto loc_7e6d20;
        }
        sub_14ea1fc(&local_18);
        auto call_15_2 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_15_2);
        loc_7e6e78:
        return x0;
        loc_7e6e48:
        RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_16_5 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_16_5);
        goto loc_7e6e78;
        // 0x7e6c48..0x7e6f20: 182 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 35 basic blocks (7 unwind)
    }

    // helper @ 0x1183178 (256 bytes, 64 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1183178(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (*(int64_t*)((char*)(x0) + 0x90) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x98));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
                goto loc_11831cc;
            }
            x0 = (int64_t)(x20);
            loc_11831cc:
            *(int64_t*)((char*)(arg0) + 0x98) = x20;
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) & 1) != 0) goto loc_1183224;
            loc_11831e4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) != 0) goto loc_1183234;
            loc_11831ec: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) != 0) goto loc_1183244;
            loc_11831f4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) != 0) goto loc_1183254;
            loc_11831fc: // loop header
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_1183264;
            loc_1183204: // loop header
            return x0;
        }
        auto call_16_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x88));
        x0 = (int64_t)(call_16_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) & 1) == 0) goto loc_11831e4;
        loc_1183224:
        auto call_17_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x70));
        x0 = (int64_t)(call_17_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) == 0) goto loc_11831ec;
        loc_1183234:
        auto call_18_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x58));
        x0 = (int64_t)(call_18_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) == 0) goto loc_11831f4;
        loc_1183244:
        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x40));
        x0 = (int64_t)(call_19_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) goto loc_11831fc;
        loc_1183254:
        auto call_20_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
        x0 = (int64_t)(call_20_1);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_1183204;
        loc_1183264:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0x1183178..0x1183278: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0x1183f78 (472 bytes, 118 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1183f78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0xc0) = ((int32_t)(arg1));
        sub_11873b4(arg0);
        std::string sso_20 = "PurchaseBroker Flow";
        x1 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xc0));
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(3)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1c1a484
                case 0: {
                    local_0 = 0;
                    local_8 = 0;
                    local_10 = 0;
                    local_0 = 8;
                    break;
                }
                case 1: {
                    std::string sso_0 = "SinglePurchase";
                    break;
                }
                case 2: {
                    sso_0 = "RestorePurchases";
                    break;
                }
                case 3: {
                    local_0 = 0;
                    local_8 = 0;
                    local_10 = 0;
                    auto call_4_1 = operator_new@plt(32);
                    local_10 = (int64_t)(call_4_1);
                    *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                    *(__int128*)((char*)(call_4_1) + 0xd) = *(__int128*)((char*)("FulfillUnexpectedTransactions") + 0xd);
                    *(__int128*)(call_4_1) = *(__int128*)("FulfillUnexpectedTransactions");
                    *(uint8_t*)((char*)(call_4_1) + 0x1d) = 0;
                    break;
                }
                default: goto loc_11840a4;
            }
            loc_11840b4:
            auto call_7_1 = sub_1687918(&sso_20, sp);
            x0 = (int64_t)(call_7_1);
            if (((local_0) & 1) == 0) goto loc_11840d0;
            auto call_8_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_8_1);
            goto loc_11840d0;
        }
        loc_11840a4:
        sub_14d5764("<<unknown:%d>>", /* sret_x8= */ sp);
        goto loc_11840b4;
        loc_11840d0:
        return x0;
        // 0x1183f78..0x1184150: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x1184a34 (356 bytes, 89 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1184a34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_18 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0xc4) = ((int32_t)(arg1));
        std::string sso_20 = "PurchaseBroker State";
        sub_1187644(arg0, /* sret_x8= */ &local_8);
        auto call_0_2 = sub_1687918(&sso_20, &local_8);
        x0 = (int64_t)(call_0_2);
        if (((local_8) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_1_1);
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xc4));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(12)) {
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 4606) != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x120))) != 1) {
                    *(uint8_t*)((char*)(arg0) + 0x120) = 1;
                    auto call_7_1 = sub_12c6f24(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8));
                    x0 = (int64_t)(call_7_1);
                }
                loc_1184b04: // loop header
                return x0;
            }
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x120))) == 0) goto loc_1184b04;
        *(uint8_t*)((char*)(arg0) + 0x120) = 0;
        auto call_11_1 = sub_12c7110(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8));
        x0 = (int64_t)(call_11_1);
        goto loc_1184b04;
        // 0x1184a34..0x1184b98: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x1184e00 (176 bytes, 44 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1184e00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_1183f78(arg0, 3);
        sub_1184a34(arg0, 12);
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 26);
        auto call_0_4 = sub_10dd91c(*(int64_t*)((char*)(arg0) + 0xc8), sp);
        x0 = (int64_t)(call_0_4);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x1184e00..0x1184eb0: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x11855bc (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11855bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x98))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) & 1) != 0) goto loc_1185620;
            loc_11855dc: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x68))) & 1) != 0) goto loc_1185630;
            loc_11855e4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) & 1) != 0) goto loc_1185640;
            loc_11855ec: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) & 1) != 0) goto loc_1185650;
            loc_11855f4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x20))) & 1) != 0) goto loc_1185660;
            loc_11855fc: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) & 1) != 0) goto loc_1185670;
            loc_1185604: // loop header
            return x0;
        }
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xa8));
        x0 = (int64_t)(call_8_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) & 1) == 0) goto loc_11855dc;
        loc_1185620:
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x90));
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x68))) & 1) == 0) goto loc_11855e4;
        loc_1185630:
        auto call_10_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x78));
        x0 = (int64_t)(call_10_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) & 1) == 0) goto loc_11855ec;
        loc_1185640:
        auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x60));
        x0 = (int64_t)(call_11_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) & 1) == 0) goto loc_11855f4;
        loc_1185650:
        auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x48));
        x0 = (int64_t)(call_12_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x20))) & 1) == 0) goto loc_11855fc;
        loc_1185660:
        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x30));
        x0 = (int64_t)(call_13_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) & 1) == 0) goto loc_1185604;
        loc_1185670:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x18));
        // 0x11855bc..0x1185680: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x11866e4 (264 bytes, 66 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11866e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_7e69b4(arg1, /* sret_x8= */ &local_8);
        auto call_0_2 = sub_5d8abc(&local_8);
        if (((call_0_2) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto vcall_6_2 = x19->vfunc_16();
        x19 = (int64_t)(((int32_t)(vcall_6_2)));
        goto loc_118678c;
        // 0x11866e4..0x11867ec: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x1186e94 (188 bytes, 47 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    auto sub_1186e94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x0->u8_128)) == 0) {
            this->u8_128 = 1;
            x0 = (int64_t)((this + 304));
            if (x0 != x1) {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
                sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? (x1 + 4) : *(int64_t*)((char*)(x1) + 0x10)), v2_1);
            }
            x0 = (int64_t)((this + 328));
            if (x0 != arg2) {
                auto v4_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
                sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? (arg2 + 4) : *(int64_t*)((char*)(arg2) + 0x10)), v4_1);
            }
            x0 = (int64_t)((this + 352));
            if (x0 != arg3) {
                auto v6_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
                auto call_6_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)), v6_1);
                x0 = (int64_t)(call_6_2);
            }
        }
        return x0;
        // 0x1186e94..0x1186f50: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x11870e4 (632 bytes, 158 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    auto sub_11870e4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        sub_96c79c(*(int64_t*)(0x2513070), 0x1414a20);
        sub_1184a34(this, 0);
        this->i32_c0 = 0;
        sub_5afa28((this + 216), g_data_0x1c7dc30, 0);
        sub_5afa28((this + 240), g_data_0x1c7dc30, 0);
        this->ptr_c8 = 0;
        this->ptr_d0 = 0;
        x20 = (int64_t)(this->ptr_d0);
        x22 = 0x2513070;
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        sub_96c79c(*(int64_t*)(x22), g_data_0x1182f44);
        std::string sso_20 = "PurchaseBroker Flow";
        x1 = (int64_t)(this->i32_c0);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(3)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1c1a4cc
                case 0: {
                    local_0 = 0;
                    local_8 = 0;
                    local_10 = 0;
                    local_0 = 8;
                    break;
                }
                case 1: {
                    std::string sso_0 = "SinglePurchase";
                    break;
                }
                case 2: {
                    sso_0 = "RestorePurchases";
                    break;
                }
                case 3: {
                    local_0 = 0;
                    local_8 = 0;
                    local_10 = 0;
                    auto call_9_1 = operator_new@plt(32);
                    local_10 = (int64_t)(call_9_1);
                    *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                    *(__int128*)((char*)(call_9_1) + 0xd) = *(__int128*)((char*)("FulfillUnexpectedTransactions") + 0xd);
                    *(__int128*)(call_9_1) = *(__int128*)("FulfillUnexpectedTransactions");
                    *(uint8_t*)((char*)(call_9_1) + 0x1d) = 0;
                    break;
                }
                default: goto loc_11872ac;
            }
            loc_11872bc:
            auto call_12_1 = sub_1687918(&sso_20, sp);
            x0 = (int64_t)(call_12_1);
            if (((local_0) & 1) == 0) goto loc_11872d8;
            auto call_13_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_13_1);
            goto loc_11872d8;
        }
        loc_11872ac:
        sub_14d5764("<<unknown:%d>>", /* sret_x8= */ sp);
        goto loc_11872bc;
        loc_11872d8:
        return x0;
        // 0x11870e4..0x118735c: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0x11873b4 (288 bytes, 72 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11873b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 400);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 400);
        sub_941b1c(*(int64_t*)(0x2593760), ((int32_t)(((int32_t)(call_0_1)))), ((int32_t)(call_0_2)), /* sret_x8= */ &local_8);
        local_8 = 0;
        local_10 = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = local_8;
        *(int64_t*)((char*)(arg0) + 0xd0) = local_10;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_7_1 - 1);
                x9 = (int64_t)(excl_7_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        auto call_10_1 = sub_10dda78(*(int64_t*)((char*)(arg0) + 0xc8), 1);
        x0 = (int64_t)(call_10_1);
        return x0;
        // 0x11873b4..0x11874d4: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1187644 (660 bytes, 165 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1187644(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(12)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1c1a4ec
                case 0: goto loc_11876c0;
                case 1: goto loc_11876e4;
                case 2: goto loc_1187718;
                case 3: goto loc_1187738;
                case 4: goto loc_1187764;
                case 5: goto loc_1187794;
                case 6: goto loc_11877b4;
                case 7: case 8: goto loc_1187674;
                case 9: goto loc_11877f8;
                case 10: goto loc_1187828;
                case 11: goto loc_1187858;
                case 12: goto loc_1187898;
                default: goto loc_11876a8;
            }
            loc_11876c0:
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(uint8_t*)(sret_x8) = 8;
            *(int32_t*)((char*)(sret_x8) + 0x1) = 0x656e6f4e;
            *(uint8_t*)((char*)(sret_x8) + 0x5) = 0;
            goto loc_11878cc;
        }
        loc_11876a8:
        return sub_14d5764("<<unknown:%d>>", /* sret_x8= */ sret_x8);
        loc_1187674:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_2_1 = operator_new@plt(48);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_2_1;
        x0 = (int64_t)(call_2_1);
        x8 = 0x73747069;
        d0 = (double)(*(__int128*)(&"1")); /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */
        d1 = (double)(*(__int128*)("RestoringPurchasesWaitingForReceipts"));
        d2 = (double)(*(__int128*)((char*)("RestoringPurchasesWaitingForReceipts") + 0x10));
        loc_11877e4:
        *(int32_t*)((char*)(x0) + 0x20) = ((int32_t)x8);
        *(__int128*)(sret_x8) = d0;
        *(__int128*)(x0) = d1;
        *(__int128*)((char*)(x0) + 0x10) = d2;
        *(uint8_t*)((char*)(x0) + 0x24) = 0;
        loc_11878cc:
        return x0;
        loc_11876e4:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 24;
        *(int32_t*)((char*)(sret_x8) + 0x9) = 0x656d6172;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("DrawOneFrame");
        *(uint8_t*)((char*)(sret_x8) + 0xd) = 0;
        goto loc_11878cc;
        loc_1187718:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = 34;
        x9 = 103;
        d0 = (double)(*(__int128*)("RetrievingCatalog"));
        loc_1187844:
        *(uint8_t*)(sret_x8) = ((int32_t)x8);
        *(uint8_t*)((char*)(sret_x8) + 0x11) = ((int32_t)x9);
        *(__int128*)((char*)(sret_x8) + 0x1) = d0;
        *(uint8_t*)((char*)(sret_x8) + 0x12) = 0;
        goto loc_11878cc;
        loc_1187738:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(uint8_t*)(sret_x8) = 30;
        *(int64_t*)((char*)(sret_x8) + 0x8) = *(int64_t*)((char*)("UpdatingMagento") + 0x7);
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("UpdatingMagento");
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        goto loc_11878cc;
        loc_1187764:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        *(uint8_t*)(sret_x8) = 36;
        *(uint16_t*)((char*)(sret_x8) + 0x11) = 25971;
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("WaitingForResponse");
        *(uint8_t*)((char*)(sret_x8) + 0x13) = 0;
        goto loc_11878cc;
        loc_1187794:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = 34;
        x9 = 116;
        d0 = (double)(*(__int128*)("WaitingForReceipt"));
        goto loc_1187844;
        loc_11877b4:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_10_1 = operator_new@plt(48);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_10_1;
        x0 = (int64_t)(call_10_1);
        x8 = 0x65736e6f;
        d0 = (double)(*(__int128*)(&"1")); /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */
        d1 = (double)(*(__int128*)("RestoringPurchasesWaitingForResponse"));
        d2 = (double)(*(__int128*)((char*)("RestoringPurchasesWaitingForResponse") + 0x10));
        goto loc_11877e4;
        loc_11877f8:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 42;
        *(int64_t*)((char*)(sret_x8) + 0xe) = *(int64_t*)((char*)("WaitForDialogContinue") + 0xd);
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("WaitForDialogContinue");
        *(uint8_t*)((char*)(sret_x8) + 0x16) = 0;
        goto loc_11878cc;
        loc_1187828:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = 34;
        x9 = 108;
        d0 = (double)(*(__int128*)("WaitForDialogFail"));
        goto loc_1187844;
        loc_1187858:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_15_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_15_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_15_1) + 0xf) = *(__int128*)((char*)("FulfillingUnexpectedTransaction") + 0xf);
        *(__int128*)(call_15_1) = *(__int128*)("FulfillingUnexpectedTransaction");
        *(uint8_t*)((char*)(call_15_1) + 0x1f) = 0;
        x0 = (int64_t)(call_15_1);
        goto loc_11878cc;
        loc_1187898:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_16_1 = operator_new@plt(48);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_16_1;
        *(uint8_t*)((char*)(call_16_1) + 0x20) = 0;
        *(__int128*)(sret_x8) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_16_1) = *(__int128*)("WaitingForUnexpectedTransactions");
        *(__int128*)((char*)(call_16_1) + 0x10) = *(__int128*)((char*)("WaitingForUnexpectedTransactions") + 0x10);
        x0 = (int64_t)(call_16_1);
        goto loc_11878cc;
        // 0x1187644..0x11878d8: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x118ae60 (324 bytes, 81 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_118ae60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_118af80;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_118af0c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_118af0c:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_118af18: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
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
        loc_118af80:
        x23 = 0;
        goto loc_118af18;
        // 0x118ae60..0x118afa4: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x12c60c8 (564 bytes, 141 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c60c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x116))) == 0) {
            *(uint8_t*)((char*)(arg0) + 0x116) = 1;
            RtObjectIdMgr_GetInstance_0x5ec96c(g_data_0x258fc38, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            RtObjectIdMgr_GetInstance_0x5ec96c(g_data_0x258fc10, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x21 = (int64_t)RtWeakPtr_Resolve(sp);
            auto call_9_2 = sub_9d8dac();
            auto call_9_3 = sub_9da30c(x20, call_9_2);
            *(int64_t*)((char*)(arg0) + 0xb8) = call_9_3;
            auto call_9_4 = sub_9d8dac();
            auto call_9_5 = sub_9da30c(x21, call_9_4);
            *(int64_t*)((char*)(arg0) + 0xc0) = call_9_5;
            *(int32_t*)((char*)(arg0) + 0xc8) = 0;
            *(int32_t*)((char*)(arg0) + 0xe8) = 0;
            *(int64_t*)((char*)(arg0) + 0xd8) = *(int64_t*)((char*)(arg0) + 0xd0);
            *(int64_t*)((char*)(arg0) + 0xf8) = *(int64_t*)((char*)(arg0) + 0xf0);
            RtWeakPtr_Reset_0x14d9154(sp);
            auto call_9_7 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_9_7);
        }
        return x0;
        // 0x12c60c8..0x12c62fc: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 28 basic blocks (8 unwind)
    }

    // helper @ 0x12c6544 (936 bytes, 234 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c6544(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f;
        auto call_0_1 = sub_14ceebc();
        auto v0_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_4 = *(int64_t*)((char*)(call_0_1) + (((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1) - (((uint64_t)(v0_2) >> 1) * 624)) << 3));
        auto v0_5 = *(int64_t*)((char*)(call_0_1) + (((*(int64_t*)((char*)(call_0_1) + 0x1380) + 397) - (((uint64_t)(v0_3) >> 1) * 624)) << 3));
        auto v0_6 = ((v0_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_4)) & 1)))) & 0x9908b0df) ^ v0_5) ^ ((uint64_t)(v0_6) >> 1));
        *(int64_t*)((char*)(call_0_1) + 0x1380) = ((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1) - (((uint64_t)(v0_2) >> 1) * 624));
        auto v0_7 = (((uint64_t)(*(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_8 = (0x9d2c5680 & ((v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3))) << 7));
        auto v0_9 = (0xefc60000 & ((v0_8 ^ (v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)))) << 15));
        auto v0_10 = (v0_9 ^ (v0_8 ^ (v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)))));
        float fv0_11 = ((((((float)((uint64_t)((v0_10 ^ ((uint64_t)(v0_10) >> 18))))) * 2.3283064e-10f) * 0.4f) + 0.0f) * 0.6f);
        auto call_0_12 = sub_14ceebc(((fv0_11 + 0.6f) - ((fv0_11 + 0.6f) * 0.618034f)), 0.6f, 0.618034f);
        auto v0_13 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_12) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_14 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_12) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_15 = *(int64_t*)((char*)(call_0_12) + (((*(int64_t*)((char*)(call_0_12) + 0x1380) + 1) - (((uint64_t)(v0_13) >> 1) * 624)) << 3));
        auto v0_16 = *(int64_t*)((char*)(call_0_12) + (((*(int64_t*)((char*)(call_0_12) + 0x1380) + 397) - (((uint64_t)(v0_14) >> 1) * 624)) << 3));
        auto v0_17 = ((v0_15 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_15)) & 1)))) & 0x9908b0df) ^ v0_16) ^ ((uint64_t)(v0_17) >> 1));
        *(int64_t*)((char*)(call_0_12) + 0x1380) = ((*(int64_t*)((char*)(call_0_12) + 0x1380) + 1) - (((uint64_t)(v0_13) >> 1) * 624));
        auto v0_18 = (((uint64_t)(*(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_19 = (0x9d2c5680 & ((v0_18 ^ *(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3))) << 7));
        auto v0_20 = (0xefc60000 & ((v0_19 ^ (v0_18 ^ *(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3)))) << 15));
        auto v0_21 = (v0_20 ^ (v0_19 ^ (v0_18 ^ *(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3)))));
        float fv0_22 = (((((float)((uint64_t)((v0_21 ^ ((uint64_t)(v0_21) >> 18))))) * 2.3283064e-10f) * 0.120000005f) + 0.0f);
        auto call_0_23 = sub_14ceebc((fv0_22 + 1.2f), 1.2f, -0.060000002f);
        auto v0_24 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_23) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_25 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_23) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_26 = *(int64_t*)((char*)(call_0_23) + (((*(int64_t*)((char*)(call_0_23) + 0x1380) + 1) - (((uint64_t)(v0_24) >> 1) * 624)) << 3));
        auto v0_27 = *(int64_t*)((char*)(call_0_23) + (((*(int64_t*)((char*)(call_0_23) + 0x1380) + 397) - (((uint64_t)(v0_25) >> 1) * 624)) << 3));
        auto v0_28 = ((v0_26 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_23) + (*(int64_t*)((char*)(call_0_23) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_23) + (*(int64_t*)((char*)(call_0_23) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_26)) & 1)))) & 0x9908b0df) ^ v0_27) ^ ((uint64_t)(v0_28) >> 1));
        *(int64_t*)((char*)(call_0_23) + 0x1380) = ((*(int64_t*)((char*)(call_0_23) + 0x1380) + 1) - (((uint64_t)(v0_24) >> 1) * 624));
        *(int32_t*)(arg1) = 0;
        auto v0_29 = (((uint64_t)(*(int64_t*)((char*)(call_0_23) + (*(int64_t*)((char*)(call_0_23) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_30 = (0x9d2c5680 & ((v0_29 ^ *(int64_t*)((char*)(call_0_23) + (*(int64_t*)((char*)(call_0_23) + 0x1380) << 3))) << 7));
        auto v0_31 = (0xefc60000 & ((v0_30 ^ (v0_29 ^ *(int64_t*)((char*)(call_0_23) + (*(int64_t*)((char*)(call_0_23) + 0x1380) << 3)))) << 15));
        auto v0_32 = (v0_31 ^ (v0_30 ^ (v0_29 ^ *(int64_t*)((char*)(call_0_23) + (*(int64_t*)((char*)(call_0_23) + 0x1380) << 3)))));
        float fv0_33 = (((((float)((uint64_t)((v0_32 ^ ((uint64_t)(v0_32) >> 18))))) * 2.3283064e-10f) * 0.089999996f) + 0.0f);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((arg1 + 0x8));
        auto call_0_34 = sub_a171bc((arg1 + 0x8), 1, fv0_33, (((float)((uint64_t)((v0_32 ^ ((uint64_t)(v0_32) >> 18))))) * 2.3283064e-10f), 0.9f);
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x10)) - 0xc) = 0;
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x10)) - 0x4) = 5;
        x0 = (int64_t)(call_0_34);
        x8 = (int64_t)(*(int64_t*)((arg1 + 0x8)));
        x20 = (int64_t)((arg1 + 0x8));
        s8 = (float)((fv0_11 + 0.6f));
        s9 = (float)(((fv0_11 + 0.6f) * 0.618034f));
        s10 = (float)((((fv0_11 + 0.6f) - ((fv0_11 + 0.6f) * 0.618034f)) * 0.618034f));
        s11 = (float)((fv0_33 + 0.9f));
        s12 = (float)(-0.044999998f);
        s13 = (float)(((fv0_22 + 1.2f) + -0.060000002f));
        if ((*(int64_t*)((char*)(arg1) + 0x10) - x8) == -12) {
            *(int64_t*)((char*)(arg1) + 0x10) = x8;
            x9 = (int64_t)(x8);
        } else {
            auto call_2_1 = sub_a171bc(arg1, 1);
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        }
        *(float*)((char*)((x9 + (x8 - x9))) - 0xc) = s13;
        *(float*)((char*)((x9 + (x8 - x9))) - 0x8) = s9;
        *(int32_t*)((char*)((x9 + (x8 - x9))) - 0x4) = 5;
        s10 = (float)((s9 + s10));
        s11 = (float)((s11 + s12));
        if ((x8 - x9) == -12) {
            *(int64_t*)((char*)(arg1) + 0x10) = x9;
            x8 = (int64_t)(x9);
        } else {
            auto call_5_1 = sub_a171bc(arg1, 1);
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        }
        *(float*)((char*)((x8 + (x9 - x8))) - 0xc) = s11;
        *(float*)((char*)((x8 + (x9 - x8))) - 0x8) = s10;
        *(int32_t*)((char*)((x8 + (x9 - x8))) - 0x4) = 5;
        if ((x9 - x8) == -12) {
            *(int64_t*)((char*)(arg1) + 0x10) = x8;
            x9 = (int64_t)(x8);
        } else {
            auto call_8_1 = sub_a171bc(arg1, 1);
            x0 = (int64_t)(call_8_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        }
        *(int32_t*)((char*)((x8 + (x9 - x8))) - 0xc) = 0x3f800000;
        *(float*)((char*)((x8 + (x9 - x8))) - 0x8) = s8;
        *(int32_t*)((char*)((x8 + (x9 - x8))) - 0x4) = 0;
        return x0;
        // 0x12c6544..0x12c68ec: 234 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 15 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x14250e4 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_14250e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14250ec(arg0, 1);
        // 0x14250e4..0x14250ec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14250ec (1264 bytes, 316 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_14250ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_39 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_a0 = 0;
        x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xc8));
        if (((arg1) & 1) != 0) {
            if (((int32_t)x21) >= 1) {
                auto call_2_1 = operator_new@plt(64);
                *(__int128*)((char*)(call_2_1) + 0x2a) = *(__int128*)((char*)("void PurchaseTransaction::finishedClientVerification(bool)") + 0x2a);
                local_38 = 0;
                local_40 = 0;
                local_38 = 14;
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("void PurchaseTransaction::finishedClientVerification(bool)") + 0x10);
                *(__int128*)((char*)(call_2_1) + 0x20) = *(__int128*)((char*)("void PurchaseTransaction::finishedClientVerification(bool)") + 0x20);
                local_60 = (int64_t)(call_2_1);
                *(uint8_t*)((char*)(call_2_1) + 0x3a) = 0;
                local_48 = 0;
                *(__int128*)(call_2_1) = *(__int128*)("void PurchaseTransaction::finishedClientVerification(bool)");
                *(__int128*)(&local_50) = *(__int128*)(&"A") /* rodata 0x1b91190: i32x4={65, 0, 58, 0} */;
                local_39 = 0x20656e696c202c;
                auto call_2_2 = sub_60fb50(&local_50, (&local_38 | 1), 7, /* sret_x8= */ &local_38);
                local_80 = (int64_t)(*(int64_t*)((char*)(call_2_2) + 0x10));
                *(__int128*)(&local_70) = *(__int128*)(call_2_2);
                *(int64_t*)(call_2_2) = 0;
                *(int64_t*)((char*)(call_2_2) + 0x8) = 0;
                *(int64_t*)((char*)(call_2_2) + 0x10) = 0;
                std_to_string@plt(419, /* sret_x8= */ &local_20);
                auto call_2_4 = sub_60fb50(&local_70, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
                local_a0 = (int64_t)(*(int64_t*)((char*)(call_2_4) + 0x10));
                *(__int128*)(&local_90) = *(__int128*)(call_2_4);
                *(int64_t*)(call_2_4) = 0;
                *(int64_t*)((char*)(call_2_4) + 0x8) = 0;
                *(int64_t*)((char*)(call_2_4) + 0x10) = 0;
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                auto call_2_5 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_5);
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
                *(int64_t*)((char*)(call_2_5) + 0x1d) = *(int64_t*)((char*)("Recovered from failed client receipt.") + 0x1d);
                *(__int128*)(call_2_5) = *(__int128*)("Recovered from failed client receipt.");
                *(__int128*)((char*)(call_2_5) + 0x10) = *(__int128*)((char*)("Recovered from failed client receipt.") + 0x10);
                *(uint8_t*)((char*)(call_2_5) + 0x25) = 0;
                sub_1687f68(3, &local_90, sp);
                if (((local_0) & 1) != 0) goto loc_1425440;
                if (((local_90) & 1) != 0) goto loc_1425450;
                loc_1425254: // loop header
                if (((local_20) & 1) != 0) goto loc_1425460;
                loc_142525c: // loop header
                if (((local_70) & 1) != 0) goto loc_1425470;
                loc_1425264: // loop header
                if (((local_38) & 1) != 0) goto loc_1425480;
                loc_142526c: // loop header
                if (((local_50) & 1) != 0) {
                    loc_1425274: // loop header
                    operator_delete@plt(local_60);
                }
            }
            loc_142527c: // loop header
            auto call_9_1 = sub_14266ec(arg0);
            x0 = (int64_t)(call_9_1);
            goto loc_142541c;
        }
        auto call_10_1 = sub_87d38c();
        if (((int32_t)x21) < ((int32_t)(*(int32_t*)((char*)(call_10_1) + 0xcc)))) {
            auto call_11_1 = operator_new@plt(64);
            *(__int128*)((char*)(call_11_1) + 0x2a) = *(__int128*)((char*)("void PurchaseTransaction::finishedClientVerification(bool)") + 0x2a);
            local_38 = 0;
            local_40 = 0;
            local_38 = 14;
            *(__int128*)((char*)(call_11_1) + 0x10) = *(__int128*)((char*)("void PurchaseTransaction::finishedClientVerification(bool)") + 0x10);
            *(__int128*)((char*)(call_11_1) + 0x20) = *(__int128*)((char*)("void PurchaseTransaction::finishedClientVerification(bool)") + 0x20);
            local_60 = (int64_t)(call_11_1);
            *(uint8_t*)((char*)(call_11_1) + 0x3a) = 0;
            local_48 = 0;
            *(__int128*)(call_11_1) = *(__int128*)("void PurchaseTransaction::finishedClientVerification(bool)");
            *(__int128*)(&local_50) = *(__int128*)(&"A") /* rodata 0x1b91190: i32x4={65, 0, 58, 0} */;
            local_39 = 0x20656e696c202c;
            auto call_11_2 = sub_60fb50(&local_50, (&local_38 | 1), 7, /* sret_x8= */ &local_38);
            local_80 = (int64_t)(*(int64_t*)((char*)(call_11_2) + 0x10));
            *(__int128*)(&local_70) = *(__int128*)(call_11_2);
            *(int64_t*)(call_11_2) = 0;
            *(int64_t*)((char*)(call_11_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_11_2) + 0x10) = 0;
            std_to_string@plt(404, /* sret_x8= */ &local_20);
            auto call_11_4 = sub_60fb50(&local_70, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
            local_a0 = (int64_t)(*(int64_t*)((char*)(call_11_4) + 0x10));
            *(__int128*)(&local_90) = *(__int128*)(call_11_4);
            *(int64_t*)(call_11_4) = 0;
            *(int64_t*)((char*)(call_11_4) + 0x8) = 0;
            *(int64_t*)((char*)(call_11_4) + 0x10) = 0;
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            auto call_11_5 = operator_new@plt(48);
            local_10 = (int64_t)(call_11_5);
            *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8f150: i32x4={49, 0, 44, 0} */;
            *(__int128*)((char*)(call_11_5) + 0x1c) = *(__int128*)((char*)("Failed to verify client receipt. Retrying...") + 0x1c);
            *(__int128*)(call_11_5) = *(__int128*)("Failed to verify client receipt. Retrying...");
            *(__int128*)((char*)(call_11_5) + 0x10) = *(__int128*)((char*)("Failed to verify client receipt. Retrying...") + 0x10);
            *(uint8_t*)((char*)(call_11_5) + 0x2c) = 0;
            sub_1687f68(3, &local_90, sp);
            if (((local_0) & 1) != 0) goto loc_1425494;
            if (((local_90) & 1) != 0) goto loc_14254a4;
            loc_14253cc: // loop header
            if (((local_20) & 1) != 0) goto loc_14254b4;
            loc_14253d4: // loop header
            if (((local_70) & 1) != 0) goto loc_14254c4;
            loc_14253dc: // loop header
            if (((local_38) & 1) != 0) goto loc_14254d4;
            loc_14253e4: // loop header
            if (((local_50) & 1) != 0) {
                loc_14253ec: // loop header
                operator_delete@plt(local_60);
            }
            loc_14253f4: // loop header
            *(int32_t*)((char*)(arg0) + 0xc8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xc8))) + 1)));
            auto call_18_1 = sub_14250ec(arg0, 1);
            x0 = (int64_t)(call_18_1);
            goto loc_142541c;
        }
        auto call_19_1 = sub_142591c(arg0, 0);
        x0 = (int64_t)(call_19_1);
        loc_142541c:
        return x0;
        loc_1425440:
        operator_delete@plt(local_10);
        if (((local_90) & 1) == 0) goto loc_1425254;
        loc_1425450:
        operator_delete@plt(local_a0);
        if (((local_20) & 1) == 0) goto loc_142525c;
        loc_1425460:
        operator_delete@plt(local_30);
        if (((local_70) & 1) == 0) goto loc_1425264;
        loc_1425470:
        operator_delete@plt(local_80);
        if (((local_38) & 1) == 0) goto loc_142526c;
        loc_1425480:
        operator_delete@plt(local_48);
        if (((local_50) & 1) != 0) goto loc_1425274;
        goto loc_142527c;
        loc_1425494:
        operator_delete@plt(local_10);
        if (((local_90) & 1) == 0) goto loc_14253cc;
        loc_14254a4:
        operator_delete@plt(local_a0);
        if (((local_20) & 1) == 0) goto loc_14253d4;
        loc_14254b4:
        operator_delete@plt(local_30);
        if (((local_70) & 1) == 0) goto loc_14253dc;
        loc_14254c4:
        operator_delete@plt(local_80);
        if (((local_38) & 1) == 0) goto loc_14253e4;
        loc_14254d4:
        operator_delete@plt(local_48);
        if (((local_50) & 1) != 0) goto loc_14253ec;
        goto loc_14253f4;
        // 0x14250ec..0x14255dc: 316 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 60 basic blocks (5 unwind)
    }

    // helper @ 0x142591c (1256 bytes, 314 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142591c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_39 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_a0 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xcc));
        if (((x20) & 1) != 0) {
            if (((int32_t)x22) < 1) goto loc_1425c88;
            auto call_2_1 = operator_new@plt(64);
            local_38 = 0;
            local_40 = 0;
            *(int64_t*)((char*)(call_2_1) + 0x2f) = *(int64_t*)((char*)("void PurchaseTransaction::finishedRVSVerification(bool)") + 0x2f);
            local_38 = 14;
            local_60 = (int64_t)(call_2_1);
            *(__int128*)(&local_50) = *(__int128*)(&"A") /* rodata 0x1b91160: i32x4={65, 0, 55, 0} */;
            *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("void PurchaseTransaction::finishedRVSVerification(bool)") + 0x10);
            *(__int128*)((char*)(call_2_1) + 0x20) = *(__int128*)((char*)("void PurchaseTransaction::finishedRVSVerification(bool)") + 0x20);
            *(uint8_t*)((char*)(call_2_1) + 0x37) = 0;
            local_48 = 0;
            *(__int128*)(call_2_1) = *(__int128*)("void PurchaseTransaction::finishedRVSVerification(bool)");
            local_39 = 0x20656e696c202c;
            auto call_2_2 = sub_60fb50(&local_50, (&local_38 | 1), 7);
            local_80 = (int64_t)(*(int64_t*)((char*)(call_2_2) + 0x10));
            *(__int128*)(&local_70) = *(__int128*)(call_2_2);
            *(int64_t*)(call_2_2) = 0;
            *(int64_t*)((char*)(call_2_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_2_2) + 0x10) = 0;
            std_to_string@plt(440, /* sret_x8= */ &local_20);
            auto call_2_4 = sub_60fb50(&local_70, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
            local_a0 = (int64_t)(*(int64_t*)((char*)(call_2_4) + 0x10));
            *(__int128*)(&local_90) = *(__int128*)(call_2_4);
            *(int64_t*)(call_2_4) = 0;
            *(int64_t*)((char*)(call_2_4) + 0x8) = 0;
            *(int64_t*)((char*)(call_2_4) + 0x10) = 0;
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            auto call_2_5 = operator_new@plt(48);
            local_10 = (int64_t)(call_2_5);
            *(uint16_t*)((char*)(call_2_5) + 0x20) = 11892;
            *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
            *(__int128*)(call_2_5) = *(__int128*)("Recovered from failed rvs receipt.");
            *(__int128*)((char*)(call_2_5) + 0x10) = *(__int128*)((char*)("Recovered from failed rvs receipt.") + 0x10);
            *(uint8_t*)((char*)(call_2_5) + 0x22) = 0;
            auto call_2_6 = sub_1687f68(3, &local_90, sp);
            x0 = (int64_t)(call_2_6);
            if (((local_0) & 1) != 0) goto loc_1425c30;
            if (((local_90) & 1) != 0) goto loc_1425c40;
            loc_1425a88: // loop header
            if (((local_20) & 1) != 0) goto loc_1425c50;
            loc_1425a90: // loop header
            if (((local_70) & 1) != 0) goto loc_1425c60;
            loc_1425a98: // loop header
            if (((local_38) & 1) != 0) goto loc_1425c70;
            loc_1425aa0: // loop header
            if (((local_50) & 1) != 0) goto loc_1425c80;
            goto loc_1425c88;
        }
        auto call_9_1 = sub_87d38c();
        x0 = (int64_t)(call_9_1);
        if (((int32_t)x22) < ((int32_t)(*(int32_t*)((char*)(x0) + 0xcc)))) {
            auto call_10_1 = operator_new@plt(64);
            local_38 = 0;
            local_40 = 0;
            *(int64_t*)((char*)(call_10_1) + 0x2f) = *(int64_t*)((char*)("void PurchaseTransaction::finishedRVSVerification(bool)") + 0x2f);
            local_38 = 14;
            local_60 = (int64_t)(call_10_1);
            *(__int128*)(&local_50) = *(__int128*)(&"A") /* rodata 0x1b91160: i32x4={65, 0, 55, 0} */;
            *(__int128*)((char*)(call_10_1) + 0x10) = *(__int128*)((char*)("void PurchaseTransaction::finishedRVSVerification(bool)") + 0x10);
            *(__int128*)((char*)(call_10_1) + 0x20) = *(__int128*)((char*)("void PurchaseTransaction::finishedRVSVerification(bool)") + 0x20);
            *(uint8_t*)((char*)(call_10_1) + 0x37) = 0;
            local_48 = 0;
            *(__int128*)(call_10_1) = *(__int128*)("void PurchaseTransaction::finishedRVSVerification(bool)");
            local_39 = 0x20656e696c202c;
            auto call_10_2 = sub_60fb50(&local_50, (&local_38 | 1), 7);
            local_80 = (int64_t)(*(int64_t*)((char*)(call_10_2) + 0x10));
            *(__int128*)(&local_70) = *(__int128*)(call_10_2);
            *(int64_t*)(call_10_2) = 0;
            *(int64_t*)((char*)(call_10_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_10_2) + 0x10) = 0;
            std_to_string@plt(431, /* sret_x8= */ &local_20);
            auto call_10_4 = sub_60fb50(&local_70, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
            local_a0 = (int64_t)(*(int64_t*)((char*)(call_10_4) + 0x10));
            *(__int128*)(&local_90) = *(__int128*)(call_10_4);
            *(int64_t*)(call_10_4) = 0;
            *(int64_t*)((char*)(call_10_4) + 0x8) = 0;
            *(int64_t*)((char*)(call_10_4) + 0x10) = 0;
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            auto call_10_5 = operator_new@plt(48);
            local_10 = (int64_t)(call_10_5);
            *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
            *(__int128*)((char*)(call_10_5) + 0x19) = *(__int128*)((char*)("Failed to verify rvs receipt. Retrying...") + 0x19);
            *(__int128*)(call_10_5) = *(__int128*)("Failed to verify rvs receipt. Retrying...");
            *(__int128*)((char*)(call_10_5) + 0x10) = *(__int128*)((char*)("Failed to verify rvs receipt. Retrying...") + 0x10);
            *(uint8_t*)((char*)(call_10_5) + 0x29) = 0;
            sub_1687f68(3, &local_90, sp);
            if (((local_0) & 1) != 0) goto loc_1425cbc;
            if (((local_90) & 1) != 0) goto loc_1425ccc;
            loc_1425bf0: // loop header
            if (((local_20) & 1) != 0) goto loc_1425cdc;
            loc_1425bf8: // loop header
            if (((local_70) & 1) != 0) goto loc_1425cec;
            loc_1425c00: // loop header
            if (((local_38) & 1) != 0) goto loc_1425cfc;
            loc_1425c08: // loop header
            if (((local_50) & 1) != 0) {
                loc_1425c10: // loop header
                operator_delete@plt(local_60);
            }
            loc_1425c18: // loop header
            *(int32_t*)((char*)(arg0) + 0xcc) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xcc))) + 1)));
            auto call_17_1 = sub_14266ec(arg0);
            x0 = (int64_t)(call_17_1);
            goto loc_1425c98;
        }
        loc_1425c88:
        *(uint8_t*)((char*)(arg0) + 0x4) = ((int32_t)((((int32_t)x20) & 1)));
        *(int32_t*)((char*)(arg0) + 0xb0) = 4;
        loc_1425c98:
        return x0;
        loc_1425c30:
        auto call_18_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_18_1);
        if (((local_90) & 1) == 0) goto loc_1425a88;
        loc_1425c40:
        auto call_19_1 = operator_delete@plt(local_a0);
        x0 = (int64_t)(call_19_1);
        if (((local_20) & 1) == 0) goto loc_1425a90;
        loc_1425c50:
        auto call_20_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_20_1);
        if (((local_70) & 1) == 0) goto loc_1425a98;
        loc_1425c60:
        auto call_21_1 = operator_delete@plt(local_80);
        x0 = (int64_t)(call_21_1);
        if (((local_38) & 1) == 0) goto loc_1425aa0;
        loc_1425c70:
        auto call_22_1 = operator_delete@plt(local_48);
        x0 = (int64_t)(call_22_1);
        if (((local_50) & 1) != 0) {
            loc_1425c80:
            auto call_23_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_23_1);
        }
        goto loc_1425c88;
        loc_1425cbc:
        operator_delete@plt(local_10);
        if (((local_90) & 1) == 0) goto loc_1425bf0;
        loc_1425ccc:
        operator_delete@plt(local_a0);
        if (((local_20) & 1) == 0) goto loc_1425bf8;
        loc_1425cdc:
        operator_delete@plt(local_30);
        if (((local_70) & 1) == 0) goto loc_1425c00;
        loc_1425cec:
        operator_delete@plt(local_80);
        if (((local_38) & 1) == 0) goto loc_1425c08;
        loc_1425cfc:
        operator_delete@plt(local_48);
        if (((local_50) & 1) != 0) goto loc_1425c10;
        goto loc_1425c18;
        // 0x142591c..0x1425e04: 314 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 59 basic blocks (5 unwind)
    }

    // helper @ 0x14266ec (1700 bytes, 425 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_14266ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_50 = 0, local_78 = 0, local_8 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_11beda0(x20, 93);
        auto call_2_2 = sub_1426d90();
        auto call_2_3 = sub_14d8788();
        auto call_2_4 = sub_14d8934(call_2_3, call_2_2);
        local_20 = (int64_t)(((int32_t)(((int32_t)(call_2_4)))));
        auto call_2_5 = sub_14d8788();
        sub_14d89c4(call_2_5, ((int32_t)(((int32_t)(call_2_4)))));
        auto call_2_7 = sub_14d8788();
        auto call_2_8 = sub_14d896c(call_2_7, ((int32_t)(((int32_t)(call_2_4)))));
        sub_14ee610(call_2_1, &local_20, /* sret_x8= */ &local_8);
        auto call_2_10 = RtDbTable_ResolveWeakPtr_0x14ede00(call_2_1, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_2_12 = sub_14d8788();
        sub_14d89ec(call_2_12, local_20);
        sub_1631fd8(&local_20);
        sub_16335e8(&local_20, *(int64_t*)(0x25a0428));
        x20 = (int64_t)(call_2_10);
        x21 = 0x25a0428;
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_3_1 = operator_new@plt(64);
            *(int64_t*)((call_3_1 + 0x10)) = 0;
            *(int64_t*)(call_3_1) = &vtable_CheatManager;
            *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
            *(int64_t*)((call_3_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x24) + 0xd0) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
            *(int32_t*)((char*)(call_3_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x20) = (call_3_1 + 0x28);
            *(uint8_t*)((char*)(call_3_1) + 0x3c) = 0;
        }
        auto v4_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) == 0) ? (x20 + 9) : *(int64_t*)((char*)(x20) + 0x18));
        sub_1633500(&local_20, "url", v4_1);
        auto call_4_3 = sub_87d38c();
        sub_1633598(&local_20, "timeout", *(int32_t*)((char*)(call_4_3) + 0xd0));
        sub_16335e8(&local_20, "postData");
        auto v4_6 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) & 1) == 0) ? (arg0 + 57) : *(int64_t*)((char*)(arg0) + 0x48));
        sub_1633500(&local_20, "receipt", v4_6);
        sub_1633500(&local_20, "sandbox", ((((int32_t)(*(int32_t*)((char*)(arg0) + 0xb0))) == 2) ? "true" : "false"));
        sub_7e6f20((arg0 + 8), /* sret_x8= */ &local_18);
        x24 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x5));
        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (x20 != 0) {
            sub_163367c(&local_20, "metrics");
            sub_16335e8(&local_20, *(int64_t*)(x21));
            sub_1633500(&local_20, "type", "copernicus");
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd8));
            if (x21 == 0) {
                auto call_10_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x22) + 0xd8) = call_10_1;
                *(int32_t*)((char*)(call_10_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_10_1) + 0x88) = 0;
                *(int64_t*)(call_10_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_10_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_10_1 + 0x80)) = 0;
                memset@plt((call_10_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_10_1) + 0x78) = (call_10_1 + 0x80);
                *(int64_t*)((call_10_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_10_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_10_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x90) = (call_10_1 + 0x98);
                *(int32_t*)((char*)(call_10_1) + 0xa8) = 141;
                x21 = (int64_t)(call_10_1);
            }
            auto call_11_1 = sub_11beda0(x21, 93);
            x21 = (int64_t)(call_11_1);
            if (x21 != 0) {
                auto call_12_1 = sub_14d8788();
                auto call_12_2 = sub_14d8934(call_12_1, "M");
                local_8 = (int64_t)(((int32_t)(((int32_t)(call_12_2)))));
                auto call_12_3 = sub_14d8788();
                sub_14d89c4(call_12_3, ((int32_t)(((int32_t)(call_12_2)))));
                auto call_12_5 = sub_14d8788();
                auto call_12_6 = sub_14d896c(call_12_5, ((int32_t)(((int32_t)(call_12_2)))));
                local_10 = (int64_t)(call_12_6);
                sub_14ee610(x21, &local_8, /* sret_x8= */ &local_18);
                auto call_12_8 = RtObjectIdMgr_GetInstance_0x14d925c(&local_18);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                auto call_12_10 = sub_14d8788();
                sub_14d89ec(call_12_10, local_8);
                if ((((int32_t)(((int32_t)(call_12_8)))) & 1) != 0) {
                    auto call_13_1 = sub_14d8788();
                    auto call_13_2 = sub_14d8934(call_13_1, "M");
                    local_8 = (int64_t)(((int32_t)(((int32_t)(call_13_2)))));
                    auto call_13_3 = sub_14d8788();
                    sub_14d89c4(call_13_3, ((int32_t)(((int32_t)(call_13_2)))));
                    auto call_13_5 = sub_14d8788();
                    auto call_13_6 = sub_14d896c(call_13_5, ((int32_t)(((int32_t)(call_13_2)))));
                    local_10 = (int64_t)(call_13_6);
                    sub_14ee610(x21, &local_8, /* sret_x8= */ sp);
                    auto call_13_8 = RtDbTable_ResolveWeakPtr_0x14ede00(x21, sp);
                    RtWeakPtr_Reset_0x14d9154(sp);
                    auto call_13_10 = sub_14d8788();
                    sub_14d89ec(call_13_10, local_8);
                    if (call_13_8 != 0) {
                        auto call_14_1 = sub_14d8788();
                        auto call_14_2 = sub_14d8934(call_14_1, "M");
                        local_8 = (int64_t)(((int32_t)(((int32_t)(call_14_2)))));
                        auto call_14_3 = sub_14d8788();
                        sub_14d89c4(call_14_3, ((int32_t)(((int32_t)(call_14_2)))));
                        auto call_14_5 = sub_14d8788();
                        auto call_14_6 = sub_14d896c(call_14_5, ((int32_t)(((int32_t)(call_14_2)))));
                        local_10 = (int64_t)(call_14_6);
                        sub_14ee610(x21, &local_8, /* sret_x8= */ sp);
                        auto call_14_8 = RtDbTable_ResolveWeakPtr_0x14ede00(x21, sp);
                        RtWeakPtr_Reset_0x14d9154(sp);
                        auto call_14_10 = sub_14d8788();
                        sub_14d89ec(call_14_10, local_8);
                        x21 = (int64_t)(call_14_8);
                        if (x21 != 0) {
                            auto v15_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) & 1) == 0) ? (x21 + 33) : *(int64_t*)((char*)(x21) + 0x30));
                            sub_1633500(&local_20, "environment", v15_1);
                        }
                    }
                }
            }
            sub_16335e8(&local_20, "post");
            auto call_16_2 = sub_ce4e4c();
            sub_8508f0(call_16_2, x20, (((int32_t)x24) == 0), &local_20, (arg0 + 80));
            sub_16322c8(&local_20);
            sub_16322c8(&local_20);
            sub_1632328(&local_20);
        }
        sub_16322c8(&local_20);
        sub_16322c8(&local_20);
        auto call_17_3 = sub_1535d3c();
        sub_15371cc(call_17_3, &local_20, (arg0 + 192), arg0);
        *(int32_t*)((char*)(arg0) + 0xb0) = 3;
        x0 = (int64_t)(local_78);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        auto call_21_1 = Sexy_Buffer_vfunc_0_0x153c1bc(&local_20);
        x0 = (int64_t)(call_21_1);
        return x0;
        // 0x14266ec..0x1426d90: 425 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 50 basic blocks (13 unwind)
    }

    // helper @ 0x1670250 (232 bytes, 58 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1670250(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        pthread_mutex_lock@plt(g_data_0x25a4f18);
        x19 = (int64_t)(*(int64_t*)((char*)(g_data_0x25a4f00) + 0x8));
        x21 = (int64_t)(g_data_0x25a4f00);
        if (x19 != *(int64_t*)((char*)(x21) + 0x10)) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x0 == 0) goto loc_16702bc;
            if (arg0 == x0) goto loc_16702c4;
            auto vcall_3_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x20) = vcall_3_1;
            goto loc_16702dc;
        }
        sub_1674974(g_data_0x25a4f00, arg0);
        loc_16702e8:
        *(int32_t*)(&g_data_0x25a4f40) = ((int32_t)((((int32_t)(*(int32_t*)(&g_data_0x25a4f40))) + 1)));
        pthread_mutex_unlock@plt(g_data_0x25a4f18);
        return ((int32_t)(*(int32_t*)(&g_data_0x25a4f40)));
        loc_16702bc:
        *(int64_t*)((char*)(x19) + 0x20) = 0;
        loc_16702dc:
        *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 48);
        goto loc_16702e8;
        loc_16702c4:
        *(int64_t*)((char*)(x19) + 0x20) = x19;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x20)))->vfunc_3(x19);
        goto loc_16702dc;
        // 0x1670250..0x1670338: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x1674974 (564 bytes, 141 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1674974(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xaaaaaaaaaaaaaaab;
        x22 = (int64_t)(arg1);
        x23 = 0x555555555555555;
        x24 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 4) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x2aaaaaaaaaaaaa9)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_1674b74;
            }
            auto call_3_1 = operator_new@plt(((x23 + (x23 << 1)) << 4));
            x21 = (int64_t)(call_3_1);
            loc_1674a04: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            x20 = (int64_t)((x21 + (x24 * 48)));
            x25 = 48;
            if (x0 != 0) {
                if (arg1 == x0) goto loc_1674a48;
                auto vcall_6_1 = x0->vfunc_2();
                *(int64_t*)((char*)((x21 + (x24 * 48))) + 0x20) = vcall_6_1;
                x0 = (int64_t)(vcall_6_1);
                goto loc_1674a64;
            }
            *(int64_t*)((char*)((x21 + (x24 * 48))) + 0x20) = 0;
            loc_1674a64:
            x21 = (int64_t)((x21 + (x23 * x25)));
            x22 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)((x20 + 48));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x22) {
                x22 = (int64_t)((x22 - x24));
                x25 = 0;
                do {
                    x8 = (int64_t)((x24 + x25));
                    x9 = (int64_t)(*(int64_t*)((char*)((x24 + x25)) - 0x10));
                    x10 = (int64_t)((x20 + x25));
                    if (*(int64_t*)((char*)(x8) - 0x10) != 0) {
                        if ((x8 - 48) == x9) goto loc_1674ab8;
                        *(int64_t*)((char*)((x20 + x25)) - 0x10) = x9;
                        *(int64_t*)((char*)(x8) - 0x10) = 0;
                        goto loc_1674ad8;
                    }
                    *(int64_t*)((char*)(x10) - 0x10) = 0;
                    loc_1674ad8:
                    x25 = (int64_t)((x25 - 48));
                } while (x22 != x25);
                *(int64_t*)(arg0) = (x20 + x25);
                *(int64_t*)((char*)(arg0) + 0x8) = x23;
                *(int64_t*)((char*)(arg0) + 0x10) = x21;
                x22 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x24 != x22) {
                    do {
                        bool cond_18 = ((x24 - 48) == *(int64_t*)((char*)(x24) - 0x10));
                        x0 = (int64_t)(*(int64_t*)((char*)(x24) - 0x10));
                        x24 = (int64_t)((x24 - 48));
                        if (!cond_18) {
                            if (x0 == 0) goto loc_1674b28;
                            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                            goto loc_1674b24;
                        }
                        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
                        loc_1674b24:
                        auto vcall_22_1 = ((auto(*)(...))(x8))(x0);
                        x0 = (int64_t)(vcall_22_1);
                        loc_1674b28:
                    } while (x22 != x24);
                }
                if (x22 == 0) {
                    loc_1674b5c:
                    return x0;
                }
                loc_1674b34: // loop header
                return operator_delete@plt(x22);
            }
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
            *(int64_t*)((char*)(arg0) + 0x10) = x21;
            if (x22 != 0) goto loc_1674b34;
            goto loc_1674b5c;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1674a48:
        *(int64_t*)((char*)((x21 + (x24 * 48))) + 0x20) = x20;
        auto vcall_8_1 = x0->vfunc_3(x20);
        x0 = (int64_t)(vcall_8_1);
        goto loc_1674a64;
        loc_1674ab8:
        *(int64_t*)((char*)((x20 + x25)) - 0x10) = (x10 - 48);
        auto vcall_15_1 = ((RtObject*)(*(int64_t*)((char*)(x8) - 0x10)))->vfunc_3(((x20 + x25) - 48));
        x0 = (int64_t)(vcall_15_1);
        goto loc_1674ad8;
        loc_1674b74:
        x21 = 0;
        goto loc_1674a04;
        // 0x1674974..0x1674ba8: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 16 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // helper @ 0x1687bb4 (176 bytes, 44 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1687bb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        std_to_string@plt(((int32_t)(arg1)), /* sret_x8= */ sp);
        auto call_0_2 = sub_168793c((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), ((((local_0) & 1) == 0) ? (sp | 1) : local_10));
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x1687bb4..0x1687c64: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x1688880 (464 bytes, 116 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1688880(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0;
        if (*(int64_t*)(arg0) == 0) {
            __android_log_print@plt(6, "EZJNI", "Calling uninitialized static method!");
        }
        local_0 = 0;
        x0 = (int64_t)(*(int64_t*)(0x25a4438));
        x24 = 0x25a4438;
        if (x0 == 0) {
            __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
            x0 = (int64_t)(*(int64_t*)(x24));
            if (x0 == 0) goto loc_16889fc;
        }
        auto vcall_4_1 = x0->vfunc_6(sp, *(int32_t*)(0x2555568));
        x22 = (int64_t)(((int32_t)(vcall_4_1)));
        if (((int32_t)(x22)) != 0) {
            __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x22));
            if (((int32_t)x22) != -2) goto loc_16889fc;
            auto vcall_6_1 = ((RtObject*)(*(int64_t*)(x24)))->vfunc_4(sp, 0);
            pthread_setspecific@plt(((int32_t)(*(int32_t*)(0x255556c))), local_0);
            x22 = (int64_t)(((int32_t)(vcall_6_1)));
            if (((int32_t)(x22)) != 0) goto loc_16889fc;
        }
        sub_14b7278(x22, arg1, *(int64_t*)(arg0), arg2);
        auto vcall_7_2 = x22->vfunc_228();
        x0 = (int64_t)(vcall_7_2);
        if ((((int32_t)(x0)) & 255) != 0) {
            x22->vfunc_16();
            auto vcall_8_2 = x22->vfunc_17();
            x0 = (int64_t)(vcall_8_2);
        }
        return x0;
        loc_16889fc:
        abort@plt();
        // 0x1688880..0x1688a50: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x1688a50 (488 bytes, 122 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1688a50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_30 = 0;
        auto call_0_1 = strlen@plt(arg0);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(call_0_1);
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_1688ad4;
                goto loc_1688ae4;
            }
            auto call_4_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_4_1);
            loc_1688ad4:
            memcpy@plt(x22, arg0, x21);
            loc_1688ae4:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            local_8 = 0;
            local_18 = 0;
            auto call_6_1 = strlen@plt(arg1);
            x20 = (int64_t)(call_6_1);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1688be0;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_8 | 1));
                x22 = (int64_t)((&local_8 | 1));
                if (x20 != 0) goto loc_1688b50;
                goto loc_1688b60;
            }
            auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_10_1);
            x22 = (int64_t)((&local_8 | 1));
            loc_1688b50:
            memcpy@plt(x21, arg1, x20);
            loc_1688b60:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            auto call_12_1 = sub_168793c(((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_8) & 1) == 0) ? x22 : local_18));
            x0 = (int64_t)(call_12_1);
            if (((local_8) & 1) != 0) {
                auto call_13_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_13_1);
            }
            if (((local_20) & 1) != 0) {
                auto call_15_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_15_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(&local_20);
        loc_1688be0:
        throw_length_error_0x5ac64c(&local_8);
        // 0x1688a50..0x1688c38: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // helper @ 0x1688d68 (260 bytes, 65 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1688d68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        auto call_0_1 = strlen@plt(arg0);
        x19 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(call_0_1);
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_1688dec;
                goto loc_1688dfc;
            }
            auto call_4_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_4_1);
            loc_1688dec:
            memcpy@plt(x22, arg0, x21);
            loc_1688dfc:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            auto call_6_1 = sub_1687bb4(sp, ((int32_t)x19));
            x0 = (int64_t)(call_6_1);
            if (((local_0) & 1) != 0) {
                auto call_7_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_7_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x1688d68..0x1688e6c: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (8 slots of 0x24a0f00) ---
    //   [0] 0x1183278  own implementation (rendered above); introduced by PurchaseBroker; deleting destructor (calls operator delete)
    //   [1] 0x1183370  own implementation (rendered above); introduced by PurchaseBroker; deleting destructor (calls operator delete)
    //   [2] 0x118ac50  own implementation (rendered above); introduced by PurchaseBroker
    //   [3] 0x1186020  own implementation (rendered above); introduced by PurchaseBroker; deleting destructor (calls operator delete)
    //   [4] 0x1186ab8  own implementation (rendered above); introduced by PurchaseBroker
    //   [5] 0x1186f74  own implementation (rendered above); introduced by PurchaseBroker
    //   [6] 0x118aad8  own implementation (rendered above); introduced by PurchaseBroker
    //   [7] 0x1186f50  own implementation (rendered above); introduced by PurchaseBroker
};
