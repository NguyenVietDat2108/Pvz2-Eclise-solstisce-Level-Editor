// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIPFv20PurchaseFailedReasonENS_9allocatorIS4_EES3_EE | VTable: 0x24d0148 (9 virtual slots) | type_info 0x24d0190
// C++ name: std::__ndk1::__function::__func<void (*PurchaseFailedReason), std::__ndk1::allocator<void (*PurchaseFailedReason)>, void (PurchaseFailedReason)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIPFv20PurchaseFailedReasonENS_9allocatorIS4_EES3_EE -> NSt6__ndk110__function6__baseIFv20PurchaseFailedReasonEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_void_PurchaseFailedReason_std_ndk1_allocator_void_PurchaseFailedReason_void_PurchaseFailedReason : public std_function_base_F_void_PurchaseFailedReason {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0x13dac28 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x13dac28..0x13dac2c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13dac2c (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x13dac2c..0x13dac30: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13dac30 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_void_PurchaseFailedReason_std_allocator_void_PurchaseFailedReason_void_PurchaseFailedReason;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        return call_0_1;
        // 0x13dac30..0x13dac6c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x13dac6c (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_void_PurchaseFailedReason_std_allocator_void_PurchaseFailedReason_void_PurchaseFailedReason;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        return;
        // 0x13dac6c..0x13dac88: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x13dac88 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x13dac88..0x13dac8c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x13dac8c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x13dac8c..0x13dac90: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x13dac90 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((auto(*)(...))(this->ptr_8))(*(int32_t*)(arg1), arg1, this->ptr_8);
        // 0x13dac90..0x13dac9c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x13dac9c (28 bytes, 7 instructions)
    // strings: ["PFv20PurchaseFailedReasonE"]
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((*(int64_t*)((char*)(arg1) + 0x8) == "PFv20PurchaseFailedReasonE") ? (this + 8) : 0);
        // 0x13dac9c..0x13dacb8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x13dacb8 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_pointer_type_info + 0x10);
        // 0x13dacb8..0x13dacc4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24d0148) ---
    //   [0] 0x13dac28  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIPFv20PurchaseFailedReasonENS_9allocatorIS4_EES3_EE
    //   [1] 0x13dac2c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIPFv20PurchaseFailedReasonENS_9allocatorIS4_EES3_EE; deleting destructor (calls operator delete)
    //   [2] 0x13dac30  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIPFv20PurchaseFailedReasonENS_9allocatorIS4_EES3_EE
    //   [3] 0x13dac6c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIPFv20PurchaseFailedReasonENS_9allocatorIS4_EES3_EE
    //   [4] 0x13dac88  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIPFv20PurchaseFailedReasonENS_9allocatorIS4_EES3_EE
    //   [5] 0x13dac8c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIPFv20PurchaseFailedReasonENS_9allocatorIS4_EES3_EE
    //   [6] 0x13dac90  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIPFv20PurchaseFailedReasonENS_9allocatorIS4_EES3_EE
    //   [7] 0x13dac9c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIPFv20PurchaseFailedReasonENS_9allocatorIS4_EES3_EE
    //   [8] 0x13dacb8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIPFv20PurchaseFailedReasonENS_9allocatorIS4_EES3_EE
};
