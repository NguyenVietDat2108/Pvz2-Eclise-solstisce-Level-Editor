// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN12_GLOBAL__N_125openPurchaseHandledDialogERKN4Sexy9RtWeakPtrI16IPVZStoreProductEERKNS2_19StoreCompletionDataEbE3$_6NS_9allocatorISC_EEFvvEEE | VTable: 0x24cfc68 (9 virtual slots) | type_info 0x24cfcb0
// C++ name: std::__ndk1::__function::__func<(anonymous namespace)::openPurchaseHandledDialog(Sexy::RtWeakPtr<IPVZStoreProduct> const&, (anonymous namespace)::StoreCompletionData const&, bool)::$_6, std::__ndk1::allocator<(anonymous namespace)::openPurchaseHandledDialog(Sexy::RtWeakPtr<IPVZStoreProduct> const&, (anonymous namespace)::StoreCompletionData const&, bool)::$_6>, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN12_GLOBAL__N_125openPurchaseHandledDialogERKN4Sexy9RtWeakPtrI16IPVZStoreProductEERKNS2_19StoreCompletionDataEbE3$_6NS_9allocatorISC_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_anonymous_namespace_openPurchaseHandledDialog_Sexy_RtWeakPtr_IPVZStoreProduct_const_anonymous_namespace_StoreCompletionData_const_bool_6_std_ndk1_allocator_anonymous_namespace_openPurchaseHandledDialog_Sexy_RtWeakPtr_IPVZStoreProduct_const_anonymous_namespace_StoreCompletionData_const_bool_6_void : public std_function_base_F_void_void {
public:
    // Member Fields (11 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38
    int32_t i32_50; // +0x50
    int64_t ptr_60; // +0x60
    int64_t ptr_68; // +0x68
    int64_t ptr_78; // +0x78
    int64_t ptr_80; // +0x80

    // vtable[0] @ 0x13d90d8 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_anonymous_namespace_openPurchaseHandledDialog_Sexy_RtWeakPtr_IPVZStoreProduct_const_anonymous_namespace_StoreCompletionData_const_bool_6_std_allocator_anonymous_namespace_openPurchaseHandledDialog_Sexy_RtWeakPtr_IPVZStoreProduct_const_anonymous_namespace_StoreCompletionData_const_bool_6_void;
        this->vtable = (v0_1 + 16);
        return sub_13d98a0((this + 0x8));
        // 0x13d90d8..0x13d90ec: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13d90ec (52 bytes, 13 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_anonymous_namespace_openPurchaseHandledDialog_Sexy_RtWeakPtr_IPVZStoreProduct_const_anonymous_namespace_StoreCompletionData_const_bool_6_std_allocator_anonymous_namespace_openPurchaseHandledDialog_Sexy_RtWeakPtr_IPVZStoreProduct_const_anonymous_namespace_StoreCompletionData_const_bool_6_void;
        this->vtable = (v0_1 + 16);
        sub_13d98a0((this + 0x8));
        return operator_delete@plt(this);
        // 0x13d90ec..0x13d9120: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13d9120 (856 bytes, 214 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto call_0_1 = operator_new@plt(136);
        auto v0_2 = &vtable_std_function_func_anonymous_namespace_openPurchaseHandledDialog_Sexy_RtWeakPtr_IPVZStoreProduct_const_anonymous_namespace_StoreCompletionData_const_bool_6_std_allocator_anonymous_namespace_openPurchaseHandledDialog_Sexy_RtWeakPtr_IPVZStoreProduct_const_anonymous_namespace_StoreCompletionData_const_bool_6_void;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        *(int64_t*)((char*)(call_0_1) + 0x10) = this->ptr_10;
        x8 = (int64_t)(this->ptr_10);
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(this);
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        *(int64_t*)((x19 + 0x18)) = 0;
        *(int64_t*)((char*)((x19 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((x19 + 0x18)) + 0x10) = 0;
        x8 = (int64_t)((this + 0x18));
        x20 = (int64_t)((x19 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(this->ptr_20);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_13d9370;
            x23 = (int64_t)(this->ptr_28);
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x19) + 0x18) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x19 + 25));
                if (x22 != 0) goto loc_13d91fc;
                goto loc_13d920c;
            }
            auto call_9_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x19) + 0x20) = x22;
            *(int64_t*)((char*)(x19) + 0x28) = call_9_1;
            *(int64_t*)((char*)(x19) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_9_1);
            loc_13d91fc:
            memcpy@plt(x24, x23, x22);
            loc_13d920c:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((char*)(x19) + 0x30) = &vtable_GeneralAwardSet;
        sub_7de3f8((x19 + 56), (this + 56));
        *(int64_t*)((x19 + 0x58)) = 0;
        *(int64_t*)((char*)((x19 + 0x58)) + 0x8) = 0;
        *(int64_t*)((char*)((x19 + 0x58)) + 0x10) = 0;
        *(int32_t*)((char*)((x19 + 0x58)) - 0x8) = ((int32_t)(this->i32_50));
        x8 = (int64_t)((this + 0x58));
        x23 = (int64_t)((x19 + 0x58));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(this->ptr_60);
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_13d9378;
            x25 = (int64_t)(this->ptr_68);
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x19) + 0x58) = ((int32_t)((x24 << 1)));
                x26 = (int64_t)((x19 + 89));
                if (x24 != 0) goto loc_13d92b0;
                goto loc_13d92c0;
            }
            auto call_18_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x19) + 0x60) = x24;
            *(int64_t*)((char*)(x19) + 0x68) = call_18_1;
            *(int64_t*)((char*)(x19) + 0x58) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_18_1);
            loc_13d92b0:
            memcpy@plt(x26, x25, x24);
            loc_13d92c0:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        *(int64_t*)((x19 + 0x70)) = 0;
        *(int64_t*)((char*)((x19 + 0x70)) + 0x8) = 0;
        *(int64_t*)((char*)((x19 + 0x70)) + 0x10) = 0;
        x0 = (int64_t)((x19 + 0x70));
        x8 = (int64_t)((this + 0x70));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(this->ptr_78);
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_13d9380;
            x21 = (int64_t)(this->ptr_80);
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x19) + 0x70) = ((int32_t)((x24 << 1)));
                x25 = (int64_t)((x19 + 113));
                if (x24 != 0) goto loc_13d933c;
                goto loc_13d934c;
            }
            auto call_27_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x19) + 0x78) = x24;
            *(int64_t*)((char*)(x19) + 0x80) = call_27_1;
            *(int64_t*)((char*)(x19) + 0x70) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_27_1);
            loc_13d933c:
            memcpy@plt(x25, x21, x24);
            loc_13d934c:
            *(uint8_t*)((char*)(x25) + x24) = 0;
        }
        return x19;
        loc_13d9370:
        throw_length_error_0x5ac64c(x20);
        loc_13d9378:
        throw_length_error_0x5ac64c(x23);
        loc_13d9380:
        throw_length_error_0x5ac64c();
        // 0x13d9120..0x13d9478: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 58 basic blocks (4 unwind)
    }

    // vtable[3] @ 0x13d9478 (836 bytes, 209 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto v0_1 = &vtable_std_function_func_anonymous_namespace_openPurchaseHandledDialog_Sexy_RtWeakPtr_IPVZStoreProduct_const_anonymous_namespace_StoreCompletionData_const_bool_6_std_allocator_anonymous_namespace_openPurchaseHandledDialog_Sexy_RtWeakPtr_IPVZStoreProduct_const_anonymous_namespace_StoreCompletionData_const_bool_6_void;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        *(int64_t*)((char*)(arg1) + 0x10) = this->ptr_10;
        x8 = (int64_t)(this->ptr_10);
        x22 = (int64_t)(this);
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        *(int64_t*)((arg1 + 0x18)) = 0;
        *(int64_t*)((char*)((arg1 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 0x18)) + 0x10) = 0;
        x8 = (int64_t)((this + 0x18));
        x20 = (int64_t)((arg1 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(this->ptr_20);
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_13d96b8;
            x23 = (int64_t)(this->ptr_28);
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x24 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_13d954c;
                goto loc_13d955c;
            }
            auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg1) + 0x20) = x21;
            *(int64_t*)((char*)(arg1) + 0x28) = call_9_1;
            *(int64_t*)((char*)(arg1) + 0x18) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_9_1);
            loc_13d954c:
            memcpy@plt(x24, x23, x21);
            loc_13d955c:
            *(uint8_t*)((char*)(x24) + x21) = 0;
        }
        *(int64_t*)((char*)(arg1) + 0x30) = &vtable_GeneralAwardSet;
        auto call_12_1 = sub_7de3f8((arg1 + 56), (this + 56));
        *(int64_t*)((arg1 + 0x58)) = 0;
        *(int64_t*)((char*)((arg1 + 0x58)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 0x58)) + 0x10) = 0;
        *(int32_t*)((char*)((arg1 + 0x58)) - 0x8) = ((int32_t)(this->i32_50));
        x0 = (int64_t)(call_12_1);
        x8 = (int64_t)((this + 0x58));
        x23 = (int64_t)((arg1 + 0x58));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(this->ptr_60);
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_13d96c0;
            x25 = (int64_t)(this->ptr_68);
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x26 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_13d9600;
                goto loc_13d9610;
            }
            auto call_18_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg1) + 0x60) = x24;
            *(int64_t*)((char*)(arg1) + 0x68) = call_18_1;
            *(int64_t*)((char*)(arg1) + 0x58) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_18_1);
            loc_13d9600:
            auto call_19_1 = memcpy@plt(x26, x25, x24);
            x0 = (int64_t)(call_19_1);
            loc_13d9610:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        *(int64_t*)((arg1 + 0x70)) = 0;
        *(int64_t*)((char*)((arg1 + 0x70)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 0x70)) + 0x10) = 0;
        x8 = (int64_t)((this + 0x70));
        x24 = (int64_t)((arg1 + 0x70));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x24) = *(__int128*)(x8);
        } else {
            x25 = (int64_t)(this->ptr_78);
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_13d96c8;
            x22 = (int64_t)(this->ptr_80);
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x25 << 1)));
                x24 = (int64_t)((x24 + 0x1));
                if (x25 != 0) goto loc_13d9688;
                goto loc_13d9698;
            }
            auto call_27_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg1) + 0x78) = x25;
            *(int64_t*)((char*)(arg1) + 0x80) = call_27_1;
            *(int64_t*)((char*)(arg1) + 0x70) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_27_1);
            loc_13d9688:
            auto call_28_1 = memcpy@plt(x24, x22, x25);
            x0 = (int64_t)(call_28_1);
            loc_13d9698:
            *(uint8_t*)((char*)(x24) + x25) = 0;
        }
        return x0;
        loc_13d96b8:
        throw_length_error_0x5ac64c(x20);
        loc_13d96c0:
        throw_length_error_0x5ac64c(x23);
        loc_13d96c8:
        throw_length_error_0x5ac64c(x24);
        // 0x13d9478..0x13d97bc: 209 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 58 basic blocks (4 unwind)
    }

    // vtable[4] @ 0x13d97bc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_13d98a0((this + 8));
        // 0x13d97bc..0x13d97c4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x13d97c4 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_13d98a0((this + 8));
        return operator_delete@plt(this);
        // 0x13d97c4..0x13d97ec: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x13d97ec (140 bytes, 35 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        sub_13d8e2c((this + 24), (this + 88), (this + 112), 0);
        auto call_0_2 = sub_96c79c(*(int64_t*)(0x2513070), 0x1182f44);
        this->ptr_8 = 0;
        this->ptr_10 = 0;
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(this->ptr_10);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_13d9858;
        }
        return x0;
        loc_13d9858:
        x19->vfunc_2();
        return std_shared_weak_count_release_weak@plt(x19);
        // 0x13d97ec..0x13d9878: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x13d9878 (28 bytes, 7 instructions)
    // strings: ["ZN12_GLOBAL__N_125openPurchaseHandledDialogERKN4Sexy9RtWeakPtrI16IPVZStoreProductEERKNS_19StoreCompletionDataEbE3$_6"]
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN12_GLOBAL__N_125openPurchaseHandledDialogERKN4Sexy9RtWeakPtrI16IPVZStoreProductEERKNS_19StoreCompletionDataEbE3$_6") ? (this + 8) : 0);
        return v0_1;
        // 0x13d9878..0x13d9894: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x13d9894 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x13d9894..0x13d98a0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x885c04 (368 bytes, 92 instructions, role=helper_d2, classCallers=13)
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

    // helper @ 0x12c8294 (412 bytes, 103 instructions, role=helper_d6, classCallers=21)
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

    // helper @ 0x12c8430 (232 bytes, 58 instructions, role=helper_d5, classCallers=21)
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

    // helper @ 0x12c8518 (156 bytes, 39 instructions, role=helper_d3, classCallers=21)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c8518(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        auto call_0_1 = sub_12c85b4(arg0);
        return call_0_1;
        // 0x12c8518..0x12c85b4: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x12c85b4 (360 bytes, 90 instructions, role=helper_d4, classCallers=21)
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

    // helper @ 0x12c89c4 (488 bytes, 122 instructions, role=helper_d5, classCallers=21)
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

    // helper @ 0x13ccbec (4 bytes, 1 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13ccbec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x13ccbec..0x13ccbf0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13d223c (24 bytes, 6 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13d223c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_96c79c(*(int64_t*)(0x2513070), g_data_0x13ccbec);
        // 0x13d223c..0x13d2254: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13d8e2c (684 bytes, 171 instructions, role=helper_d1, classCallers=3)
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

    // helper @ 0x13d98a0 (256 bytes, 64 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    auto sub_13d98a0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        if (((x0->u8_68) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(this->ptr_78);
            x0 = (int64_t)(call_1_1);
        }
        if (((this->u8_50) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(this->ptr_60);
            x0 = (int64_t)(call_3_1);
        }
        this->ptr_28 = &vtable_GeneralAwardSet;
        x20 = (int64_t)(this->ptr_30);
        if (x20 != 0) {
            x21 = (int64_t)(this->ptr_38);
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
                x0 = (int64_t)(this->ptr_30);
                goto loc_13d9934;
            }
            x0 = (int64_t)(x20);
            loc_13d9934:
            this->ptr_38 = x20;
            auto call_13_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_13_1);
        }
        if (((this->u8_10) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(this->ptr_20);
            x0 = (int64_t)(call_15_1);
        }
        x19 = (int64_t)(this->ptr_8);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_18_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_18_1 - 1);
                x9 = (int64_t)(excl_18_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_13d997c;
        }
        return x0;
        loc_13d997c:
        x19->vfunc_2();
        return std_shared_weak_count_release_weak@plt(x19);
        // 0x13d98a0..0x13d99a0: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24cfc68) ---
    //   [0] 0x13d90d8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN12_GLOBAL__N_125openPurchaseHandledDialogERKN4Sexy9RtWeakPtrI16IPVZStoreProductEERKNS2_19StoreCompletionDataEbE3$_6NS_9allocatorISC_EEFvvEEE
    //   [1] 0x13d90ec  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN12_GLOBAL__N_125openPurchaseHandledDialogERKN4Sexy9RtWeakPtrI16IPVZStoreProductEERKNS2_19StoreCompletionDataEbE3$_6NS_9allocatorISC_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0x13d9120  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN12_GLOBAL__N_125openPurchaseHandledDialogERKN4Sexy9RtWeakPtrI16IPVZStoreProductEERKNS2_19StoreCompletionDataEbE3$_6NS_9allocatorISC_EEFvvEEE; deleting destructor (calls operator delete)
    //   [3] 0x13d9478  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN12_GLOBAL__N_125openPurchaseHandledDialogERKN4Sexy9RtWeakPtrI16IPVZStoreProductEERKNS2_19StoreCompletionDataEbE3$_6NS_9allocatorISC_EEFvvEEE; deleting destructor (calls operator delete)
    //   [4] 0x13d97bc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN12_GLOBAL__N_125openPurchaseHandledDialogERKN4Sexy9RtWeakPtrI16IPVZStoreProductEERKNS2_19StoreCompletionDataEbE3$_6NS_9allocatorISC_EEFvvEEE
    //   [5] 0x13d97c4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN12_GLOBAL__N_125openPurchaseHandledDialogERKN4Sexy9RtWeakPtrI16IPVZStoreProductEERKNS2_19StoreCompletionDataEbE3$_6NS_9allocatorISC_EEFvvEEE
    //   [6] 0x13d97ec  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN12_GLOBAL__N_125openPurchaseHandledDialogERKN4Sexy9RtWeakPtrI16IPVZStoreProductEERKNS2_19StoreCompletionDataEbE3$_6NS_9allocatorISC_EEFvvEEE
    //   [7] 0x13d9878  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN12_GLOBAL__N_125openPurchaseHandledDialogERKN4Sexy9RtWeakPtrI16IPVZStoreProductEERKNS2_19StoreCompletionDataEbE3$_6NS_9allocatorISC_EEFvvEEE
    //   [8] 0x13d9894  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN12_GLOBAL__N_125openPurchaseHandledDialogERKN4Sexy9RtWeakPtrI16IPVZStoreProductEERKNS2_19StoreCompletionDataEbE3$_6NS_9allocatorISC_EEFvvEEE
};
