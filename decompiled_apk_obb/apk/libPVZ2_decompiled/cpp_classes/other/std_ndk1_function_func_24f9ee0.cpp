// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZZN2EA6Nimble4Base18NimbleCppTimerImpl5startEvENK3$_6clEvEUlvE0_NS_9allocatorIS7_EEFvvEEE | VTable: 0x24f9e98 (9 virtual slots) | type_info 0x24f9ee0
// C++ name: std::__ndk1::__function::__func<EA::Nimble::Base::NimbleCppTimerImpl::start()::$_6::operator()()::{lambda()#2}, std::__ndk1::allocator<EA::Nimble::Base::NimbleCppTimerImpl::start()::$_6::operator()()::{lambda()#2}>, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZZN2EA6Nimble4Base18NimbleCppTimerImpl5startEvENK3$_6clEvEUlvE0_NS_9allocatorIS7_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_EA_Nimble_Base_NimbleCppTimerImpl_start_6_operator_lambda_2_std_ndk1_allocator_EA_Nimble_Base_NimbleCppTimerImpl_start_6_operator_lambda_2_void : public std_function_base_F_void_void {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10

    // vtable[0] @ 0x1966d30 (100 bytes, 25 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Base_NimbleCppTimerImpl_start_6_operator_lambda_2_std_allocator_EA_Nimble_Base_NimbleCppTimerImpl_start_6_operator_lambda_2_void;
        this->vtable = v0_1;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->ptr_10);
        if (x0->ptr_10 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_1966d74;
        }
        return x0;
        loc_1966d74:
        x19->vfunc_2();
        return std_shared_weak_count_release_weak@plt(x19);
        // 0x1966d30..0x1966d94: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1966d94 (100 bytes, 25 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Base_NimbleCppTimerImpl_start_6_operator_lambda_2_std_allocator_EA_Nimble_Base_NimbleCppTimerImpl_start_6_operator_lambda_2_void;
        this->vtable = v0_1;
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
        // 0x1966d94..0x1966df8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1966df8 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto call_0_1 = operator_new@plt(24);
        auto v0_2 = &vtable_std_function_func_EA_Nimble_Base_NimbleCppTimerImpl_start_6_operator_lambda_2_std_allocator_EA_Nimble_Base_NimbleCppTimerImpl_start_6_operator_lambda_2_void;
        *(int64_t*)(call_0_1) = v0_2;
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
        // 0x1966df8..0x1966e50: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1966e50 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Base_NimbleCppTimerImpl_start_6_operator_lambda_2_std_allocator_EA_Nimble_Base_NimbleCppTimerImpl_start_6_operator_lambda_2_void;
        *(int64_t*)(arg1) = v0_1;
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
        // 0x1966e50..0x1966e88: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x1966e88 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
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
            if (x9 == 0) goto loc_1966ec0;
        }
        return x0;
        loc_1966ec0:
        x19->vfunc_2();
        return std_shared_weak_count_release_weak@plt(x19);
        // 0x1966e88..0x1966ee0: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x1966ee0 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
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
        // 0x1966ee0..0x1966f38: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1966f38 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(this->ptr_8) + 0x50));
        if (x0 != 0) {
            return x0->vfunc_6();
        }
        auto call_2_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_2_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_2_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x1966f38..0x1966f84: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 1 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1966f84 (28 bytes, 7 instructions)
    // strings: ["ZZN2EA6Nimble4Base18NimbleCppTimerImpl5startEvENK3$_6clEvEUlvE0_"]
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZZN2EA6Nimble4Base18NimbleCppTimerImpl5startEvENK3$_6clEvEUlvE0_") ? (this + 8) : 0);
        return v0_1;
        // 0x1966f84..0x1966fa0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1966fa0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x1966fa0..0x1966fac: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24f9e98) ---
    //   [0] 0x1966d30  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN2EA6Nimble4Base18NimbleCppTimerImpl5startEvENK3$_6clEvEUlvE0_NS_9allocatorIS7_EEFvvEEE
    //   [1] 0x1966d94  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN2EA6Nimble4Base18NimbleCppTimerImpl5startEvENK3$_6clEvEUlvE0_NS_9allocatorIS7_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0x1966df8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN2EA6Nimble4Base18NimbleCppTimerImpl5startEvENK3$_6clEvEUlvE0_NS_9allocatorIS7_EEFvvEEE
    //   [3] 0x1966e50  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN2EA6Nimble4Base18NimbleCppTimerImpl5startEvENK3$_6clEvEUlvE0_NS_9allocatorIS7_EEFvvEEE
    //   [4] 0x1966e88  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN2EA6Nimble4Base18NimbleCppTimerImpl5startEvENK3$_6clEvEUlvE0_NS_9allocatorIS7_EEFvvEEE
    //   [5] 0x1966ee0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN2EA6Nimble4Base18NimbleCppTimerImpl5startEvENK3$_6clEvEUlvE0_NS_9allocatorIS7_EEFvvEEE
    //   [6] 0x1966f38  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN2EA6Nimble4Base18NimbleCppTimerImpl5startEvENK3$_6clEvEUlvE0_NS_9allocatorIS7_EEFvvEEE
    //   [7] 0x1966f84  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN2EA6Nimble4Base18NimbleCppTimerImpl5startEvENK3$_6clEvEUlvE0_NS_9allocatorIS7_EEFvvEEE
    //   [8] 0x1966fa0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN2EA6Nimble4Base18NimbleCppTimerImpl5startEvENK3$_6clEvEUlvE0_NS_9allocatorIS7_EEFvvEEE
};
