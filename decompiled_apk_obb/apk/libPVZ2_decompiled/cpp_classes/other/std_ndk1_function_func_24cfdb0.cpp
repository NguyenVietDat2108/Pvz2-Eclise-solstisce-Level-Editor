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
    // helper @ 0x7de3f8 (252 bytes, 63 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7de3f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 6));
            if (((uint64_t)(x21) >> 58) != 0) goto loc_7de484;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 << 6));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_5ba788(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 64);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 64));
                    x21 = (int64_t)((x21 + 64));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_7de484:
        throw_length_error_0x5ac8b8(arg0);
        // 0x7de3f8..0x7de4f4: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x7e69b4 (660 bytes, 165 instructions, role=helper_d3, classCallers=11)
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

    // helper @ 0x7e8a38 (368 bytes, 92 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x852c5c (588 bytes, 147 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_852c5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_852dd4;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_852cec;
                goto loc_852cfc;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_852cec:
            memcpy@plt(x23, x22, x21);
            loc_852cfc:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)((char*)(arg0) + 0x18) = *(__int128*)((char*)(arg1) + 0x18);
        sub_603560((arg0 + 40), (arg1 + 40));
        auto call_9_2 = sub_867dfc((arg0 + 64), (arg1 + 64));
        *(int64_t*)((arg0 + 0x60)) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) - 0x8) = *(int64_t*)((char*)(arg1) + 0x58);
        x0 = (int64_t)(call_9_2);
        x8 = (int64_t)((arg1 + 0x60));
        x22 = (int64_t)((arg0 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_852ddc;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x70));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_852da0;
                goto loc_852db0;
            }
            auto call_15_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x68) = x23;
            *(int64_t*)((char*)(arg0) + 0x70) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x60) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_15_1);
            loc_852da0:
            auto call_16_1 = memcpy@plt(x22, x24, x23);
            x0 = (int64_t)(call_16_1);
            loc_852db0:
            *(uint8_t*)((char*)(x22) + x23) = 0;
        }
        *(__int128*)((char*)(arg0) + 0x78) = *(__int128*)((char*)(arg1) + 0x78);
        return *(__int128*)((char*)(arg1) + 0x78);
        loc_852dd4:
        throw_length_error_0x5ac64c(arg0);
        loc_852ddc:
        throw_length_error_0x5ac64c(x22);
        // 0x852c5c..0x852ea8: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 42 basic blocks (3 unwind)
    }

    // helper @ 0x867f00 (1260 bytes, 315 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_867f00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_28 = 0, local_30 = 0;
        *(int64_t*)(arg0) = &vtable_MarketScheduleProductConfig;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)((arg0 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_8682e0;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x24 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_867fc0;
                goto loc_867fd0;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x10) = x21;
            *(int64_t*)((char*)(arg0) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_867fc0:
            memcpy@plt(x24, x23, x21);
            loc_867fd0:
            *(uint8_t*)((char*)(x24) + x21) = 0;
        }
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x10) = 0;
        *(int32_t*)((char*)((arg0 + 0x28)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)));
        x8 = (int64_t)((arg1 + 0x28));
        x21 = (int64_t)((arg0 + 0x28));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_8682e8;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x21 + 0x1));
                if (x23 != 0) goto loc_868054;
                goto loc_868064;
            }
            auto call_15_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x30) = x23;
            *(int64_t*)((char*)(arg0) + 0x38) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x28) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_15_1);
            loc_868054:
            memcpy@plt(x25, x24, x23);
            loc_868064:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        auto call_18_1 = sub_603560((arg0 + 64), (arg1 + 64));
        *(int64_t*)((arg0 + 0x58)) = 0;
        *(int64_t*)((char*)((arg0 + 0x58)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x58)) + 0x10) = 0;
        x0 = (int64_t)(call_18_1);
        x8 = (int64_t)((arg1 + 0x58));
        x24 = (int64_t)((arg0 + 0x58));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x24) = *(__int128*)(x8);
        } else {
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x60));
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_8682f0;
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x25 << 1)));
                x27 = (int64_t)((x24 + 0x1));
                if (x25 != 0) goto loc_8680f8;
                goto loc_868108;
            }
            auto call_24_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x60) = x25;
            *(int64_t*)((char*)(arg0) + 0x68) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x58) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x27 = (int64_t)(call_24_1);
            loc_8680f8:
            auto call_25_1 = memcpy@plt(x27, x26, x25);
            x0 = (int64_t)(call_25_1);
            loc_868108:
            *(uint8_t*)((char*)(x27) + x25) = 0;
        }
        *(int64_t*)((arg0 + 0x70)) = 0;
        *(int64_t*)((char*)((arg0 + 0x70)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x70)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x70));
        x25 = (int64_t)((arg0 + 0x70));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x25) = *(__int128*)(x8);
        } else {
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x78));
            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_8682f8;
            x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                *(uint8_t*)(x25) = ((int32_t)((x26 << 1)));
                x28 = (int64_t)((x25 + 0x1));
                if (x26 != 0) goto loc_868188;
                goto loc_868198;
            }
            auto call_33_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x78) = x26;
            *(int64_t*)((char*)(arg0) + 0x80) = call_33_1;
            *(int64_t*)((char*)(arg0) + 0x70) = (((x26 + 16) & 0xfffffffffffffff0) | 1);
            x28 = (int64_t)(call_33_1);
            loc_868188:
            auto call_34_1 = memcpy@plt(x28, x27, x26);
            x0 = (int64_t)(call_34_1);
            loc_868198:
            *(uint8_t*)((char*)(x28) + x26) = 0;
        }
        *(int64_t*)((arg0 + 0x90)) = 0;
        *(int64_t*)((char*)((arg0 + 0x90)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x90)) - 0x8) = (arg0 + 0x90);
        x20 = (int64_t)((arg1 + 144));
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x88));
        x26 = (int64_t)((arg0 + 0x90));
        if (x21 != x20) {
            x27 = (int64_t)((x26 - 8));
            loc_8681c0: // loop header
            auto call_38_1 = sub_8683ec(x27, x26, &local_30, &local_28, (x21 + 28));
            x0 = (int64_t)(call_38_1);
            x23 = (int64_t)((x21 + 28));
            x28 = (int64_t)(call_38_1);
            if (*(int64_t*)(x0) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                if (x8 != 0) goto loc_86824c;
                goto loc_86825c;
            }
            auto call_41_1 = operator_new@plt(32);
            *(int64_t*)(call_41_1) = 0;
            *(int64_t*)((char*)(call_41_1) + 0x8) = 0;
            *(int32_t*)((char*)(call_41_1) + 0x1c) = ((int32_t)(*(int32_t*)(x23)));
            *(int64_t*)((char*)(call_41_1) + 0x10) = local_30;
            *(int64_t*)(x28) = call_41_1;
            x8 = (int64_t)(call_41_1);
            x9 = (int64_t)(*(int64_t*)(*(int64_t*)(x27)));
            if (x9 != 0) {
                *(int64_t*)(x27) = x9;
                x8 = (int64_t)(*(int64_t*)(x28));
            }
            auto call_43_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x90), x8);
            *(int64_t*)((char*)(arg0) + 0x98) = (*(int64_t*)((char*)(arg0) + 0x98) + 1);
            x0 = (int64_t)(call_43_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x8 != 0) {
                loc_86824c: // loop header
                int64_t prev_x8_44 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x21 = (int64_t)(prev_x8_44);
                if (x21 != 0) goto loc_86824c;
                goto loc_868288;
            }
            loc_86825c:
            x8 = (int64_t)((x21 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x21) {
                do {
                    bool cond_47 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_47 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_47) + 0x10)));
                } while (cond_47);
                loc_868288:
                if (x21 != x20) goto loc_8681c0;
                goto loc_8682a0;
            }
            x21 = (int64_t)(x9);
            if (x21 != x20) goto loc_8681c0;
        }
        loc_8682a0:
        *(__int128*)((char*)(arg0) + 0xa0) = *(__int128*)((char*)(arg1) + 0xa0);
        return x0;
        loc_8682e0:
        throw_length_error_0x5ac64c(arg0);
        loc_8682e8:
        throw_length_error_0x5ac64c(x21);
        loc_8682f0:
        throw_length_error_0x5ac64c(x24);
        loc_8682f8:
        throw_length_error_0x5ac64c(x25);
        // 0x867f00..0x8683ec: 315 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 83 basic blocks (5 unwind)
    }

    // helper @ 0x885c04 (368 bytes, 92 instructions, role=helper_d3, classCallers=4)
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

    // helper @ 0x8f9a64 (316 bytes, 79 instructions, role=helper_d3, classCallers=1)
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

    // helper @ 0x940818 (364 bytes, 91 instructions, role=helper_d1, classCallers=11)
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

    // helper @ 0x941b1c (536 bytes, 134 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0xd14c10 (468 bytes, 117 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0xdce460 (536 bytes, 134 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dce460(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_108 = 0, local_118 = 0, local_128 = 0, local_138 = 0, local_148 = 0, local_150 = 0, local_158 = 0, local_8 = 0, local_80 = 0, local_f8 = 0;
        sub_dcdf20(arg0, /* sret_x8= */ &local_f8);
        auto call_0_2 = sub_dcd944();
        auto call_0_3 = sub_770360((call_0_2 + 40), ((char*)(&local_f8) + 32));
        sub_5af610(&local_80, call_0_3);
        auto call_0_5 = sub_dcd944();
        auto call_0_6 = sub_770360((call_0_5 + 40), ((char*)(&local_f8) + 64), /* sret_x8= */ &local_f8);
        sub_5af610(&local_8, call_0_6);
        sub_dce6e8(arg0, &local_f8, &local_80, &local_8, /* sret_x8= */ sret_x8);
        sub_5af808(&local_8);
        auto call_0_10 = sub_5af808(&local_80);
        x0 = (int64_t)(call_0_10);
        x19 = (int64_t)(local_150);
        if (x19 != 0) {
            x8 = (int64_t)(local_158);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_150);
                goto loc_dce53c;
            }
            x0 = (int64_t)(x19);
            loc_dce53c:
            local_158 = (int64_t)(x19);
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        if (((local_138) & 1) == 0) {
            if (((local_118) & 1) != 0) goto loc_dce59c;
            loc_dce554: // loop header
            if (((local_f8) & 1) != 0) {
                loc_dce55c: // loop header
                auto call_12_1 = operator_delete@plt(local_108);
                x0 = (int64_t)(call_12_1);
            }
            loc_dce564: // loop header
            return x0;
        }
        auto call_15_1 = operator_delete@plt(local_148);
        x0 = (int64_t)(call_15_1);
        if (((local_118) & 1) == 0) goto loc_dce554;
        loc_dce59c:
        auto call_16_1 = operator_delete@plt(local_128);
        x0 = (int64_t)(call_16_1);
        if (((local_f8) & 1) != 0) goto loc_dce55c;
        goto loc_dce564;
        // 0xdce460..0xdce678: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (2 unwind)
    }

    // helper @ 0xdd2cc8 (460 bytes, 115 instructions, role=helper_d3, classCallers=4)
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

    // helper @ 0x1064884 (4 bytes, 1 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1064884(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1064888(arg0);
        // 0x1064884..0x1064888: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x109b894 (940 bytes, 235 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_109b894(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_8 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x20))) != 0) {
            sub_109f888(arg0);
        }
        arg1->vfunc_23(/* sret_x8= */ &local_38);
        auto vcall_2_2 = arg1->vfunc_12();
        x20 = (int64_t)(((int32_t)(vcall_2_2)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x21 != x25) {
            x26 = (int64_t)((sp | 1));
            x28 = (int64_t)((&local_38 | 1));
            do {
                sub_11a4fec(x21, /* sret_x8= */ &local_20);
                x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x40));
                x27 = (int64_t)(*(int64_t*)((char*)(x21) + 0x48));
                if (x22 == x27) {
                } else {
                    do {
                        sub_1064884(x22, /* sret_x8= */ &local_18);
                        auto call_8_2 = sub_5d8abc(&local_18);
                        if (((call_8_2) & 1) != 0) {
                            x23 = (int64_t)RtWeakPtr_Resolve(&local_18);
                            x23->vfunc_23(/* sret_x8= */ sp);
                            x2 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                            x8 = (int64_t)(local_0);
                            x9 = (int64_t)(((uint64_t)(local_0) >> 1));
                            x10 = (int64_t)(local_38);
                            if (x2 != ((((x10) & 1) == 0) ? ((uint64_t)(x10) >> 1) : local_40)) goto loc_109b938;
                            x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x28 : local_48));
                            if ((((int32_t)x8) & 1) == 0) {
                                if (x2 == 0) goto loc_109ba54;
                                x8 = (int64_t)((-x9));
                                x9 = (int64_t)(x26);
                                do {
                                    if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_109b938;
                                    x1 = (int64_t)((x1 + 1));
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                } while (x8 != 0);
                                goto loc_109ba54;
                            }
                            if (x2 != 0) {
                                auto call_21_1 = memcmp@plt();
                                if (((int32_t)(call_21_1)) != 0) goto loc_109b938;
                            }
                            loc_109ba54:
                            x23 = (int64_t)RtWeakPtr_Resolve(&local_18);
                            auto vcall_26_2 = x23->vfunc_12();
                            if (((int32_t)(vcall_26_2)) != ((int32_t)x20)) goto loc_109b938;
                            auto call_27_1 = sub_1064de0(x22, &local_20);
                            x23 = (int64_t)(((int32_t)(call_27_1)));
                            if (((local_0) & 1) != 0) {
                                loc_109badc:
                                operator_delete@plt(local_10);
                            }
                            loc_109bae4:
                            if ((((int32_t)x23) & 1) != 0) {
                                x19 = (int64_t)(x22);
                                x23 = 0;
                                goto loc_109baf8;
                            }
                        }
                        x23 = 1;
                        loc_109baf8:
                        RtWeakPtr_Reset_0x14d9154(&local_18);
                        if ((((int32_t)x23) & 1) == 0) goto loc_109bb38;
                        x22 = (int64_t)((x22 + 176));
                    } while (x22 != x27);
                }
                x22 = 0;
                if (((local_20) & 1) != 0) {
                    loc_109bb1c: // loop header
                    operator_delete@plt(local_30);
                }
                loc_109bb24: // loop header
                if (((int32_t)x22) != 0) goto loc_109bb50;
                x21 = (int64_t)((x21 + 136));
            } while (x21 != x25);
        }
        x19 = (int64_t)(g_data_0x2589eb8);
        loc_109bb50:
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        return x19;
        loc_109b938: // loop header
        x23 = 0;
        if (((local_0) & 1) == 0) {
            goto loc_109bae4;
        }
        goto loc_109badc;
        loc_109bb38:
        x22 = 1;
        if (((local_20) & 1) != 0) goto loc_109bb1c;
        goto loc_109bb24;
        // 0x109b894..0x109bc40: 235 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 63 basic blocks (5 unwind)
    }

    // helper @ 0x109f36c (396 bytes, 99 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_109f36c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        *(int64_t*)(&g_data_0x2571570) = arg0;
        *(int64_t*)(arg0) = &vtable_MarketScheduleSystem;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(uint8_t*)((char*)(arg0) + 0x20) = 1;
        auto call_0_1 = sub_1683f70(arg0);
        local_38 = (int64_t)(&vtable_Sexy_Delegate1_bool);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x109f4f8);
        call_0_1->vfunc_4(&local_38);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x109f564);
        auto call_0_3 = sub_96c3ec(*(int64_t*)(0x2513070), 0x111ae8c, &local_8);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x109f36c..0x109f4f8: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x10a163c (868 bytes, 217 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x10dd3f0 (104 bytes, 26 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x10dd9c0 (164 bytes, 41 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dd9c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14a2e4c(arg1, /* sret_x8= */ sp);
        x20 = (int64_t)((arg0 + 336));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x150))) & 1) == 0) {
            *(int32_t*)((char*)(x20) + 0x4) = 0;
            *(uint8_t*)(x20) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x160)) = 0;
            *(int64_t*)((char*)(arg0) + 0x158) = 0;
        }
        auto call_3_1 = sub_5b5f6c(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_10;
        *(__int128*)(x20) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(arg0) + 0xe4) = 1;
        x0 = (int64_t)(call_3_1);
        return x0;
        // 0x10dd9c0..0x10dda64: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x10dde40 (540 bytes, 135 instructions, role=helper_d3, classCallers=7)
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

    // helper @ 0x1183a5c (368 bytes, 92 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0x123e78c (220 bytes, 55 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123e78c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto v0_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x124))) < ((int32_t)(arg1))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x124))) : ((int32_t)(arg1)));
        *(int32_t*)((char*)(arg0) + 0x124) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x124))) - ((int32_t)(v0_1)))));
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25cc0);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(*(int64_t*)(vcall_0_2));
        x21 = (int64_t)(v0_1);
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_2) + 0x8));
        if (x20 != x22) {
            x21 = (int64_t)((-((int32_t)x21)));
            do {
                x20->vfunc_5(((int32_t)x21));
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
        // 0x123e78c..0x123e868: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x123eb28 (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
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

    // helper @ 0x12405fc (224 bytes, 56 instructions, role=helper_d2, classCallers=7)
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

    // helper @ 0x13d1be4 (1272 bytes, 318 instructions, role=helper_d2, classCallers=2)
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

    // helper @ 0x13d4798 (8724 bytes, 2181 instructions, role=helper_d3, classCallers=1)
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

    // helper @ 0x13d8e2c (684 bytes, 171 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x14557dc (476 bytes, 119 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x14559b8 (52 bytes, 13 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14559b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        sub_7d51b4((call_0_1 + 352), arg1, arg2);
        return sub_1453978();
        // 0x14559b8..0x14559ec: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1458ce0 (1208 bytes, 302 instructions, role=helper_d3, classCallers=1)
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
