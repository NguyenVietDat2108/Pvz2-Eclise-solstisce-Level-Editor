// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN5Store37showNonCashPurchaseConfirmationDialogE18MarketPurchaseInfoE3$_1NS_9allocatorIS4_EEFvvEEE | VTable: 0x24cfd68 (9 virtual slots) | type_info 0x24cfdb0
// C++ name: std::__ndk1::__function::__func<Store::showNonCashPurchaseConfirmationDialog(MarketPurchaseInfo)::$_1, std::__ndk1::allocator<Store::showNonCashPurchaseConfirmationDialog(MarketPurchaseInfo)::$_1>, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN5Store37showNonCashPurchaseConfirmationDialogE18MarketPurchaseInfoE3$_1NS_9allocatorIS4_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_Store_showNonCashPurchaseConfirmationDialog_MarketPurchaseInfo_1_std_ndk1_allocator_Store_showNonCashPurchaseConfirmationDialog_MarketPurchaseInfo_1_void : public std_function_base_F_void_void {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10

    // vtable[0] @ 0x13d9a20 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_Store_showNonCashPurchaseConfirmationDialog_MarketPurchaseInfo_1_std_allocator_Store_showNonCashPurchaseConfirmationDialog_MarketPurchaseInfo_1_void;
        this->vtable = (v0_1 + 16);
        return RtWeakPtr_Reset_0x14d9154((this + 0x8));
        // 0x13d9a20..0x13d9a34: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13d9a34 (52 bytes, 13 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_Store_showNonCashPurchaseConfirmationDialog_MarketPurchaseInfo_1_std_allocator_Store_showNonCashPurchaseConfirmationDialog_MarketPurchaseInfo_1_void;
        this->vtable = (v0_1 + 16);
        RtWeakPtr_Reset_0x14d9154((this + 0x8));
        return operator_delete@plt(this);
        // 0x13d9a34..0x13d9a68: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13d9a68 (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(24);
        auto v0_2 = &vtable_std_function_func_Store_showNonCashPurchaseConfirmationDialog_MarketPurchaseInfo_1_std_allocator_Store_showNonCashPurchaseConfirmationDialog_MarketPurchaseInfo_1_void;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x8));
        RtWeakPtr_CopyAssign_0x14d920c((call_0_1 + 0x8), (this + 8));
        *(int64_t*)((char*)(call_0_1) + 0x10) = this->ptr_10;
        return call_0_1;
        // 0x13d9a68..0x13d9af0: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x13d9af0 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_Store_showNonCashPurchaseConfirmationDialog_MarketPurchaseInfo_1_std_allocator_Store_showNonCashPurchaseConfirmationDialog_MarketPurchaseInfo_1_void;
        *(int64_t*)(arg1) = (v0_1 + 16);
        RtWeakPtr_InitNull_0x14d90dc((arg1 + 0x8));
        auto call_0_3 = RtWeakPtr_CopyAssign_0x14d920c((arg1 + 0x8), (this + 8));
        *(int64_t*)((char*)(arg1) + 0x10) = this->ptr_10;
        return call_0_3;
        // 0x13d9af0..0x13d9b5c: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[4] @ 0x13d9b5c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return RtWeakPtr_Reset_0x14d9154((this + 8));
        // 0x13d9b5c..0x13d9b64: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x13d9b64 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RtWeakPtr_Reset_0x14d9154((this + 8));
        return operator_delete@plt(this);
        // 0x13d9b64..0x13d9b8c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x13d9b8c (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        sub_940818(*(int64_t*)(0x2593760));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (this + 8));
        sub_13cecf4(&local_8);
        auto call_0_5 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x13d9b8c..0x13d9c28: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[7] @ 0x13d9c28 (28 bytes, 7 instructions)
    // strings: ["ZN5Store37showNonCashPurchaseConfirmationDialogE18MarketPurchaseInfoE3$_1"]
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN5Store37showNonCashPurchaseConfirmationDialogE18MarketPurchaseInfoE3$_1") ? (this + 8) : 0);
        return v0_1;
        // 0x13d9c28..0x13d9c44: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x13d9c44 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x13d9c44..0x13d9c50: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6380ec (4 bytes, 1 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6380ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6380ec..0x6380f0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6380f4 (4 bytes, 1 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6380f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6380f4..0x6380f8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x76eea4 (492 bytes, 123 instructions, role=helper_d5, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76eea4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_8f9cfc(arg0);
        *(int64_t*)(arg0) = &vtable_SimplePurchaseItemWidget;
        auto call_0_2 = operator_new@plt(0x1f0);
        sub_90ba24(call_0_2, 0, 0);
        *(int64_t*)((char*)(arg0) + 0xe8) = call_0_2;
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x256fdc0, /* sret_x8= */ &local_8);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_153bc20(&local_20, 0, 44, 77, 255);
        sub_90d860(call_0_2, &local_30, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        arg1->vfunc_22(/* sret_x8= */ &local_8);
        auto vcall_0_12 = arg1->vfunc_12();
        auto call_0_13 = sub_12c3aa8(&local_8, ((int32_t)(vcall_0_12)));
        sub_90d890(*(int64_t*)((char*)(arg0) + 0xe8), call_0_13);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_90d898(*(int64_t*)((char*)(arg0) + 0xe8), farg0);
        auto vcall_2_2 = arg1->vfunc_11();
        if (((int32_t)(vcall_2_2)) == 6) {
            sub_90d6d4(*(int64_t*)((char*)(arg0) + 0xe8), 1);
        }
        auto vcall_4_1 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0xe8));
        x0 = (int64_t)(vcall_4_1);
        return x0;
        // 0x76eea4..0x76f090: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (6 unwind)
    }

    // helper @ 0x76f090 (1136 bytes, 284 instructions, role=helper_d5, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76f090(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        sub_8f9cfc(arg0);
        *(int64_t*)(arg0) = &vtable_GameUpgradePurchaseItemWidget;
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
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
        sub_11beef0(x20, 41, /* sret_x8= */ &local_38);
        x20 = (int64_t)((arg0 + 264));
        x23 = (int64_t)((arg0 + 265));
        loc_76f16c: // loop header
        auto call_3_1 = sub_14ea3cc(&local_38);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_38, /* sret_x8= */ &local_30);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
            auto call_8_2 = sub_108127c(x21);
            auto call_8_3 = strlen@plt(call_8_2);
            auto v8_4 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x108))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x108)) >> 1) : *(int64_t*)((char*)(arg0) + 0x110));
            x8 = (int64_t)(call_8_3);
            x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x108));
            x21 = (int64_t)(call_8_2);
            if (x8 == v8_4) {
                if (x8 != 0) {
                    if (x8 == -1) goto loc_76f414;
                    auto call_11_1 = memcmp@plt((((((int32_t)x9) & 1) == 0) ? x23 : *(int64_t*)((char*)(arg0) + 0x118)), x21, x8);
                    if (((int32_t)(call_11_1)) != 0) goto loc_76f260;
                }
                RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_20);
            }
            loc_76f260:
            RtWeakPtr_Reset_0x14d9154(&local_20);
            sub_14ea3b0(&local_38);
            goto loc_76f16c;
        }
        sub_14ea1fc(&local_38);
        auto call_14_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_28);
        if (((call_14_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
            if (x20 != 0) {
                operator_new@plt(0x1f0);
                x21 = (int64_t)(call_20_2);
                x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
                sub_90ba24(x20, x21, 0);
                *(int64_t*)((char*)(arg0) + 0xe8) = x20;
                RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x256fdc0, /* sret_x8= */ &local_38);
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_38);
                RtWeakPtr_Reset_0x14d9154(&local_38);
                sub_153bc20(&local_8, 0, 44, 77, 255);
                sub_90d860(x20, &local_18, &local_8);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                sub_90c588(*(int64_t*)((char*)(arg0) + 0xe8), 0);
                sub_90c570(*(int64_t*)((char*)(arg0) + 0xe8), 0);
                arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0xe8));
            }
        }
        auto call_25_1 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_25_1);
        return x0;
        loc_76f414:
        throw_length_error_0x6aab58(x20);
        // 0x76f090..0x76f500: 284 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 54 basic blocks (12 unwind)
    }

    // helper @ 0x76f690 (724 bytes, 181 instructions, role=helper_d7, classCallers=13)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76f690(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256fe18), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_76f6c0: // loop header
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c(g_data_0x256fe10);
            if (((call_1_1) & 1) != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(g_data_0x256fe10);
                if (x19 != 0) goto loc_76f824;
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
            auto call_9_2 = sub_14d8934(call_9_1, "s");
            local_0 = (int64_t)(((int32_t)(((int32_t)(call_9_2)))));
            auto call_9_3 = sub_14d8788();
            sub_14d89c4(call_9_3, ((int32_t)(((int32_t)(call_9_2)))));
            auto call_9_5 = sub_14d8788();
            auto call_9_6 = sub_14d896c(call_9_5, ((int32_t)(((int32_t)(call_9_2)))));
            local_8 = (int64_t)(call_9_6);
            sub_76f964(x19, 55, sp, /* sret_x8= */ &local_10);
            sub_14d91c8(g_data_0x256fe10, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_9_10 = sub_14d8788();
            sub_14d89ec(call_9_10, local_0);
            local_8 = (int64_t)(g_data_0x1c48058);
            loc_76f824:
            x19 = (int64_t)RtWeakPtr_Resolve(g_data_0x256fe10);
            return x19;
        }
        auto call_16_1 = __cxa_guard_acquire@plt(g_data_0x256fe18);
        if (((int32_t)(call_16_1)) == 0) goto loc_76f6c0;
        RtWeakPtr_InitNull_0x14d90dc(g_data_0x256fe10);
        __cxa_atexit@plt(g_data_0x5bfcfc, g_data_0x256fe10, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256fe18);
        goto loc_76f6c0;
        // 0x76f690..0x76f964: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0x76fa7c (724 bytes, 181 instructions, role=helper_d7, classCallers=13)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76fa7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256fe28), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_76faac: // loop header
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c(g_data_0x256fe20);
            if (((call_1_1) & 1) != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(g_data_0x256fe20);
                if (x19 != 0) goto loc_76fc10;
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
            auto call_9_2 = sub_14d8934(call_9_1, "r");
            local_0 = (int64_t)(((int32_t)(((int32_t)(call_9_2)))));
            auto call_9_3 = sub_14d8788();
            sub_14d89c4(call_9_3, ((int32_t)(((int32_t)(call_9_2)))));
            auto call_9_5 = sub_14d8788();
            auto call_9_6 = sub_14d896c(call_9_5, ((int32_t)(((int32_t)(call_9_2)))));
            local_8 = (int64_t)(call_9_6);
            sub_76fd50(x19, 55, sp, /* sret_x8= */ &local_10);
            sub_14d91c8(g_data_0x256fe20, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_9_10 = sub_14d8788();
            sub_14d89ec(call_9_10, local_0);
            local_8 = (int64_t)(g_data_0x1c48058);
            loc_76fc10:
            x19 = (int64_t)RtWeakPtr_Resolve(g_data_0x256fe20);
            return x19;
        }
        auto call_16_1 = __cxa_guard_acquire@plt(g_data_0x256fe28);
        if (((int32_t)(call_16_1)) == 0) goto loc_76faac;
        RtWeakPtr_InitNull_0x14d90dc(g_data_0x256fe20);
        __cxa_atexit@plt(g_data_0x5bfcfc, g_data_0x256fe20, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256fe28);
        goto loc_76faac;
        // 0x76fa7c..0x76fd50: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0x76fe68 (636 bytes, 159 instructions, role=helper_d6, classCallers=13)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76fe68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0;
        auto call_0_1 = sub_76f690();
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg1);
        if (x19 != 0) {
            auto call_1_1 = sub_773604((x19 + 40), arg1);
            x20 = (int64_t)((x19 + 40));
            if ((x19 + 48) != call_1_1) {
                local_80 = (int64_t)(arg1);
                auto call_2_1 = sub_773714(x20, &local_88, arg1);
                x8 = (int64_t)(*(int64_t*)(call_2_1));
                x21 = (int64_t)(call_2_1);
                if (x8 == 0) {
                    sub_77382c(x20, g_data_0x1ba59cb, &local_80, &local_78, /* sret_x8= */ &local_90);
                    *(int64_t*)(local_90) = 0;
                    *(int64_t*)((char*)(local_90) + 0x8) = 0;
                    *(int64_t*)((char*)(local_90) + 0x10) = local_88;
                    *(int64_t*)(x21) = local_90;
                    x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
                    if (x8 != 0) {
                        *(int64_t*)(x20) = x8;
                    }
                    sub_5ad004(*(int64_t*)((char*)(x19) + 0x30));
                    *(int64_t*)((char*)(x19) + 0x38) = (*(int64_t*)((char*)(x19) + 0x38) + 1);
                    x8 = (int64_t)(local_90);
                }
                sub_7700e4(&local_8, (x8 + 56));
                auto call_6_2 = sub_76fa7c();
                x19 = (int64_t)(call_6_2);
                if (x19 != 0) {
                    auto call_7_1 = sub_773948((x19 + 40), ((char*)(&local_8) + 32), /* sret_x8= */ &local_8);
                    x20 = (int64_t)(((char*)(&local_8) + 32));
                    if ((x19 + 48) == call_7_1) goto loc_76ffb8;
                    auto call_8_1 = sub_770360((x19 + 40), x20);
                    x19 = (int64_t)(call_8_1);
                }
                if (x20 == 0) goto loc_76ffd4;
                loc_76ff7c: // loop header
                x8 = (int64_t)(local_68);
                if (x8 == x20) goto loc_76ffc8;
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_60);
                goto loc_76ffcc;
            }
            x19 = 0;
        }
        loc_76fff4: // loop header
        return x19;
        loc_76ffb8:
        x19 = 0;
        if (x20 != 0) goto loc_76ff7c;
        loc_76ffd4:
        if (((local_48) & 1) == 0) {
            if (((local_28) & 1) != 0) goto loc_77002c;
            loc_76ffe4: // loop header
            if (((local_8) & 1) != 0) {
                loc_76ffec: // loop header
                operator_delete@plt(local_18);
            }
            goto loc_76fff4;
        }
        operator_delete@plt(local_58);
        if (((local_28) & 1) == 0) goto loc_76ffe4;
        loc_77002c:
        operator_delete@plt(local_38);
        if (((local_8) & 1) != 0) goto loc_76ffec;
        goto loc_76fff4;
        loc_76ffc8:
        x0 = (int64_t)(x20);
        loc_76ffcc:
        operator_delete@plt(x0);
        goto loc_76ffd4;
        // 0x76fe68..0x7700e4: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 47 basic blocks (1 unwind)
    }

    // helper @ 0x77058c (276 bytes, 69 instructions, role=helper_d6, classCallers=13)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77058c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256dd20));
        x20 = (int64_t)(arg1);
        if (x19 == 0) {
            operator_new@plt(808);
            sub_137e210();
            x19 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
        }
        auto call_2_1 = sub_137e3c4(x19, arg1);
        auto call_2_2 = sub_13805cc(x19, call_2_1, *(int32_t*)((char*)(call_2_1) + 0x50), *(int32_t*)((char*)(call_2_1) + 0x54));
        local_28 = 0;
        local_18 = 0;
        *(double*)(&local_30) = simd_splat_imm(0xffffffffffffffff);
        sub_13806c0(x19, call_2_2, call_2_1, sp);
        x20 = (int64_t)(call_2_2);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        return x20;
        // 0x77058c..0x7706a0: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x7709e8 (2420 bytes, 605 instructions, role=helper_d5, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7709e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_48 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e4 = 0;
        sub_8f9cfc(arg0);
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)(arg0) = &vtable_SharedPurchaseItemWidget;
        sub_105d364((arg0 + 336));
        local_28 = (int64_t)((arg0 + 360));
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = 0;
        *(int64_t*)(arg0) = &vtable_BundlePurchaseItemWidget;
        *(int64_t*)((char*)(arg0) + 0x168) = (arg0 + 368);
        auto call_0_3 = operator_new@plt(0x1f0);
        sub_90ba24(call_0_3, 0, 0);
        *(int64_t*)((char*)(arg0) + 0xe8) = call_0_3;
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x256fdc0, /* sret_x8= */ &local_b0);
        RtWeakPtr_InitNull_0x14d90dc(&local_a0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_a0, &local_b0);
        RtWeakPtr_Reset_0x14d9154(&local_b0);
        sub_153bc20(&local_90, 0, 44, 77, 255);
        sub_90d860(call_0_3, &local_a0, &local_90);
        RtWeakPtr_Reset_0x14d9154(&local_a0);
        sub_90d898(*(int64_t*)((char*)(arg0) + 0xe8), 0.9f);
        local_20 = (int64_t)((arg0 + 296));
        local_1c = 0;
        local_10 = (int64_t)(((char*)(&local_b0) + 25));
        x21 = (int64_t)((&local_b0 | 1));
        x26 = 0;
        x27 = (int64_t)(((char*)(&local_b0) + 24));
        loc_770b1c:
        arg1->vfunc_24(/* sret_x8= */ &local_b0);
        x23 = (int64_t)(local_b0);
        x24 = (int64_t)(((int64_t)((local_b8 - local_b0)) >> 3));
        x25 = (int64_t)(local_b8);
        if (x23 != 0) {
            if (x25 != x23) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x25 - 8));
                    x25 = (int64_t)((x25 - 8));
                } while (x23 != x25);
                x0 = (int64_t)(local_b0);
                goto loc_770b68;
            }
            x0 = (int64_t)(x23);
            loc_770b68:
            local_b8 = (int64_t)(x23);
            operator_delete@plt(x0);
        }
        if ((uint64_t)(x24) > (uint64_t)(x26)) {
            *(__int128*)(&local_c0) = 0.0;
            *(__int128*)(&local_d0) = 0.0;
            *(__int128*)(&local_b0) = 0.0;
            local_e0 = 0;
            local_e4 = 0;
            arg1->vfunc_24(/* sret_x8= */ &local_78);
            x25 = (int64_t)RtWeakPtr_Resolve((x23 + (x26 << 3)));
            auto vcall_13_2 = x25->vfunc_12();
            local_e0 = (int64_t)(((int32_t)(vcall_13_2)));
            if (x23 != 0) {
                if (x24 != x23) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x24 - 8));
                        x24 = (int64_t)((x24 - 8));
                    } while (x23 != x24);
                    x0 = (int64_t)(local_78);
                    goto loc_770c48;
                }
                x0 = (int64_t)(x23);
                loc_770c48:
                operator_delete@plt(x0);
            }
            arg1->vfunc_24(/* sret_x8= */ &local_48);
            x25 = (int64_t)RtWeakPtr_Resolve((x23 + (x26 << 3)));
            x25->vfunc_22(/* sret_x8= */ &local_60);
            if (((local_b0) & 1) == 0) {
                local_b0 = 0;
            } else {
                *(uint8_t*)(local_c0) = 0;
                local_b8 = 0;
            }
            sub_5c4644(&local_b0, 0);
            local_60 = 0;
            local_68 = 0;
            local_c0 = (int64_t)(local_70);
            *(__int128*)(&local_b0) = *(__int128*)(&local_60);
            local_70 = 0;
            if (x23 != 0) {
                if (x24 != x23) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x24 - 8));
                        x24 = (int64_t)((x24 - 8));
                    } while (x23 != x24);
                    x0 = (int64_t)(local_48);
                    goto loc_770d48;
                }
                x0 = (int64_t)(x23);
                loc_770d48:
                operator_delete@plt(x0);
            }
            arg1->vfunc_24(/* sret_x8= */ &local_30);
            x25 = (int64_t)RtWeakPtr_Resolve((x23 + (x26 << 3)));
            x25->vfunc_23(/* sret_x8= */ &local_60);
            if (((local_c8) & 1) == 0) {
                local_c8 = 0;
            } else {
                *(uint8_t*)(local_d8) = 0;
                local_d0 = 0;
            }
            auto call_39_1 = sub_5c4644(x27, 0);
            local_60 = 0;
            local_68 = 0;
            *(int64_t*)((char*)(x27) + 0x10) = local_70;
            *(__int128*)(x27) = *(__int128*)(&local_60);
            local_70 = 0;
            x0 = (int64_t)(call_39_1);
            if (x23 != 0) {
                if (x24 != x23) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x24 - 8));
                        x24 = (int64_t)((x24 - 8));
                    } while (x23 != x24);
                    x0 = (int64_t)(local_30);
                    goto loc_770e48;
                }
                x0 = (int64_t)(x23);
                loc_770e48:
                auto call_44_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_44_1);
            }
            if (((((local_c8) & 1) == 0) ? ((uint64_t)(local_c8) >> 1) : local_d0) != 0) {
                auto call_46_1 = sub_76fe68(x0, x27);
                x0 = (int64_t)(call_46_1);
                if (x0 != 0) {
                    x24 = (int64_t)(((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0)) == 64));
                    goto loc_770e8c;
                }
            }
            x24 = 0;
            loc_770e8c:
            local_e4 = (int64_t)(((int32_t)x24));
            x8 = (int64_t)(local_b0);
            x9 = (int64_t)(((((local_b0) & 1) == 0) ? ((uint64_t)(local_b0) >> 1) : local_b8));
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_b8) != 7) {
                if (x9 != 6) {
                    if (x9 != 5) goto loc_771050;
                    auto call_52_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? x21 : local_c0), "plant", 5);
                    if (((int32_t)(call_52_1)) != 0) goto loc_771050;
                    sub_8fa410(arg0, x27);
                    goto loc_771050;
                }
                auto call_54_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? x21 : local_c0), "pinata", 6);
                x0 = (int64_t)(call_54_1);
                if (((int32_t)(x0)) != 0) goto loc_771050;
                if (((int32_t)x24) == 0) goto loc_771018;
                if (((((local_c8) & 1) == 0) ? ((uint64_t)(local_c8) >> 1) : local_d0) == 0) goto loc_771030;
                auto call_57_1 = sub_76fe68(x0, x27);
                x0 = (int64_t)(call_57_1);
                if (x0 == 0) goto loc_771030;
                if ((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0)) != 64) goto loc_771030;
                auto call_59_1 = sub_76fe68(x0, x27);
                x0 = (int64_t)(call_59_1);
                if (x0 == 0) goto loc_771030;
                auto call_60_1 = sub_77058c(x0, *(int64_t*)(x0));
                x25 = (int64_t)(call_60_1);
                goto loc_771034;
            }
            auto call_61_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? x21 : local_c0), "costume", 7);
            x24 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x21 : local_c0));
            if (((int32_t)(call_61_1)) != 0) {
                auto call_62_1 = memcmp@plt(x24, "plantxp", 7);
                x0 = (int64_t)(call_62_1);
                if (((int32_t)(x0)) != 0) goto loc_771050;
                auto call_63_1 = sub_77058c(x0, x27);
                auto call_63_2 = sub_77135c(local_28, x27);
                *(int64_t*)(call_63_2) = call_63_1;
                goto loc_771050;
            }
            local_60 = 0;
            auto call_64_1 = sub_14d0ec8(((((local_c8) & 1) == 0) ? local_10 : local_d8), &local_60);
            if (((call_64_1) & 1) != 0) {
                auto call_65_1 = sub_14a0984(local_60);
                auto call_65_2 = sub_8fa410(arg0, (call_65_1 + 40));
                sub_5c8314(call_65_2);
                sub_5c81c0(call_65_2, (call_65_1 + 64), 1);
                loc_771050:
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
                if (x0 != *(int64_t*)((char*)(arg0) + 0x138)) {
                    sub_773e54(x0, &local_b0);
                    *(int64_t*)((char*)(arg0) + 0x130) = (*(int64_t*)((char*)(arg0) + 0x130) + 56);
                    if (((local_c8) & 1) != 0) goto loc_771090;
                    goto loc_771098;
                }
                sub_773c88(local_20, &local_b0);
            }
            if (((local_c8) & 1) != 0) {
                loc_771090:
                operator_delete@plt(local_d8);
            }
            loc_771098:
            if (((local_b0) & 1) == 0) goto loc_770b18;
            operator_delete@plt(local_c0);
            goto loc_770b18;
        }
        *(uint8_t*)((char*)(arg0) + 0x180) = ((int32_t)((((int32_t)(local_1c)) > 0)));
        local_d0 = 1;
        local_c8 = (int64_t)(arg0);
        *(__int128*)(&local_b8) = *(__int128*)(&g_data_0x1ba57d0) /* rodata 0x1ba57d0: i32x4={760, 0, 1, 0} */;
        local_b0 = (int64_t)(&vtable_Sexy_Delegate0);
        local_d8 = (int64_t)(g_data_0x773fcc);
        auto call_78_1 = sub_96c3ec(*(int64_t*)(0x2513070), 0x134f07c, &local_b0);
        x0 = (int64_t)(call_78_1);
        return x0;
        loc_770b18: // loop header
        x26 = (int64_t)((x26 + 1));
        goto loc_770b1c;
        loc_771018:
        arg0->vfunc_92(x27);
        loc_771044:
        local_1c = (int64_t)(((int32_t)((((int32_t)(local_1c)) + 1))));
        goto loc_771050;
        loc_771030:
        x25 = 0;
        loc_771034:
        auto call_68_1 = sub_77135c(local_28, x27);
        *(int64_t*)(call_68_1) = x25;
        goto loc_771044;
        // 0x7709e8..0x77135c: 605 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 38 stack-frame save/restore/adjust; 135 basic blocks (22 unwind)
    }

    // helper @ 0x77135c (360 bytes, 90 instructions, role=helper_d6, classCallers=12)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77135c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_773b70(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg1);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((call_1_1 + 0x20)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            x0 = (int64_t)((call_1_1 + 0x20));
            x19 = (int64_t)(call_1_1);
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x0) = *(__int128*)(arg1);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_7714ac;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
                    x24 = (int64_t)((x19 + 33));
                    if (x22 != 0) goto loc_771420;
                    goto loc_771430;
                }
                auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x28) = x22;
                *(int64_t*)((char*)(x19) + 0x30) = call_7_1;
                *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_7_1);
                loc_771420:
                memcpy@plt(x24, x23, x22);
                loc_771430:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            *(int64_t*)((char*)(x19) + 0x38) = 0;
            *(int64_t*)(x19) = 0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            *(int64_t*)((char*)(x19) + 0x10) = local_0;
            *(int64_t*)(x21) = x19;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return (x19 + 56);
        loc_7714ac:
        throw_length_error_0x5ac64c();
        // 0x77135c..0x7714c4: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x7727a4 (144 bytes, 36 instructions, role=helper_d5, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7727a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8f9cfc(arg0);
        *(int64_t*)(arg0) = &vtable_PlantPurchaseItemWidget;
        auto v0_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x108))) & 1) == 0) ? (arg0 + 265) : *(int64_t*)((char*)(arg0) + 0x118));
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        auto v0_3 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x108))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x108)) >> 1) : *(int64_t*)((char*)(arg0) + 0x110));
        sub_5afa28((arg0 + 328), v0_2, v0_3);
        auto call_0_5 = sub_8fa410(arg0, (arg0 + 328));
        return call_0_5;
        // 0x7727a4..0x772834: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x772998 (212 bytes, 53 instructions, role=helper_d5, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_772998(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_4 = 0;
        sub_8f9cfc(arg0);
        *(int64_t*)(arg0) = &vtable_CostumePurchaseItemWidget;
        local_4 = 0;
        auto v0_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x108))) & 1) == 0) ? (arg0 + 265) : *(int64_t*)((char*)(arg0) + 0x118));
        auto call_0_3 = sub_14d0ec8(v0_2, &local_4);
        x0 = (int64_t)(call_0_3);
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_14a0984(local_4);
            auto call_1_2 = sub_8fa410(arg0, (call_1_1 + 40));
            sub_5c8314(call_1_2);
            auto call_1_4 = sub_5c81c0(call_1_2, (call_1_1 + 64), 1);
            x0 = (int64_t)(call_1_4);
        }
        return x0;
        // 0x772998..0x772a6c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x772c38 (380 bytes, 95 instructions, role=helper_d5, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_772c38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_8f9cfc(arg0);
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)(arg0) = &vtable_SharedPurchaseItemWidget;
        sub_105d364((arg0 + 336));
        *(int64_t*)(arg0) = &vtable_PinataPurchaseItemWidget;
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        arg1->vfunc_23();
        sub_772db4(arg0);
        arg0->vfunc_92((arg0 + 376));
        sub_772ec0(arg0, arg1);
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1ba57d0) /* rodata 0x1ba57d0: i32x4={760, 0, 1, 0} */;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_0_7 = sub_96c3ec(*(int64_t*)(0x2513070), 0x134f07c, &local_8);
        x0 = (int64_t)(call_0_7);
        return x0;
        // 0x772c38..0x772db4: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 11 basic blocks (3 unwind)
    }

    // helper @ 0x772db4 (268 bytes, 67 instructions, role=helper_d6, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_772db4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(0x1f0);
        sub_90ba24(call_0_1, 0, 0);
        *(int64_t*)((char*)(arg0) + 0xe8) = call_0_1;
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x256fdc0, /* sret_x8= */ &local_20);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_153bc20(&local_8, 0, 44, 77, 255);
        sub_90d860(call_0_1, &local_18, &local_8);
        auto call_0_9 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_0_9);
        return x0;
        // 0x772db4..0x772ec0: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // helper @ 0x772ec0 (424 bytes, 106 instructions, role=helper_d6, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_772ec0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0;
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 125);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 125);
        auto call_0_3 = sub_78dc64(*(int64_t*)(0x2575a18));
        auto vcall_0_4 = arg1->vfunc_12();
        sub_14d5980("x", ((int32_t)(vcall_0_4)), /* sret_x8= */ &local_20);
        sub_153bc90(&local_10, 1);
        auto call_0_7 = sub_16b8cc4(call_0_3, &local_20, 2, 2, &local_10, 0.0f, 0.0f, ((float)((int32_t)(((int32_t)(((int32_t)(call_0_1))))))), ((float)((int32_t)(((int32_t)(((int32_t)(call_0_2))))))));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(((int32_t)(call_0_2)));
        x23 = (int64_t)(call_0_7);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_2_1 = operator_new@plt(208);
        sub_1650e44();
        *(int64_t*)((char*)(arg0) + 0x168) = call_2_1;
        sub_1650f00(call_2_1, x23);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x168)))->vfunc_53(sp);
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x168)) + 0x65) = 0;
        auto vcall_2_5 = arg1->vfunc_12();
        auto vcall_2_6 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x168)))->vfunc_44((((int32_t)(vcall_2_5)) > 1));
        x0 = (int64_t)(vcall_2_6);
        return x0;
        // 0x772ec0..0x773068: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x7735a8 (92 bytes, 23 instructions, role=helper_d6, classCallers=12)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7735a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_7735a8(arg0, *(int64_t*)(arg1));
            sub_7735a8(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x7735a8..0x773604: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x773604 (272 bytes, 68 instructions, role=helper_d7, classCallers=14)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_773604(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_77368c;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_77368c:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_7736f8;
                        goto loc_7736fc;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_7736fc:
                    return x20;
                }
            }
        }
        loc_7736f8:
        x20 = (int64_t)(arg0);
        goto loc_7736fc;
        // 0x773604..0x773714: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x773b70 (280 bytes, 70 instructions, role=helper_d7, classCallers=12)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_773b70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_773bbc:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_773c30;
                    loc_773bfc: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_773c40;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_773c40;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_773c48;
                    goto loc_773c54;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_773bfc;
            loc_773c30:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_773c64;
            x20 = (int64_t)(x22);
            goto loc_773bb8;
        }
        *(int64_t*)(arg1) = arg0;
        loc_773c6c:
        return x20;
        loc_773bb8: // loop header
        x22 = (int64_t)(x8);
        goto loc_773bbc;
        loc_773c40:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_773c48:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_773bb8;
        }
        loc_773c54:
        *(int64_t*)(arg1) = x22;
        goto loc_773c6c;
        loc_773c64:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_773c6c;
        // 0x773b70..0x773c88: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x773c88 (460 bytes, 115 instructions, role=helper_d6, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_773c88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x6db6db6db6db6db7) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0x6db6db6db6db6db7;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x6db6db6db6db6db7));
        x21 = (int64_t)(arg1);
        x24 = 0x492492492492492;
        if ((uint64_t)(x8) <= (uint64_t)(x24)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x249249249249248)) {
                x24 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x24 == 0) goto loc_773e2c;
            }
            auto call_3_1 = operator_new@plt((x24 * 56));
            x22 = (int64_t)(call_3_1);
            loc_773d2c: // loop header
            auto call_4_1 = sub_773e54((x22 + (x20 * 56)), arg1);
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)((x22 + (x24 * 56)));
            x9 = (int64_t)(((x22 + (x20 * 56)) + 56));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)((x22 + (x20 * 56)));
            x23 = (int64_t)(*(int64_t*)(arg0));
            if (x10 != x23) {
                do {
                    *(int64_t*)((char*)(x20) - 0x28) = *(int64_t*)((char*)(x10) - 0x28);
                    *(__int128*)((char*)(x20) - 0x38) = *(__int128*)((char*)(x10) - 0x38);
                    *(int64_t*)((char*)(x10) - 0x30) = 0;
                    *(int64_t*)((char*)(x10) - 0x28) = 0;
                    *(int64_t*)((char*)(x10) - 0x38) = 0;
                    *(int64_t*)((char*)(x20) - 0x10) = *(int64_t*)((char*)(x10) - 0x10);
                    *(__int128*)((char*)(x20) - 0x20) = *(__int128*)((char*)(x10) - 0x20);
                    *(int64_t*)((char*)(x10) - 0x18) = 0;
                    *(int64_t*)((char*)(x10) - 0x10) = 0;
                    *(int64_t*)((char*)(x10) - 0x20) = 0;
                    *(uint8_t*)((char*)(x20) - 0x4) = ((int32_t)(*(uint8_t*)((char*)(x10) - 0x4)));
                    *(int32_t*)((char*)(x20) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x10) - 0x8)));
                    x10 = (int64_t)((x10 - 56));
                    x20 = (int64_t)((x20 - 56));
                } while (x23 != x10);
                x21 = (int64_t)(*(int64_t*)(arg0));
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_773db4;
            }
            x21 = (int64_t)(x23);
            loc_773db4:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x23 != x21) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x20))) & 1) != 0) {
                        auto call_10_1 = operator_delete@plt(*(int64_t*)((char*)(x23) - 0x10));
                        x0 = (int64_t)(call_10_1);
                    }
                    x19 = (int64_t)((x23 - 56));
                    if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x38))) & 1) != 0) {
                        auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(x23) - 0x28));
                        x0 = (int64_t)(call_12_1);
                    }
                    x23 = (int64_t)(x19);
                } while (x21 != x23);
            }
            if (x21 != 0) {
                return operator_delete@plt(x21);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_773e2c:
        x22 = 0;
        goto loc_773d2c;
        // 0x773c88..0x773e54: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 16 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x773e54 (376 bytes, 94 instructions, role=helper_d6, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_773e54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_773fa0;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_773ee0;
                goto loc_773ef0;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_773ee0:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_773ef0:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x18));
        x21 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_773fa8;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_773f68;
                goto loc_773f78;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x22;
            *(int64_t*)((char*)(arg0) + 0x28) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_15_1);
            loc_773f68:
            auto call_16_1 = memcpy@plt(x21, x23, x22);
            x0 = (int64_t)(call_16_1);
            loc_773f78:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        *(uint8_t*)((char*)(arg0) + 0x34) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x34)));
        *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x30)));
        return x0;
        loc_773fa0:
        throw_length_error_0x5ac64c(arg0);
        loc_773fa8:
        throw_length_error_0x5ac64c(x21);
        // 0x773e54..0x773fcc: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x773fcc (28 bytes, 7 instructions, role=helper_d6, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_773fcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x773fcc..0x773fe8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x773fe8 (28 bytes, 7 instructions, role=helper_d6, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_773fe8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x773fe8..0x774004: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7d51b4 (816 bytes, 204 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d51b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x23 = (int64_t)(v1_1);
            x24 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x27 = 0;
            x28 = (int64_t)(x20);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x28)) >> 1) : *(int64_t*)((char*)(x28) + 0x8));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x28)) >> 1));
                x9 = (int64_t)(*(uint8_t*)(x28));
                if (v2_1 == x23) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x28) + 0x10) : (x28 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x23 == 0) goto loc_7d529c;
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x28 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x24) + x9)))) goto loc_7d5284;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_7d5298;
                    }
                    if (x23 == 0) goto loc_7d529c;
                    auto call_10_1 = memcmp@plt(x0, x24, x23);
                    x0 = (int64_t)(call_10_1);
                    if (((int32_t)(x0)) == 0) goto loc_7d529c;
                }
                loc_7d5284:
                x27 = (int64_t)((((int32_t)x27) + 1));
                x28 = (int64_t)((x28 + 40));
            } while (x28 != x26);
            loc_7d52b8:
            x20 = (int64_t)(x26);
        }
        loc_7d5368:
        local_0 = 0;
        local_18 = 0;
        local_10 = 0;
        x26 = (int64_t)(sp);
        if (x26 != arg1) {
            auto v32_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            auto call_32_2 = sub_5afa28(sp, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v32_1);
            x0 = (int64_t)(call_32_2);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        local_18 = 1;
        if (x20 != *(int64_t*)((char*)(arg0) + 0x18)) {
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            *(int64_t*)(x20) = 0;
            if (((local_0) & 1) != 0) goto loc_7d5434;
            *(int64_t*)((char*)(x20) + 0x10) = local_10;
            *(__int128*)(x20) = *(__int128*)(&local_0);
            goto loc_7d5494;
        }
        auto call_36_1 = sub_7d5898((arg0 + 8), sp);
        x0 = (int64_t)(call_36_1);
        if (((local_0) & 1) != 0) {
            loc_7d53fc: // loop header
            auto call_37_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_37_1);
        }
        loc_7d5404: // loop header
        return x0;
        loc_7d5298:
        if (x28 != 0) {
            loc_7d529c:
            if (*(int64_t*)((char*)(x28) + 0x20) != arg2) goto loc_7d52c0;
            *(int32_t*)((char*)(x28) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x28) + 0x18))) + 1)));
            goto loc_7d5404;
        }
        goto loc_7d52b8;
        loc_7d52c0:
        x23 = (int64_t)((x20 + ((int64_t)(int32_t)(((int32_t)x27)) * (int64_t)(int32_t)(40))));
        if ((x23 + 40) != x26) {
            x24 = (int64_t)((x26 - 40));
            do {
                if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
                    *(uint16_t*)(x23) = 0;
                } else {
                    *(uint8_t*)(*(int64_t*)((char*)(x23) + 0x10)) = 0;
                    *(int64_t*)((char*)(x23) + 0x8) = 0;
                }
                auto call_22_1 = sub_5c4644(x23, 0);
                *(int64_t*)((char*)(x23) + 0x28) = 0;
                *(int64_t*)((char*)(x23) + 0x30) = 0;
                *(int64_t*)((char*)(x23) + 0x38) = 0;
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x23) + 0x38);
                *(__int128*)(x23) = *(__int128*)((char*)(x23) + 0x28);
                *(__int128*)((char*)(x23) + 0x18) = *(__int128*)((char*)(x23) + 0x40);
                x0 = (int64_t)(call_22_1);
                x20 = (int64_t)((x23 + 40));
                x23 = (int64_t)((x23 + 40));
            } while (x24 != x20);
            x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x26 != x20) goto loc_7d5344;
            goto loc_7d5364;
        }
        x20 = (int64_t)(x23);
        loc_7d5344:
        x23 = (int64_t)(x26);
        do {
            x23 = (int64_t)((x23 - 0x28));
            if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                auto call_28_1 = operator_delete@plt(*(int64_t*)((char*)(x26) - 0x18));
                x0 = (int64_t)(call_28_1);
            }
            x26 = (int64_t)(x23);
        } while (x20 != x26);
        loc_7d5364:
        *(int64_t*)((char*)(arg0) + 0x10) = x20;
        goto loc_7d5368;
        loc_7d5434:
        if ((uint64_t)(arg2) < (uint64_t)(-16)) {
            if ((uint64_t)(arg2) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((arg2 << 1)));
                x23 = (int64_t)((x20 + 0x1));
                if (arg2 != 0) goto loc_7d5480;
                goto loc_7d5490;
            }
            auto call_44_1 = operator_new@plt(((arg2 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x8) = arg2;
            *(int64_t*)((char*)(x20) + 0x10) = call_44_1;
            *(int64_t*)(x20) = (((arg2 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_44_1);
            loc_7d5480:
            auto call_45_1 = memcpy@plt(x23, arg1, arg2);
            x0 = (int64_t)(call_45_1);
            loc_7d5490:
            *(uint8_t*)((char*)(x23) + arg2) = 0;
            loc_7d5494:
            *(__int128*)((char*)(x20) + 0x18) = *(__int128*)((x26 + 24));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 40);
            if (((local_0) & 1) != 0) goto loc_7d53fc;
            goto loc_7d5404;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x7d51b4..0x7d54e4: 204 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 53 basic blocks (1 unwind)
    }

    // helper @ 0x7d5898 (548 bytes, 137 instructions, role=helper_d5, classCallers=10)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d5898(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd) + 1));
        x9 = 0xcccccccccccccccd;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd));
        x28 = 0x666666666666666;
        if ((uint64_t)(((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) * x9) + 1)) <= (uint64_t)(x28)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 3) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0x333333333333332)) {
                x28 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x28 == 0) goto loc_7d5a8c;
            }
            auto call_3_1 = operator_new@plt(((x28 + (x28 << 2)) << 3));
            x0 = (int64_t)(call_3_1);
            x23 = (int64_t)(call_3_1);
            loc_7d592c: // loop header
            *(int64_t*)((char*)((x23 + (x27 * 40))) + 0x8) = 0;
            *(int64_t*)((char*)((x23 + (x27 * 40))) + 0x10) = 0;
            *(int64_t*)((x23 + (x27 * 40))) = 0;
            x22 = (int64_t)((x23 + (x27 * 40)));
            x26 = 40;
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x22) = *(__int128*)(arg1);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_7d5a9c;
                x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x22) = ((int32_t)((x20 << 1)));
                    x25 = (int64_t)((x22 + 0x1));
                    if (x20 != 0) goto loc_7d59b0;
                    goto loc_7d59c0;
                }
                auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x23 + (x27 * 40))) + 0x8) = x20;
                *(int64_t*)((char*)((x23 + (x27 * 40))) + 0x10) = call_10_1;
                *(int64_t*)(x22) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x25 = (int64_t)(call_10_1);
                x26 = 40;
                loc_7d59b0:
                auto call_11_1 = memcpy@plt(x25, x24, x20);
                x0 = (int64_t)(call_11_1);
                loc_7d59c0:
                *(uint8_t*)((char*)(x25) + x20) = 0;
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(__int128*)((char*)((x23 + (x27 * 40))) + 0x18) = *(__int128*)((char*)(arg1) + 0x18);
            x8 = (int64_t)((x23 + (x28 * x26)));
            x9 = (int64_t)((x22 + 40));
            if (x24 != x20) {
                do {
                    *(int64_t*)((char*)(x22) - 0x18) = *(int64_t*)((char*)(x24) - 0x18);
                    *(__int128*)((char*)(x22) - 0x28) = *(__int128*)((char*)(x24) - 0x28);
                    *(int64_t*)((char*)(x24) - 0x20) = 0;
                    *(int64_t*)((char*)(x24) - 0x18) = 0;
                    *(int64_t*)((char*)(x24) - 0x28) = 0;
                    *(__int128*)((char*)(x22) - 0x10) = *(__int128*)((char*)(x24) - 0x10);
                    x22 = (int64_t)((x22 - 40));
                    x24 = (int64_t)((x24 - 40));
                } while (x20 != x24);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)(arg0) = x22;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x20) {
                x19 = (int64_t)(x24);
                do {
                    x19 = (int64_t)((x19 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x18));
                        x0 = (int64_t)(call_19_1);
                    }
                    x24 = (int64_t)(x19);
                } while (x20 != x24);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_7d5a8c:
        x23 = 0;
        goto loc_7d592c;
        loc_7d5a9c:
        throw_length_error_0x5ac64c(x22);
        // 0x7d5898..0x7d5abc: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x7e7e98 (1472 bytes, 368 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e7e98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_11();
        x0 = (int64_t)(vcall_0_1);
        x19 = (int64_t)(arg0);
        if (((int32_t)(x0)) == 1) {
            arg0->vfunc_22(/* sret_x8= */ &local_40);
            x20 = (int64_t)(local_40);
            x22 = (int64_t)(&local_40);
            if (((((x20) & 1) == 0) ? ((uint64_t)(x20) >> 1) : local_48) == 5) {
                auto call_2_1 = memcmp@plt((((((int32_t)x20) & 1) == 0) ? (x22 | 1) : local_50), "plant", 5);
                x22 = (int64_t)((((int32_t)(call_2_1)) == 0));
                if ((((int32_t)x20) & 1) != 0) goto loc_7e7f40;
                goto loc_7e7f48;
            }
            x22 = 0;
            if ((((int32_t)x20) & 1) != 0) {
                loc_7e7f40:
                operator_delete@plt(local_50);
            }
            loc_7e7f48:
            if (((int32_t)x22) != 0) {
                auto call_7_1 = sub_1182b6c();
                arg0->vfunc_23(/* sret_x8= */ &local_40);
                sub_1175f18(call_7_1, &local_40);
                auto call_7_4 = sub_1457784();
                x0 = (int64_t)(call_7_4);
            } else {
                arg0->vfunc_22(/* sret_x8= */ &local_40);
                x20 = (int64_t)(local_40);
                x22 = (int64_t)(&local_40);
                if (((((x20) & 1) == 0) ? ((uint64_t)(x20) >> 1) : local_48) == 11) {
                    auto call_9_1 = memcmp@plt((((((int32_t)x20) & 1) == 0) ? (x22 | 1) : local_50), "gameupgrade", 11);
                    x22 = (int64_t)((((int32_t)(call_9_1)) == 0));
                    if ((((int32_t)x20) & 1) != 0) goto loc_7e7fe8;
                    goto loc_7e7ff0;
                }
                x22 = 0;
                if ((((int32_t)x20) & 1) != 0) {
                    loc_7e7fe8:
                    operator_delete@plt(local_50);
                }
                loc_7e7ff0:
                if (((int32_t)x22) != 0) {
                    arg0->vfunc_23(/* sret_x8= */ &local_20);
                    sub_10813b4(&local_20, /* sret_x8= */ &local_38);
                    auto call_14_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_14_3, &local_38, /* sret_x8= */ &local_40);
                    auto call_14_5 = RtWeakPtr_IsNull_0x14d926c(&local_40);
                    x19 = (int64_t)(call_14_3);
                    if (((call_14_5) & 1) != 0) goto loc_7e80c4;
                    auto call_15_1 = RtWeakPtr_GetTableId_0x14d9178(&local_40);
                    auto call_15_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_15_1)));
                    x0 = (int64_t)(call_15_2);
                    if (x0 == 0) goto loc_7e80c4;
                    auto call_16_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
                    x19 = (int64_t)(call_16_1);
                    goto loc_7e80c8;
                }
                arg0->vfunc_22(/* sret_x8= */ &local_40);
                x20 = (int64_t)(local_40);
                x22 = (int64_t)(&local_40);
                if (((((x20) & 1) == 0) ? ((uint64_t)(x20) >> 1) : local_48) == 7) {
                    auto call_18_1 = memcmp@plt((((((int32_t)x20) & 1) == 0) ? (x22 | 1) : local_50), "keygate", 7);
                    x22 = (int64_t)((((int32_t)(call_18_1)) == 0));
                    if ((((int32_t)x20) & 1) != 0) goto loc_7e80f8;
                    goto loc_7e8100;
                }
                x22 = 0;
                if ((((int32_t)x20) & 1) != 0) {
                    loc_7e80f8:
                    operator_delete@plt(local_50);
                }
                loc_7e8100:
                if (((int32_t)x22) != 0) {
                    arg0->vfunc_23(/* sret_x8= */ &local_40);
                    auto call_26_2 = sub_1457f40(&local_40);
                    x0 = (int64_t)(call_26_2);
                } else {
                    arg0->vfunc_22(/* sret_x8= */ &local_40);
                    x8 = (int64_t)(local_40);
                    x20 = (int64_t)(&local_40);
                    if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_48) == 8) {
                        x20 = (int64_t)((*(int64_t*)((((((int32_t)x8) & 1) == 0) ? (x20 | 1) : local_50)) == 0x6574616772617473));
                        if ((((int32_t)x8) & 1) != 0) goto loc_7e8194;
                        goto loc_7e819c;
                    }
                    x20 = 0;
                    if ((((int32_t)x8) & 1) != 0) {
                        loc_7e8194:
                        operator_delete@plt(local_50);
                    }
                    loc_7e819c:
                    if (((int32_t)x20) == 0) goto loc_7e81f4;
                    arg0->vfunc_23(/* sret_x8= */ &local_40);
                    auto call_33_2 = sub_1457f40(&local_40);
                    x0 = (int64_t)(call_33_2);
                }
            }
            if (((local_40) & 1) != 0) {
                x0 = (int64_t)(local_50);
                loc_7e81c8:
                auto call_36_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_36_1);
            }
        }
        loc_7e81cc: // loop header
        return x0;
        loc_7e80c4:
        x19 = 0;
        loc_7e80c8:
        RtWeakPtr_Reset_0x14d9154(&local_40);
        sub_1457bb0(*(int32_t*)((char*)(x19) + 0x68));
        auto call_21_3 = RtWeakPtr_Reset_0x14d9154(&local_38);
        x0 = (int64_t)(call_21_3);
        if (((local_20) & 1) != 0) {
            x0 = (int64_t)(local_30);
            goto loc_7e81c8;
        }
        goto loc_7e81cc;
        loc_7e81f4:
        auto vcall_39_1 = arg0->vfunc_22(/* sret_x8= */ &local_40);
        x0 = (int64_t)(vcall_39_1);
        x20 = (int64_t)(local_40);
        x22 = (int64_t)(&local_40);
        if (((((x20) & 1) == 0) ? ((uint64_t)(x20) >> 1) : local_48) == 6) {
            auto call_40_1 = memcmp@plt((((((int32_t)x20) & 1) == 0) ? (x22 | 1) : local_50), "bundle", 6);
            x0 = (int64_t)(call_40_1);
            x22 = (int64_t)((((int32_t)(call_40_1)) == 0));
            if ((((int32_t)x20) & 1) != 0) goto loc_7e8260;
            goto loc_7e8268;
        }
        x22 = 0;
        if ((((int32_t)x20) & 1) != 0) {
            loc_7e8260:
            auto call_43_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_43_1);
        }
        loc_7e8268:
        if (((int32_t)x22) == 0) goto loc_7e81cc;
        x22 = 0;
        loc_7e8278:
        auto vcall_47_1 = x19->vfunc_24(/* sret_x8= */ &local_40);
        x0 = (int64_t)(vcall_47_1);
        x23 = (int64_t)(((int64_t)((x20 - x24)) >> 3));
        if (x24 != 0) {
            if (x20 != x24) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x24 != x20);
                x0 = (int64_t)(local_40);
                goto loc_7e82c4;
            }
            x0 = (int64_t)(x24);
            loc_7e82c4:
            auto call_52_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_52_1);
        }
        if ((uint64_t)(x23) <= (uint64_t)(x22)) goto loc_7e81cc;
        x19->vfunc_24(/* sret_x8= */ &local_8);
        x20 = (int64_t)RtWeakPtr_Resolve((x23 + (x22 << 3)));
        sub_7e7e98(x20);
        if (x23 == 0) goto loc_7e8274;
        if (x20 != x23) {
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x23 != x20);
            x0 = (int64_t)(local_8);
            goto loc_7e8380;
        }
        x0 = (int64_t)(x23);
        loc_7e8380:
        operator_delete@plt(x0);
        goto loc_7e8274;
        loc_7e8274: // loop header
        x22 = (int64_t)((x22 + 1));
        goto loc_7e8278;
        // 0x7e7e98..0x7e8458: 368 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 86 basic blocks (6 unwind)
    }

    // helper @ 0x7e8458 (380 bytes, 95 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e8458(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_38 = 0;
        local_48 = 0;
        local_50 = 0;
        arg0->vfunc_22(/* sret_x8= */ sp);
        auto call_0_2 = sub_7e85d4(sp);
        local_18 = (int64_t)(((int32_t)(call_0_2)));
        x20 = (int64_t)(arg0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_2_1 = arg0->vfunc_12();
        local_50 = (int64_t)(((int32_t)(vcall_2_1)));
        arg0->vfunc_23(/* sret_x8= */ sp);
        x20 = (int64_t)(((char*)(&local_18) + 8));
        if (((local_20) & 1) == 0) {
            local_20 = 0;
        } else {
            *(uint8_t*)(local_30) = 0;
            local_28 = 0;
        }
        sub_5c4644(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_10;
        *(__int128*)(x20) = *(__int128*)(&local_0);
        auto vcall_5_2 = arg1->vfunc_3(&local_18);
        x0 = (int64_t)(vcall_5_2);
        if (((local_38) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_6_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_8_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x7e8458..0x7e85d4: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x7e85d4 (692 bytes, 173 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e85d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = 0;
        x8 = (int64_t)(arg0);
        x9 = (int64_t)(*(uint8_t*)(arg0));
        x10 = (int64_t)((v0_1 - 3));
        if ((uint64_t)(x10) <= (uint64_t)(10)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1baa53c) + (x10 << 2)) + g_data_0x1baa53c)))))) { // jump table @ 0x1baa53c
                case 0: goto loc_7e861c;
                case 1: goto loc_7e8644;
                case 2: goto loc_7e8690;
                case 3: goto loc_7e86b8;
                case 4: goto loc_7e872c;
                case 5: case 6: goto loc_7e8844;
                case 7: goto loc_7e8770;
                case 8: goto loc_7e8798;
                case 9: goto loc_7e87c0;
                case 10: goto loc_7e881c;
                default: goto loc_7e8844;
            }
            loc_7e861c:
            memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), "gem", 3);
            x8 = 12;
            loc_7e8840:
            x0 = (int64_t)((((nzcv & 4u) != 0u) ? ((int32_t)x8) : 0));
        }
        loc_7e8844: // loop header
        return x0;
        loc_7e8644:
        x8 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)));
        if (((int32_t)(*(int32_t*)(x8))) != 0x6e696f63) {
            if (((int32_t)(*(int32_t*)(x8))) == 0x746e696d) goto loc_7e8868;
            x8 = 30;
            goto loc_7e8840;
        }
        x0 = 11;
        goto loc_7e8844;
        loc_7e8690:
        memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), "plant", 5);
        x8 = 3;
        goto loc_7e8840;
        loc_7e86b8:
        auto call_7_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), "bundle", 6);
        x0 = (int64_t)(call_7_1);
        x19 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)));
        if (((int32_t)(x0)) != 0) {
            auto call_8_1 = memcmp@plt(x19, "pinata", 6);
            if (((int32_t)(call_8_1)) == 0) goto loc_7e8870;
            auto call_9_1 = memcmp@plt(x19, "sprout", 6);
            if (((int32_t)(call_9_1)) == 0) goto loc_7e8880;
            memcmp@plt(x19, "ticket", 6);
            x8 = 27;
            goto loc_7e8840;
        }
        goto loc_7e8844;
        loc_7e872c:
        auto call_11_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), "plantxp", 7);
        x19 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)));
        if (((int32_t)(call_11_1)) != 0) {
            memcmp@plt(x19, "costume", 7);
            x8 = 17;
            goto loc_7e8840;
        }
        x0 = 24;
        goto loc_7e8844;
        loc_7e8770:
        memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), "powerupuse", 10);
        x8 = 13;
        goto loc_7e8840;
        loc_7e8798:
        memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), "gameupgrade", 11);
        x8 = 15;
        goto loc_7e8840;
        loc_7e87c0:
        auto call_15_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), "eventenergy1", 12);
        x19 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)));
        if (((int32_t)(call_15_1)) != 0) {
            auto call_16_1 = memcmp@plt(x19, "eventenergy2", 12);
            if (((int32_t)(call_16_1)) == 0) goto loc_7e8878;
            memcmp@plt(x19, "eventenergy3", 12);
            x8 = 33;
            goto loc_7e8840;
        }
        x0 = 31;
        goto loc_7e8844;
        loc_7e881c:
        memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), "rvplantrental", 13);
        x8 = 25;
        goto loc_7e8840;
        loc_7e8868:
        x0 = 28;
        goto loc_7e8844;
        loc_7e8870:
        x0 = 23;
        goto loc_7e8844;
        loc_7e8878:
        x0 = 32;
        goto loc_7e8844;
        loc_7e8880:
        x0 = 20;
        goto loc_7e8844;
        // 0x7e85d4..0x7e8888: 173 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0x7e8888 (432 bytes, 108 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e8888(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_24(/* sret_x8= */ &local_8);
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(arg1);
        if (x19 != x23) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, x19);
                x21 = (int64_t)RtWeakPtr_Resolve(sp);
                sub_7e8458(x21, arg1);
                auto call_5_3 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_5_3);
                x19 = (int64_t)((x19 + 8));
            } while (x23 != x19);
        }
        if (x19 != 0) {
            if (arg1 != x19) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x19 != x20);
                x0 = (int64_t)(local_8);
                goto loc_7e898c;
            }
            x0 = (int64_t)(x19);
            loc_7e898c:
            auto call_12_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        // 0x7e8888..0x7e8a38: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x7e8a38 (368 bytes, 92 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e8a38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(int64_t*)(sret_x8) = &vtable_GeneralAwardSet;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        arg0->vfunc_22(/* sret_x8= */ sp);
        x23 = (int64_t)(local_0);
        if (((((x23) & 1) == 0) ? ((uint64_t)(x23) >> 1) : local_8) == 6) {
            auto call_1_1 = memcmp@plt((((((int32_t)x23) & 1) == 0) ? (sp | 1) : local_10), "bundle", 6);
            x24 = (int64_t)((((int32_t)(call_1_1)) == 0));
            if ((((int32_t)x23) & 1) != 0) goto loc_7e8ae0;
            goto loc_7e8ae8;
        }
        x24 = 0;
        if ((((int32_t)x23) & 1) != 0) {
            loc_7e8ae0:
            operator_delete@plt(local_10);
        }
        loc_7e8ae8:
        if (((int32_t)x24) != 0) {
            auto call_6_1 = sub_7e8888(arg0, sret_x8);
            x0 = (int64_t)(call_6_1);
        } else {
            auto call_7_1 = sub_7e8458(arg0, sret_x8);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x7e8a38..0x7e8ba8: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // helper @ 0x885c04 (368 bytes, 92 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_885c04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_2c = 0;
        *(__int128*)(&local_2c) = *(__int128*)((char*)(arg0) + 0x14);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg0) + 0x8);
        sub_12c8518(sp, arg2);
        auto call_0_2 = sub_885d74(&local_18, arg1, sp, ((int32_t)(((int32_t)(arg3)))), ((int32_t)(((int32_t)(arg4)))));
        x19 = (int64_t)(call_0_2);
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(arg1);
        if (x20 != 0) {
            if (arg1 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x28))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x18));
                    }
                    x23 = (int64_t)((x21 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x40))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x30));
                    }
                    x21 = (int64_t)(x23);
                } while (x20 != x21);
                x0 = (int64_t)(local_0);
                goto loc_885cd4;
            }
            x0 = (int64_t)(x20);
            loc_885cd4:
            operator_delete@plt(x0);
        }
        return x19;
        // 0x885c04..0x885d74: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x8f92d0 (596 bytes, 149 instructions, role=helper_d4, classCallers=11)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f92d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        arg0->vfunc_22(/* sret_x8= */ sp);
        x8 = (int64_t)(local_0);
        x9 = (int64_t)((((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8) - 5));
        if ((uint64_t)((((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_8) - 5)) <= (uint64_t)(6)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bb644c) + (x9 << 2)) + g_data_0x1bb644c)))))) { // jump table @ 0x1bb644c
                case 0: goto loc_8f9338;
                case 1: goto loc_8f93c0;
                case 2: goto loc_8f937c;
                case 3: case 4: case 5: goto loc_8f9448;
                case 6: goto loc_8f9420;
                default: goto loc_8f9448;
            }
            loc_8f9338:
            auto call_2_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (sp | 1) : local_10), "plant", 5);
            if (((int32_t)(call_2_1)) == 0) {
                auto call_3_1 = operator_new@plt(352);
                sub_7727a4(call_3_1, arg0);
                x20 = (int64_t)(call_3_1);
                goto loc_8f9468;
            }
        }
        loc_8f9448:
        auto call_10_1 = operator_new@plt(328);
        sub_76eea4(call_10_1, arg0, 0.9f);
        x20 = (int64_t)(call_10_1);
        loc_8f9468: // loop header
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x20;
        loc_8f937c:
        auto call_4_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (sp | 1) : local_10), "costume", 7);
        if (((int32_t)(call_4_1)) == 0) {
            auto call_5_1 = operator_new@plt(328);
            sub_772998(call_5_1, arg0);
            x20 = (int64_t)(call_5_1);
            goto loc_8f9468;
        }
        goto loc_8f9448;
        loc_8f93c0:
        auto call_6_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (sp | 1) : local_10), "bundle", 6);
        x20 = (int64_t)((((((int32_t)x8) & 1) == 0) ? (sp | 1) : local_10));
        if (((int32_t)(call_6_1)) != 0) {
            auto call_7_1 = memcmp@plt(x20, "pinata", 6);
            if (((int32_t)(call_7_1)) == 0) {
                auto call_8_1 = operator_new@plt(400);
                sub_772c38(call_8_1, arg0);
                x20 = (int64_t)(call_8_1);
                goto loc_8f9468;
            }
            goto loc_8f9448;
        }
        auto call_15_1 = operator_new@plt(392);
        sub_7709e8(call_15_1, arg0);
        x20 = (int64_t)(call_15_1);
        goto loc_8f9468;
        loc_8f9420:
        auto call_9_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (sp | 1) : local_10), "gameupgrade", 11);
        if (((int32_t)(call_9_1)) == 0) goto loc_8f94bc;
        goto loc_8f9448;
        loc_8f94bc:
        auto call_16_1 = operator_new@plt(328);
        sub_76f090(call_16_1, arg0);
        x20 = (int64_t)(call_16_1);
        goto loc_8f9468;
        // 0x8f92d0..0x8f9524: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (5 unwind)
    }

    // helper @ 0x8f9524 (732 bytes, 183 instructions, role=helper_d4, classCallers=11)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f9524(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        arg0->vfunc_22(/* sret_x8= */ &local_20);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(local_20);
        x21 = (int64_t)(&local_20);
        if (((((x20) & 1) == 0) ? ((uint64_t)(x20) >> 1) : local_28) == 6) {
            auto call_1_1 = memcmp@plt((((((int32_t)x20) & 1) == 0) ? (x21 | 1) : local_30), "bundle", 6);
            x21 = (int64_t)((((int32_t)(call_1_1)) == 0));
            if ((((int32_t)x20) & 1) != 0) goto loc_8f95b4;
            goto loc_8f95bc;
        }
        x21 = 0;
        if ((((int32_t)x20) & 1) != 0) {
            loc_8f95b4:
            operator_delete@plt(local_30);
        }
        loc_8f95bc:
        if (((int32_t)x21) != 0) {
            x23 = 0;
            do {
                arg0->vfunc_24(/* sret_x8= */ &local_20);
                x21 = (int64_t)(((int64_t)((x20 - x24)) >> 3));
                if (x24 != 0) {
                    if (x20 != x24) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x20 - 8));
                            x20 = (int64_t)((x20 - 8));
                        } while (x24 != x20);
                        x0 = (int64_t)(local_20);
                        goto loc_8f9610;
                    }
                    x0 = (int64_t)(x24);
                    loc_8f9610:
                    operator_delete@plt(x0);
                }
                if ((uint64_t)(x21) <= (uint64_t)(x23)) goto loc_8f9754;
                arg0->vfunc_24(/* sret_x8= */ &local_8);
                x20 = (int64_t)RtWeakPtr_Resolve((x21 + (x23 << 3)));
                if (x24 != 0) {
                    if (x21 != x24) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x21 - 8));
                            x21 = (int64_t)((x21 - 8));
                        } while (x24 != x21);
                        x0 = (int64_t)(local_8);
                        goto loc_8f96c4;
                    }
                    x0 = (int64_t)(x24);
                    loc_8f96c4:
                    operator_delete@plt(x0);
                }
                x20->vfunc_22(/* sret_x8= */ &local_20);
                auto call_24_2 = sub_8f9800(&local_20);
                x20 = (int64_t)(((int32_t)(call_24_2)));
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                x23 = (int64_t)((x23 + 1));
            } while ((((int32_t)x20) & 1) != 0);
            x0 = 0;
            goto loc_8f9758;
        }
        arg0->vfunc_22(/* sret_x8= */ &local_20);
        auto call_28_2 = sub_8f9800(&local_20);
        x19 = (int64_t)(((int32_t)(call_28_2)));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
            loc_8f9780:
        x0 = (int64_t)((((int32_t)x19) & 1));
        loc_8f9768:
        return x0;
        loc_8f9754:
        x0 = 1;
        loc_8f9758:
        goto loc_8f9768;
        // 0x8f9524..0x8f9800: 183 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 49 basic blocks (3 unwind)
    }

    // helper @ 0x8f9800 (612 bytes, 153 instructions, role=helper_d5, classCallers=11)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f9800(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg0));
        x19 = (int64_t)(arg0);
        if (v0_1 == 6) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), "sprout", 6);
            if (((int32_t)(call_1_1)) == 0) {
                auto call_2_1 = sub_13ab7b4();
                if (((call_2_1) & 1) != 0) goto loc_8f9a50;
            }
        }
        auto call_3_1 = sub_147d6e4();
        x8 = (int64_t)(*(uint8_t*)(arg0));
        if (((call_3_1) & 1) != 0) {
            x9 = (int64_t)((((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : *(int64_t*)((char*)(arg0) + 0x8)));
            x20 = (int64_t)((((int32_t)x8) & 1));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(((uint64_t)(x8) >> 1));
            if (x9 == 7) goto loc_8f9900;
            if (x9 != 6) goto loc_8f98b8;
            auto call_6_1 = memcmp@plt(((((int32_t)x20) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), "pinata", 6);
            if (((int32_t)(call_6_1)) != 0) goto loc_8f98b8;
            goto loc_8f9a50;
        }
        x20 = (int64_t)((((int32_t)x8) & 1));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x22 = (int64_t)(((uint64_t)(x8) >> 1));
        loc_8f98b8: // loop header
        x0 = 0;
        x8 = (int64_t)((((((int32_t)x20) == 0) ? x22 : x21) - 3));
        if ((uint64_t)(x8) <= (uint64_t)(9)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bb6468) + (x8 << 2)) + g_data_0x1bb6468)))))) { // jump table @ 0x1bb6468
                case 0: goto loc_8f98e4;
                case 1: goto loc_8f9924;
                case 2: goto loc_8f996c;
                case 3: goto loc_8f9988;
                case 4: goto loc_8f99bc;
                case 5: case 6: case 7: goto loc_8f9a54;
                case 8: goto loc_8f99d8;
                case 9: goto loc_8f99f4;
                default: goto loc_8f9a54;
            }
            loc_8f98e4:
            loc_8f9a40:
            memcmp@plt();
            loc_8f9a48:
            x0 = (int64_t)(((nzcv & 4u) != 0u));
        }
        loc_8f9a54:
        return x0;
        loc_8f9900:
        auto call_12_1 = memcmp@plt(((((int32_t)x20) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), "plantxp", 7);
        if (((int32_t)(call_12_1)) != 0) goto loc_8f98b8;
        loc_8f9a50:
        x0 = 1;
        goto loc_8f9a54;
        loc_8f9924:
        x8 = (int64_t)(((((int32_t)x20) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
        if (((int32_t)(*(int32_t*)(x8))) != 0x6e696f63) {
            if (((int32_t)(*(int32_t*)(x8))) != 0x6c657566) {
                goto loc_8f9a48;
            }
        }
        goto loc_8f9a50;
        loc_8f996c:
        goto loc_8f9a40;
        loc_8f9988:
        auto call_18_1 = memcmp@plt(((((int32_t)x20) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), "bundle", 6);
        x19 = (int64_t)(((((int32_t)x20) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
        if (((int32_t)(call_18_1)) != 0) {
            loc_8f9a3c:
            goto loc_8f9a40;
        }
        goto loc_8f9a50;
        loc_8f99bc:
        goto loc_8f9a40;
        loc_8f99d8:
        goto loc_8f9a40;
        loc_8f99f4:
        auto call_22_1 = memcmp@plt(((((int32_t)x20) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), "eventenergy1", 12);
        x19 = (int64_t)(((((int32_t)x20) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
        if (((int32_t)(call_22_1)) != 0) {
            auto call_23_1 = memcmp@plt(x19, "eventenergy2", 12);
            if (((int32_t)(call_23_1)) != 0) {
                goto loc_8f9a3c;
            }
        }
        goto loc_8f9a50;
        // 0x8f9800..0x8f9a64: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0x8f9a64 (316 bytes, 79 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f9a64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_8f9524(arg0);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 500);
            auto call_1_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 0x1e0);
            auto v1_3 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) - ((int32_t)(((int32_t)(call_1_1))))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) - ((int32_t)(((int32_t)(call_1_1))))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) - ((int32_t)(((int32_t)(call_1_1))))))) + 1));
            auto v1_4 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) - ((int32_t)(((int32_t)(call_1_2))))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) - ((int32_t)(((int32_t)(call_1_2))))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) - ((int32_t)(((int32_t)(call_1_2))))))) + 1));
            arg1->vfunc_52(((int32_t)(((int32_t)(v1_3))) >> 1), ((int32_t)(((int32_t)(v1_4))) >> 1), ((int32_t)(((int32_t)(call_1_1)))), ((int32_t)(((int32_t)(call_1_2)))));
            auto call_1_6 = sub_8f92d0(arg0);
            auto v1_7 = ((((int32_t)(*(int32_t*)((char*)(arg1) + 0x50))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x50))) + 3))) : ((int32_t)(*(int32_t*)((char*)(arg1) + 0x50))));
            auto v1_8 = ((((int32_t)(*(int32_t*)((char*)(arg1) + 0x50))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(arg1) + 0x50))) : (((int32_t)(*(int32_t*)((char*)(arg1) + 0x50))) + 1));
            local_8 = 0;
            call_1_6->vfunc_53(&local_8);
            *(uint8_t*)((char*)(call_1_6) + 0x140) = ((int32_t)((((int32_t)x20) & 1)));
            sub_10de0a0(arg1, call_1_6);
            x0 = 1;
        } else {
            x0 = 0;
        }
        return x0;
        // 0x8f9a64..0x8f9ba0: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x8f9cfc (628 bytes, 157 instructions, role=helper_d6, classCallers=11)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f9cfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_PurchaseItemWidget;
        *(int64_t*)((arg0 + 0xc0)) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((arg0 + 0xd0)) = 0;
        *(int64_t*)((char*)(arg0) + 0xb8) = (arg0 + 0xc0);
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x100) = 0;
        *(int64_t*)((char*)(arg0) + 0x108) = 0;
        *(int64_t*)((arg0 + 0xf0)) = 0;
        *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        *(uint8_t*)((char*)(arg0) + 0x109) = 0;
        *(int32_t*)((char*)(arg0) + 0x120) = 0;
        *(uint8_t*)((char*)(arg0) + 0x124) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(uint8_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((arg0 + 0xf0));
        if (arg1 != 0) {
            arg1->vfunc_22(/* sret_x8= */ sp);
            x21 = (int64_t)((arg0 + 264));
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
                *(uint16_t*)(arg0) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x100)) = 0;
                *(int64_t*)((char*)(arg0) + 0xf8) = 0;
            }
            sub_5c4644(arg0, 0);
            *(int64_t*)((char*)(arg0) + 0x10) = local_10;
            *(__int128*)(arg0) = *(__int128*)(&local_0);
            auto vcall_4_2 = arg1->vfunc_12();
            *(int32_t*)((char*)(arg0) + 0x120) = ((int32_t)(vcall_4_2));
            arg1->vfunc_23(/* sret_x8= */ sp);
            if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                *(uint16_t*)(x21) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x118)) = 0;
                *(int64_t*)((char*)(arg0) + 0x110) = 0;
            }
            auto call_7_1 = sub_5c4644(x21, 0);
            *(int64_t*)((char*)(x21) + 0x10) = local_10;
            *(__int128*)(x21) = *(__int128*)(&local_0);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x8f9cfc..0x8f9f70: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 37 basic blocks (2 unwind)
    }

    // helper @ 0x8fa410 (1052 bytes, 263 instructions, role=helper_d6, classCallers=11)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fa410(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        x21 = (int64_t)(arg1);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a018) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5badac((x20 + 8), arg1);
        x22 = (int64_t)(call_2_1);
        if ((x20 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_9_2 = sub_c6ec40(x20, 1, -1);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        call_9_2->vfunc_46();
        local_38 = 0;
        local_40 = 0;
        local_30 = 0;
        local_50 = 0;
        local_60 = 0;
        call_9_2->vfunc_16(((char*)(&local_30) + 32));
        auto call_9_6 = sub_8fa82c((arg0 + 184), arg1);
        x8 = (int64_t)(&local_30);
        x20 = (int64_t)(call_9_2);
        x22 = (int64_t)(call_9_6);
        if (x22 != x8) {
            sub_5afa28(x22, ((((local_30) & 1) == 0) ? (x8 | 1) : local_40), ((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
        }
        *(int64_t*)((char*)(x22) + 0x18) = local_48;
        *(__int128*)((char*)(x22) + 0x20) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(x22) + 0x30) = ((int32_t)(local_60));
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x22 == 0) {
            auto call_12_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_12_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x20) = 0;
            *(int64_t*)((call_12_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a018) = call_12_1;
            *(int64_t*)((char*)(call_12_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_12_1) + 0x38) = 0;
            *(int64_t*)(call_12_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_12_1) + 0x8) = (call_12_1 + 0x10);
            *(int32_t*)((char*)(call_12_1) + 0x3c) = -1;
            x22 = (int64_t)(call_12_1);
        }
        auto call_13_1 = sub_5badac((x22 + 8), arg1);
        x21 = (int64_t)(call_13_1);
        if ((x22 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
        sub_c6eec8(x21, /* sret_x8= */ &local_8);
        sub_5c0c38((arg0 + 208), *(int64_t*)((char*)(arg0) + 0xd8), local_8, local_10);
        if (arg0 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != arg0) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (arg0 != x8);
                x0 = (int64_t)(local_8);
                goto loc_8fa6f8;
            }
            x0 = (int64_t)(arg0);
            loc_8fa6f8:
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        return x20;
        // 0x8fa410..0x8fa82c: 263 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 55 basic blocks (5 unwind)
    }

    // helper @ 0x8fa82c (376 bytes, 94 instructions, role=helper_d7, classCallers=14)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fa82c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_8fb014(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg1);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(112);
            *(int64_t*)((call_1_1 + 0x20)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            x0 = (int64_t)((call_1_1 + 0x20));
            x19 = (int64_t)(call_1_1);
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x0) = *(__int128*)(arg1);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_8fa98c;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
                    x24 = (int64_t)((x19 + 33));
                    if (x22 != 0) goto loc_8fa8f0;
                    goto loc_8fa900;
                }
                auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x28) = x22;
                *(int64_t*)((char*)(x19) + 0x30) = call_7_1;
                *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_7_1);
                loc_8fa8f0:
                memcpy@plt(x24, x23, x22);
                loc_8fa900:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            *(int64_t*)((char*)(x19) + 0x68) = 0;
            *(int64_t*)(x19) = 0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            *(__int128*)((char*)(x19) + 0x58) = 0.0;
            *(__int128*)((char*)(x19) + 0x48) = 0.0;
            *(__int128*)((char*)(x19) + 0x38) = 0.0;
            *(int64_t*)((char*)(x19) + 0x10) = local_0;
            *(int64_t*)(x21) = x19;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return (x19 + 56);
        loc_8fa98c:
        throw_length_error_0x5ac64c();
        // 0x8fa82c..0x8fa9a4: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x8fafa8 (108 bytes, 27 instructions, role=helper_d7, classCallers=12)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fafa8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_8fafa8(arg0, *(int64_t*)(arg1));
            sub_8fafa8(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x38))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x48));
            }
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x8fafa8..0x8fb014: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x8fb014 (280 bytes, 70 instructions, role=helper_d8, classCallers=14)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fb014(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_8fb060:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_8fb0d4;
                    loc_8fb0a0: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_8fb0e4;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_8fb0e4;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_8fb0ec;
                    goto loc_8fb0f8;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_8fb0a0;
            loc_8fb0d4:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_8fb108;
            x20 = (int64_t)(x22);
            goto loc_8fb05c;
        }
        *(int64_t*)(arg1) = arg0;
        loc_8fb110:
        return x20;
        loc_8fb05c: // loop header
        x22 = (int64_t)(x8);
        goto loc_8fb060;
        loc_8fb0e4:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_8fb0ec:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_8fb05c;
        }
        loc_8fb0f8:
        *(int64_t*)(arg1) = x22;
        goto loc_8fb110;
        loc_8fb108:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_8fb110;
        // 0x8fb014..0x8fb12c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x90d6d4 (12 bytes, 3 instructions, role=helper_d6, classCallers=11)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_90d6d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0xcf) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x90d6d4..0x90d6e0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x90d860 (48 bytes, 12 instructions, role=helper_d6, classCallers=11)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_90d860(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = RtWeakPtr_CopyAssign_0x14d920c((arg0 + 488));
        *(__int128*)((char*)(arg0) + 0x100) = *(__int128*)(arg2);
        return call_0_1;
        // 0x90d860..0x90d890: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x90d890 (8 bytes, 2 instructions, role=helper_d6, classCallers=11)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_90d890(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x1d0) = arg1;
        return;
        // 0x90d890..0x90d898: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x90d898 (8 bytes, 2 instructions, role=helper_d6, classCallers=11)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_90d898(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x1d8) = farg0;
        return;
        // 0x90d898..0x90d8a0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x940818 (364 bytes, 91 instructions, role=helper_d1, classCallers=65)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_940818(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb30));
        if (*(int64_t*)((char*)(x0) + 0xb30) != 0) {
            auto v1_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb10)) + (((uint64_t)((*(int64_t*)((char*)(arg0) + 0xb28) + (x8 - 1))) >> 6) & 0x3fffffffffffff8));
            auto v1_2 = (((*(int64_t*)((char*)(arg0) + 0xb18) - *(int64_t*)((char*)(arg0) + 0xb10)) == 0) ? 0 : (((*(int64_t*)((char*)(arg0) + 0xb18) - *(int64_t*)((char*)(arg0) + 0xb10)) << 6) - 1));
            *(int64_t*)((char*)(arg0) + 0xb30) = (x8 - 1);
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb18));
            x20 = (int64_t)(*(int64_t*)((char*)(v1_1) + (((*(int64_t*)((char*)(arg0) + 0xb28) + (x8 - 1)) & 0x1ff) << 3)));
            if ((uint64_t)((((1 - x8) - *(int64_t*)((char*)(arg0) + 0xb28)) + v1_2)) >= (uint64_t)(1024)) {
                operator_delete@plt(*(int64_t*)((char*)(x9) - 0x8));
                *(int64_t*)((char*)(arg0) + 0xb18) = (*(int64_t*)((char*)(arg0) + 0xb18) - 8);
            }
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_12(x20);
            sub_1555bc4(*(int64_t*)((char*)(arg0) + 0x380), x20);
            auto vcall_3_3 = arg0->vfunc_41(x20);
            x0 = (int64_t)(vcall_3_3);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb30));
            if (x8 != 0) {
                auto v4_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb10)) + (((uint64_t)(((x8 + *(int64_t*)((char*)(arg0) + 0xb28)) - 1)) >> 6) & 0x3fffffffffffff8));
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(v4_1) + ((((x8 + *(int64_t*)((char*)(arg0) + 0xb28)) - 1) & 0x1ff) << 3)));
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xaf0));
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xaf8));
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xb98));
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0x9b8));
                return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_19(*(int64_t*)((char*)(v4_1) + ((((x8 + *(int64_t*)((char*)(arg0) + 0xb28)) - 1) & 0x1ff) << 3)));
            }
        }
        return x0;
        // 0x940818..0x940984: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x941b1c (536 bytes, 134 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_941b1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x9a8));
        x22 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(((int32_t)(arg1)));
        if (x0 != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0xe0))) == 5) {
                sub_aa6974(x0, 1);
            }
        }
        auto call_3_1 = operator_new@plt(544);
        sub_10dc9b4();
        *(int64_t*)(sret_x8) = call_3_1;
        auto call_3_3 = operator_new@plt(32);
        auto v3_4 = &vtable_std_shared_ptr_pointer_PVZ2UIDialog_LawnApp_ShowPurchaseDialog_int_int_0_std_allocator_PVZ2UIDialog;
        *(int64_t*)((char*)(call_3_3) + 0x10) = 0;
        *(int64_t*)((char*)(call_3_3) + 0x18) = call_3_1;
        *(int64_t*)(call_3_3) = (v3_4 + 16);
        *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = call_3_3;
        sub_9595c0(sret_x8, call_3_1, call_3_1);
        auto v3_6 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x71c))) - ((int32_t)x23)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x71c))) - ((int32_t)x23)))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x71c))) - ((int32_t)x23)))) + 1));
        auto v3_7 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x720))) - ((int32_t)x22)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x720))) - ((int32_t)x22)))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x720))) - ((int32_t)x22)))) + 1));
        ((RtObject*)(*(int64_t*)(sret_x8)))->vfunc_52(((int32_t)(((int32_t)(v3_6))) >> 1), ((int32_t)(((int32_t)(v3_7))) >> 1), ((int32_t)x23), ((int32_t)x22));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_11(*(int64_t*)(sret_x8));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)(sret_x8));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xaf0));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xaf8));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xb98));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0x9b8));
        sub_1555b3c(*(int64_t*)((char*)(arg0) + 0x380), *(int64_t*)(sret_x8));
        auto vcall_3_16 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_19(*(int64_t*)(sret_x8));
        return vcall_3_16;
        // 0x941b1c..0x941d34: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // helper @ 0x9595c0 (44 bytes, 11 instructions, role=helper_d4, classCallers=15)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9595c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0x9595c0..0x9595ec: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9eb31c (56 bytes, 14 instructions, role=helper_d6, classCallers=14)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9eb31c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xb9))) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xe0))) == 0) goto loc_9eb330;
        }
        return x0;
        loc_9eb330:
        auto call_3_1 = sub_12b0ae4(*(int64_t*)((char*)(x0) + 0x10));
        return call_3_1->vfunc_4(0);
        // 0x9eb31c..0x9eb354: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xa25cc8 (4 bytes, 1 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a25cc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa25cc8..0xa25ccc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa25ccc (4 bytes, 1 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a25ccc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa25ccc..0xa25cd0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa25cd4 (4 bytes, 1 instructions, role=helper_d5, classCallers=14)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a25cd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa25cd4..0xa25cd8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc6eec8 (104 bytes, 26 instructions, role=helper_d7, classCallers=15)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6eec8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_14a16c0((arg0 + 8));
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x88))) == 2) {
                goto loc_c6ef20;
            }
        }
        if (*(int64_t*)((char*)(arg0) + 0x108) == *(int64_t*)((char*)(arg0) + 0x100)) {
            return sub_c6ef30(arg0, /* sret_x8= */ sret_x8);
        }
        loc_c6ef20:
        return sub_603560(sret_x8);
        // 0xc6eec8..0xc6ef30: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xd14c10 (468 bytes, 117 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d14c10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8));
        x19 = (int64_t)(arg0);
        if (((int32_t)(x8)) == ((int32_t)(x1))) {
            if (((int32_t)x8) != 1) {
                x0 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xc));
                goto loc_d14d94;
            }
        }
        if (((int32_t)x1) != 4) {
            if (((int32_t)x1) != 3) {
                if (((int32_t)x1) != 2) goto loc_d14d40;
                auto call_6_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_1, arg0, /* sret_x8= */ sp);
                auto call_6_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                x20 = (int64_t)(call_6_1);
                if (((call_6_3) & 1) != 0) goto loc_d14d78;
                auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_7_1)));
                x0 = (int64_t)(call_7_2);
                if (x0 == 0) goto loc_d14d78;
                auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_8_1);
                goto loc_d14d7c;
            }
            auto call_9_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_9_1, arg0, /* sret_x8= */ sp);
            auto call_9_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x20 = (int64_t)(call_9_1);
            if (((call_9_3) & 1) != 0) goto loc_d14d48;
            auto call_10_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_10_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_10_1)));
            x0 = (int64_t)(call_10_2);
            if (x0 == 0) goto loc_d14d48;
            auto call_11_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x19 = (int64_t)(call_11_1);
            goto loc_d14d4c;
        }
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x50));
        loc_d14d8c:
        auto vcall_22_1 = ((auto(*)(...))(x8))(x19);
        x0 = (int64_t)(vcall_22_1);
        loc_d14d94:
        return x0;
        loc_d14d40:
        x0 = 0;
        goto loc_d14d94;
        loc_d14d48:
        x19 = 0;
        loc_d14d4c:
        RtWeakPtr_Reset_0x14d9154(sp);
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x40));
        goto loc_d14d8c;
        loc_d14d78:
        x19 = 0;
        loc_d14d7c:
        RtWeakPtr_Reset_0x14d9154(sp);
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x48));
        goto loc_d14d8c;
        // 0xd14c10..0xd14de4: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // helper @ 0xdd2cc8 (460 bytes, 115 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd2cc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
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
            x19 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d8934(call_2_1, "M");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        sub_dd2bb0(x19, 45, &local_8, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        return (x19 + 184);
        // 0xdd2cc8..0xdd2e94: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x105d364 (12 bytes, 3 instructions, role=helper_d6, classCallers=11)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_105d364(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        return;
        // 0x105d364..0x105d370: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x105d4d8 (148 bytes, 37 instructions, role=helper_d6, classCallers=14)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_105d4d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(uint8_t*)(arg0));
        if (v0_1 != 0) {
            sub_94d55c(*(int64_t*)(0x2593760), arg0);
            auto call_1_2 = sub_5afa28(arg0, g_data_0x1c7dc30, 0);
            x0 = (int64_t)(call_1_2);
            if (((int32_t)((((int32_t)(*(uint8_t*)(arg0))) & 1))) == 0) {
                loc_105d54c:
                return x0;
            }
            loc_105d534: // loop header
            return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        }
        if (((int32_t)((((int32_t)x8) & 1))) != 0) goto loc_105d534;
        goto loc_105d54c;
        // 0x105d4d8..0x105d56c: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x10a163c (868 bytes, 217 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10a163c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x20))) != 0) {
            sub_109f888(arg0);
        }
        arg1->vfunc_23(/* sret_x8= */ &local_40);
        auto vcall_2_2 = arg1->vfunc_12();
        x20 = (int64_t)(((int32_t)(vcall_2_2)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x21 != x26) {
            x27 = (int64_t)((&local_8 | 1));
            x28 = (int64_t)((&local_40 | 1));
            do {
                sub_11a4fec(x21, /* sret_x8= */ &local_28);
                x19 = (int64_t)(*(int64_t*)((char*)(x21) + 0x48));
                x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x40));
                if (x22 == x19) {
                } else {
                    loc_10a16ec:
                    sub_1064884(x22, /* sret_x8= */ &local_20);
                    auto call_7_2 = sub_5d8abc(&local_20);
                    if (((call_7_2) & 1) != 0) {
                        x23 = (int64_t)RtWeakPtr_Resolve(&local_20);
                        x23->vfunc_23(/* sret_x8= */ &local_8);
                        x2 = (int64_t)(((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
                        x8 = (int64_t)(local_8);
                        x9 = (int64_t)(((uint64_t)(local_8) >> 1));
                        x10 = (int64_t)(local_40);
                        if (x2 == ((((x10) & 1) == 0) ? ((uint64_t)(x10) >> 1) : local_48)) {
                            x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x28 : local_50));
                            if ((((int32_t)x8) & 1) != 0) goto loc_10a17fc;
                            if (x2 == 0) goto loc_10a1810;
                            x9 = (int64_t)((-x9));
                            x10 = (int64_t)(x27);
                            loc_10a17c8: // loop header
                            if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                                x1 = (int64_t)((x1 + 1));
                                x9 = (int64_t)((x9 + 1));
                                x10 = (int64_t)((x10 + 1));
                                if (x9 != 0) goto loc_10a17c8;
                                goto loc_10a1810;
                            }
                        }
                        if ((((int32_t)x8) & 1) != 0) {
                            x0 = (int64_t)(x24);
                            loc_10a1864:
                            operator_delete@plt(x0);
                        }
                    }
                    loc_10a1868:
                    x23 = 1;
                    loc_10a186c:
                    RtWeakPtr_Reset_0x14d9154(&local_20);
                    if ((((int32_t)x23) & 1) != 0) goto loc_10a16e0;
                    x19 = 1;
                    if (((local_28) & 1) != 0) goto loc_10a1894;
                    goto loc_10a189c;
                }
                loc_10a1888:
                x19 = 0;
                if (((local_28) & 1) != 0) {
                    loc_10a1894:
                    operator_delete@plt(local_38);
                }
                loc_10a189c:
                if (((int32_t)x19) != 0) goto loc_10a18f8;
                x21 = (int64_t)((x21 + 136));
            } while (x21 != x26);
        }
        x19 = (int64_t)(g_data_0x2589e30);
        if (((local_40) & 1) != 0) {
            loc_10a18bc: // loop header
            operator_delete@plt(local_50);
        }
        loc_10a18c4: // loop header
        return x19;
        loc_10a16e0: // loop header
        x22 = (int64_t)((x22 + 176));
        if (x22 == x19) goto loc_10a1888;
        goto loc_10a16ec;
        loc_10a17fc:
        if (x2 != 0) {
            auto call_22_1 = memcmp@plt();
            if (((int32_t)(call_22_1)) != 0) {
                x0 = (int64_t)(x24);
                goto loc_10a1864;
            }
        }
        loc_10a1810:
        auto vcall_24_1 = x23->vfunc_12();
        if (((int32_t)(vcall_24_1)) == ((int32_t)x20)) {
            auto call_25_1 = sub_1064de0(x22, &local_28);
            x23 = (int64_t)(((int32_t)(call_25_1)));
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            if ((((int32_t)x23) & 1) == 0) goto loc_10a1868;
            x23 = 0;
            goto loc_10a186c;
        }
        if (((local_8) & 1) != 0) {
            x0 = (int64_t)(local_18);
            goto loc_10a1864;
        }
        goto loc_10a1868;
        loc_10a18f8:
        if (((local_40) & 1) != 0) goto loc_10a18bc;
        goto loc_10a18c4;
        // 0x10a163c..0x10a19a0: 217 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 62 basic blocks (5 unwind)
    }

    // helper @ 0x10dd3f0 (104 bytes, 26 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dd3f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        auto call_0_1 = sub_10dcf14(arg0, ((int32_t)(((int32_t)(arg3)))), arg1);
        sub_7da694(*(int64_t*)((char*)(arg0) + 0xe8), call_0_1, arg2, (arg0 + 184));
        x20 = (int64_t)(call_0_1);
        if ((((int32_t)(((int32_t)(arg3)))) & 1) != 0) {
            *(int64_t*)((char*)(arg0) + 0xf0) = x20;
        }
        *(uint8_t*)((char*)(arg0) + 0xe4) = 1;
        return x20;
        // 0x10dd3f0..0x10dd458: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10dde40 (540 bytes, 135 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dde40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_1c = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_44 = 0;
        local_30 = 0;
        local_20 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x138))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)((arg0 + 312)) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)((arg0 + 312));
        } else {
            sub_5b5b84(&local_20, *(int64_t*)((char*)(arg0) + 0x148), *(int64_t*)((char*)(arg0) + 0x140));
        }
        auto v3_1 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f8))) << 1));
        sub_16b5010(x20, &local_20, &local_44, &local_40, ((float)((int32_t)(((int32_t)(v3_1))))));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        s0 = (float)(simd_scvtf(*(float*)(&local_40))); // 0x10ddee0
        *(float*)((char*)(arg0) + 0x16c) = s0;
        local_10 = 0;
        local_0 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x208));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x150))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)((arg0 + 336)) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)((arg0 + 336));
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(arg0) + 0x160), *(int64_t*)((char*)(arg0) + 0x158));
        }
        auto v8_1 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f8))) << 1));
        sub_16b5010(x20, sp, &local_44, &local_1c, ((float)((int32_t)(((int32_t)(v8_1))))));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        s0 = (float)(simd_scvtf(*(float*)(&local_1c))); // 0x10ddf5c
        *(float*)((char*)(arg0) + 0x168) = s0;
        auto call_10_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 40);
        auto call_10_2 = sub_5d7904(g_data_0x258a990);
        auto v10_3 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1b4))) + ((int32_t)(((int32_t)(call_10_1))))))) + ((int32_t)(local_40)));
        auto v10_4 = (((int32_t)((((int32_t)(v10_3)) + ((int32_t)(local_1c))))) + (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f8))) << 1));
        auto v10_5 = (((int32_t)((((int32_t)(v10_4)) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f0)))))) + ((int32_t)(*(int32_t*)((char*)(call_10_2) + 0x4c))));
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)(v10_5));
        auto v10_6 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))));
        auto v10_7 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) - ((int32_t)(v10_5))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) - ((int32_t)(v10_5))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) - ((int32_t)(v10_5))))) + 1));
        auto v10_8 = ((int32_t)(((int32_t)(((((int32_t)(v10_6)) >= 0) ? ((int32_t)(v10_6)) : (((int32_t)(v10_6)) + 1))))) >> 1);
        auto vcall_10_9 = arg0->vfunc_52(v10_8, ((int32_t)(((int32_t)(v10_7))) >> 1), *(int32_t*)((char*)(arg0) + 0x4c), v10_5);
        x0 = (int64_t)(vcall_10_9);
        return x0;
        // 0x10dde40..0x10de05c: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x1183a5c (368 bytes, 92 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1183a5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        *(uint8_t*)((char*)(arg0) + 0xb8) = 1;
        *(uint8_t*)((char*)(arg0) + 0xb9) = ((int32_t)((((int32_t)(arg2)) & 1)));
        sub_7e69b4(arg1, /* sret_x8= */ &local_8);
        x20 = (int64_t)(call_0_2);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto vcall_4_2 = x19->vfunc_3(0x6380f8);
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x50))) + 1));
        x21 = (int64_t)(*(int64_t*)(vcall_4_2));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_4_2) + 0x8));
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
        auto call_9_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x1183a5c..0x1183bcc: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x123e734 (88 bytes, 22 instructions, role=helper_d4, classCallers=15)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123e734(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x124) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x124))) + ((int32_t)(arg1)))));
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123e734..0x123e78c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x123e870 (232 bytes, 58 instructions, role=helper_d4, classCallers=11)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123e870(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int32_t*)((char*)(arg0) + 0x130) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x130))) + ((int32_t)(((int32_t)(arg1)))))));
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25cc8);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)(vcall_0_1));
        x22 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x21 != x23) {
            x22 = (int64_t)((((int32_t)x22) & 1));
            do {
                x21->vfunc_5(((int32_t)x20), ((int32_t)x22));
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x19);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123e870..0x123e958: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x123ea40 (232 bytes, 58 instructions, role=helper_d4, classCallers=11)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123ea40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int32_t*)((char*)(arg0) + 0x134) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x134))) + ((int32_t)(((int32_t)(arg1)))))));
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25ccc);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)(vcall_0_1));
        x22 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x21 != x23) {
            x22 = (int64_t)((((int32_t)x22) & 1));
            do {
                x21->vfunc_5(((int32_t)x20), ((int32_t)x22));
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x19);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123ea40..0x123eb28: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x123eb28 (224 bytes, 56 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123eb28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto v0_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x134))) < ((int32_t)(arg1))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x134))) : ((int32_t)(arg1)));
        *(int32_t*)((char*)(arg0) + 0x134) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x134))) - ((int32_t)(v0_1)))));
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25ccc);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(*(int64_t*)(vcall_0_2));
        x21 = (int64_t)(v0_1);
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_2) + 0x8));
        if (x20 != x22) {
            x21 = (int64_t)((-((int32_t)x21)));
            do {
                x20->vfunc_5(((int32_t)x21), 0);
                x20 = (int64_t)((x20 + 48));
            } while (x22 != x20);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x19);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123eb28..0x123ec08: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x123ed00 (232 bytes, 58 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123ed00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int32_t*)((char*)(arg0) + 0x138) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x138))) + ((int32_t)(((int32_t)(arg1)))))));
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25cd4);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)(vcall_0_1));
        x22 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x21 != x23) {
            x22 = (int64_t)((((int32_t)x22) & 1));
            do {
                x21->vfunc_5(((int32_t)x20), ((int32_t)x22));
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x19);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123ed00..0x123ede8: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x123fdfc (240 bytes, 60 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123fdfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto v0_1 = (*(int64_t*)((char*)(arg0) + 0x168) + ((int64_t)(int32_t)(((int32_t)(((int32_t)(arg1))))) * (int64_t)(int32_t)(24)));
        *(int32_t*)((char*)(v0_1) + 0x4) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(v0_1) + 0x4))) + ((int32_t)(((int32_t)(arg2)))))));
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25ce4);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(*(int64_t*)(vcall_0_2));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_2) + 0x8));
        if (x22 != x23) {
            do {
                x22->vfunc_5(((int32_t)x20), ((int32_t)x21));
                x22 = (int64_t)((x22 + 48));
            } while (x23 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x19);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123fdfc..0x123feec: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1240514 (232 bytes, 58 instructions, role=helper_d4, classCallers=14)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1240514(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int32_t*)((char*)(arg0) + 0x12c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x12c))) + ((int32_t)(((int32_t)(arg1)))))));
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25cbc);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)(vcall_0_1));
        x22 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x21 != x23) {
            x22 = (int64_t)((((int32_t)x22) & 1));
            do {
                x21->vfunc_5(((int32_t)x20), ((int32_t)x22));
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x19);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x1240514..0x12405fc: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x12405fc (224 bytes, 56 instructions, role=helper_d2, classCallers=710)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12405fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto v0_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x12c))) < ((int32_t)(arg1))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x12c))) : ((int32_t)(arg1)));
        *(int32_t*)((char*)(arg0) + 0x12c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x12c))) - ((int32_t)(v0_1)))));
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25cbc);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(*(int64_t*)(vcall_0_2));
        x21 = (int64_t)(v0_1);
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_2) + 0x8));
        if (x20 != x22) {
            x21 = (int64_t)((-((int32_t)x21)));
            do {
                x20->vfunc_5(((int32_t)x21), 0);
                x20 = (int64_t)((x20 + 48));
            } while (x22 != x20);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x19);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x12405fc..0x12406dc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x1243fb4 (224 bytes, 56 instructions, role=helper_d4, classCallers=15)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1243fb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        int64_t local_4 = 0;
        local_4 = (int64_t)(((int32_t)(arg1)));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x278));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x278));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x270));
        if (*(int64_t*)((char*)(x0) + 0x278) != *(int64_t*)((char*)(x0) + 0x270)) {
            x9 = (int64_t)(x10);
            loc_1243ff0: // loop header
            if (((int32_t)(*(int32_t*)(x9))) != ((int32_t)x1)) {
                x9 = (int64_t)((x9 + 4));
                if (x8 != x9) goto loc_1243ff0;
            }
        }
        if (x8 == x9) {
            if (x8 != *(int64_t*)((char*)(x0) + 0x280)) {
                *(int32_t*)(x8) = ((int32_t)x1);
                *(int64_t*)((char*)(x0) + 0x278) = (x8 + 0x4);
            } else {
                sub_5ff174((x0 + 624), &local_4);
            }
            if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                operator_new@plt(232);
                sub_9ea554();
            }
            auto call_10_1 = sub_9ebcec();
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        // 0x1243fb4..0x1244094: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1245590 (112 bytes, 28 instructions, role=helper_d4, classCallers=16)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245590(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x3c8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x3c8))) + ((int32_t)(arg1)))));
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        sub_9ebcec();
        return sub_96c79c(*(int64_t*)(0x2513070), g_data_0x1237e40);
        // 0x1245590..0x1245600: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x12c3aa8 (1884 bytes, 471 instructions, role=helper_d6, classCallers=11)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c3aa8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_1f = 0, local_20 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(uint8_t*)(arg0));
        x9 = (int64_t)((v0_1 - 3));
        x19 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(x9) <= (uint64_t)(9)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c30bdc) + (x9 << 2)) + g_data_0x1c30bdc)))))) { // jump table @ 0x1c30bdc
                case 0: goto loc_12c3b00;
                case 1: goto loc_12c3c64;
                case 2: case 4: case 5: case 6: case 7: case 8: goto loc_12c3d84;
                case 3: goto loc_12c3ba4;
                case 9: goto loc_12c3d30;
                default: goto loc_12c3d84;
            }
            loc_12c3b00:
            auto call_2_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), "gem", 3);
            if (((int32_t)(call_2_1)) == 0) {
                std::string sso_10 = "StackImageGems";
                local_10 = 28;
                local_1f = 0;
                sub_12c585c(&local_10, ((int32_t)x19), /* sret_x8= */ &local_8);
                auto call_3_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_2, &local_8, /* sret_x8= */ &local_10);
                auto call_3_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                x19 = (int64_t)(call_3_2);
                if (((call_3_4) & 1) != 0) goto loc_12c4104;
                auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_4_1)));
                x0 = (int64_t)(call_4_2);
                if (x0 == 0) goto loc_12c4104;
                auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_5_1);
                goto loc_12c4108;
            }
        }
        loc_12c3d84:
        sso_10 = "StackImageCoins";
        local_10 = 30;
        local_20 = 0;
        sub_12c585c(&local_10, ((int32_t)x19), /* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        loc_12c3ba4:
        auto call_6_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), "sprout", 6);
        x20 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)));
        if (((int32_t)(call_6_1)) != 0) {
            auto call_7_1 = memcmp@plt(x20, "ticket", 6);
            if (((int32_t)(call_7_1)) == 0) {
                sso_10 = "StackImageTickets";
                sub_12c585c(&sso_10, ((int32_t)x19), /* sret_x8= */ &local_8);
                auto call_8_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_2, &local_8, /* sret_x8= */ &sso_10);
                auto call_8_4 = RtWeakPtr_IsNull_0x14d926c(&sso_10);
                x19 = (int64_t)(call_8_2);
                if (((call_8_4) & 1) != 0) goto loc_12c4104;
                auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&sso_10);
                auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_9_1)));
                x0 = (int64_t)(call_9_2);
                if (x0 == 0) goto loc_12c4104;
                auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &sso_10);
                x19 = (int64_t)(call_10_1);
                goto loc_12c4108;
            }
            goto loc_12c3d84;
        }
        sso_10 = "StackImageSprouts";
        sub_12c585c(&sso_10, ((int32_t)x19), /* sret_x8= */ &local_8);
        auto call_23_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_23_2, &local_8, /* sret_x8= */ &sso_10);
        auto call_23_4 = RtWeakPtr_IsNull_0x14d926c(&sso_10);
        x19 = (int64_t)(call_23_2);
        if (((call_23_4) & 1) == 0) {
            auto call_24_1 = RtWeakPtr_GetTableId_0x14d9178(&sso_10);
            auto call_24_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_24_1)));
            x0 = (int64_t)(call_24_2);
            if (x0 != 0) {
                auto call_25_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &sso_10);
                x19 = (int64_t)(call_25_1);
                goto loc_12c4108;
            }
        }
        goto loc_12c4104;
        loc_12c3c64:
        x8 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)));
        if (((int32_t)(*(int32_t*)(x8))) != 0x6e696f63) {
            if (((int32_t)(*(int32_t*)(x8))) == 0x6c657566) goto loc_12c3f88;
            if (((int32_t)(*(int32_t*)(x8))) == 0x746e696d) {
                sso_10 = "StackImageMints";
                local_10 = 30;
                local_20 = 0;
                sub_12c585c(&local_10, ((int32_t)x19), /* sret_x8= */ &local_8);
                auto call_14_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_14_2, &local_8, /* sret_x8= */ &local_10);
                auto call_14_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                x19 = (int64_t)(call_14_2);
                if (((call_14_4) & 1) != 0) goto loc_12c4104;
                auto call_15_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_15_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_15_1)));
                x0 = (int64_t)(call_15_2);
                if (x0 == 0) goto loc_12c4104;
                auto call_16_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_16_1);
                goto loc_12c4108;
            }
            goto loc_12c3d84;
        }
        sso_10 = "StackImageCoins";
        local_10 = 30;
        local_20 = 0;
        sub_12c585c(&local_10, ((int32_t)x19), /* sret_x8= */ &local_8);
        auto call_26_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_26_2, &local_8, /* sret_x8= */ &local_10);
        auto call_26_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(call_26_2);
        if (((call_26_4) & 1) == 0) {
            auto call_27_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_27_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_27_1)));
            x0 = (int64_t)(call_27_2);
            if (x0 != 0) {
                auto call_28_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_28_1);
                goto loc_12c4108;
            }
        }
        goto loc_12c4104;
        loc_12c3d30:
        auto call_17_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), "eventenergy1", 12);
        x20 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)));
        if (((int32_t)(call_17_1)) != 0) {
            auto call_18_1 = memcmp@plt(x20, "eventenergy2", 12);
            if (((int32_t)(call_18_1)) == 0) goto loc_12c400c;
            auto call_19_1 = memcmp@plt(x20, "eventenergy3", 12);
            if (((int32_t)(call_19_1)) == 0) goto loc_12c4088;
            goto loc_12c3d84;
        }
        sub_13fef8c(/* sret_x8= */ &local_10);
        sub_12c4570(&local_10, ((int32_t)x19));
        sub_105cb38(/* sret_x8= */ &local_8);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_31_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_31_1, &local_8, /* sret_x8= */ &local_10);
        auto call_31_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(call_31_1);
        if (((call_31_3) & 1) == 0) {
            auto call_32_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_32_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_32_1)));
            x0 = (int64_t)(call_32_2);
            if (x0 != 0) {
                auto call_33_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_33_1);
                goto loc_12c4108;
            }
        }
        goto loc_12c4104;
        loc_12c3f88:
        sso_10 = "StackImageFuel";
        local_10 = 28;
        local_1f = 0;
        sub_12c585c(&local_10, ((int32_t)x19), /* sret_x8= */ &local_8);
        auto call_34_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_34_2, &local_8, /* sret_x8= */ &local_10);
        auto call_34_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(call_34_2);
        if (((call_34_4) & 1) == 0) {
            auto call_35_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_35_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_35_1)));
            x0 = (int64_t)(call_35_2);
            if (x0 != 0) {
                auto call_36_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_36_1);
                goto loc_12c4108;
            }
        }
        goto loc_12c4104;
        loc_12c400c:
        sub_13fef8c(1, /* sret_x8= */ &local_10);
        sub_12c4570(&local_10, ((int32_t)x19));
        sub_105cb38(/* sret_x8= */ &local_8);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_39_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_39_1, &local_8, /* sret_x8= */ &local_10);
        auto call_39_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(call_39_1);
        if (((call_39_3) & 1) == 0) {
            auto call_40_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_40_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_40_1)));
            x0 = (int64_t)(call_40_2);
            if (x0 != 0) {
                auto call_41_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_41_1);
                goto loc_12c4108;
            }
        }
        goto loc_12c4104;
        loc_12c4088:
        sub_13fef8c(2, /* sret_x8= */ &local_10);
        sub_12c4570(&local_10, ((int32_t)x19));
        sub_105cb38(/* sret_x8= */ &local_8);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_44_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_44_1, &local_8, /* sret_x8= */ &local_10);
        auto call_44_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(call_44_1);
        if (((call_44_3) & 1) == 0) {
            auto call_45_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_45_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_45_1)));
            x0 = (int64_t)(call_45_2);
            if (x0 != 0) {
                auto call_46_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_46_1);
                goto loc_12c4108;
            }
        }
        goto loc_12c4104;
        // 0x12c3aa8..0x12c4204: 471 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 85 basic blocks (28 unwind)
    }

    // helper @ 0x12c8294 (412 bytes, 103 instructions, role=helper_d7, classCallers=21)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c8294(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(int32_t*)(sret_x8) = ((int32_t)(*(int32_t*)(arg0)));
        *(int64_t*)((sret_x8 + 0x8)) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)((sret_x8 + 0x8));
        x22 = (int64_t)(arg0);
        x27 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x38));
        x28 = (int64_t)((arg0 + 0x8));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x8)))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(arg0) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(arg0);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_12c8404;
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((sret_x8 + 0x1));
                if (x23 != 0) goto loc_12c8340;
                goto loc_12c8350;
            }
            auto call_6_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x10) = x23;
            *(int64_t*)((char*)(sret_x8) + 0x18) = call_6_1;
            *(int64_t*)((char*)(sret_x8) + 0x8) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_6_1);
            loc_12c8340:
            auto call_7_1 = memcpy@plt(x25, x24, x23);
            x0 = (int64_t)(call_7_1);
            loc_12c8350:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((sret_x8 + 0x20)) = 0;
        *(int64_t*)((char*)((sret_x8 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((sret_x8 + 0x20)) + 0x10) = 0;
        x8 = (int64_t)((arg0 + 24));
        x23 = (int64_t)((sret_x8 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_12c840c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x23 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_12c83c8;
                goto loc_12c83d8;
            }
            auto call_15_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x28) = x24;
            *(int64_t*)((char*)(sret_x8) + 0x30) = call_15_1;
            *(int64_t*)((char*)(sret_x8) + 0x20) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_15_1);
            loc_12c83c8:
            auto call_16_1 = memcpy@plt(x23, x22, x24);
            x0 = (int64_t)(call_16_1);
            loc_12c83d8:
            *(uint8_t*)((char*)(x23) + x24) = 0;
        }
        *(int32_t*)((char*)(sret_x8) + 0x38) = ((int32_t)x27);
        *(int32_t*)((char*)(sret_x8) + 0x3c) = ((int32_t)x20);
        *(int32_t*)((char*)(sret_x8) + 0x40) = ((int32_t)((((int32_t)x27) + ((int32_t)x20))));
        return x0;
        loc_12c8404:
        throw_length_error_0x5ac64c(sret_x8);
        loc_12c840c:
        throw_length_error_0x5ac64c(x23);
        // 0x12c8294..0x12c8430: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x12c8430 (232 bytes, 58 instructions, role=helper_d6, classCallers=21)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c8430(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)(arg0))) - 4));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(25)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c30ec0) + (x8 << 2)) + g_data_0x1c30ec0)))))) { // jump table @ 0x1c30ec0
                case 0: goto loc_12c8470;
                case 1: case 2: case 3: case 4: case 5: case 6: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 17: case 18: case 19: case 21: case 22: goto loc_12c847c;
                case 7: goto loc_12c848c;
                case 8: goto loc_12c8494;
                case 16: goto loc_12c849c;
                case 20: goto loc_12c84a4;
                case 23: goto loc_12c84d4;
                case 24: goto loc_12c84dc;
                case 25: goto loc_12c84e4;
                default: goto loc_12c847c;
            }
            loc_12c8470:
            auto call_2_1 = sub_1243d94(x0, (arg0 + 8));
            x0 = (int64_t)(call_2_1);
            goto loc_12c84e8;
        }
        loc_12c847c:
        loc_12c84f4:
        return sub_12c8294();
        loc_12c848c:
        auto call_4_1 = sub_123e72c();
        x0 = (int64_t)(call_4_1);
        loc_12c84e8:
        loc_12c84ec:
        goto loc_12c84f4;
        loc_12c8494:
        auto call_5_1 = sub_124050c();
        x0 = (int64_t)(call_5_1);
        goto loc_12c84e8;
        loc_12c849c:
        auto call_6_1 = sub_1245588();
        x0 = (int64_t)(call_6_1);
        goto loc_12c84e8;
        loc_12c84a4:
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x0 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x778));
        }
        sub_14816f4(x0, (arg0 + 8));
        goto loc_12c84ec;
        loc_12c84d4:
        auto call_10_1 = sub_123e868();
        x0 = (int64_t)(call_10_1);
        goto loc_12c84e8;
        loc_12c84dc:
        auto call_11_1 = sub_123ea38();
        x0 = (int64_t)(call_11_1);
        goto loc_12c84e8;
        loc_12c84e4:
        auto call_12_1 = sub_123ec08();
        x0 = (int64_t)(call_12_1);
        goto loc_12c84e8;
        // 0x12c8430..0x12c8518: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x12c8518 (156 bytes, 39 instructions, role=helper_d4, classCallers=21)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c8518(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        auto call_0_1 = sub_12c85b4(arg0);
        return call_0_1;
        // 0x12c8518..0x12c85b4: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x12c85b4 (360 bytes, 90 instructions, role=helper_d5, classCallers=21)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c85b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_3c = 0, local_8 = 0;
        auto vcall_0_1 = arg1->vfunc_8();
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(*(int64_t*)(vcall_0_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            x23 = (int64_t)((sp + 8));
            x24 = (int64_t)((sp + 32));
            do {
                auto call_2_1 = sub_12c8430(x20, /* sret_x8= */ sp);
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x10))) {
                    *(int32_t*)(x8) = ((int32_t)(local_0));
                    *(int64_t*)((char*)(x8) + 0x18) = *(int64_t*)((char*)(x23) + 0x10);
                    *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(x23);
                    *(int64_t*)((char*)(x23) + 0x8) = 0;
                    *(int64_t*)((char*)(x23) + 0x10) = 0;
                    *(int64_t*)(x23) = 0;
                    *(int64_t*)((char*)(x8) + 0x30) = *(int64_t*)((char*)(x24) + 0x10);
                    *(__int128*)((char*)(x8) + 0x20) = *(__int128*)(x24);
                    *(int64_t*)((char*)(x24) + 0x8) = 0;
                    *(int64_t*)((char*)(x24) + 0x10) = 0;
                    *(int64_t*)(x24) = 0;
                    *(int32_t*)((char*)(x8) + 0x38) = ((int32_t)(local_38));
                    *(int64_t*)((char*)(x8) + 0x3c) = local_3c;
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 72);
                    if (((local_8) & 1) != 0) goto loc_12c86a0;
                    goto loc_12c86a8;
                }
                auto call_5_1 = sub_12c89c4(arg0, sp);
                x0 = (int64_t)(call_5_1);
                if (((local_20) & 1) != 0) {
                    auto call_6_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_6_1);
                }
                if (((local_8) & 1) != 0) {
                    loc_12c86a0:
                    auto call_8_1 = operator_delete@plt(local_18);
                    x0 = (int64_t)(call_8_1);
                }
                loc_12c86a8:
                x20 = (int64_t)((x20 + 64));
            } while (x22 != x20);
        }
        return x0;
        // 0x12c85b4..0x12c871c: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x12c89c4 (488 bytes, 122 instructions, role=helper_d6, classCallers=21)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c89c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x8e38e38e38e38e39) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0x8e38e38e38e38e39;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = 0x38e38e38e38e38e;
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x8e38e38e38e38e39));
        if ((uint64_t)(x8) <= (uint64_t)(x21)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x1c71c71c71c71c6)) {
                x21 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x21 == 0) goto loc_12c8b9c;
            }
            auto call_3_1 = operator_new@plt(((x21 + (x21 << 3)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_12c8a5c: // loop header
            *(int32_t*)((x0 + (x22 * 72))) = ((int32_t)(*(int32_t*)(arg1)));
            *(int64_t*)((char*)((x0 + (x22 * 72))) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
            *(__int128*)((char*)((x0 + (x22 * 72))) + 0x8) = *(__int128*)((char*)(arg1) + 0x8);
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 72))) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)((x0 + (x22 * 72))) + 0x20) = *(__int128*)((char*)(arg1) + 0x20);
            *(int64_t*)((char*)(arg1) + 0x28) = 0;
            *(int64_t*)((char*)(arg1) + 0x30) = 0;
            *(int64_t*)((char*)(arg1) + 0x18) = 0;
            *(int64_t*)((char*)(arg1) + 0x20) = 0;
            *(int32_t*)((char*)((x0 + (x22 * 72))) + 0x38) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x38)));
            *(int64_t*)((char*)((x0 + (x22 * 72))) + 0x3c) = *(int64_t*)((char*)(arg1) + 0x3c);
            x8 = (int64_t)((x0 + (x22 * 72)));
            x9 = (int64_t)((x0 + (x21 * 72)));
            x10 = (int64_t)(((x0 + (x22 * 72)) + 72));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if (x12 != x22) {
                x11 = 0;
                x13 = (int64_t)((x22 - x12));
                do {
                    *(int32_t*)((char*)((x8 + x11)) - 0x48) = ((int32_t)(*(int32_t*)((char*)((x12 + x11)) - 0x48)));
                    *(int64_t*)((char*)((x8 + x11)) - 0x30) = *(int64_t*)((char*)((x12 + x11)) - 0x30);
                    *(__int128*)((char*)((x8 + x11)) - 0x40) = *(__int128*)((char*)((x12 + x11)) - 0x40);
                    *(int64_t*)((char*)((x12 + x11)) - 0x40) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x38) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x30) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0x18) = *(int64_t*)((char*)((x12 + x11)) - 0x18);
                    *(__int128*)((char*)((x8 + x11)) - 0x28) = *(__int128*)((char*)((x12 + x11)) - 0x28);
                    *(int64_t*)((char*)((x12 + x11)) - 0x20) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x18) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x28) = 0;
                    *(int32_t*)((char*)((x8 + x11)) - 0x10) = ((int32_t)(*(int32_t*)((char*)((x12 + x11)) - 0x10)));
                    *(int64_t*)((char*)((x8 + x11)) - 0xc) = *(int64_t*)((char*)((x12 + x11)) - 0xc);
                    x11 = (int64_t)((x11 - 72));
                } while (x13 != x11);
                x8 = (int64_t)((x8 + x11));
                x20 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_12c8b34;
            }
            x20 = (int64_t)(x22);
            loc_12c8b34:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x22 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x28))) & 1) != 0) {
                        auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(x22) - 0x18));
                        x0 = (int64_t)(call_11_1);
                    }
                    x19 = (int64_t)((x22 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x40))) & 1) != 0) {
                        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(x22) - 0x30));
                        x0 = (int64_t)(call_13_1);
                    }
                    x22 = (int64_t)(x19);
                } while (x20 != x22);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_12c8b9c:
        x0 = 0;
        goto loc_12c8a5c;
        // 0x12c89c4..0x12c8bac: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 10 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x13ab7b4 (344 bytes, 86 instructions, role=helper_d6, classCallers=14)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13ab7b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_75c2b8();
        std::string sso_20 = "SproutStore";
        auto call_0_2 = sub_75c7c0(call_0_1, &sso_20);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = sub_75c2b8();
            std::string sso_8 = "ZenGarden";
            auto call_1_2 = sub_75c7c0(call_1_1, &sso_8);
            if (((call_1_2) & 1) == 0) goto loc_13ab874;
            auto call_2_1 = sub_8bf6fc();
            auto call_2_2 = sub_1246048(call_2_1, g_data_0x25931f0);
            x19 = (int64_t)(((int32_t)(call_2_2)));
            if (((local_8) & 1) != 0) goto loc_13ab880;
            goto loc_13ab888;
        }
        x19 = 0;
        if (((local_20) & 1) == 0) {
        } else {
            loc_13ab890:
            operator_delete@plt(local_30);
        }
        do {
            return (((int32_t)x19) & 1);
            loc_13ab874:
            x19 = 0;
            loc_13ab888:
        } while (((local_20) & 1) == 0);
        goto loc_13ab890;
        // 0x13ab7b4..0x13ab90c: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x13ccbec (4 bytes, 1 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13ccbec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x13ccbec..0x13ccbf0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13cecf4 (1288 bytes, 322 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13cecf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_18 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x19 = (int64_t)(arg0);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        x8->vfunc_3();
        x21 = (int64_t)(call_2_2);
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        auto vcall_6_2 = x21->vfunc_11();
        x0 = (int64_t)(vcall_6_2);
        if (((int32_t)(x0)) != 2) {
            if (((int32_t)x0) != 4) {
                if (((int32_t)x0) != 3) goto loc_13cee1c;
                auto call_9_1 = sub_d14c10(arg0, 3);
                sub_12405fc(x20, ((int32_t)(call_9_1)));
                goto loc_13cee1c;
            }
            auto call_10_1 = sub_d14c10(arg0, 4);
            sub_123eb28(x20, ((int32_t)(call_10_1)));
            goto loc_13cee1c;
        }
        auto call_11_1 = sub_d14c10(arg0, 2);
        sub_123e78c(x20, ((int32_t)(call_11_1)));
        loc_13cee1c:
        sub_13cf1fc(arg0, /* sret_x8= */ &local_38);
        sub_13cfdf4(arg0, &local_38, 0);
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        if (x8 == 0) {
            auto call_13_1 = operator_new@plt(232);
            sub_9ea554(call_13_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        x22 = (int64_t)(call_14_1);
        x21 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_21(/* sret_x8= */ &local_18);
        sub_1183a5c(x21, &local_18, 1);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg0);
        sub_13d1be4(x20, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto vcall_20_5 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x6380ec);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_20_5));
        x22 = 0x2513070;
        x24 = (int64_t)(*(int64_t*)((char*)(vcall_20_5) + 0x8));
        if (x21 != x24) {
            do {
                x21->vfunc_5(arg0);
                x21 = (int64_t)((x21 + 48));
            } while (x24 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        x21 = (int64_t)(call_25_1);
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        auto vcall_29_2 = x20->vfunc_3(0x6380f0);
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_29_2);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
        x21 = (int64_t)(*(int64_t*)(vcall_29_2));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_29_2) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_30_1 = x21->vfunc_5(x19);
                x0 = (int64_t)(vcall_30_1);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_33_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_33_1);
        }
        if (x19 != 0) {
            if (x20 != x19) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x10));
                    }
                    x21 = (int64_t)((x20 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x28));
                    }
                    x20 = (int64_t)(x21);
                } while (x19 != x20);
                x0 = (int64_t)(local_58);
                goto loc_13cf0a8;
            }
            x0 = (int64_t)(x19);
            loc_13cf0a8:
            auto call_43_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_43_1);
        }
        if (((local_38) & 1) != 0) {
            auto call_45_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_45_1);
        }
        return x0;
        // 0x13cecf4..0x13cf1fc: 322 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 78 basic blocks (8 unwind)
    }

    // helper @ 0x13cf1fc (3064 bytes, 766 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13cf1fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = &vtable_GeneralAwardSet;
        *(int64_t*)((char*)(sret_x8) + 0x28) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x30) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        *(int32_t*)((char*)(sret_x8) + 0x38) = 0;
        sub_5afa28(sret_x8, g_data_0x1c7dc30, 0);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(call_0_2);
        x25 = (int64_t)(__tp_idr_el0());
        x28 = (int64_t)(&vtable_GeneralAwardSet);
        x19 = (int64_t)RtWeakPtr_Resolve(arg0);
        x21->vfunc_24(/* sret_x8= */ &local_28);
        if (x22 != 0) {
            if (x23 != x22) {
                x21 = (int64_t)(x23);
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x22 != x21);
                x0 = (int64_t)(local_28);
                goto loc_13cf304;
            }
            x0 = (int64_t)(x22);
            loc_13cf304:
            operator_delete@plt(x0);
        }
        if (x23 == x22) {
            auto call_12_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_12_1, arg0, /* sret_x8= */ &local_48);
            auto call_12_3 = RtWeakPtr_IsNull_0x14d926c(&local_48);
            x21 = (int64_t)(call_12_1);
            if (((call_12_3) & 1) != 0) goto loc_13cf3ac;
            auto call_13_1 = RtWeakPtr_GetTableId_0x14d9178(&local_48);
            auto call_13_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_13_1)));
            x0 = (int64_t)(call_13_2);
            if (x0 == 0) goto loc_13cf3ac;
            auto call_14_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_48);
            x21 = (int64_t)(call_14_1);
            goto loc_13cf3b0;
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg0);
        auto vcall_23_2 = x20->vfunc_24(/* sret_x8= */ &local_48);
        x0 = (int64_t)(vcall_23_2);
        if (x20 != x26) {
            x21 = (int64_t)((sret_x8 + 24));
            x24 = (int64_t)((&local_28 | 1));
            do {
                x23 = (int64_t)RtWeakPtr_Resolve(x20);
                x23->vfunc_22(/* sret_x8= */ &local_28);
                x22 = (int64_t)(local_28);
                if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_30) == 6) {
                    auto call_105_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? x24 : local_38), "pinata", 6);
                    x23 = (int64_t)((((int32_t)(call_105_1)) == 0));
                    if ((((int32_t)x22) & 1) != 0) goto loc_13cfa84;
                    goto loc_13cfa8c;
                }
                x23 = 0;
                if ((((int32_t)x22) & 1) != 0) {
                    loc_13cfa84:
                    operator_delete@plt(local_38);
                }
                loc_13cfa8c:
                if (((int32_t)x23) != 0) {
                    x8 = (int64_t)(*(uint8_t*)(x19));
                    if (((x8) & 1) != 0) goto loc_13cf70c;
                    if (((uint64_t)(x8) >> 1) != 0) goto loc_13cf7b8;
                    goto loc_13cf714;
                }
                auto call_113_1 = sub_13d4798(x20, 0);
                x0 = (int64_t)(call_113_1);
                loc_13cfab0:
                x20 = (int64_t)((x20 + 8));
            } while (x20 != x26);
        }
        if (x20 != 0) {
            if (x19 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x20 != x19);
                x0 = (int64_t)(local_48);
                goto loc_13cfaf0;
            }
            x0 = (int64_t)(x20);
            loc_13cfaf0:
            auto call_121_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_121_1);
        }
        loc_13cfaf8:
        return x0;
        loc_13cf3ac:
        x21 = 0;
        loc_13cf3b0:
        RtWeakPtr_Reset_0x14d9154(&local_48);
        x21->vfunc_22(/* sret_x8= */ &local_28);
        x21 = (int64_t)(local_28);
        if (((((x21) & 1) == 0) ? ((uint64_t)(x21) >> 1) : local_30) == 6) {
            auto call_20_1 = memcmp@plt((((((int32_t)x21) & 1) == 0) ? (&local_28 | 1) : local_38), "pinata", 6);
            x22 = (int64_t)((((int32_t)(call_20_1)) == 0));
            if ((((int32_t)x21) & 1) != 0) goto loc_13cf464;
            goto loc_13cf46c;
        }
        x22 = 0;
        if ((((int32_t)x21) & 1) != 0) {
            loc_13cf464:
            operator_delete@plt(local_38);
        }
        loc_13cf46c:
        if (((int32_t)x22) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(arg0);
        x21->vfunc_23(/* sret_x8= */ &local_28);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(uint16_t*)(sret_x8) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5c4644(sret_x8, 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_38;
        *(__int128*)(sret_x8) = *(__int128*)(&local_28);
        x21 = (int64_t)RtWeakPtr_Resolve(arg0);
        auto vcall_40_2 = x21->vfunc_12();
        *(int32_t*)((char*)(sret_x8) + 0x38) = ((int32_t)(vcall_40_2));
        x21 = (int64_t)((sret_x8 + 24));
        x23 = 0;
        loc_13cf5a4:
        x22 = (int64_t)RtWeakPtr_Resolve(x20);
        auto vcall_46_2 = x22->vfunc_12();
        x0 = (int64_t)(vcall_46_2);
        if ((uint64_t)(x23) < (uint64_t)(((int64_t)(int32_t)(((int32_t)(x0)))))) {
            x22 = (int64_t)RtWeakPtr_Resolve(x20);
            x22->vfunc_23(/* sret_x8= */ &local_48);
            sub_dce460(&local_60, &local_48, /* sret_x8= */ &local_28);
            GeneralAwardSet_vfunc_4_0x7eff94(x21, &local_28);
            if (x22 != 0) {
                if (x24 != x22) {
                    do {
                        if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x24) - 0x10));
                        }
                        x27 = (int64_t)((x24 - 64));
                        if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x38))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x24) - 0x28));
                        }
                        x24 = (int64_t)(x27);
                    } while (x22 != x24);
                    x0 = (int64_t)(local_30);
                    goto loc_13cf6f0;
                }
                x0 = (int64_t)(x22);
                loc_13cf6f0:
                operator_delete@plt(x0);
            }
            if (((local_48) & 1) == 0) goto loc_13cf5a0;
            operator_delete@plt(local_58);
            goto loc_13cf5a0;
        }
        goto loc_13cfaf8;
        loc_13cf5a0: // loop header
        x23 = (int64_t)((x23 + 1));
        goto loc_13cf5a4;
        loc_13cf70c: // loop header
        if (*(int64_t*)((char*)(x19) + 0x8) == 0) {
            loc_13cf714: // loop header
            x23 = (int64_t)RtWeakPtr_Resolve(x20);
            x23->vfunc_23(/* sret_x8= */ &local_28);
            if ((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) {
                *(uint16_t*)(x19) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(x19) + 0x10)) = 0;
                *(int64_t*)((char*)(x19) + 0x8) = 0;
            }
            sub_5c4644(x19, 0);
            *(int64_t*)((char*)(x19) + 0x10) = local_38;
            *(__int128*)(x19) = *(__int128*)(&local_28);
        }
        loc_13cf7b8: // loop header
        x23 = (int64_t)RtWeakPtr_Resolve(x20);
        auto vcall_76_2 = x23->vfunc_12();
        *(int32_t*)((char*)(x19) + 0x38) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x38))) + ((int32_t)(vcall_76_2)))));
        x22 = 0;
        loc_13cf838:
        x23 = (int64_t)RtWeakPtr_Resolve(x20);
        auto vcall_82_2 = x23->vfunc_12();
        x0 = (int64_t)(vcall_82_2);
        if ((uint64_t)(x22) < (uint64_t)(((int64_t)(int32_t)(((int32_t)(x0)))))) {
            x23 = (int64_t)RtWeakPtr_Resolve(x20);
            x23->vfunc_23(/* sret_x8= */ &local_8);
            sub_dce460(&local_20, &local_8, /* sret_x8= */ &local_28);
            GeneralAwardSet_vfunc_4_0x7eff94(x21, &local_28);
            if (x23 != 0) {
                int64_t prev_x21_88 = x21;
                x21 = (int64_t)(x24);
                int64_t prev_x25_88 = x25;
                x25 = (int64_t)(prev_x21_88);
                int64_t prev_x26_88 = x26;
                x26 = (int64_t)(prev_x25_88);
                x28 = (int64_t)(prev_x26_88);
                if (x28 != x23) {
                    do {
                        if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x24) - 0x10));
                        }
                        x27 = (int64_t)((x24 - 64));
                        if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x38))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x24) - 0x28));
                        }
                        x24 = (int64_t)(x27);
                    } while (x23 != x24);
                    x0 = (int64_t)(local_30);
                    goto loc_13cf99c;
                }
                x0 = (int64_t)(x23);
                loc_13cf99c:
                operator_delete@plt(x0);
                int64_t prev_x21_97 = x21;
                x21 = (int64_t)(x25);
                x24 = (int64_t)(prev_x21_97);
                x25 = (int64_t)(x26);
                x26 = (int64_t)(x28);
            }
            if (((local_8) & 1) == 0) goto loc_13cf834;
            operator_delete@plt(local_18);
            goto loc_13cf834;
        }
        goto loc_13cfab0;
        loc_13cf834: // loop header
        x22 = (int64_t)((x22 + 1));
        goto loc_13cf838;
        // 0x13cf1fc..0x13cfdf4: 766 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 41 stack-frame save/restore/adjust; 209 basic blocks (31 unwind)
    }

    // helper @ 0x13cfdf4 (7664 bytes, 1916 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13cfdf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_100 = 0, local_110 = 0, local_118 = 0, local_128 = 0, local_130 = 0, local_138 = 0, local_140 = 0, local_148 = 0, local_150 = 0, local_168 = 0, local_170 = 0, local_178 = 0, local_180 = 0, local_190 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_61 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_f0 = 0, local_f8 = 0, local_m10 = 0, local_m18 = 0, local_m20 = 0, local_m28 = 0, local_m30 = 0, local_m38 = 0, local_m40 = 0, local_m50 = 0, local_m58 = 0, local_m60 = 0, local_m68 = 0, local_m70 = 0, local_m78 = 0, local_m80 = 0, local_m88 = 0, local_m90 = 0, local_ma0 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ &local_m88);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_m88);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(call_0_1);
        x28 = (int64_t)(__tp_idr_el0());
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_m88);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_m88);
                x22 = (int64_t)(call_2_1);
                goto loc_13cfe7c;
            }
        }
        x22 = 0;
        loc_13cfe7c:
        RtWeakPtr_Reset_0x14d9154(&local_m88);
        x22->vfunc_21(/* sret_x8= */ &local_48);
        local_30 = 0;
        local_40 = 0;
        x22 = (int64_t)RtWeakPtr_Resolve(local_10);
        auto vcall_8_2 = x22->vfunc_11();
        x0 = (int64_t)(vcall_8_2);
        if ((uint64_t)(((int32_t)(x0))) <= (uint64_t)(6)) {
            switch (((uint32_t)(((int32_t)x0)))) { // jump table @ 0x1c3dcf4
                case 0: {
                    sub_5afa28(&local_30, "MTX", 3);
                    break;
                }
                case 1: {
                    sub_5afa28(&local_30, "MTX", 3);
                    break;
                }
                case 2: {
                    sub_5afa28(&local_30, "Coins", 5);
                    break;
                }
                case 3: {
                    sub_5afa28(&local_30, "Gems", 4);
                    break;
                }
                case 4: {
                    sub_5afa28(&local_30, "Mints", 5);
                    break;
                }
                case 5: {
                    sub_5afa28(&local_30, "Free", 4);
                    break;
                }
                case 6: {
                    sub_5afa28(&local_30, "Ad", 2);
                    break;
                }
                default: break;
            }
        }
        x22 = (int64_t)RtWeakPtr_Resolve(local_10);
        x22->vfunc_22(/* sret_x8= */ &local_m88);
        x22 = (int64_t)(local_m88);
        if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_m80) == 6) {
            auto call_22_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (&local_m88 | 1) : local_m78), "pinata", 6);
            x23 = (int64_t)((((int32_t)(call_22_1)) == 0));
            if ((((int32_t)x22) & 1) != 0) goto loc_13d0090;
            goto loc_13d0098;
        }
        x23 = 0;
        if ((((int32_t)x22) & 1) != 0) {
            loc_13d0090:
            operator_delete@plt(local_m78);
        }
        loc_13d0098:
        if (((int32_t)x23) != 0) {
            auto call_27_1 = sub_13d8e2c(arg1, &local_30, &local_48, (((int32_t)x21) & 1));
            x0 = (int64_t)(call_27_1);
        } else {
            x21 = (int64_t)RtWeakPtr_Resolve(local_10);
            x21->vfunc_22(/* sret_x8= */ &local_m88);
            x21 = (int64_t)(local_m88);
            if (((((x21) & 1) == 0) ? ((uint64_t)(x21) >> 1) : local_m80) == 7) {
                auto call_33_1 = memcmp@plt((((((int32_t)x21) & 1) == 0) ? (&local_m88 | 1) : local_m78), "plantxp", 7);
                x22 = (int64_t)((((int32_t)(call_33_1)) == 0));
                if ((((int32_t)x21) & 1) != 0) goto loc_13d0178;
                goto loc_13d0180;
            }
            x22 = 0;
            if ((((int32_t)x21) & 1) != 0) {
                loc_13d0178:
                operator_delete@plt(local_m78);
            }
            loc_13d0180:
            x25 = (int64_t)(&local_170);
            if (((int32_t)x22) != 0) {
                auto call_38_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_38_1, local_10, /* sret_x8= */ &local_m88);
                auto call_38_3 = RtWeakPtr_IsNull_0x14d926c(&local_m88);
                x20 = (int64_t)(call_38_1);
                if (((call_38_3) & 1) != 0) goto loc_13d02d8;
                auto call_39_1 = RtWeakPtr_GetTableId_0x14d9178(&local_m88);
                auto call_39_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_39_1)));
                x0 = (int64_t)(call_39_2);
                if (x0 == 0) goto loc_13d02d8;
                auto call_40_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_m88);
                x20 = (int64_t)(call_40_1);
                goto loc_13d02dc;
            }
            sub_14a2f54("[", /* sret_x8= */ &local_90);
            local_78 = 0;
            local_80 = 0;
            local_88 = 0;
            sub_5b5b84(&local_78, "{", 16);
            x8 = (int64_t)(local_80);
            x9 = (int64_t)(((uint64_t)(local_78) >> 1));
            x10 = (int64_t)(local_90);
            x11 = (int64_t)(local_78);
            x12 = (int64_t)(((((local_78) & 1) == 0) ? ((uint64_t)(local_78) >> 1) : local_80));
            x21 = (int64_t)(((((local_78) & 1) == 0) ? (&local_78 | 4) : local_88));
            x26 = (int64_t)(((((local_90) & 1) == 0) ? (&local_90 | 4) : local_a0));
            if (((((x11) & 1) == 0) ? x9 : x8) != 0) {
                x8 = (int64_t)((((int64_t)((uint64_t)((((((int32_t)x10) & 1) == 0) ? ((uint64_t)(x10) >> 1) : local_98)) << 2)) >> 2));
                x22 = (int64_t)((((int64_t)((uint64_t)(x12) << 2)) >> 2));
                x27 = (int64_t)((x26 + ((((((int32_t)x10) & 1) == 0) ? ((uint64_t)(x10) >> 1) : local_98) << 2)));
                if (x8 >= x22) {
                    x0 = (int64_t)(x26);
                    x23 = (int64_t)(*(int32_t*)(x21));
                    loc_13d026c: // loop header
                    if (((x8 - x22) + 1) != 0) {
                        auto call_45_1 = wmemchr@plt(x0, ((int32_t)x23));
                        x24 = (int64_t)(call_45_1);
                        if (x24 != 0) {
                            auto call_46_1 = wmemcmp@plt(x24, x21, x22);
                            if (((int32_t)(call_46_1)) == 0) goto loc_13d02b4;
                            x0 = (int64_t)((x24 + 4));
                            x8 = (int64_t)(((int64_t)((x27 - (x24 + 4))) >> 2));
                            if (((int64_t)((x27 - x0)) >> 2) >= x22) goto loc_13d026c;
                        }
                    }
                }
                x24 = (int64_t)(x27);
                loc_13d02b4:
                x8 = (int64_t)(local_80);
                x9 = (int64_t)(((uint64_t)(local_78) >> 1));
                x10 = (int64_t)((((int32_t)(local_78)) & 1));
                x21 = (int64_t)(((x24 != x27) ? ((int64_t)((x24 - x26)) >> 2) : (~0)));
                goto loc_13d03bc;
            }
            x10 = (int64_t)((((int32_t)x11) & 1));
            x21 = 0;
            loc_13d03bc:
            x23 = (int64_t)(call_61_1);
            x22 = (int64_t)RtWeakPtr_Resolve(local_10);
            x23->vfunc_20(/* sret_x8= */ &local_m88);
            auto call_65_3 = sub_118b030(&local_90, x21, x22, ((((local_m88) & 1) == 0) ? (&local_m88 | 4) : local_m78), ((((local_m88) & 1) == 0) ? ((uint64_t)(local_m88) >> 1) : local_m80));
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            x0 = (int64_t)(call_65_3);
            if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
                local_70 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
                *(__int128*)(&local_60) = *(__int128*)(x0);
                if (((local_m88) & 1) != 0) goto loc_13d04a0;
                goto loc_13d04a8;
            }
            sub_5b5b84(&local_60, *(int64_t*)((char*)(x0) + 0x10), *(int64_t*)((char*)(x0) + 0x8));
            if (((local_m88) & 1) != 0) {
                loc_13d04a0:
                operator_delete@plt(local_m78);
            }
            loc_13d04a8:
            local_m88 = 0;
            local_m80 = 0;
            local_m78 = 0;
            sub_8b6794(&local_m88, ((((local_60) & 1) == 0) ? (&local_60 | 4) : local_70), ((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68), (((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68) + 1));
            sub_5b7308(&local_m88, "\n", 1);
            x21 = (int64_t)RtWeakPtr_Resolve(local_10);
            sub_1458ce0(x21, /* sret_x8= */ &local_170);
            sub_14a2e4c(&local_170, /* sret_x8= */ &local_130);
            auto call_74_4 = sub_5b7308(&local_m88, ((((local_130) & 1) == 0) ? (&local_130 | 4) : local_140), ((((local_130) & 1) == 0) ? ((uint64_t)(local_130) >> 1) : local_138));
            *(int64_t*)((char*)(x25) + 0x37) = *(int64_t*)((char*)(call_74_4) + 0x8);
            local_ma0 = (int64_t)(*(int64_t*)((char*)(call_74_4) + 0x1));
            *(int64_t*)(call_74_4) = 0;
            *(int64_t*)((char*)(call_74_4) + 0x8) = 0;
            *(int64_t*)((char*)(call_74_4) + 0x10) = 0;
            x21 = (int64_t)(*(int64_t*)((char*)(call_74_4) + 0x10));
            x22 = (int64_t)(*(uint8_t*)(call_74_4));
            if (((local_60) & 1) == 0) {
                local_60 = 0;
            } else {
                *(int32_t*)(local_70) = 0;
                local_68 = 0;
            }
            sub_5b5f6c(&local_60, 0);
            local_60 = (int64_t)(((int32_t)x22));
            local_ma0 = 0;
            local_61 = (int64_t)(local_ma0);
            local_68 = (int64_t)(*(int64_t*)((char*)(x25) + 0x37));
            local_70 = (int64_t)(x21);
            *(int64_t*)((char*)(x25) + 0x37) = 0;
            if (((local_130) & 1) == 0) {
                if (((local_170) & 1) != 0) goto loc_13d0640;
                loc_13d05fc: // loop header
                if (((local_m88) & 1) != 0) {
                    loc_13d0604: // loop header
                    operator_delete@plt(local_m78);
                }
                loc_13d060c: // loop header
                local_138 = 0;
                local_140 = 0;
                local_130 = 0;
                if ((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) goto loc_13d0654;
                local_140 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                *(__int128*)(&local_130) = *(__int128*)(arg1);
                goto loc_13d0760;
            }
            operator_delete@plt(local_140);
            if (((local_170) & 1) == 0) goto loc_13d05fc;
            loc_13d0640:
            operator_delete@plt(local_180);
            if (((local_m88) & 1) != 0) goto loc_13d0604;
            goto loc_13d060c;
        }
        loc_13d13a8:
        if (((local_30) & 1) != 0) {
            auto call_285_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_285_1);
        }
        if (((local_48) & 1) != 0) {
            auto call_287_1 = operator_delete@plt(local_58);
            x0 = (int64_t)(call_287_1);
        }
        return x0;
        loc_13d02d8:
        x20 = 0;
        loc_13d02dc:
        RtWeakPtr_Reset_0x14d9154(&local_m88);
        auto vcall_51_2 = x20->vfunc_22(/* sret_x8= */ &local_m88);
        x0 = (int64_t)(vcall_51_2);
        x20 = (int64_t)(local_m88);
        if (((((x20) & 1) == 0) ? ((uint64_t)(x20) >> 1) : local_m80) == 7) {
            auto call_52_1 = memcmp@plt((((((int32_t)x20) & 1) == 0) ? (&local_m88 | 1) : local_m78), "plantxp", 7);
            x0 = (int64_t)(call_52_1);
            x21 = (int64_t)((((int32_t)(call_52_1)) == 0));
            if ((((int32_t)x20) & 1) != 0) goto loc_13d0350;
            goto loc_13d0358;
        }
        x21 = 0;
        if ((((int32_t)x20) & 1) != 0) {
            loc_13d0350:
            auto call_55_1 = operator_delete@plt(local_m78);
            x0 = (int64_t)(call_55_1);
        }
        loc_13d0358:
        if (((int32_t)x21) != 0) {
            local_170 = 0;
            local_178 = 0;
            local_180 = 0;
            x20 = (int64_t)RtWeakPtr_Resolve(local_10);
            sub_7e8a38(x20, /* sret_x8= */ &local_130);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                auto call_92_1 = operator_new@plt(232);
                sub_9ea554(call_92_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            auto vcall_93_1 = x0->vfunc_3();
            auto call_93_2 = sub_dd2cc8();
            local_98 = 0;
            local_a0 = 0;
            local_90 = 0;
            x0 = (int64_t)(call_93_2);
            x8 = (int64_t)((call_93_2 + 0x30));
            x20 = (int64_t)(vcall_93_1);
            if ((((int32_t)(*(uint8_t*)((x0 + 0x30)))) & 1) == 0) {
                local_a0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_90) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_13d1434;
                x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_90 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((&local_90 | 1));
                    if (x21 != 0) goto loc_13d109c;
                    goto loc_13d10ac;
                }
                auto call_246_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_90 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_246_1);
                loc_13d109c:
                memcpy@plt(x23, x22, x21);
                loc_13d10ac:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            if (((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98) == 0) {
                sub_5afa28(&local_90, "fruit", 5);
            }
            *(__int128*)((char*)(x25) + 0x5c) = *(__int128*)((char*)(x25) + 0xc);
            *(__int128*)((char*)(x25) + 0x50) = *(__int128*)(&local_170);
            local_m88 = (int64_t)(&vtable_Sexy_Delegate0);
            sub_885c04(&local_m88, &local_90, &local_130, 19, 1);
            local_78 = 0;
            local_80 = 0;
            local_78 = 14;
            local_60 = 0;
            local_68 = 0;
            local_60 = 10;
            local_61 = 0x726f7453;
            local_88 = 0;
            local_70 = 0;
            GeneralAwardSet_vfunc_6_0x7f0530(&local_130, x20, 15, &local_78, &local_60);
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            if (((local_78) & 1) != 0) {
                operator_delete@plt(local_88);
            }
            x21 = (int64_t)(((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40));
            x22 = (int64_t)(call_255_1);
            x20 = (int64_t)RtWeakPtr_Resolve(local_10);
            x22->vfunc_23(/* sret_x8= */ &local_78);
            x23 = (int64_t)(call_259_3);
            x22 = (int64_t)RtWeakPtr_Resolve(local_10);
            auto vcall_263_2 = x19->vfunc_12();
            auto vcall_263_3 = x20->vfunc_3(0xa25d24);
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
            x0 = (int64_t)(vcall_263_3);
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
            x19 = (int64_t)(((int32_t)(vcall_263_2)));
            x23 = (int64_t)(*(int64_t*)(vcall_263_3));
            x25 = (int64_t)(*(int64_t*)((char*)(vcall_263_3) + 0x8));
            if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                x24 = (int64_t)("Store");
                do {
                    auto vcall_265_1 = x23->vfunc_5(x21, x22, ((int32_t)x19), x24);
                    x0 = (int64_t)(vcall_265_1);
                    x23 = (int64_t)((x23 + 48));
                } while (x25 != x23);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                auto call_268_1 = sub_96c98c(x20);
                x0 = (int64_t)(call_268_1);
            }
            if (((local_78) & 1) != 0) {
                auto call_270_1 = operator_delete@plt(local_88);
                x0 = (int64_t)(call_270_1);
            }
            if (((local_90) & 1) != 0) {
                auto call_272_1 = operator_delete@plt(local_a0);
                x0 = (int64_t)(call_272_1);
            }
            local_130 = (int64_t)(&vtable_GeneralAwardSet);
            if (x19 != 0) {
                if (x20 != x19) {
                    do {
                        if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x20) - 0x10));
                        }
                        x21 = (int64_t)((x20 - 64));
                        if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x38))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x20) - 0x28));
                        }
                        x20 = (int64_t)(x21);
                    } while (x19 != x20);
                    x0 = (int64_t)(local_138);
                    goto loc_13d13a0;
                }
                x0 = (int64_t)(x19);
                loc_13d13a0:
                loc_13d13a4:
                auto call_283_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_283_1);
            }
        }
        goto loc_13d13a8;
        loc_13d0654:
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_130 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_130 | 1));
                if (x21 != 0) goto loc_13d074c;
                goto loc_13d075c;
            }
            auto call_99_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_130 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_99_1);
            loc_13d074c:
            memcpy@plt(x23, x22, x21);
            loc_13d075c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            loc_13d0760:
            local_148 = (int64_t)(&vtable_GeneralAwardSet);
            sub_7de3f8(((char*)(&local_130) + 32), (arg1 + 32), /* sret_x8= */ &local_130);
            local_168 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x38))));
            auto call_102_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 400);
            auto call_102_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 400);
            sub_941b1c(*(int64_t*)(0x2593760), ((int32_t)(((int32_t)(call_102_2)))), ((int32_t)(call_102_3)), /* sret_x8= */ &local_20);
            local_m88 = (int64_t)(local_20);
            local_m80 = (int64_t)(local_28);
            x8 = (int64_t)(local_28);
            x20 = (int64_t)(*(int64_t*)(0x2593760));
            x22 = (int64_t)(((char*)(&local_130) + 32));
            x23 = 0x25a4618;
            x27 = (int64_t)(&vtable_GeneralAwardSet);
            if (x8 != 0) {
                x8 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_104_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_104_1 + 1);
                } while (0 != 0);
            }
            local_m78 = 0;
            local_m70 = 0;
            local_m68 = 0;
            x21 = (int64_t)(((char*)(&local_m88) + 16));
            if (((local_130) & 1) == 0) {
                *(int64_t*)((char*)(x21) + 0x10) = local_140;
                *(__int128*)(x21) = *(__int128*)(&local_130);
            } else {
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_13d1404;
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_m78 = (int64_t)(((int32_t)((x20 << 1))));
                    x24 = (int64_t)((x21 + 1));
                    if (x20 != 0) goto loc_13d0868;
                    goto loc_13d0878;
                }
                auto call_111_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_m70 = (int64_t)(x20);
                local_m68 = (int64_t)(call_111_1);
                local_m78 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_111_1);
                x25 = (int64_t)(((x20 + 16) & 0xfffffffffffffff0));
                loc_13d0868:
                memcpy@plt(x24, x23, x20);
                loc_13d0878:
                *(uint8_t*)((char*)(x24) + x20) = 0;
            }
            local_m60 = (int64_t)((x27 + 16));
            sub_7de3f8(((char*)(&local_m88) + 48), x22);
            local_m30 = 0;
            local_m28 = 0;
            local_m40 = (int64_t)(((int32_t)(local_168)));
            local_m38 = 0;
            x19 = (int64_t)(((char*)(&local_m88) + 80));
            x24 = (int64_t)(((char*)(&local_m88) + 48));
            if (((local_30) & 1) == 0) {
                *(int64_t*)((char*)(x19) + 0x10) = local_40;
                *(__int128*)(x19) = *(__int128*)(&local_30);
            } else {
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_13d140c;
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_m38 = (int64_t)(((int32_t)((x22 << 1))));
                    x25 = (int64_t)((x19 + 1));
                    if (x22 != 0) goto loc_13d0914;
                    goto loc_13d0924;
                }
                auto call_120_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_m30 = (int64_t)(x22);
                local_m28 = (int64_t)(call_120_1);
                local_m38 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x25 = (int64_t)(call_120_1);
                loc_13d0914:
                memcpy@plt(x25, x23, x22);
                loc_13d0924:
                *(uint8_t*)((char*)(x25) + x22) = 0;
            }
            local_m20 = 0;
            local_m18 = 0;
            local_m10 = 0;
            x22 = (int64_t)(((char*)(&local_m88) + 104));
            if (((local_48) & 1) == 0) {
                *(int64_t*)((char*)(x22) + 0x10) = local_58;
                *(__int128*)(x22) = *(__int128*)(&local_48);
            } else {
                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_13d1414;
                if ((uint64_t)(x23) < (uint64_t)(23)) {
                    local_m20 = (int64_t)(((int32_t)((x23 << 1))));
                    x26 = (int64_t)((x22 + 1));
                    if (x23 != 0) goto loc_13d09a8;
                    goto loc_13d09b8;
                }
                auto call_129_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                local_m18 = (int64_t)(x23);
                local_m10 = (int64_t)(call_129_1);
                local_m20 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                x26 = (int64_t)(call_129_1);
                x27 = (int64_t)(&vtable_GeneralAwardSet);
                loc_13d09a8:
                memcpy@plt(x26, x25, x23);
                loc_13d09b8:
                *(uint8_t*)((char*)(x26) + x23) = 0;
            }
            sub_10dda78(local_20, 1);
            local_170 = 0;
            local_178 = 0;
            local_180 = 0;
            sub_5b5b84(&local_170, "[", 24);
            sub_10dd91c(x23, &local_170);
            if (((local_170) & 1) != 0) {
                operator_delete@plt(local_180);
            }
            sub_10dd9c0(local_20, &local_60);
            local_ma0 = 0;
            local_m90 = 0;
            sub_5b5b84(&local_ma0, "[", 17);
            local_b0 = (int64_t)(local_m88);
            local_b8 = (int64_t)(local_m80);
            x8 = (int64_t)(local_m80);
            if (x8 != 0) {
                x8 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_136_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_136_1 + 1);
                } while (0 != 0);
            }
            local_c0 = 0;
            local_d0 = 0;
            x25 = (int64_t)(((char*)(&local_b0) + 16));
            if (((local_m78) & 1) == 0) {
                *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
                *(__int128*)(x25) = *(__int128*)(x21);
            } else {
                x21 = (int64_t)(local_m70);
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_13d141c;
                x26 = (int64_t)(local_m68);
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_c0 = (int64_t)(((int32_t)((x21 << 1))));
                    x27 = (int64_t)((x25 + 1));
                    if (x21 != 0) goto loc_13d0ae0;
                    goto loc_13d0af0;
                }
                auto call_143_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_c0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x27 = (int64_t)(call_143_1);
                loc_13d0ae0:
                memcpy@plt(x27, x26, x21);
                loc_13d0af0:
                *(uint8_t*)((char*)(x27) + x21) = 0;
                x27 = (int64_t)(&vtable_GeneralAwardSet);
            }
            local_d8 = (int64_t)((x27 + 16));
            sub_7de3f8(((char*)(&local_b0) + 48), x24);
            local_110 = 0;
            local_f8 = (int64_t)(((int32_t)(local_m40)));
            local_100 = 0;
            x21 = (int64_t)(((char*)(&local_b0) + 80));
            x26 = (int64_t)(((char*)(&local_b0) + 48));
            if (((local_m38) & 1) == 0) {
                *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x19) + 0x10);
                *(__int128*)(x21) = *(__int128*)(x19);
            } else {
                x20 = (int64_t)(local_m30);
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_13d1424;
                x24 = (int64_t)(local_m28);
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_100 = (int64_t)(((int32_t)((x20 << 1))));
                    x27 = (int64_t)((x21 + 1));
                    if (x20 != 0) goto loc_13d0bac;
                    goto loc_13d0bbc;
                }
                auto call_152_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_100 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x27 = (int64_t)(call_152_1);
                loc_13d0bac:
                memcpy@plt(x27, x24, x20);
                loc_13d0bbc:
                *(uint8_t*)((char*)(x27) + x20) = 0;
                x27 = (int64_t)(&vtable_GeneralAwardSet);
            }
            local_118 = 0;
            local_128 = 0;
            x20 = (int64_t)(((char*)(&local_b0) + 104));
            if (((local_m20) & 1) == 0) {
                *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x22) + 0x10);
                *(__int128*)(x20) = *(__int128*)(x22);
            } else {
                x22 = (int64_t)(local_m18);
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_13d142c;
                x24 = (int64_t)(local_m10);
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_118 = (int64_t)(((int32_t)((x22 << 1))));
                    x27 = (int64_t)((x20 + 1));
                    if (x22 != 0) goto loc_13d0c50;
                    goto loc_13d0c60;
                }
                auto call_161_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_118 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x27 = (int64_t)(call_161_1);
                loc_13d0c50:
                memcpy@plt(x27, x24, x22);
                loc_13d0c60:
                *(uint8_t*)((char*)(x27) + x22) = 0;
                x27 = (int64_t)(&vtable_GeneralAwardSet);
            }
            local_190 = 0;
            auto call_164_1 = operator_new@plt(136);
            local_b0 = 0;
            local_b8 = 0;
            *(__int128*)((char*)(call_164_1) + 0x8) = *(__int128*)(&local_b0);
            *(int64_t*)((char*)(x25) + 0x8) = 0;
            *(int64_t*)((char*)(x25) + 0x10) = 0;
            *(int64_t*)(x25) = 0;
            auto v164_2 = &vtable_std_function_func_anonymous_namespace_openPurchaseHandledDialog_Sexy_RtWeakPtr_IPVZStoreProduct_const_anonymous_namespace_StoreCompletionData_const_bool_6_std_allocator_anonymous_namespace_openPurchaseHandledDialog_Sexy_RtWeakPtr_IPVZStoreProduct_const_anonymous_namespace_StoreCompletionData_const_bool_6_void;
            *(__int128*)((char*)(call_164_1) + 0x18) = *(__int128*)(x25);
            *(int64_t*)(call_164_1) = (v164_2 + 16);
            *(int64_t*)((char*)(x26) + 0x8) = 0;
            *(int64_t*)((char*)(x26) + 0x10) = 0;
            *(int64_t*)(x26) = 0;
            *(__int128*)((char*)(call_164_1) + 0x38) = *(__int128*)(&local_e0);
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            *(int64_t*)((char*)(x21) + 0x10) = 0;
            *(int64_t*)(x21) = 0;
            *(__int128*)((char*)(call_164_1) + 0x58) = *(__int128*)(x21);
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            *(int64_t*)(x20) = 0;
            *(int64_t*)((char*)(call_164_1) + 0x28) = *(int64_t*)((char*)(x25) + 0x10);
            *(int64_t*)((char*)(call_164_1) + 0x30) = (x27 + 16);
            *(int64_t*)((char*)(call_164_1) + 0x48) = local_f0;
            *(int32_t*)((char*)(call_164_1) + 0x50) = ((int32_t)(local_f8));
            *(int64_t*)((char*)(call_164_1) + 0x68) = *(int64_t*)((char*)(x21) + 0x10);
            *(int64_t*)((char*)(call_164_1) + 0x80) = *(int64_t*)((char*)(x20) + 0x10);
            *(__int128*)((char*)(call_164_1) + 0x70) = *(__int128*)(x20);
            local_190 = (int64_t)(call_164_1);
            sub_10dd3f0(x23, &local_ma0, &local_170, 1);
            x0 = (int64_t)(local_190);
            x20 = (int64_t)(&local_170);
            if (x20 != x0) {
                if (x0 == 0) goto loc_13d0d44;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_13d0d40;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_13d0d40:
            ((auto(*)(...))(x8))(x0);
            loc_13d0d44:
            if (((local_118) & 1) != 0) {
                operator_delete@plt(local_128);
            }
            if (((local_100) & 1) != 0) {
                operator_delete@plt(local_110);
            }
            local_d8 = (int64_t)((x27 + 16));
            if (x20 != 0) {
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
                    x0 = (int64_t)(local_e0);
                    goto loc_13d0dbc;
                }
                x0 = (int64_t)(x20);
                loc_13d0dbc:
                operator_delete@plt(x0);
            }
            if (((local_c0) & 1) != 0) {
                operator_delete@plt(local_d0);
            }
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_187_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_187_1 - 1);
                    x9 = (int64_t)(excl_187_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x20->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x20);
                }
            }
            if (((local_ma0) & 1) != 0) {
                operator_delete@plt(local_m90);
            }
            sub_10dde40(local_20);
            x20 = (int64_t)RtWeakPtr_Resolve(local_10);
            sub_8f9a64(x19, local_20, 0);
            x8 = (int64_t)(local_28);
            x9 = (int64_t)(local_20);
            if (x8 != 0) {
                x10 = (int64_t)((x8 + 16));
                do {
                    uint64_t excl_198_1 = *(volatile uint64_t*)(x10);
                    *(volatile uint64_t*)(x10) = (excl_198_1 + 1);
                } while (0 != 0);
            }
            *(int64_t*)(g_data_0x2593b60) = x9;
            *(int64_t*)((char*)(g_data_0x2593b60) + 0x8) = x8;
            x0 = (int64_t)(*(int64_t*)((char*)(g_data_0x2593b60) + 0x8));
            if (x0 != 0) {
                auto call_200_1 = std_shared_weak_count_release_weak@plt();
                x0 = (int64_t)(call_200_1);
            }
            if (((local_m20) & 1) != 0) {
                auto call_202_1 = operator_delete@plt(local_m10);
                x0 = (int64_t)(call_202_1);
            }
            if (((local_m38) & 1) != 0) {
                auto call_204_1 = operator_delete@plt(local_m28);
                x0 = (int64_t)(call_204_1);
            }
            local_m60 = (int64_t)((x27 + 16));
            x19 = (int64_t)(local_m58);
            if (x19 != 0) {
                x20 = (int64_t)(local_m50);
                if (x20 != x19) {
                    do {
                        if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x20) - 0x10));
                        }
                        x21 = (int64_t)((x20 - 64));
                        if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x38))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x20) - 0x28));
                        }
                        x20 = (int64_t)(x21);
                    } while (x19 != x20);
                    x0 = (int64_t)(local_m58);
                    goto loc_13d0f38;
                }
                x0 = (int64_t)(x19);
                loc_13d0f38:
                local_m50 = (int64_t)(x19);
                auto call_214_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_214_1);
            }
            if (((local_m78) & 1) != 0) {
                auto call_216_1 = operator_delete@plt(local_m68);
                x0 = (int64_t)(call_216_1);
            }
            x19 = (int64_t)(local_m80);
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                loc_13d0f5c: // loop header
                uint64_t excl_219_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_219_1 - 1);
                x9 = (int64_t)(excl_219_1);
                if (0 != 0) goto loc_13d0f5c;
                if (x9 == 0) {
                    x19->vfunc_2();
                    auto call_221_2 = std_shared_weak_count_release_weak@plt(x19);
                    x0 = (int64_t)(call_221_2);
                }
            }
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                loc_13d0f94: // loop header
                uint64_t excl_224_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_224_1 - 1);
                x9 = (int64_t)(excl_224_1);
                if (0 != 0) goto loc_13d0f94;
                if (x9 == 0) {
                    x19->vfunc_2();
                    auto call_226_2 = std_shared_weak_count_release_weak@plt(x19);
                    x0 = (int64_t)(call_226_2);
                }
            }
            local_148 = (int64_t)((x27 + 16));
            if (x19 != 0) {
                if (x20 != x19) {
                    loc_13d0fdc: // loop header
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x10));
                    }
                    x21 = (int64_t)((x20 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x28));
                    }
                    x20 = (int64_t)(x21);
                    if (x19 != x20) goto loc_13d0fdc;
                    x0 = (int64_t)(local_150);
                    goto loc_13d1018;
                }
                x0 = (int64_t)(x19);
                loc_13d1018:
                auto call_236_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_236_1);
            }
            if (((local_130) & 1) == 0) {
                if (((local_60) & 1) != 0) goto loc_13d1054;
                loc_13d1030: // loop header
                if (((local_78) & 1) != 0) goto loc_13d1064;
                loc_13d1038: // loop header
                if (((local_90) & 1) != 0) goto loc_13d1074;
                goto loc_13d13a8;
            }
            auto call_242_1 = operator_delete@plt(local_140);
            x0 = (int64_t)(call_242_1);
            if (((local_60) & 1) == 0) goto loc_13d1030;
            loc_13d1054:
            auto call_243_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_243_1);
            if (((local_78) & 1) == 0) goto loc_13d1038;
            loc_13d1064:
            auto call_244_1 = operator_delete@plt(local_88);
            x0 = (int64_t)(call_244_1);
            if (((local_90) & 1) != 0) {
                loc_13d1074:
                x0 = (int64_t)(local_a0);
                goto loc_13d13a4;
            }
            goto loc_13d13a8;
        }
        throw_length_error_0x5ac64c(&local_130);
        loc_13d1404:
        throw_length_error_0x5ac64c(x21);
        loc_13d140c:
        throw_length_error_0x5ac64c(x19);
        loc_13d1414:
        throw_length_error_0x5ac64c(x22);
        loc_13d141c:
        throw_length_error_0x5ac64c(x25);
        loc_13d1424:
        throw_length_error_0x5ac64c(x21);
        loc_13d142c:
        throw_length_error_0x5ac64c(x20);
        loc_13d1434:
        throw_length_error_0x5ac64c(&local_90);
        // 0x13cfdf4..0x13d1be4: 1916 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 58 stack-frame save/restore/adjust; 518 basic blocks (48 unwind)
    }

    // helper @ 0x13d1be4 (1272 bytes, 318 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13d1be4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_100 = 0, local_110 = 0, local_130 = 0, local_140 = 0, local_158 = 0, local_168 = 0, local_170 = 0, local_18 = 0, local_20 = 0, local_8 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_20);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x21 = (int64_t)(call_2_1);
                goto loc_13d1c60;
            }
        }
        x21 = 0;
        loc_13d1c60:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21->vfunc_21(/* sret_x8= */ &local_158);
        sub_14557dc(arg0, &local_158);
        if (((local_158) & 1) != 0) {
            operator_delete@plt(local_168);
        }
        x21 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
        if (x21 == 0) {
            operator_new@plt(40);
            sub_109f36c();
            x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x570));
        }
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_12_2 = sub_10a163c(x21, x22);
        sub_852c5c(&local_d0, call_12_2);
        x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x570));
        if (x21 == 0) {
            auto call_13_1 = operator_new@plt(40);
            sub_109f36c(call_13_1);
            x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x570));
        }
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_18_2 = sub_109b894(x21, x22);
        sub_867f00(&local_20, call_18_2);
        if (local_e8 >= 1) {
            if (local_f0 >= 1) {
                if (((int32_t)(local_c8)) >= 1) {
                    sub_1064884(&local_20, /* sret_x8= */ &local_170);
                    auto call_21_2 = sub_5d8abc(&local_170);
                    RtWeakPtr_Reset_0x14d9154(&local_170);
                    if ((((int32_t)(((int32_t)(call_21_2)))) & 1) != 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                        x20->vfunc_21(/* sret_x8= */ &local_8);
                        sub_14559b8(arg0, &local_8, local_f0);
                        if (((local_8) & 1) != 0) {
                            operator_delete@plt(local_18);
                        }
                    }
                }
            }
        }
        auto call_28_1 = MarketScheduleProductConfig_vfunc_2_0x9089a4(&local_20);
        x0 = (int64_t)(call_28_1);
        if (((local_130) & 1) != 0) {
            auto call_29_1 = operator_delete@plt(local_140);
            x0 = (int64_t)(call_29_1);
        }
        if (x20 != 0) {
            if (arg0 != x20) {
                do {
                    ((RtObject*)((x19 - 0xb0)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0xb0));
                } while (x20 != x19);
                x0 = (int64_t)(local_110);
                goto loc_13d1ed8;
            }
            x0 = (int64_t)(x20);
            loc_13d1ed8:
            auto call_35_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_35_1);
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_100);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_f8);
                goto loc_13d1f20;
            }
            x0 = (int64_t)(x19);
            loc_13d1f20:
            auto call_44_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_44_1);
        }
        if (((local_d0) & 1) != 0) {
            auto call_46_1 = operator_delete@plt(local_e0);
            x0 = (int64_t)(call_46_1);
        }
        return x0;
        // 0x13d1be4..0x13d20dc: 318 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 90 basic blocks (11 unwind)
    }

    // helper @ 0x13d223c (24 bytes, 6 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13d223c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_96c79c(*(int64_t*)(0x2513070), g_data_0x13ccbec);
        // 0x13d223c..0x13d2254: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13d4798 (8724 bytes, 2181 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13d4798(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(arg1)));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        x8->vfunc_3();
        x22 = (int64_t)(call_2_2);
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_22(/* sret_x8= */ &local_38);
        x8 = (int64_t)(local_38);
        x23 = (int64_t)(&local_38);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_40) == 4) {
            x22 = (int64_t)((((int32_t)(*(int32_t*)((((((int32_t)x8) & 1) == 0) ? (x23 | 1) : local_48)))) == 0x6e696f63));
            if ((((int32_t)x8) & 1) != 0) goto loc_13d48bc;
            goto loc_13d48c4;
        }
        x22 = 0;
        if ((((int32_t)x8) & 1) != 0) {
            loc_13d48bc:
            operator_delete@plt(local_48);
        }
        loc_13d48c4:
        if (((int32_t)x22) == 1) {
            if ((((int32_t)x21) & 1) == 0) {
                auto call_13_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_13_1, arg0, /* sret_x8= */ &local_38);
                auto call_13_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
                x21 = (int64_t)(call_13_1);
                if (((call_13_3) & 1) != 0) goto loc_13d49d0;
                auto call_14_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
                auto call_14_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_14_1)));
                x0 = (int64_t)(call_14_2);
                if (x0 == 0) goto loc_13d49d0;
                auto call_15_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                x21 = (int64_t)(call_15_1);
                goto loc_13d49d4;
            }
        }
        x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_22(/* sret_x8= */ &local_38);
        x22 = (int64_t)(local_38);
        x23 = (int64_t)(&local_38);
        if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_40) == 3) {
            auto call_21_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (x23 | 1) : local_48), "gem", 3);
            x23 = (int64_t)((((int32_t)(call_21_1)) == 0));
            if ((((int32_t)x22) & 1) != 0) goto loc_13d4b14;
            goto loc_13d4b1c;
        }
        x23 = 0;
        if ((((int32_t)x22) & 1) != 0) {
            loc_13d4b14:
            operator_delete@plt(local_48);
        }
        loc_13d4b1c:
        if (((int32_t)x23) == 1) {
            if ((((int32_t)x21) & 1) == 0) {
                auto call_38_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_38_1, arg0, /* sret_x8= */ &local_38);
                auto call_38_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
                x21 = (int64_t)(call_38_1);
                if (((call_38_3) & 1) != 0) goto loc_13d4c28;
                auto call_39_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
                auto call_39_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_39_1)));
                x0 = (int64_t)(call_39_2);
                if (x0 == 0) goto loc_13d4c28;
                auto call_40_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                x21 = (int64_t)(call_40_1);
                goto loc_13d4c2c;
            }
        }
        x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_22(/* sret_x8= */ &local_38);
        x22 = (int64_t)(local_38);
        x23 = (int64_t)(&local_38);
        if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_40) == 6) {
            auto call_46_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (x23 | 1) : local_48), "ticket", 6);
            x23 = (int64_t)((((int32_t)(call_46_1)) == 0));
            if ((((int32_t)x22) & 1) != 0) goto loc_13d4d70;
            goto loc_13d4d78;
        }
        x23 = 0;
        if ((((int32_t)x22) & 1) != 0) {
            loc_13d4d70:
            operator_delete@plt(local_48);
        }
        loc_13d4d78:
        if (((int32_t)x23) == 1) {
            if ((((int32_t)x21) & 1) == 0) {
                auto call_63_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_63_1, arg0, /* sret_x8= */ &local_38);
                auto call_63_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
                x21 = (int64_t)(call_63_1);
                if (((call_63_3) & 1) != 0) goto loc_13d4e80;
                auto call_64_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
                auto call_64_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_64_1)));
                x0 = (int64_t)(call_64_2);
                if (x0 == 0) goto loc_13d4e80;
                auto call_65_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                x21 = (int64_t)(call_65_1);
                goto loc_13d4e84;
            }
        }
        x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_22(/* sret_x8= */ &local_38);
        x8 = (int64_t)(local_38);
        x23 = (int64_t)(&local_38);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_40) == 4) {
            x22 = (int64_t)((((int32_t)(*(int32_t*)((((((int32_t)x8) & 1) == 0) ? (x23 | 1) : local_48)))) == 0x6c657566));
            if ((((int32_t)x8) & 1) != 0) goto loc_13d4fc8;
            goto loc_13d4fd0;
        }
        x22 = 0;
        if ((((int32_t)x8) & 1) != 0) {
            loc_13d4fc8:
            operator_delete@plt(local_48);
        }
        loc_13d4fd0:
        if (((int32_t)x22) == 1) {
            if ((((int32_t)x21) & 1) == 0) {
                auto call_88_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_88_1, arg0, /* sret_x8= */ &local_38);
                auto call_88_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
                x21 = (int64_t)(call_88_1);
                if (((call_88_3) & 1) != 0) goto loc_13d5140;
                auto call_89_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
                auto call_89_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_89_1)));
                x0 = (int64_t)(call_89_2);
                if (x0 == 0) goto loc_13d5140;
                auto call_90_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                x21 = (int64_t)(call_90_1);
                goto loc_13d5144;
            }
        }
        x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_22(/* sret_x8= */ &local_38);
        x22 = (int64_t)(local_38);
        x23 = (int64_t)(&local_38);
        if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_40) == 12) {
            auto call_96_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (x23 | 1) : local_48), "eventenergy1", 12);
            x23 = (int64_t)((((int32_t)(call_96_1)) == 0));
            if ((((int32_t)x22) & 1) != 0) {
                loc_13d50d8: // loop header
                operator_delete@plt(local_48);
            }
            loc_13d50e0: // loop header
            if (((int32_t)x23) == 1) {
                if ((((int32_t)x21) & 1) == 0) {
                    sub_13d6b44(arg0, 0);
                    auto call_100_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_100_2, arg0, /* sret_x8= */ &local_38);
                    auto call_100_4 = RtWeakPtr_IsNull_0x14d926c(&local_38);
                    x20 = (int64_t)(call_100_2);
                    if (((call_100_4) & 1) != 0) goto loc_13d53a8;
                    auto call_101_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
                    auto call_101_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_101_1)));
                    x0 = (int64_t)(call_101_2);
                    if (x0 == 0) goto loc_13d53a8;
                    auto call_102_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                    x20 = (int64_t)(call_102_1);
                    goto loc_13d53ac;
                }
            }
            x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        auto vcall_24_2 = x21->vfunc_12();
        sub_123e734(x20, ((int32_t)(((int32_t)(vcall_24_2)))));
        x21 = (int64_t)(((int32_t)(vcall_24_2)));
        x22 = (int64_t)(call_24_4);
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_21(/* sret_x8= */ &local_38);
        auto vcall_28_3 = x20->vfunc_3(0xa25cfc);
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
        x22 = (int64_t)(((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48));
        x23 = (int64_t)(*(int64_t*)(vcall_28_3));
        x27 = (int64_t)(*(int64_t*)((char*)(vcall_28_3) + 0x8));
        if (x23 != x27) {
            x24 = (int64_t)("Store");
            x25 = (int64_t)(g_data_0x1c7dc30);
            do {
                x23->vfunc_5(x24, x22, ((int32_t)x21), x25);
                x23 = (int64_t)((x23 + 48));
            } while (x27 != x23);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        loc_13d5db0: // loop header
        if (((local_38) & 1) != 0) {
            x0 = (int64_t)(local_48);
            loc_13d5dbc: // loop header
            operator_delete@plt(x0);
        }
        loc_13d5dc0: // loop header
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        auto call_240_2 = sub_7e7e98(x19);
        x0 = (int64_t)(call_240_2);
        return x0;
        loc_13d4c28:
        x21 = 0;
        loc_13d4c2c:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        auto vcall_49_2 = x21->vfunc_12();
        sub_1240514(x20, ((int32_t)(((int32_t)(vcall_49_2)))), 0);
        x21 = (int64_t)(((int32_t)(vcall_49_2)));
        x22 = (int64_t)(call_49_4);
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_21(/* sret_x8= */ &local_38);
        auto vcall_53_3 = x20->vfunc_3(0xa25d00);
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
        x22 = (int64_t)(((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48));
        x23 = (int64_t)(*(int64_t*)(vcall_53_3));
        x27 = (int64_t)(*(int64_t*)((char*)(vcall_53_3) + 0x8));
        if (x23 != x27) {
            x24 = (int64_t)("Store");
            x25 = (int64_t)(g_data_0x1c7dc30);
            do {
                x23->vfunc_5(x24, x22, ((int32_t)x21), x25);
                x23 = (int64_t)((x23 + 48));
            } while (x27 != x23);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        goto loc_13d5db0;
        loc_13d4e80:
        x21 = 0;
        loc_13d4e84:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        auto vcall_74_2 = x21->vfunc_12();
        sub_123e870(x20, ((int32_t)(((int32_t)(vcall_74_2)))), 0);
        x21 = (int64_t)(((int32_t)(vcall_74_2)));
        x22 = (int64_t)(call_74_4);
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_21(/* sret_x8= */ &local_38);
        auto vcall_78_3 = x20->vfunc_3(0xa25d1c);
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
        x22 = (int64_t)(((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48));
        x23 = (int64_t)(*(int64_t*)(vcall_78_3));
        x27 = (int64_t)(*(int64_t*)((char*)(vcall_78_3) + 0x8));
        if (x23 != x27) {
            x24 = (int64_t)("Store");
            x25 = (int64_t)(g_data_0x1c7dc30);
            do {
                x23->vfunc_5(x24, x22, ((int32_t)x21), x25);
                x23 = (int64_t)((x23 + 48));
            } while (x27 != x23);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        goto loc_13d5db0;
        loc_13d5140:
        x21 = 0;
        loc_13d5144:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        auto vcall_104_2 = x21->vfunc_12();
        sub_123ed00(x20, ((int32_t)(((int32_t)(vcall_104_2)))), 0);
        x21 = (int64_t)(((int32_t)(vcall_104_2)));
        x22 = (int64_t)(call_104_4);
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_21(/* sret_x8= */ &local_38);
        auto vcall_108_3 = x20->vfunc_3(0xa25d0c);
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
        x22 = (int64_t)(((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48));
        x23 = (int64_t)(*(int64_t*)(vcall_108_3));
        x27 = (int64_t)(*(int64_t*)((char*)(vcall_108_3) + 0x8));
        if (x23 != x27) {
            x24 = (int64_t)("Store");
            x25 = (int64_t)(g_data_0x1c7dc30);
            do {
                x23->vfunc_5(x24, x22, ((int32_t)x21), x25);
                x23 = (int64_t)((x23 + 48));
            } while (x27 != x23);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        goto loc_13d5db0;
        loc_13d52d4:
        x22 = 0;
        loc_13d52d8:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x22->vfunc_22(/* sret_x8= */ &local_38);
        x22 = (int64_t)(local_38);
        x23 = (int64_t)(&local_38);
        if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_40) == 12) {
            auto call_121_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (x23 | 1) : local_48), "eventenergy2", 12);
            x23 = (int64_t)((((int32_t)(call_121_1)) == 0));
            if ((((int32_t)x22) & 1) != 0) {
                loc_13d5340: // loop header
                operator_delete@plt(local_48);
            }
            loc_13d5348: // loop header
            if (((int32_t)x23) == 1) {
                if ((((int32_t)x21) & 1) == 0) {
                    sub_13d6b44(arg0, 1);
                    auto call_125_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_125_2, arg0, /* sret_x8= */ &local_38);
                    auto call_125_4 = RtWeakPtr_IsNull_0x14d926c(&local_38);
                    x20 = (int64_t)(call_125_2);
                    if (((call_125_4) & 1) != 0) goto loc_13d55ac;
                    auto call_126_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
                    auto call_126_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_126_1)));
                    x0 = (int64_t)(call_126_2);
                    if (x0 == 0) goto loc_13d55ac;
                    auto call_127_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                    x20 = (int64_t)(call_127_1);
                    goto loc_13d55b0;
                }
            }
            x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        auto vcall_129_2 = x20->vfunc_12();
        sub_14d5764("%d", 0, /* sret_x8= */ &local_38);
        auto vcall_129_4 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25d10);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(((int32_t)(vcall_129_2)));
        x22 = (int64_t)(((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48));
        x23 = (int64_t)(*(int64_t*)(vcall_129_4));
        x27 = (int64_t)(*(int64_t*)((char*)(vcall_129_4) + 0x8));
        if (x23 != x27) {
            x24 = (int64_t)("Store");
            x25 = (int64_t)(g_data_0x1c7dc30);
            do {
                x23->vfunc_5(x24, x22, ((int32_t)x21), x25);
                x23 = (int64_t)((x23 + 48));
            } while (x27 != x23);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        goto loc_13d5db0;
        loc_13d54d8:
        x22 = 0;
        loc_13d54dc:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x22->vfunc_22(/* sret_x8= */ &local_38);
        x22 = (int64_t)(local_38);
        x23 = (int64_t)(&local_38);
        if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_40) == 12) {
            auto call_142_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (x23 | 1) : local_48), "eventenergy3", 12);
            x23 = (int64_t)((((int32_t)(call_142_1)) == 0));
            if ((((int32_t)x22) & 1) != 0) {
                loc_13d5544: // loop header
                operator_delete@plt(local_48);
            }
            loc_13d554c: // loop header
            if (((int32_t)x23) == 1) {
                if ((((int32_t)x21) & 1) == 0) {
                    sub_13d6b44(arg0, 2);
                    auto call_146_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_146_2, arg0, /* sret_x8= */ &local_38);
                    auto call_146_4 = RtWeakPtr_IsNull_0x14d926c(&local_38);
                    x20 = (int64_t)(call_146_2);
                    if (((call_146_4) & 1) != 0) goto loc_13d57a0;
                    auto call_147_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
                    auto call_147_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_147_1)));
                    x0 = (int64_t)(call_147_2);
                    if (x0 == 0) goto loc_13d57a0;
                    auto call_148_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                    x20 = (int64_t)(call_148_1);
                    goto loc_13d57a4;
                }
            }
            x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        auto vcall_150_2 = x20->vfunc_12();
        sub_14d5764("%d", 1, /* sret_x8= */ &local_38);
        auto vcall_150_4 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25d10);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(((int32_t)(vcall_150_2)));
        x22 = (int64_t)(((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48));
        x23 = (int64_t)(*(int64_t*)(vcall_150_4));
        x27 = (int64_t)(*(int64_t*)((char*)(vcall_150_4) + 0x8));
        if (x23 != x27) {
            x24 = (int64_t)("Store");
            x25 = (int64_t)(g_data_0x1c7dc30);
            do {
                x23->vfunc_5(x24, x22, ((int32_t)x21), x25);
                x23 = (int64_t)((x23 + 48));
            } while (x27 != x23);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        goto loc_13d5db0;
        loc_13d56dc:
        x22 = 0;
        loc_13d56e0:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x22->vfunc_22(/* sret_x8= */ &local_38);
        x8 = (int64_t)(local_38);
        x23 = (int64_t)(&local_38);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_40) == 4) {
            x22 = (int64_t)((((int32_t)(*(int32_t*)((((((int32_t)x8) & 1) == 0) ? (x23 | 1) : local_48)))) == 0x746e696d));
            if ((((int32_t)x8) & 1) != 0) {
                loc_13d5744: // loop header
                operator_delete@plt(local_48);
            }
            loc_13d574c: // loop header
            if (((int32_t)x22) != 1) goto loc_13d5888;
            if ((((int32_t)x21) & 1) != 0) goto loc_13d5888;
            x21 = (int64_t)RtWeakPtr_Resolve(arg0);
        auto vcall_171_2 = x20->vfunc_12();
        sub_14d5764("%d", 2, /* sret_x8= */ &local_38);
        auto vcall_171_4 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25d10);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(((int32_t)(vcall_171_2)));
        x22 = (int64_t)(((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48));
        x23 = (int64_t)(*(int64_t*)(vcall_171_4));
        x27 = (int64_t)(*(int64_t*)((char*)(vcall_171_4) + 0x8));
        if (x23 != x27) {
            x24 = (int64_t)("Store");
            x25 = (int64_t)(g_data_0x1c7dc30);
            do {
                x23->vfunc_5(x24, x22, ((int32_t)x21), x25);
                x23 = (int64_t)((x23 + 48));
            } while (x27 != x23);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        goto loc_13d5db0;
        loc_13d5888:
        x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_22(/* sret_x8= */ &local_38);
        x22 = (int64_t)(local_38);
        x23 = (int64_t)(&local_38);
        if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_40) == 6) {
            auto call_184_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (x23 | 1) : local_48), "sprout", 6);
            x23 = (int64_t)((((int32_t)(call_184_1)) == 0));
            if ((((int32_t)x22) & 1) != 0) {
                loc_13d593c: // loop header
                operator_delete@plt(local_48);
            }
            loc_13d5944: // loop header
            if (((int32_t)x23) != 1) goto loc_13d5ae4;
            if ((((int32_t)x21) & 1) != 0) goto loc_13d5ae4;
            x21 = (int64_t)RtWeakPtr_Resolve(arg0);
        auto vcall_192_2 = x21->vfunc_12();
        sub_123ea40(x20, ((int32_t)(((int32_t)(vcall_192_2)))), 0);
        x21 = (int64_t)(((int32_t)(vcall_192_2)));
        x22 = (int64_t)(call_192_4);
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_21(/* sret_x8= */ &local_38);
        auto vcall_196_3 = x20->vfunc_3(0xa25d04);
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
        x22 = (int64_t)(((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48));
        x23 = (int64_t)(*(int64_t*)(vcall_196_3));
        x27 = (int64_t)(*(int64_t*)((char*)(vcall_196_3) + 0x8));
        if (x23 != x27) {
            x24 = (int64_t)("Store");
            x25 = (int64_t)(g_data_0x1c7dc30);
            do {
                x23->vfunc_5(x24, x22, ((int32_t)x21), x25);
                x23 = (int64_t)((x23 + 48));
            } while (x27 != x23);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        goto loc_13d5db0;
        loc_13d5ae4:
        x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_22(/* sret_x8= */ &local_38);
        x22 = (int64_t)(local_38);
        x23 = (int64_t)(&local_38);
        if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_40) == 5) {
            auto call_213_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (x23 | 1) : local_48), "plant", 5);
            x23 = (int64_t)((((int32_t)(call_213_1)) == 0));
            if ((((int32_t)x22) & 1) != 0) {
                loc_13d5c18: // loop header
                operator_delete@plt(local_48);
            }
            loc_13d5c20: // loop header
            if (((int32_t)x23) == 0) goto loc_13d5d34;
            auto call_216_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_216_1, arg0, /* sret_x8= */ &local_50);
            auto call_216_3 = RtWeakPtr_IsNull_0x14d926c(&local_50);
            x21 = (int64_t)(call_216_1);
            if (((call_216_3) & 1) != 0) goto loc_13d5d7c;
            auto call_217_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
            auto call_217_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_217_1)));
            x0 = (int64_t)(call_217_2);
            if (x0 == 0) goto loc_13d5d7c;
            auto call_218_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
            x21 = (int64_t)(call_218_1);
            goto loc_13d5d80;
        }
        x23 = 0;
        if ((((int32_t)x22) & 1) == 0) goto loc_13d5c20;
        goto loc_13d5c18;
        loc_13d5b2c:
        x21 = 0;
        loc_13d5b30:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        auto vcall_208_2 = x21->vfunc_12();
        sub_1245590(x20, ((int32_t)(((int32_t)(vcall_208_2)))));
        x21 = (int64_t)(((int32_t)(vcall_208_2)));
        x22 = (int64_t)(call_208_4);
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_21(/* sret_x8= */ &local_38);
        auto vcall_220_3 = x20->vfunc_3(0xa25d20);
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
        x22 = (int64_t)(((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48));
        x23 = (int64_t)(*(int64_t*)(vcall_220_3));
        x27 = (int64_t)(*(int64_t*)((char*)(vcall_220_3) + 0x8));
        if (x23 != x27) {
            x24 = (int64_t)("Store");
            x25 = (int64_t)(g_data_0x1c7dc30);
            loc_13d5ce4: // loop header
            x23->vfunc_5(x24, x22, ((int32_t)x21), x25);
            x23 = (int64_t)((x23 + 48));
            if (x27 != x23) goto loc_13d5ce4;
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        goto loc_13d5db0;
        loc_13d5d34:
        x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_22(/* sret_x8= */ &local_38);
        x22 = (int64_t)(local_38);
        x23 = (int64_t)(&local_38);
        if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_40) == 7) {
            auto call_244_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (x23 | 1) : local_48), "plantxp", 7);
            x23 = (int64_t)((((int32_t)(call_244_1)) == 0));
            if ((((int32_t)x22) & 1) != 0) {
                loc_13d5eb8: // loop header
                operator_delete@plt(local_48);
            }
            loc_13d5ec0: // loop header
            if (((int32_t)x23) != 1) goto loc_13d5f68;
            if ((((int32_t)x21) & 1) != 0) goto loc_13d5f68;
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
            if (x20 == 0) {
                auto call_249_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_249_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_249_1) + 0x20) = 0;
                *(int64_t*)((call_249_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0x18) = call_249_1;
                *(int64_t*)((char*)(call_249_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_249_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_249_1) + 0x38) = 0;
                *(int64_t*)(call_249_1) = &vtable_ObjectTypeDirectory_PlantType;
                *(int64_t*)((char*)(call_249_1) + 0x8) = (call_249_1 + 0x10);
                *(int32_t*)((char*)(call_249_1) + 0x3c) = -1;
                x20 = (int64_t)(call_249_1);
            }
            x21 = (int64_t)RtWeakPtr_Resolve(arg0);
        x21->vfunc_23(/* sret_x8= */ &local_38);
        sub_1242314(x20, &local_38, 3, 0);
        goto loc_13d5db0;
        loc_13d5f68:
        x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_22(/* sret_x8= */ &local_38);
        x22 = (int64_t)(local_38);
        x23 = (int64_t)(&local_38);
        if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_40) == 11) {
            auto call_263_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (x23 | 1) : local_48), "gameupgrade", 11);
            x23 = (int64_t)((((int32_t)(call_263_1)) == 0));
            if ((((int32_t)x22) & 1) != 0) {
                loc_13d6070: // loop header
                operator_delete@plt(local_48);
            }
            loc_13d6078: // loop header
            if (((int32_t)x23) == 0) goto loc_13d60d0;
            auto call_266_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_266_1, arg0, /* sret_x8= */ &local_38);
            auto call_266_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
            x21 = (int64_t)(call_266_1);
            if (((call_266_3) & 1) != 0) goto loc_13d61a4;
            auto call_267_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
            auto call_267_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_267_1)));
            x0 = (int64_t)(call_267_2);
            if (x0 == 0) goto loc_13d61a4;
            auto call_268_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
            x21 = (int64_t)(call_268_1);
            goto loc_13d61a8;
        }
        x23 = 0;
        if ((((int32_t)x22) & 1) == 0) goto loc_13d6078;
        goto loc_13d6070;
        loc_13d5fb0:
        x21 = 0;
        loc_13d5fb4:
        RtWeakPtr_Reset_0x14d9154(&local_50);
        x21->vfunc_23(/* sret_x8= */ &local_38);
        auto call_259_3 = sub_5badac((x20 + 8), &local_38);
        x21 = (int64_t)(call_259_3);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
        }
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        auto call_277_1 = sub_5d8abc(&local_30);
        if (((call_277_1) & 1) != 0) {
            sub_147d698();
            x21 = (int64_t)(call_278_4);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
            auto vcall_297_2 = x21->vfunc_12();
            sub_147e2d0(x20, &local_28, ((int32_t)(vcall_297_2)));
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        goto loc_13d5dc0;
        loc_13d60d0:
        x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_22(/* sret_x8= */ &local_38);
        x8 = (int64_t)(local_38);
        x23 = (int64_t)(&local_38);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_40) == 8) {
            x22 = (int64_t)((*(int64_t*)((((((int32_t)x8) & 1) == 0) ? (x23 | 1) : local_48)) == 0x6574616772617473));
            if ((((int32_t)x8) & 1) != 0) {
                loc_13d628c: // loop header
                operator_delete@plt(local_48);
            }
            loc_13d6294: // loop header
            if (((int32_t)x22) == 0) goto loc_13d6368;
            x21 = (int64_t)(call_290_1);
            x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        x21->vfunc_23(/* sret_x8= */ &local_8);
        sub_10813b4(&local_8, /* sret_x8= */ &local_20);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
        sub_12425fc(x20, *(int32_t*)((char*)(x21) + 0x68));
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) == 0) goto loc_13d5dc0;
        x0 = (int64_t)(local_18);
        goto loc_13d5dbc;
        loc_13d6368:
        x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_22(/* sret_x8= */ &local_38);
        x22 = (int64_t)(local_38);
        x23 = (int64_t)(&local_38);
        if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_40) == 10) {
            auto call_312_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (x23 | 1) : local_48), "powerupuse", 10);
            x23 = (int64_t)((((int32_t)(call_312_1)) == 0));
            if ((((int32_t)x22) & 1) != 0) {
                loc_13d6490: // loop header
                operator_delete@plt(local_48);
            }
            loc_13d6498: // loop header
            if (((int32_t)x23) != 1) goto loc_13d64f8;
            if ((((int32_t)x21) & 1) != 0) goto loc_13d64f8;
            auto call_316_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_316_1, arg0, /* sret_x8= */ &local_50);
            auto call_316_3 = RtWeakPtr_IsNull_0x14d926c(&local_50);
            x21 = (int64_t)(call_316_1);
            if (((call_316_3) & 1) != 0) goto loc_13d6540;
            auto call_317_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
            auto call_317_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_317_1)));
            x0 = (int64_t)(call_317_2);
            if (x0 == 0) goto loc_13d6540;
            auto call_318_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
            x21 = (int64_t)(call_318_1);
            goto loc_13d6544;
        }
        x23 = 0;
        if ((((int32_t)x22) & 1) == 0) goto loc_13d6498;
        goto loc_13d6490;
        loc_13d63b0:
        x21 = 0;
        loc_13d63b4:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        auto vcall_305_2 = x20->vfunc_3(0x6380f4);
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
        x22 = (int64_t)(*(int64_t*)(vcall_305_2));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_305_2) + 0x8));
        if (x22 != x23) {
            loc_13d63ec: // loop header
            x22->vfunc_5(x21);
            x22 = (int64_t)((x22 + 48));
            if (x23 != x22) goto loc_13d63ec;
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) != 0) goto loc_13d5dc0;
        sub_96c98c(x20);
        goto loc_13d5dc0;
        loc_13d64f8:
        x21 = (int64_t)RtWeakPtr_Resolve(arg0);
        x21->vfunc_22(/* sret_x8= */ &local_38);
        x21 = (int64_t)(local_38);
        x22 = (int64_t)(&local_38);
        if (((((x21) & 1) == 0) ? ((uint64_t)(x21) >> 1) : local_40) == 7) {
            auto call_330_1 = memcmp@plt((((((int32_t)x21) & 1) == 0) ? (x22 | 1) : local_48), "costume", 7);
            x22 = (int64_t)((((int32_t)(call_330_1)) == 0));
            if ((((int32_t)x21) & 1) != 0) {
                loc_13d6618: // loop header
                operator_delete@plt(local_48);
            }
            loc_13d6620: // loop header
            if (((int32_t)x22) == 0) goto loc_13d5dc0;
            local_30 = 0;
            x21 = (int64_t)RtWeakPtr_Resolve(arg0);
        x21->vfunc_23(/* sret_x8= */ &local_38);
        x21 = (int64_t)RtWeakPtr_Resolve(arg0);
        auto vcall_337_2 = x21->vfunc_12();
        sub_1243e68(x20, &local_38, ((int32_t)(vcall_337_2)));
        goto loc_13d5db0;
        loc_13d66ac:
        x21 = 0;
        loc_13d66b0:
        RtWeakPtr_Reset_0x14d9154(&local_50);
        x21->vfunc_23(/* sret_x8= */ &local_38);
        auto call_341_3 = sub_14d0ec8(((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48), &local_30);
        x21 = (int64_t)(((int32_t)(call_341_3)));
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        if ((((int32_t)x21) & 1) == 0) goto loc_13d5dc0;
        sub_1243fb4(x20, local_30);
        auto call_344_2 = sub_14a0984(local_30);
        sub_14561f4(x20, (call_344_2 + 40), local_30);
        goto loc_13d5dc0;
        // 0x13d4798..0x13d69ac: 2181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 462 basic blocks (98 unwind)
    }

    // helper @ 0x13d6b44 (336 bytes, 84 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13d6b44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x19 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(arg0);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        x8->vfunc_3();
        x22 = (int64_t)(call_2_2);
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        auto vcall_6_2 = x21->vfunc_12();
        auto call_6_3 = sub_9430c0(*(int64_t*)(0x2593760), 8);
        x0 = (int64_t)(call_6_3);
        x21 = (int64_t)(((int32_t)(vcall_6_2)));
        if (*(int64_t*)(x0) != 0) {
            auto call_7_1 = sub_123fdfc(x20, ((int32_t)x19), ((int32_t)x21));
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x13d6b44..0x13d6c94: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x13d8e2c (684 bytes, 171 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13d8e2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_30 = 0, local_40 = 0, local_60 = 0, local_68 = 0, local_70 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(uint8_t*)(arg0));
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        x23 = (int64_t)(((int32_t)(arg3)));
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_13d8e80;
            goto loc_13d9054;
        }
        if (*(int64_t*)((char*)(arg0) + 0x8) != 0) {
            loc_13d8e80:
            auto call_4_1 = GeneralAwardSet_vfunc_10_0x7f0a88((arg0 + 24));
            x0 = (int64_t)(call_4_1);
            x22 = (int64_t)((arg0 + 24));
            if (((x0) & 1) == 0) {
                local_60 = 0;
                local_68 = 0;
                local_70 = 0;
                x24 = 0;
                if ((((int32_t)x23) & 1) != 0) {
                    local_60 = 0;
                    local_68 = 0;
                    local_70 = 0;
                    x24 = (int64_t)(g_data_0x13d223c);
                }
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                if (x0 == 0) {
                    auto call_8_1 = operator_new@plt(232);
                    sub_9ea554(call_8_1);
                    x0 = (int64_t)(*(int64_t*)((char*)(x26) + 0xfa8));
                }
                auto vcall_9_1 = x0->vfunc_3();
                *(__int128*)(&local_40) = *(__int128*)(&local_60);
                local_30 = (int64_t)(&vtable_Sexy_Delegate0);
                sub_885c04(&local_30, arg0, x22, 19, *(int32_t*)((char*)(arg0) + 0x38));
                local_10 = 0;
                local_18 = 0;
                local_18 = 26;
                local_0 = 0;
                local_0 = 10;
                std::string sso_18 = "PremiumPinata";
                GeneralAwardSet_vfunc_6_0x7f0530(x22, vcall_9_1, 15, &sso_18, sp);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                auto vcall_13_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25d2c);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x0 = (int64_t)(vcall_13_1);
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x19 = (int64_t)((((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
                x20 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x38));
                x21 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
                x22 = (int64_t)(*(int64_t*)(0x2513070));
                x23 = (int64_t)(*(int64_t*)(vcall_13_1));
                x26 = (int64_t)(*(int64_t*)((char*)(vcall_13_1) + 0x8));
                if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                    x24 = (int64_t)(g_data_0x1c7dc30);
                    do {
                        auto vcall_15_1 = x23->vfunc_5(x21, x19, ((int32_t)x20), x24);
                        x0 = (int64_t)(vcall_15_1);
                        x23 = (int64_t)((x23 + 48));
                    } while (x26 != x23);
                    x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x50));
                }
                *(int32_t*)((char*)(x22) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    auto call_18_1 = sub_96c98c(x22);
                    x0 = (int64_t)(call_18_1);
                }
            }
        }
        loc_13d9054:
        return x0;
        // 0x13d8e2c..0x13d90d8: 171 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (1 unwind)
    }

    // helper @ 0x14557dc (476 bytes, 119 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14557dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        auto call_0_1 = sub_1453a98();
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((*(int64_t*)((char*)(call_0_1) + 0xe8) - *(int64_t*)((char*)(call_0_1) + 0xe0)));
        x20 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0xe8));
        x24 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0xe0));
        if ((*(int64_t*)((char*)(x0) + 0xe8) - *(int64_t*)((char*)(x0) + 0xe0)) == 0) {
            loc_1455814: // loop header
            return x0;
        }
        auto v2_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x19 = 24;
        x21 = (int64_t)(v2_1);
        x25 = 0;
        x26 = (int64_t)(*(uint8_t*)(arg1));
        x27 = (int64_t)((arg1 + 1));
        x28 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
        do {
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x24 + (x25 * x19))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x24 + (x25 * x19)))) >> 1) : *(int64_t*)((char*)((x24 + (x25 * x19))) + 0x8));
            x8 = (int64_t)(*(uint8_t*)((x24 + (x25 * x19))));
            x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x24 + (x25 * x19)))) >> 1));
            x23 = (int64_t)((x24 + (x25 * x19)));
            if (v3_1 == x21) {
                x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)((x24 + (x25 * x19))) + 0x10) : (x23 + 1)));
                x1 = (int64_t)((((((int32_t)x26) & 1) == 0) ? x27 : *(int64_t*)((char*)(arg1) + 0x10)));
                if ((((int32_t)x8) & 1) == 0) {
                    if (x21 == 0) goto loc_14558f4;
                    x8 = (int64_t)((x23 + 1));
                    x9 = (int64_t)((-x9));
                    do {
                        if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_14558e4;
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                    } while (x9 != 0);
                    goto loc_14558f4;
                }
                if (x21 == 0) goto loc_14558f4;
                auto call_11_1 = memcmp@plt(x0, x1, x21);
                x0 = (int64_t)(call_11_1);
                if (((int32_t)(x0)) == 0) goto loc_14558f4;
            }
            loc_14558e4:
            x25 = (int64_t)((x25 + 1));
        } while ((uint64_t)(x28) > (uint64_t)(x25));
        goto loc_1455814;
        loc_14558f4:
        if ((x23 + 24) != x22) {
            x19 = (int64_t)((x22 - 24));
            x20 = (int64_t)(x23);
            do {
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                    *(uint16_t*)(x20) = 0;
                } else {
                    *(uint8_t*)(*(int64_t*)((char*)(x20) + 0x10)) = 0;
                    *(int64_t*)((char*)(x20) + 0x8) = 0;
                }
                sub_5c4644(x20, 0);
                *(int64_t*)((char*)(x20) + 0x18) = 0;
                *(int64_t*)((char*)(x20) + 0x20) = 0;
                *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x20) + 0x28);
                *(__int128*)(x20) = *(__int128*)((char*)(x20) + 0x18);
                *(int64_t*)((char*)(x20) + 0x28) = 0;
                int64_t prev_x20_19 = x20;
                x20 = (int64_t)((x20 + 24));
                x23 = (int64_t)((prev_x20_19 + 24));
            } while (x19 != x20);
            x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0xe8));
            if (x22 != x23) goto loc_1455970;
            goto loc_1455990;
        }
        loc_1455970:
        x19 = (int64_t)(x22);
        do {
            x19 = (int64_t)((x19 - 0x18));
            if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x22) - 0x8));
            }
            x22 = (int64_t)(x19);
        } while (x23 != x22);
        loc_1455990:
        *(int64_t*)((char*)(x20) + 0xe8) = x23;
        return sub_1453978();
        // 0x14557dc..0x14559b8: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x14559b8 (52 bytes, 13 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14559b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        sub_7d51b4((call_0_1 + 352), arg1, arg2);
        return sub_1453978();
        // 0x14559b8..0x14559ec: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14561f4 (176 bytes, 44 instructions, role=helper_d4, classCallers=15)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14561f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0;
        int64_t local_4 = 0;
        auto call_0_1 = sub_1182b6c(arg0);
        auto call_0_2 = sub_1175f18(call_0_1, arg1);
        auto call_0_3 = sub_1453a98(arg0);
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0x110));
        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(call_0_3) + 0x118) - *(int64_t*)((char*)(call_0_3) + 0x110))) >> 2));
        x10 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(call_0_2)))) + 1))));
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(call_0_2)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x118) - *(int64_t*)((char*)(x0) + 0x110))) >> 2)) < (uint64_t)(x10)) {
            local_4 = -100;
            sub_8b7300((x0 + 272), (x10 - x9), &local_4);
            x8 = (int64_t)(*(int64_t*)((x0 + 272)));
        }
        *(int32_t*)((char*)(x8) + (((int64_t)(int32_t)(((int32_t)x20))) << 2)) = ((int32_t)x19);
        auto call_2_1 = sub_1453978();
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x14561f4..0x14562a4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1457784 (172 bytes, 43 instructions, role=helper_d5, classCallers=10)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1457784(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        int64_t local_4 = 0;
        local_4 = (int64_t)(((int32_t)(((int32_t)(arg0)))));
        auto call_0_1 = sub_1457830(1);
        x0 = (int64_t)((call_0_1 + 0x8));
        x8 = (int64_t)(call_0_1);
        x9 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x10));
        x10 = (int64_t)(*(int64_t*)((call_0_1 + 0x8)));
        x19 = (int64_t)(((int32_t)(arg0)));
        if (*(int64_t*)((char*)(x8) + 0x10) == *(int64_t*)(x0)) {
        } else {
            loc_14577d4:
            if (((int32_t)(*(int32_t*)(x10))) != ((int32_t)x19)) goto loc_14577c8;
        }
        do {
            if (x9 == x10) {
                if (x9 != *(int64_t*)((char*)(x8) + 0x18)) {
                    *(int32_t*)(x9) = ((int32_t)x19);
                    *(int64_t*)((char*)(x8) + 0x10) = (x9 + 0x4);
                } else {
                    sub_5ff174(x0, &local_4);
                }
                auto call_8_1 = sub_14574ac();
                x0 = (int64_t)(call_8_1);
            }
            return x0;
            loc_14577c8: // loop header
            x10 = (int64_t)((x10 + 4));
        } while (x9 == x10);
        goto loc_14577d4;
        // 0x1457784..0x1457830: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x1457bb0 (172 bytes, 43 instructions, role=helper_d5, classCallers=710)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1457bb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        int64_t local_4 = 0;
        local_4 = (int64_t)(((int32_t)(((int32_t)(arg0)))));
        auto call_0_1 = sub_1457830(1);
        x0 = (int64_t)((call_0_1 + 0x20));
        x8 = (int64_t)(call_0_1);
        x9 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x28));
        x10 = (int64_t)(*(int64_t*)((call_0_1 + 0x20)));
        x19 = (int64_t)(((int32_t)(arg0)));
        if (*(int64_t*)((char*)(x8) + 0x28) == *(int64_t*)(x0)) {
        } else {
            loc_1457c00:
            if (((int32_t)(*(int32_t*)(x10))) != ((int32_t)x19)) goto loc_1457bf4;
        }
        do {
            if (x9 == x10) {
                if (x9 != *(int64_t*)((char*)(x8) + 0x30)) {
                    *(int32_t*)(x9) = ((int32_t)x19);
                    *(int64_t*)((char*)(x8) + 0x28) = (x9 + 0x4);
                } else {
                    sub_5ff174(x0, &local_4);
                }
                auto call_8_1 = sub_14574ac();
                x0 = (int64_t)(call_8_1);
            }
            return x0;
            loc_1457bf4: // loop header
            x10 = (int64_t)((x10 + 4));
        } while (x9 == x10);
        goto loc_1457c00;
        // 0x1457bb0..0x1457c5c: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x1457f40 (444 bytes, 111 instructions, role=helper_d5, classCallers=10)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1457f40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = sub_1457830(1);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x58));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)((call_0_1 + 0x50));
        x25 = (int64_t)(*(int64_t*)((call_0_1 + 0x50)));
        if (*(int64_t*)((char*)(x0) + 0x58) != *(int64_t*)((x0 + 0x50))) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
            x23 = (int64_t)(v1_1);
            x24 = (int64_t)((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x25)) >> 1) : *(int64_t*)((char*)(x25) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x25));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x25)) >> 1));
                if (v2_1 == x23) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x25) + 0x10) : (x25 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x23 == 0) goto loc_1458014;
                        x8 = (int64_t)((x25 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x24);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_1458008;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_1458014;
                    }
                    if (x23 == 0) goto loc_1458014;
                    auto call_10_1 = memcmp@plt(x0, x24, x23);
                    x0 = (int64_t)(call_10_1);
                    if (((int32_t)(x0)) == 0) goto loc_1458014;
                }
                loc_1458008:
                x25 = (int64_t)((x25 + 24));
            } while (x25 != x20);
        }
        loc_1458014:
        if (x20 != x25) {
            return x0;
        }
        if (x20 != *(int64_t*)((char*)(x19) + 0x60)) {
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            *(int64_t*)(x20) = 0;
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_1458074;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(arg0) + 0x10);
            *(__int128*)(x20) = *(__int128*)(arg0);
            goto loc_14580d0;
        }
        sub_5ac6ac(x22, arg0);
        loc_14580dc:
        return sub_14574ac();
        loc_1458074:
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x22 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x22 != 0) goto loc_14580bc;
                goto loc_14580cc;
            }
            auto call_22_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x8) = x22;
            *(int64_t*)((char*)(x20) + 0x10) = call_22_1;
            *(int64_t*)(x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_22_1);
            loc_14580bc:
            memcpy@plt(x20, x21, x22);
            loc_14580cc:
            *(uint8_t*)((char*)(x20) + x22) = 0;
            loc_14580d0:
            *(int64_t*)((char*)(x19) + 0x58) = (*(int64_t*)((char*)(x19) + 0x58) + 24);
            goto loc_14580dc;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x1457f40..0x14580fc: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0x1458ce0 (1208 bytes, 302 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1458ce0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        arg0->vfunc_22(/* sret_x8= */ sp);
        x20 = (int64_t)(arg0);
        x22 = (int64_t)(local_0);
        x23 = (int64_t)(sp);
        if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_8) == 5) {
            auto call_1_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (x23 | 1) : local_10), "plant", 5);
            x23 = (int64_t)((((int32_t)(call_1_1)) == 0));
            if ((((int32_t)x22) & 1) != 0) goto loc_1458d74;
            goto loc_1458d7c;
        }
        x23 = 0;
        if ((((int32_t)x22) & 1) != 0) {
            loc_1458d74:
            operator_delete@plt(local_10);
        }
        loc_1458d7c:
        if (((int32_t)x23) != 0) {
            auto vcall_6_1 = arg0->vfunc_11();
            x0 = (int64_t)(vcall_6_1);
            if ((uint64_t)(((int32_t)(x0))) > (uint64_t)(6)) goto loc_1459150;
            switch (((uint32_t)(((int32_t)x0)))) { // jump table @ 0x1c43cd8
                case 0: case 5: case 6: goto loc_1458db0;
                case 1: goto loc_1458f78;
                case 2: goto loc_1459054;
                case 3: goto loc_1459024;
                case 4: goto loc_1459040;
                default: goto loc_1459150;
            }
            loc_1458db0:
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            goto loc_1459168;
        }
        arg0->vfunc_22(/* sret_x8= */ sp);
        x22 = (int64_t)(local_0);
        x23 = (int64_t)(sp);
        if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_8) == 11) {
            auto call_10_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (x23 | 1) : local_10), "gameupgrade", 11);
            x23 = (int64_t)((((int32_t)(call_10_1)) == 0));
            if ((((int32_t)x22) & 1) != 0) goto loc_1458e38;
            goto loc_1458e40;
        }
        x23 = 0;
        if ((((int32_t)x22) & 1) != 0) {
            loc_1458e38:
            operator_delete@plt(local_10);
        }
        loc_1458e40:
        if (((int32_t)x23) != 0) {
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            loc_1458e54: // loop header
            goto loc_1459168;
        }
        arg0->vfunc_22(/* sret_x8= */ sp);
        x22 = (int64_t)(local_0);
        x23 = (int64_t)(sp);
        if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_8) == 6) {
            auto call_18_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (x23 | 1) : local_10), "bundle", 6);
            x23 = (int64_t)((((int32_t)(call_18_1)) == 0));
            if ((((int32_t)x22) & 1) != 0) goto loc_1458ecc;
            goto loc_1458ed4;
        }
        x23 = 0;
        if ((((int32_t)x22) & 1) != 0) {
            loc_1458ecc:
            operator_delete@plt(local_10);
        }
        loc_1458ed4:
        if (((int32_t)x23) != 0) {
            auto vcall_23_1 = arg0->vfunc_11();
            x0 = (int64_t)(vcall_23_1);
            if (((int32_t)(x0)) == 3) goto loc_1459070;
            if (((int32_t)x0) != 1) goto loc_1459150;
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            goto loc_1459168;
        }
        arg0->vfunc_22(/* sret_x8= */ sp);
        x22 = (int64_t)(local_0);
        x23 = (int64_t)(sp);
        if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_8) == 7) {
            auto call_27_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (x23 | 1) : local_10), "keygate", 7);
            x23 = (int64_t)((((int32_t)(call_27_1)) == 0));
            if ((((int32_t)x22) & 1) != 0) goto loc_1458f9c;
            goto loc_1458fa4;
        }
        x23 = 0;
        if ((((int32_t)x22) & 1) != 0) {
            loc_1458f9c:
            operator_delete@plt(local_10);
        }
        loc_1458fa4:
        if (((int32_t)x23) != 0) {
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            goto loc_1458e54;
        }
        arg0->vfunc_22(/* sret_x8= */ sp);
        x8 = (int64_t)(local_0);
        x22 = (int64_t)(sp);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_8) == 8) {
            x22 = (int64_t)((*(int64_t*)((((((int32_t)x8) & 1) == 0) ? (x22 | 1) : local_10)) == 0x6574616772617473));
            if ((((int32_t)x8) & 1) != 0) goto loc_1459094;
            goto loc_145909c;
        }
        x22 = 0;
        if ((((int32_t)x8) & 1) != 0) {
            loc_1459094:
            operator_delete@plt(local_10);
        }
        loc_145909c:
        if (((int32_t)x22) != 0) {
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        } else {
            arg0->vfunc_22(/* sret_x8= */ sp);
            x20 = (int64_t)(local_0);
            x22 = (int64_t)(sp);
            if (((((x20) & 1) == 0) ? ((uint64_t)(x20) >> 1) : local_8) == 7) {
                auto call_47_1 = memcmp@plt((((((int32_t)x20) & 1) == 0) ? (x22 | 1) : local_10), "costume", 7);
                x22 = (int64_t)((((int32_t)(call_47_1)) == 0));
                if ((((int32_t)x20) & 1) != 0) goto loc_1459128;
                goto loc_1459130;
            }
            x22 = 0;
            if ((((int32_t)x20) & 1) != 0) {
                loc_1459128:
                operator_delete@plt(local_10);
            }
            loc_1459130:
            if (((int32_t)x22) != 0) {
                *(int64_t*)(sret_x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            } else {
                loc_1459150:
                *(int64_t*)(sret_x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            }
        }
        loc_1459168:
        auto call_54_1 = sub_5b5b84();
        x0 = (int64_t)(call_54_1);
        return x0;
        loc_1458f78:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        goto loc_1459168;
        loc_1459024:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        goto loc_1459168;
        loc_1459040:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_1459064:
        goto loc_1459168;
        loc_1459054:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        goto loc_1459064;
        loc_1459070:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        goto loc_1459168;
        // 0x1458ce0..0x1459198: 302 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 57 basic blocks (0 unwind)
    }

    // helper @ 0x147d390 (4 bytes, 1 instructions, role=helper_d6, classCallers=13)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_147d390(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x147d390..0x147d394: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x147e2d0 (216 bytes, 54 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147e2d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_147e34c;
            }
        }
        x21 = 0;
        loc_147e34c:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_147e3a8(arg0, x21, ((int32_t)x19));
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x147e2d0..0x147e3a8: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x147e3a8 (460 bytes, 115 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147e3a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_1182b6c(arg0);
        auto call_0_2 = sub_1175f18(call_0_1, (arg1 + 8));
        auto call_0_3 = sub_14800ec(arg0, (arg1 + 8));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)((arg1 + 8));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(((int32_t)(call_0_2)));
        x23 = (int64_t)(((int32_t)(arg2)));
        if (((call_0_3) & 1) != 0) {
            loc_147e3ec: // loop header
            x24 = 1;
        } else {
            auto call_2_1 = sub_1480178(arg0, x20);
            auto call_2_2 = sub_14802b8(call_2_1, x20);
            if (((int32_t)(((int32_t)(call_2_1)))) >= ((int32_t)((((int32_t)(call_2_2)) - 1)))) {
                auto call_3_1 = sub_14804c0(arg0, x20);
                if (((call_3_1) & 1) != 0) goto loc_147e3ec;
            }
            x24 = 0;
        }
        auto call_5_1 = sub_147e5e4(arg0, ((int32_t)x22));
        *(int32_t*)((char*)(call_5_1) + 0x8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_5_1) + 0x8))) + ((int32_t)x23))));
        auto call_5_2 = sub_147e5e4(arg0, ((int32_t)x22));
        x23 = (int64_t)(call_5_2);
        if ((((int32_t)(*(int32_t*)((char*)(x23) + 0x4))) & (1ULL << 31)) != 0) {
            auto call_6_1 = sub_8bf6fc();
            auto call_6_2 = sub_1242b08(call_6_1, ((int32_t)x22));
            if (((call_6_2) & 1) != 0) {
                *(int32_t*)((char*)(x23) + 0x4) = 0;
            }
        }
        if ((((int32_t)x24) & 1) == 0) {
            auto call_9_1 = sub_14800ec(arg0, x20);
            if (((call_9_1) & 1) != 0) {
                loc_147e484: // loop header
                auto vcall_10_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x147d390);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x20 = (int64_t)(*(int64_t*)(0x2513070));
                x21 = (int64_t)(*(int64_t*)(vcall_10_1));
                x22 = (int64_t)(*(int64_t*)((char*)(vcall_10_1) + 0x8));
                if (x21 != x22) {
                    do {
                        x21->vfunc_5(arg1);
                        x21 = (int64_t)((x21 + 48));
                    } while (x22 != x21);
                    x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
                }
                *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) != 0) goto loc_147e52c;
                sub_96c98c(x20);
                goto loc_147e52c;
            }
            auto call_15_1 = sub_1480178(arg0, x20);
            auto call_15_2 = sub_14802b8(call_15_1, x20);
            if (((int32_t)(((int32_t)(call_15_1)))) >= ((int32_t)((((int32_t)(call_15_2)) - 1)))) {
                auto call_16_1 = sub_14804c0(arg0, x20);
                if (((call_16_1) & 1) != 0) goto loc_147e484;
            }
        }
        loc_147e52c:
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9eb31c();
        // 0x147e3a8..0x147e574: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24cfd68) ---
    //   [0] 0x13d9a20  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN5Store37showNonCashPurchaseConfirmationDialogE18MarketPurchaseInfoE3$_1NS_9allocatorIS4_EEFvvEEE
    //   [1] 0x13d9a34  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN5Store37showNonCashPurchaseConfirmationDialogE18MarketPurchaseInfoE3$_1NS_9allocatorIS4_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0x13d9a68  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN5Store37showNonCashPurchaseConfirmationDialogE18MarketPurchaseInfoE3$_1NS_9allocatorIS4_EEFvvEEE; deleting destructor (calls operator delete)
    //   [3] 0x13d9af0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN5Store37showNonCashPurchaseConfirmationDialogE18MarketPurchaseInfoE3$_1NS_9allocatorIS4_EEFvvEEE
    //   [4] 0x13d9b5c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN5Store37showNonCashPurchaseConfirmationDialogE18MarketPurchaseInfoE3$_1NS_9allocatorIS4_EEFvvEEE
    //   [5] 0x13d9b64  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN5Store37showNonCashPurchaseConfirmationDialogE18MarketPurchaseInfoE3$_1NS_9allocatorIS4_EEFvvEEE
    //   [6] 0x13d9b8c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN5Store37showNonCashPurchaseConfirmationDialogE18MarketPurchaseInfoE3$_1NS_9allocatorIS4_EEFvvEEE
    //   [7] 0x13d9c28  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN5Store37showNonCashPurchaseConfirmationDialogE18MarketPurchaseInfoE3$_1NS_9allocatorIS4_EEFvvEEE
    //   [8] 0x13d9c44  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN5Store37showNonCashPurchaseConfirmationDialogE18MarketPurchaseInfoE3$_1NS_9allocatorIS4_EEFvvEEE
};
