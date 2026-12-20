// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble4Base19NimbleCppThreadImplENS_9allocatorIS4_EEEE | VTable: 0x24f9d88 (5 virtual slots) | type_info 0x24f9db0
// C++ name: std::__ndk1::__shared_ptr_emplace<EA::Nimble::Base::NimbleCppThreadImpl, std::__ndk1::allocator<EA::Nimble::Base::NimbleCppThreadImpl> >
// Inheritance (RTTI primary bases): NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble4Base19NimbleCppThreadImplENS_9allocatorIS4_EEEE -> NSt6__ndk119__shared_weak_countE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_shared_ptr_emplace_EA_Nimble_Base_NimbleCppThreadImpl_std_ndk1_allocator_EA_Nimble_Base_NimbleCppThreadImpl : public std_shared_weak_count {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    uint8_t u8_10; // +0x10
    int64_t ptr_20; // +0x20
    int64_t ptr_30; // +0x30
    int64_t ptr_98; // +0x98
    int64_t ptr_a8; // +0xa8

    // vtable[0] @ 0x1966258 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_shared_ptr_emplace_EA_Nimble_Base_NimbleCppThreadImpl_std_allocator_EA_Nimble_Base_NimbleCppThreadImpl;
        this->vtable = v0_1;
        sub_195c254((this + 0x18));
        return std_shared_weak_count_shared_weak_count_dtor@plt(this);
        // 0x1966258..0x1966288: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1966288 (56 bytes, 14 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_shared_ptr_emplace_EA_Nimble_Base_NimbleCppThreadImpl_std_allocator_EA_Nimble_Base_NimbleCppThreadImpl;
        this->vtable = v0_1;
        sub_195c254((this + 0x18));
        std_shared_weak_count_shared_weak_count_dtor@plt(this);
        return operator_delete@plt(this);
        // 0x1966288..0x19662c0: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x19662c0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_195c254((this + 24));
        // 0x19662c0..0x19662c8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] -> _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported function, no body in this module)

    // vtable[4] @ 0x19662c8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x19662c8..0x19662cc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x195c254 (232 bytes, 58 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    auto sub_195c254(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        x20 = (int64_t)(this->ptr_30);
        if (x20 != 0) {
            std_thread_thread_dtor@plt(x20);
            operator_delete@plt(x20);
            this->ptr_30 = 0;
        }
        x20 = (int64_t)(this->ptr_a8);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_4_1 - 1);
                x9 = (int64_t)(excl_4_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_195c2dc;
        }
        x20 = (int64_t)(this->ptr_98);
        if (x20 != 0) {
            loc_195c2a8: // loop header
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_8_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_8_1 - 1);
                x9 = (int64_t)(excl_8_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        loc_195c2fc:
        std_condition_variable_condition_variable_dtor@plt((this + 96));
        std_recursive_mutex_recursive_mutex_dtor@plt((this + 56));
        if (((this->u8_10) & 1) != 0) {
            operator_delete@plt(this->ptr_20);
        }
        x0 = (int64_t)(this->ptr_8);
        if (x0 != 0) {
            return std_shared_weak_count_release_weak@plt();
        }
        return x0;
        loc_195c2dc:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        x20 = (int64_t)(this->ptr_98);
        if (x20 != 0) goto loc_195c2a8;
        goto loc_195c2fc;
        // 0x195c254..0x195c33c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24f9d88) ---
    //   [0] 0x1966258  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble4Base19NimbleCppThreadImplENS_9allocatorIS4_EEEE
    //   [1] 0x1966288  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble4Base19NimbleCppThreadImplENS_9allocatorIS4_EEEE; deleting destructor (calls operator delete)
    //   [2] 0x19662c0  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble4Base19NimbleCppThreadImplENS_9allocatorIS4_EEEE
    //   [3] _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble4Base19NimbleCppThreadImplENS_9allocatorIS4_EEEE
    //   [4] 0x19662c8  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble4Base19NimbleCppThreadImplENS_9allocatorIS4_EEEE
};
