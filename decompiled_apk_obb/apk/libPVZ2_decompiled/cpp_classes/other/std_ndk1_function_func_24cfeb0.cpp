// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN5Store27DefaultPurchaseErrorHandlerE20PurchaseFailedReasonE3$_3NS_9allocatorIS4_EEFvvEEE | VTable: 0x24cfe68 (9 virtual slots) | type_info 0x24cfeb0
// C++ name: std::__ndk1::__function::__func<Store::DefaultPurchaseErrorHandler(PurchaseFailedReason)::$_3, std::__ndk1::allocator<Store::DefaultPurchaseErrorHandler(PurchaseFailedReason)::$_3>, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN5Store27DefaultPurchaseErrorHandlerE20PurchaseFailedReasonE3$_3NS_9allocatorIS4_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_Store_DefaultPurchaseErrorHandler_PurchaseFailedReason_3_std_ndk1_allocator_Store_DefaultPurchaseErrorHandler_PurchaseFailedReason_3_void : public std_function_base_F_void_void {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10

    // vtable[0] @ 0x13d9eec (104 bytes, 26 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        auto v0_1 = &vtable_std_function_func_Store_DefaultPurchaseErrorHandler_PurchaseFailedReason_3_std_allocator_Store_DefaultPurchaseErrorHandler_PurchaseFailedReason_3_void;
        this->vtable = (v0_1 + 16);
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->ptr_10);
        if (x0->ptr_10 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_13d9f34;
        }
        return x0;
        loc_13d9f34:
        x19->vfunc_2();
        return std_shared_weak_count_release_weak@plt(x19);
        // 0x13d9eec..0x13d9f54: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13d9f54 (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        auto v0_1 = &vtable_std_function_func_Store_DefaultPurchaseErrorHandler_PurchaseFailedReason_3_std_allocator_Store_DefaultPurchaseErrorHandler_PurchaseFailedReason_3_void;
        this->vtable = (v0_1 + 16);
        x20 = (int64_t)(this->ptr_10);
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
        return operator_delete@plt(this);
        // 0x13d9f54..0x13d9fbc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13d9fbc (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto call_0_1 = operator_new@plt(24);
        auto v0_2 = &vtable_std_function_func_Store_DefaultPurchaseErrorHandler_PurchaseFailedReason_3_std_allocator_Store_DefaultPurchaseErrorHandler_PurchaseFailedReason_3_void;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        *(int64_t*)((char*)(call_0_1) + 0x10) = this->ptr_10;
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(this->ptr_10);
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        return x0;
        // 0x13d9fbc..0x13da018: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x13da018 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_Store_DefaultPurchaseErrorHandler_PurchaseFailedReason_3_std_allocator_Store_DefaultPurchaseErrorHandler_PurchaseFailedReason_3_void;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        *(int64_t*)((char*)(arg1) + 0x10) = this->ptr_10;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_10);
        if (x0->ptr_10 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        return x0;
        // 0x13da018..0x13da054: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x13da054 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->ptr_10);
        if (x0->ptr_10 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_13da08c;
        }
        return x0;
        loc_13da08c:
        x19->vfunc_2();
        return std_shared_weak_count_release_weak@plt(x19);
        // 0x13da054..0x13da0ac: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x13da0ac (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        x20 = (int64_t)(this->ptr_10);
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
        return operator_delete@plt(this);
        // 0x13da0ac..0x13da104: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x13da104 (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        this->ptr_8 = 0;
        this->ptr_10 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->ptr_10);
        if (x0->ptr_10 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_13da140;
        }
        return x0;
        loc_13da140:
        x19->vfunc_2();
        return std_shared_weak_count_release_weak@plt(x19);
        // 0x13da104..0x13da160: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x13da160 (28 bytes, 7 instructions)
    // strings: ["ZN5Store27DefaultPurchaseErrorHandlerE20PurchaseFailedReasonE3$_3"]
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN5Store27DefaultPurchaseErrorHandlerE20PurchaseFailedReasonE3$_3") ? (this + 8) : 0);
        return v0_1;
        // 0x13da160..0x13da17c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x13da17c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x13da17c..0x13da188: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24cfe68) ---
    //   [0] 0x13d9eec  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN5Store27DefaultPurchaseErrorHandlerE20PurchaseFailedReasonE3$_3NS_9allocatorIS4_EEFvvEEE
    //   [1] 0x13d9f54  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN5Store27DefaultPurchaseErrorHandlerE20PurchaseFailedReasonE3$_3NS_9allocatorIS4_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0x13d9fbc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN5Store27DefaultPurchaseErrorHandlerE20PurchaseFailedReasonE3$_3NS_9allocatorIS4_EEFvvEEE
    //   [3] 0x13da018  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN5Store27DefaultPurchaseErrorHandlerE20PurchaseFailedReasonE3$_3NS_9allocatorIS4_EEFvvEEE
    //   [4] 0x13da054  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN5Store27DefaultPurchaseErrorHandlerE20PurchaseFailedReasonE3$_3NS_9allocatorIS4_EEFvvEEE
    //   [5] 0x13da0ac  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN5Store27DefaultPurchaseErrorHandlerE20PurchaseFailedReasonE3$_3NS_9allocatorIS4_EEFvvEEE
    //   [6] 0x13da104  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN5Store27DefaultPurchaseErrorHandlerE20PurchaseFailedReasonE3$_3NS_9allocatorIS4_EEFvvEEE
    //   [7] 0x13da160  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN5Store27DefaultPurchaseErrorHandlerE20PurchaseFailedReasonE3$_3NS_9allocatorIS4_EEFvvEEE
    //   [8] 0x13da17c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN5Store27DefaultPurchaseErrorHandlerE20PurchaseFailedReasonE3$_3NS_9allocatorIS4_EEFvvEEE
};
