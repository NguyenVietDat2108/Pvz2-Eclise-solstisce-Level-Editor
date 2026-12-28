// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN2EA6Nimble4Base18NimbleCppTimerImpl5startEvE3$_6NS_9allocatorIS6_EEFvvEEE | VTable: 0x24f9e28 (9 virtual slots) | type_info 0x24f9e70
// C++ name: std::__ndk1::__function::__func<EA::Nimble::Base::NimbleCppTimerImpl::start()::$_6, std::__ndk1::allocator<EA::Nimble::Base::NimbleCppTimerImpl::start()::$_6>, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN2EA6Nimble4Base18NimbleCppTimerImpl5startEvE3$_6NS_9allocatorIS6_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_EA_Nimble_Base_NimbleCppTimerImpl_start_6_std_ndk1_allocator_EA_Nimble_Base_NimbleCppTimerImpl_start_6_void : public std_function_base_F_void_void {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10

    // vtable[0] @ 0x1966530 (100 bytes, 25 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Base_NimbleCppTimerImpl_start_6_std_allocator_EA_Nimble_Base_NimbleCppTimerImpl_start_6_void;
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
            if (x9 == 0) goto loc_1966574;
        }
        return x0;
        loc_1966574:
        x19->vfunc_2();
        return std_shared_weak_count_release_weak@plt(x19);
        // 0x1966530..0x1966594: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1966594 (100 bytes, 25 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Base_NimbleCppTimerImpl_start_6_std_allocator_EA_Nimble_Base_NimbleCppTimerImpl_start_6_void;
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
        // 0x1966594..0x19665f8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x19665f8 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto call_0_1 = operator_new@plt(24);
        auto v0_2 = &vtable_std_function_func_EA_Nimble_Base_NimbleCppTimerImpl_start_6_std_allocator_EA_Nimble_Base_NimbleCppTimerImpl_start_6_void;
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
        // 0x19665f8..0x1966650: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1966650 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Base_NimbleCppTimerImpl_start_6_std_allocator_EA_Nimble_Base_NimbleCppTimerImpl_start_6_void;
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
        // 0x1966650..0x1966688: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x1966688 (88 bytes, 22 instructions)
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
            if (x9 == 0) goto loc_19666c0;
        }
        return x0;
        loc_19666c0:
        x19->vfunc_2();
        return std_shared_weak_count_release_weak@plt(x19);
        // 0x1966688..0x19666e0: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x19666e0 (88 bytes, 22 instructions)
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
        // 0x19666e0..0x1966738: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1966738 (688 bytes, 172 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_40 = 0;
        local_18 = 1;
        std_recursive_mutex_lock@plt((this->ptr_8 + 108));
        x20 = (int64_t)((this->ptr_8 + 108));
        x21 = (int64_t)(this->ptr_8);
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x68))) != 0) {
            auto v1_1 = &vtable_std_function_func_EA_Nimble_Base_NimbleCppTimerImpl_start_6_operator_lambda_2_std_allocator_EA_Nimble_Base_NimbleCppTimerImpl_start_6_operator_lambda_2_void;
            x26 = (int64_t)(&local_20);
            x27 = 1000;
            loc_19667a0: // loop header
            x20 = (int64_t)(this->ptr_10);
            x22 = (int64_t)((x21 + 152));
            x23 = (int64_t)((x21 + 96));
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_4_1 + 1);
                } while (0 != 0);
            }
            loc_19667c4: // loop header
            auto vcall_5_1 = x21->vfunc_3();
            x0 = (int64_t)(vcall_5_1);
            if (((x0) & 1) != 0) {
                auto call_6_1 = sub_1966a10(x22, &local_10, x23);
                if (((int32_t)(call_6_1)) != 1) goto loc_19667c4;
                auto vcall_7_1 = x21->vfunc_3();
                x0 = (int64_t)(vcall_7_1);
            }
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_10_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_10_1 - 1);
                    x9 = (int64_t)(excl_10_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x20->vfunc_2();
                    auto call_12_2 = std_shared_weak_count_release_weak@plt(x20);
                    x0 = (int64_t)(call_12_2);
                }
            }
            x21 = (int64_t)(this->ptr_8);
            if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x68))) != 0) {
                x8 = (int64_t)(this->ptr_10);
                if (x8 != 0) {
                    x9 = (int64_t)((x8 + 8));
                    do {
                        uint64_t excl_16_1 = *(volatile uint64_t*)(x9);
                        *(volatile uint64_t*)(x9) = (excl_16_1 + 1);
                    } while (0 != 0);
                }
                EA_Nimble_Base_NimbleCppThreadPool_execute@plt(&local_20, 0, /* sret_x8= */ sp);
                if (x20 != 0) {
                    x8 = (int64_t)((x20 + 8));
                    do {
                        uint64_t excl_19_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_19_1 - 1);
                        x9 = (int64_t)(excl_19_1);
                    } while (0 != 0);
                    if (x9 == 0) {
                        x20->vfunc_2();
                        std_shared_weak_count_release_weak@plt(x20);
                    }
                }
                x0 = (int64_t)(local_40);
                if (x26 != x0) {
                    if (x0 == 0) goto loc_19668d8;
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                    goto loc_19668d4;
                }
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
                loc_19668d4:
                auto vcall_26_1 = ((auto(*)(...))(x8))(x0);
                x0 = (int64_t)(vcall_26_1);
                loc_19668d8:
                *(int64_t*)((char*)(this->ptr_8) + 0x60) = (*(int64_t*)((char*)(this->ptr_8) + 0x60) + (*(int64_t*)((char*)(this->ptr_8) + 0x18) * x27));
                x21 = (int64_t)(this->ptr_8);
                if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x68))) != 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) != 0) goto loc_19667a0;
                }
            }
            *(uint8_t*)((char*)(x21) + 0x68) = 0;
            if (((int32_t)(local_18)) == 0) goto loc_1966918;
        }
        auto call_31_1 = std_recursive_mutex_unlock@plt(x20);
        x0 = (int64_t)(call_31_1);
        loc_1966918:
        return x0;
        // 0x1966738..0x19669e8: 172 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 20 stack-frame save/restore/adjust; 50 basic blocks (3 unwind)
    }

    // vtable[7] @ 0x19669e8 (28 bytes, 7 instructions)
    // strings: ["ZN2EA6Nimble4Base18NimbleCppTimerImpl5startEvE3$_6"]
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN2EA6Nimble4Base18NimbleCppTimerImpl5startEvE3$_6") ? (this + 8) : 0);
        return v0_1;
        // 0x19669e8..0x1966a04: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1966a04 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x1966a04..0x1966a10: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1966a10 (580 bytes, 145 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_1966a10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x30)) + 0x38));
        x21 = (int64_t)(arg2);
        if (*(int64_t*)((char*)(x0) + 0x38) != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        local_8 = (int64_t)(x0);
        local_10 = 1;
        std_mutex_lock@plt(x0);
        if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) != 0) {
            std_recursive_mutex_unlock@plt(*(int64_t*)(arg1));
            *(uint8_t*)((char*)(arg1) + 0x8) = 0;
            auto call_4_2 = sub_1966c54(arg0, &local_8, arg2);
            x0 = (int64_t)(call_4_2);
            if (((int32_t)(local_10)) == 0) goto loc_1966b44;
            std_mutex_unlock@plt(local_8);
            local_10 = 0;
            x21 = (int64_t)(((int32_t)x0));
            if (*(int64_t*)(arg1) == 0) goto loc_1966b54;
            if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) != 0) goto loc_1966b64;
            std_recursive_mutex_lock@plt();
            *(uint8_t*)((char*)(arg1) + 0x8) = 1;
            if (((int32_t)(local_10)) != 0) {
                std_mutex_unlock@plt(local_8);
            }
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_11_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_11_1 - 1);
                    x9 = (int64_t)(excl_11_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x19);
                }
            }
                loc_1966b74:
            return ((int32_t)x21);
        }
        std_throw_system_error@plt(1, "unique_lock::unlock: not locked");
        loc_1966b44:
        std_throw_system_error@plt(1, "unique_lock::unlock: not locked");
        loc_1966b54:
        std_throw_system_error@plt(1, "unique_lock::lock: references null mutex");
        loc_1966b64:
        std_throw_system_error@plt(35, "unique_lock::lock: already locked");
        goto loc_1966b74;
        // 0x1966a10..0x1966c54: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (4 unwind)
    }

    // helper @ 0x1966c54 (220 bytes, 55 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_1966c54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = std_chrono_system_clock_now@plt(arg0);
        x22 = (int64_t)((*(int64_t*)(arg2) - call_0_1));
        if (x22 >= 1) {
            std_chrono_steady_clock_now@plt();
            auto call_1_2 = std_chrono_system_clock_now@plt();
            sub_1b88884(x22);
            *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1bcbee0) /* rodata 0x1bcbee0: f32x4={0.0f, 0.0f, 0.0f, 2.1398926f} */;
            auto call_1_4 = sub_1b87694();
            auto call_1_5 = sub_1b87d70(*(__int128*)(&g_data_0x1bcbed0) /* rodata 0x1bcbed0: u32x4={0x0, 0xfffc0000, 0xffffffff, 0x403dffff} */, call_1_4);
            *(__int128*)(&local_0) = call_1_5;
            auto call_1_6 = sub_1b88884(call_1_2);
            auto call_1_7 = sub_1b87694(call_1_6, *(__int128*)(&local_10));
            auto call_1_8 = sub_1b87558(call_1_7, *(__int128*)(&local_0));
            x23 = (int64_t)(call_1_2);
            if (((int32_t)(call_1_8)) < 0) {
            } else {
            }
            std_condition_variable_do_timed_wait@plt(arg0, arg1);
            std_chrono_steady_clock_now@plt();
        }
        auto call_5_1 = std_chrono_system_clock_now@plt();
        return (call_5_1 >= *(int64_t*)(arg2));
        // 0x1966c54..0x1966d30: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1b87558 (316 bytes, 79 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1b64664-1b8c798.asm | functions_cpp/libPVZ2_1b64664-1b8c798.cpp
    static auto sub_1b87558(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0, x9 = 0, x10 = 0;
        x1 = (int64_t)(simd_lane_u64(farg0, 1)); // 0x1b87560
        x5 = (int64_t)(simd_lane_u64(farg1, 1)); // 0x1b87574
        int64_t prev_x1_0_1 = x1;
        x1 = (int64_t)(arm64_mrs("s3_3_c4_c4_0")); // 0x1b87578
        x0 = 32767;
        x1 = (int64_t)(((uint64_t)(prev_x1_0_1) >> 63));
        x2 = (int64_t)(((uint64_t)(x5) >> 63));
        x3 = (int64_t)(std::bit_cast<uint64_t>(farg0));
        x4 = (int64_t)(std::bit_cast<uint64_t>(farg1));
        x6 = (int64_t)((prev_x1_0_1 & 0xffffffffffff));
        x7 = (int64_t)((((uint64_t)(prev_x1_0_1) >> 48) & 0x7fff));
        x8 = (int64_t)((x5 & 0xffffffffffff));
        x9 = (int64_t)((((uint64_t)(x5) >> 48) & 0x7fff));
        if (x7 == x0) {
            if ((x6 | x3) != 0) goto loc_1b87664;
            goto loc_1b8767c;
        }
        if (x9 == x0) {
            loc_1b875b4: // loop header
            if ((x8 | x4) != 0) goto loc_1b87664;
        }
        x5 = 0;
        if (x7 == 0) {
            x5 = (int64_t)(((x6 | x3) == 0));
        }
        do {
            x10 = 0;
            if (x9 == 0) {
                x10 = (int64_t)(((x8 | x4) == 0));
            }
            x0 = 0;
            if ((((int32_t)x10) & ((int32_t)x5)) == 0) {
                x2 = (int64_t)(((uint8_t)(((int32_t)x2))));
                if (((int32_t)x5) == 0) {
                    x0 = (int64_t)(((uint8_t)(((int32_t)x1))));
                    if (((int32_t)x10) == 0) {
                        if (x0 == x2) {
                            if (x7 <= x9) {
                                if ((((nzcv >> 3) & 1u) != (nzcv & 1u))) goto loc_1b87654;
                                if ((uint64_t)(x6) <= (uint64_t)(x8)) {
                                    x1 = (int64_t)(((nzcv & 4u) != 0u));
                                    if (((int32_t)(x1)) == 0) goto loc_1b87640;
                                    if ((uint64_t)(x3) <= (uint64_t)(x4)) goto loc_1b87640;
                                }
                            }
                        }
                    }
                    x0 = (int64_t)(((x0 == 0) ? 1 : (~0)));
                    goto loc_1b8768c;
                }
                loc_1b87658:
                x0 = (int64_t)((((nzcv & 4u) != 0u) ? -1 : (0 + 1)));
            }
            loc_1b8768c:
            return x0;
            loc_1b87640:
            if ((uint64_t)(x8) <= (uint64_t)(x6)) {
                if (((int32_t)x1) == 0) goto loc_1b87674;
                if ((uint64_t)(x4) <= (uint64_t)(x3)) goto loc_1b87674;
            }
            loc_1b87654:
            goto loc_1b87658;
            loc_1b87664:
            sub_1b8c72c(1);
            x0 = 2;
            goto loc_1b8768c;
            loc_1b87674:
            x0 = 0;
            goto loc_1b8768c;
            loc_1b8767c:
            x5 = 0;
        } while (x9 != x7);
        goto loc_1b875b4;
        // 0x1b87558..0x1b87694: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // helper @ 0x1b87694 (1756 bytes, 439 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1b64664-1b8c798.asm | functions_cpp/libPVZ2_1b64664-1b8c798.cpp
    static auto sub_1b87694(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x19 = 0, x20 = 0;
        double d0 = 0.0;
        int64_t local_20 = 0;
        x1 = (int64_t)(simd_lane_u64(farg0, 1)); // 0x1b87698
        int64_t prev_x1_0_1 = x1;
        x1 = (int64_t)(simd_lane_u64(farg1, 1)); // 0x1b876b0
        x8 = (int64_t)(arm64_mrs("s3_3_c4_c4_0")); // 0x1b876c0
        x0 = (int64_t)(std::bit_cast<uint64_t>(farg0));
        int64_t prev_x1_0 = x1;
        x1 = (int64_t)(std::bit_cast<uint64_t>(farg0));
        x2 = (int64_t)(prev_x1_0);
        x4 = (int64_t)(((uint8_t)(((int32_t)(((uint64_t)(prev_x1_0_1) >> 63))))));
        x5 = (int64_t)(std::bit_cast<uint64_t>(farg1));
        x6 = (int64_t)((prev_x1_0_1 & 0xffffffffffff));
        x7 = (int64_t)(std::bit_cast<uint64_t>(farg0));
        x10 = (int64_t)(((uint16_t)(((int32_t)((((uint64_t)(prev_x1_0_1) >> 48) & 0x7fff))))));
        x13 = (int64_t)(((uint16_t)(((int32_t)((((uint64_t)(prev_x1_0_1) >> 48) & 0x7fff))))));
        x16 = (int64_t)(((uint8_t)(((int32_t)(((uint64_t)(prev_x1_0_1) >> 63))))));
        if (((int32_t)(((uint16_t)(((int32_t)((((uint64_t)(prev_x2_0_1) >> 48) & 0x7fff))))))) != 0) {
            if (((int32_t)x10) == 32767) goto loc_1b87774;
            x1 = (int64_t)((x7 << 3));
            x6 = (int64_t)((((uint64_t)(x7) >> 61) | ((uint64_t)((x6 | 0x1000000000000)) << 3)));
            x13 = (int64_t)(((x13 - 0x3000) - 4095));
            goto loc_1b8776c;
        }
        if ((x6 | x7) != 0) {
            x3 = (int64_t)((((uint64_t)(x6) == 0ULL) ? 64 : __builtin_clzll((uint64_t)(x6)))); // 0x1b87718
            if (x6 == 0) {
                x7 = (int64_t)((((uint64_t)(x7) == 0ULL) ? 64 : __builtin_clzll((uint64_t)(x7)))); // 0x1b87720
                x3 = (int64_t)((x7 + 64));
            }
            x1 = (int64_t)((x3 - 15));
            if (x1 <= 60) {
                int64_t prev_x1_7 = x1;
                x1 = (int64_t)((x0 << ((((int32_t)x1) + 3) & 63)));
                x6 = (int64_t)((((uint64_t)(x0) >> ((61 - ((int32_t)prev_x1_7)) & 63)) | (x6 << ((((int32_t)prev_x1_7) + 3) & 63))));
            } else {
                int64_t prev_x1_8 = x1;
                x1 = 0;
                x6 = (int64_t)((x0 << ((((int32_t)prev_x1_8) - 61) & 63)));
            }
            x13 = (int64_t)((x13 + (0xffffffffffffc011 - x3)));
            loc_1b8776c:
            x14 = 0;
            goto loc_1b877ac;
        }
        x1 = 0;
        x6 = 0;
        x14 = 1;
        loc_1b877ac:
        x0 = 0;
        loc_1b877b0:
        x3 = (int64_t)(x5);
        x7 = (int64_t)((x2 & 0xffffffffffff));
        x9 = (int64_t)(((uint16_t)(((int32_t)((((uint64_t)(x2) >> 48) & 0x7fff))))));
        x10 = (int64_t)(((uint8_t)(((int32_t)(((uint64_t)(x2) >> 63))))));
        x12 = (int64_t)(((uint16_t)(((int32_t)((((uint64_t)(x2) >> 48) & 0x7fff))))));
        x15 = (int64_t)(x5);
        x17 = (int64_t)(((uint8_t)(((int32_t)(((uint64_t)(x2) >> 63))))));
        if (((int32_t)(x9)) != 0) {
            if (((int32_t)x9) == 32767) goto loc_1b87860;
            x3 = (int64_t)((x5 << 3));
            x7 = (int64_t)((((uint64_t)(x5) >> 61) | ((uint64_t)((x7 | 0x1000000000000)) << 3)));
            x12 = (int64_t)(((x12 - 0x3000) - 4095));
            goto loc_1b87858;
        }
        if ((x7 | x5) != 0) {
            x2 = (int64_t)((((uint64_t)(x7) == 0ULL) ? 64 : __builtin_clzll((uint64_t)(x7)))); // 0x1b87804
            if (x7 == 0) {
                x9 = (int64_t)((((uint64_t)(x5) == 0ULL) ? 64 : __builtin_clzll((uint64_t)(x5)))); // 0x1b8780c
                x2 = (int64_t)((x9 + 64));
            }
            x5 = (int64_t)((x2 - 15));
            if (x5 <= 60) {
                x3 = (int64_t)((x15 << ((((int32_t)x5) + 3) & 63)));
                x7 = (int64_t)((((uint64_t)(x15) >> ((61 - ((int32_t)x5)) & 63)) | (x7 << ((((int32_t)x5) + 3) & 63))));
            } else {
                x3 = 0;
                x7 = (int64_t)((x15 << ((((int32_t)x5) - 61) & 63)));
            }
            x12 = (int64_t)((x12 + (0xffffffffffffc011 - x2)));
            loc_1b87858:
            x2 = 0;
            goto loc_1b87898;
        }
        x2 = 1;
        x3 = 0;
        x7 = 0;
        loc_1b87898:
        x5 = (int64_t)(((uint8_t)(((int32_t)((((int32_t)x17) ^ ((int32_t)x16)))))));
        x9 = (int64_t)(((x2 | (x14 << 2)) - 1));
        x11 = (int64_t)(((x13 + x12) + 1));
        x12 = (int64_t)((x13 + x12));
        if ((uint64_t)(x9) <= (uint64_t)(14)) {
            if ((uint64_t)(((int32_t)x9)) <= (uint64_t)(14)) {
                auto v33_1 = (g_data_0x1b878d8 + (((int16_t)(((int32_t)(*(uint16_t*)((char*)("n") + (((uint64_t)(uint32_t)(((int32_t)x9))) << 1)))))) << 2));
                x12 = (int64_t)(g_data_0x1b878d8);
                switch (((uint32_t)(((int32_t)(v33_1))))) { // jump table @ 0x1d019f8
                    case 0: case 1: goto loc_1b87a90;
                    case 2: case 6: case 10: goto loc_1b87a8c;
                    case 3: case 4: case 7: case 9: goto loc_1b878d8;
                    case 5: case 8: goto loc_1b87d00;
                    case 11: case 12: case 13: goto loc_1b87a78;
                    case 14: goto loc_1b87a58;
                    default: goto loc_1b878e4;
                }
                loc_1b87a90:
                if (x2 == 2) goto loc_1b87aac;
                if (x2 == 3) goto loc_1b87d14;
                if (x2 == 1) goto loc_1b87d30;
                goto loc_1b87abc;
            }
        }
        loc_1b878e4:
        auto v35_1 = ((((x3 & 0xffffffff) * ((uint64_t)(x1) >> 32)) + (((uint64_t)(x3) >> 32) * (x1 & 0xffffffff))) + ((uint64_t)(((x3 & 0xffffffff) * (x1 & 0xffffffff))) >> 32));
        bool cond_35 = ((uint64_t)(v35_1) >= (uint64_t)(((x3 & 0xffffffff) * ((uint64_t)(x1) >> 32))));
        int64_t prev_x1_35 = x1;
        x1 = (int64_t)(v35_1);
        x2 = (int64_t)((prev_x1_35 & 0xffffffff));
        x4 = (int64_t)(((uint64_t)(x3) >> 32));
        x9 = (int64_t)(((uint64_t)(prev_x1_35) >> 32));
        x10 = (int64_t)((((uint64_t)(x3) >> 32) * ((uint64_t)(prev_x1_35) >> 32)));
        x15 = (int64_t)((x3 & 0xffffffff));
        x17 = (int64_t)(((x3 & 0xffffffff) * (prev_x1_35 & 0xffffffff)));
        if (!cond_35) {
            x10 = (int64_t)((x10 + 0x100000000));
        }
        auto v37_1 = ((((x7 & 0xffffffff) * x9) + (((uint64_t)(x7) >> 32) * x2)) + ((uint64_t)(((x7 & 0xffffffff) * x2)) >> 32));
        bool cond_37 = ((uint64_t)(v37_1) >= (uint64_t)(((x7 & 0xffffffff) * x9)));
        int64_t prev_x1_37 = x1;
        x1 = (int64_t)(v37_1);
        int64_t prev_x7_37 = x7;
        x7 = (int64_t)((x7 & 0xffffffff));
        x9 = (int64_t)((((uint64_t)(prev_x7_37) >> 32) * x9));
        x13 = (int64_t)(((x17 & 0xffffffff) + (prev_x1_37 << 32)));
        x14 = (int64_t)(((uint64_t)(prev_x7_37) >> 32));
        x19 = (int64_t)(((prev_x7_37 & 0xffffffff) * x2));
        x20 = (int64_t)(((uint64_t)(prev_x1_37) >> 32));
        if (!cond_37) {
            x9 = (int64_t)((x9 + 0x100000000));
        }
        auto v39_1 = (((x15 * ((uint64_t)(x6) >> 32)) + (x4 * (x6 & 0xffffffff))) + ((uint64_t)((x15 * (x6 & 0xffffffff))) >> 32));
        int64_t prev_x1_39 = x1;
        x1 = (int64_t)(v39_1);
        x3 = (int64_t)(((x19 & 0xffffffff) + (prev_x1_39 << 32)));
        x9 = (int64_t)((x9 + ((uint64_t)(prev_x1_39) >> 32)));
        x16 = (int64_t)((x4 * ((uint64_t)(x6) >> 32)));
        x17 = (int64_t)((x6 & 0xffffffff));
        x18 = (int64_t)(((uint64_t)(x6) >> 32));
        int64_t prev_x19_39 = x19;
        x19 = (int64_t)((x15 * (x6 & 0xffffffff)));
        x20 = (int64_t)((((prev_x19_39 & 0xffffffff) + (prev_x1_39 << 32)) + x20));
        if ((uint64_t)(x1) < (uint64_t)((x15 * x18))) {
            x16 = (int64_t)((x16 + 0x100000000));
        }
        int64_t prev_x1_41 = x1;
        x1 = (int64_t)((x7 * x17));
        x2 = (int64_t)((((x7 * x18) + (x14 * x17)) + ((uint64_t)((x7 * x17)) >> 32)));
        x4 = (int64_t)(((x19 & 0xffffffff) + (prev_x1_41 << 32)));
        x15 = (int64_t)((x14 * x18));
        x16 = (int64_t)((x16 + ((uint64_t)(prev_x1_41) >> 32)));
        if ((uint64_t)((((x7 * x18) + (x14 * x17)) + ((uint64_t)(x1) >> 32))) < (uint64_t)((x7 * x18))) {
            x15 = (int64_t)((x15 + 0x100000000));
        }
        auto v43_1 = ((x16 + ((((x1 & 0xffffffff) + (x2 << 32)) + x9) + ((uint64_t)((x20 + x10)) < (uint64_t)(x3)))) + ((uint64_t)(((x20 + x10) + x4)) < (uint64_t)(x4)));
        auto v43_2 = ((uint64_t)(((((x1 & 0xffffffff) + (x2 << 32)) + x9) + ((uint64_t)((x20 + x10)) < (uint64_t)(x3)))) < (uint64_t)(((uint64_t)((x20 + x10)) < (uint64_t)(x3))));
        auto v43_3 = (((int32_t)(v43_2)) | ((int32_t)(((uint64_t)((((x1 & 0xffffffff) + (x2 << 32)) + x9)) < (uint64_t)(x9)))));
        auto v43_4 = ((uint64_t)((x16 + ((((x1 & 0xffffffff) + (x2 << 32)) + x9) + ((uint64_t)((x20 + x10)) < (uint64_t)(x3))))) < (uint64_t)(x16));
        auto v43_5 = (((int32_t)(((uint64_t)(v43_1) < (uint64_t)(((uint64_t)(((x20 + x10) + x4)) < (uint64_t)(x4)))))) | ((int32_t)(v43_4)));
        auto v43_6 = (((uint64_t)(v43_1) >> 51) | ((uint64_t)((((((uint8_t)(((int32_t)(v43_3)))) + ((uint64_t)(x2) >> 32)) + ((uint8_t)(((int32_t)(v43_5))))) + x15)) << 13));
        x3 = (int64_t)(((((x13 | (((x20 + x10) + x4) << 13)) != 0) | ((uint64_t)(((x20 + x10) + x4)) >> 51)) | (v43_1 << 13)));
        x7 = (int64_t)(v43_6);
        if ((x7 & (1ULL << 52)) != 0) {
            x3 = (int64_t)((((x3 & 1) | ((uint64_t)(x3) >> 1)) | (x7 << 63)));
            x7 = (int64_t)(((uint64_t)(x7) >> 1));
        } else {
            x11 = (int64_t)(x12);
        }
        loc_1b87abc:
        x4 = (int64_t)(((x11 + 0x3000) + 4095));
        if (x4 > 0) {
            if ((x3 & 7) != 0) {
                x0 = (int64_t)((((int32_t)x0) | 16));
                x1 = (int64_t)((x8 & 0xc00000));
                if (x1 != 4194304) {
                    if (x1 == 8388608) goto loc_1b87b0c;
                    if (x1 != 0) goto loc_1b87b20;
                    if ((x3 & 15) == 4) goto loc_1b87b20;
                    x1 = (int64_t)((x3 + 4));
                    goto loc_1b87b14;
                }
                if (x5 == 0) {
                    loc_1b87b10:
                    x1 = (int64_t)((x3 + 8));
                    loc_1b87b14:
                    int64_t prev_x3_67 = x3;
                    x3 = (int64_t)(x1);
                    x7 = (int64_t)((((uint64_t)(x1) >= (uint64_t)(prev_x3_67)) ? x7 : (x7 + 1)));
                }
            }
            loc_1b87b20:
            if ((x7 & (1ULL << 52)) != 0) {
                x4 = (int64_t)((x11 + 0x4000));
                x7 = (int64_t)((x7 & 0xffefffffffffffff));
            }
            x2 = 32766;
            if (x4 <= x2) {
                x1 = (int64_t)((((uint64_t)(x3) >> 3) | ((uint64_t)(x7) << 61)));
                x2 = (int64_t)(((uint64_t)(x7) >> 3));
                goto loc_1b87d3c;
            }
            x8 = (int64_t)((x8 & 0xc00000));
            if (x8 != 4194304) {
                if (x8 == 8388608) goto loc_1b87b80;
                x1 = (int64_t)(((x8 != 0) ? -1 : 0));
                goto loc_1b87b74;
            }
            x1 = (int64_t)(((x5 != 0) ? -1 : 0));
            loc_1b87b74:
            x4 = (int64_t)((((nzcv & 4u) != 0u) ? 32767 : x2));
            loc_1b87b94:
            x0 = (int64_t)((((int32_t)x0) | 20));
            x2 = (int64_t)(x1);
            goto loc_1b87d3c;
        }
        x2 = (int64_t)((0xffffffffffffc002 - x11));
        if (x2 <= 116) {
            if (x2 <= 63) {
                auto v81_1 = (((x7 << ((64 - ((int32_t)x2)) & 63)) | ((uint64_t)(x3) >> (x2 & 63))) | ((x3 << ((64 - ((int32_t)x2)) & 63)) != 0));
                x1 = (int64_t)(v81_1);
                x2 = (int64_t)(((uint64_t)(x7) >> (x2 & 63)));
            } else {
                x1 = (int64_t)(((uint64_t)(x7) >> ((((int32_t)x2) - 64) & 63)));
                x4 = 0;
                if (x2 != 64) {
                    x4 = (int64_t)((x7 << ((128 - ((int32_t)x2)) & 63)));
                }
                x1 = (int64_t)((((x4 | x3) != 0) | x1));
                x2 = 0;
            }
            if ((x1 & 7) != 0) {
                x0 = (int64_t)((((int32_t)x0) | 16));
                x3 = (int64_t)((x8 & 0xc00000));
                if (x3 != 4194304) {
                    if (x3 == 8388608) goto loc_1b87c5c;
                    if (x3 != 0) goto loc_1b87c70;
                    if ((x1 & 15) == 4) goto loc_1b87c70;
                    x3 = (int64_t)((x1 + 4));
                    goto loc_1b87c64;
                }
                if (x5 == 0) {
                    loc_1b87c60:
                    x3 = (int64_t)((x1 + 8));
                    loc_1b87c64:
                    int64_t prev_x1_95 = x1;
                    x1 = (int64_t)(x3);
                    x2 = (int64_t)((((uint64_t)(x3) >= (uint64_t)(prev_x1_95)) ? x2 : (x2 + 1)));
                }
            }
            loc_1b87c70:
            if ((x2 & (1ULL << 51)) != 0) {
                x0 = (int64_t)((((int32_t)x0) | 16));
                x1 = 0;
                x2 = 0;
                x4 = 1;
            } else {
                x1 = (int64_t)((((uint64_t)(x1) >> 3) | ((uint64_t)(x2) << 61)));
                x2 = (int64_t)(((uint64_t)(x2) >> 3));
                x4 = 0;
            }
            if ((((int32_t)x0) & (1ULL << 4)) == 0) {
                if ((((int32_t)x8) & (1ULL << 11)) == 0) goto loc_1b87d3c;
            }
            x0 = (int64_t)((((int32_t)x0) | 8));
            goto loc_1b87d3c;
        }
        x1 = 0;
        if ((x7 | x3) != 0) {
            x0 = (int64_t)((((int32_t)x0) | 16));
            x8 = (int64_t)((x8 & 0xc00000));
            if (x8 != 4194304) {
                if (x8 == 8388608) goto loc_1b87ce4;
                x1 = 5;
                goto loc_1b87cdc;
            }
            x1 = 9;
            loc_1b87cdc:
            x1 = (int64_t)((((nzcv & 4u) != 0u) ? x1 : (0 + 1)));
            loc_1b87cf0:
            x1 = (int64_t)(((uint64_t)(x1) >> 3));
        }
        x0 = (int64_t)((((int32_t)x0) | 8));
        x2 = 0;
        loc_1b87d38:
        x4 = 0;
        loc_1b87d3c:
        x7 = (int64_t)(simd_lane_u64(std::bit_cast<double>(x1), 1)); // 0x1b87d40
        auto v117_1 = (((uint64_t)((((uint64_t)(x7) & ~0xffffffffffffULL) | ((uint64_t)(x2) & 0xffffffffffffULL))) & ~0x7fff000000000000ULL) | ((((uint64_t)(x4) & 0x7fffULL)) << 48));
        double fv117_2 = simd_set_u64_hi(std::bit_cast<double>(x1), (((uint64_t)(v117_1) & ~0x8000000000000000ULL) | ((((uint64_t)(x5) & 0x1ULL)) << 63)));
        d0 = (double)(fv117_2);
        if (((int32_t)x0) != 0) {
            *(__int128*)(&local_20) = d0;
            auto call_118_1 = sub_1b8c72c();
            x0 = (int64_t)(call_118_1);
        }
        return x0;
        loc_1b87774:
        if ((x6 | x7) != 0) {
            x0 = (int64_t)((((int32_t)((((uint64_t)(x6) >> 47) ^ 1))) & 1));
            x14 = 3;
        } else {
            x1 = 0;
            x6 = 0;
            x14 = 2;
            goto loc_1b877ac;
        }
        goto loc_1b877b0;
        loc_1b87860:
        if ((x7 | x5) != 0) {
            x0 = (int64_t)((((x7 & 0x800000000000) != 0) ? ((int32_t)x0) : (0 + 1)));
            x2 = 3;
        } else {
            x2 = 2;
            x3 = 0;
            x7 = 0;
        }
        goto loc_1b87898;
        loc_1b878d8:
        x3 = (int64_t)(x1);
        x7 = (int64_t)(x6);
        loc_1b87a84:
        x2 = (int64_t)(x14);
        goto loc_1b87a90;
        loc_1b87a58:
        if ((x6 & (1ULL << 47)) != 0) {
            x1 = (int64_t)((((x7 & 0x800000000000) != 0) ? x1 : x3));
            x4 = (int64_t)((((x7 & 0x800000000000) != 0) ? x4 : x10));
            x6 = (int64_t)((((x7 & 0x800000000000) != 0) ? x6 : x7));
        }
        loc_1b87d20:
        x2 = (int64_t)((x6 | 0x800000000000));
        x5 = (int64_t)(x4);
        loc_1b87d28:
        x4 = 32767;
        goto loc_1b87d3c;
        loc_1b87a78:
        x3 = (int64_t)(x1);
        x5 = (int64_t)(x4);
        x7 = (int64_t)(x6);
        goto loc_1b87a84;
        loc_1b87a8c:
        x5 = (int64_t)(x10);
        goto loc_1b87a90;
        loc_1b87aac:
        x1 = 0;
        x2 = 0;
        goto loc_1b87d28;
        loc_1b87b0c:
        if (x5 == 0) goto loc_1b87b20;
        goto loc_1b87b10;
        loc_1b87b80:
        x1 = (int64_t)(((x5 == 0) ? -1 : 0));
        x4 = (int64_t)(((x5 != 0) ? 32767 : x2));
        goto loc_1b87b94;
        loc_1b87c5c:
        if (x5 == 0) goto loc_1b87c70;
        goto loc_1b87c60;
        loc_1b87ce4:
        x1 = (int64_t)(((x5 != 0) ? 9 : (0 + 1)));
        goto loc_1b87cf0;
        loc_1b87d00:
        x0 = 1;
        x1 = 0xffffffffffffffff;
        x4 = 0;
        x6 = 0xffffffffffff;
        goto loc_1b87d20;
        loc_1b87d14:
        x1 = (int64_t)(x3);
        x4 = (int64_t)(x5);
        x6 = (int64_t)(x7);
        goto loc_1b87d20;
        loc_1b87d30:
        x1 = 0;
        x2 = 0;
        goto loc_1b87d38;
        // 0x1b87694..0x1b87d70: 439 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 120 basic blocks (0 unwind)
    }

    // helper @ 0x1b87d70 (2836 bytes, 709 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1b64664-1b8c798.asm | functions_cpp/libPVZ2_1b64664-1b8c798.cpp
    static auto sub_1b87d70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0;
        x1 = (int64_t)(simd_lane_u64(farg0, 1)); // 0x1b87d78
        x5 = (int64_t)(simd_lane_u64(farg1, 1)); // 0x1b87d88
        x9 = (int64_t)(arm64_mrs("s3_3_c4_c4_0")); // 0x1b87d98
        bool cond_0 = (((uint16_t)(((int32_t)((((uint64_t)(x5) >> 48) & 0x7fff))))) != 32767);
        x0 = (int64_t)(((uint16_t)(((int32_t)((((uint64_t)(x1) >> 48) & 0x7fff))))));
        int64_t prev_x1_0 = x1;
        x1 = (int64_t)(((((uint64_t)(x5) & 0xffffffffffff) << 3) | ((uint64_t)(std::bit_cast<uint64_t>(farg1)) >> 61)));
        x2 = (int64_t)(((((uint64_t)(prev_x1_0) & 0xffffffffffff) << 3) | ((uint64_t)(std::bit_cast<uint64_t>(farg0)) >> 61)));
        x3 = (int64_t)((std::bit_cast<uint64_t>(farg1) << 3));
        x4 = (int64_t)(((uint16_t)(((int32_t)((((uint64_t)(x5) >> 48) & 0x7fff))))));
        int64_t prev_x5_0 = x5;
        x5 = (int64_t)(((uint8_t)(((int32_t)(((uint64_t)(x5) >> 63))))));
        x6 = (int64_t)((std::bit_cast<uint64_t>(farg0) << 3));
        x7 = (int64_t)(((uint16_t)(((int32_t)((((uint64_t)(prev_x1_0) >> 48) & 0x7fff))))));
        x8 = (int64_t)(((uint64_t)(prev_x1_0) >> 63));
        x10 = (int64_t)(((uint64_t)(prev_x5_0) >> 63));
        x11 = (int64_t)(((uint16_t)(((int32_t)((((uint64_t)(prev_x5_0) >> 48) & 0x7fff))))));
        if (!cond_0) {
            if ((x1 | x3) != 0) {
                x5 = (int64_t)(((uint8_t)(((int32_t)x10))));
                goto loc_1b87e00;
            }
        }
        x5 = (int64_t)(((uint8_t)(((int32_t)((((int32_t)x5) ^ 1))))));
        loc_1b87e00:
        x0 = (int64_t)((((int32_t)x0) - ((int32_t)x11)));
        if (x8 == x5) {
            x5 = (int64_t)(((int32_t)x0));
            if (x5 > 0) {
                x10 = 32767;
                if (x4 == 0) {
                    if ((x1 | x3) == 0) goto loc_1b881c0;
                    x5 = (int64_t)((((int32_t)x0) - 1));
                    if (x5 != 0) goto loc_1b87e50;
                    x2 = (int64_t)((((uint64_t)((x3 + x6)) >= (uint64_t)(x6)) ? (x1 + x2) : ((x1 + x2) + 1)));
                    x6 = (int64_t)((x3 + x6));
                    goto loc_1b88138;
                }
                x1 = (int64_t)((x1 | 0x8000000000000));
                loc_1b87e50:
                if (x7 == x10) goto loc_1b88200;
                if (((int32_t)x5) <= 116) {
                    if (((int32_t)x5) <= 63) {
                        auto v14_1 = (((x1 << ((64 - ((int32_t)x5)) & 63)) | ((uint64_t)(x3) >> (x5 & 63))) | ((x3 << ((64 - ((int32_t)x5)) & 63)) != 0));
                        x0 = (int64_t)(v14_1);
                        x5 = (int64_t)(((uint64_t)(x1) >> (x5 & 63)));
                        goto loc_1b87ed8;
                    }
                    x0 = (int64_t)(((uint64_t)(x1) >> ((((int32_t)x5) - 64) & 63)));
                    x4 = 0;
                    if (((int32_t)x5) != 64) {
                        x4 = (int64_t)((x1 << ((128 - ((int32_t)x5)) & 63)));
                    }
                    x0 = (int64_t)((((x4 | x3) != 0) | x0));
                    goto loc_1b87ed4;
                }
                x0 = (int64_t)(((x1 | x3) != 0));
                loc_1b87ed4:
                x5 = 0;
                loc_1b87ed8:
                x2 = (int64_t)((((uint64_t)((x0 + x6)) >= (uint64_t)(x6)) ? (x5 + x2) : ((x5 + x2) + 1)));
                x6 = (int64_t)((x0 + x6));
                goto loc_1b88138;
            }
            if ((nzcv & 4u) == 0u) {
                x5 = 32767;
                if (x7 == 0) {
                    if ((x2 | x6) == 0) {
                        if (x4 != x5) goto loc_1b88638;
                        if ((x1 | x3) == 0) goto loc_1b88844;
                        x0 = (int64_t)((((int32_t)((((uint64_t)(x1) >> 50) ^ 1))) & 1));
                        x2 = (int64_t)(x1);
                        x6 = (int64_t)(x3);
                        x7 = (int64_t)(x4);
                        goto loc_1b88860;
                    }
                    x0 = (int64_t)((~((int32_t)x0)));
                    if (((int32_t)(x0)) == 0) {
                        x2 = (int64_t)((((uint64_t)((x6 + x3)) >= (uint64_t)(x3)) ? (x1 + x2) : ((x1 + x2) + 1)));
                        x6 = (int64_t)((x6 + x3));
                        goto loc_1b88014;
                    }
                    if (x4 != x5) goto loc_1b87f84;
                    goto loc_1b87f60;
                }
                if (x4 == x5) {
                    loc_1b87f60:
                    if ((x1 | x3) == 0) goto loc_1b886ac;
                    x0 = (int64_t)((((int32_t)((((uint64_t)(x1) >> 50) ^ 1))) & 1));
                    x7 = (int64_t)(x4);
                    goto loc_1b8871c;
                }
                x0 = (int64_t)((-((int32_t)x0)));
                x2 = (int64_t)((x2 | 0x8000000000000));
                loc_1b87f84:
                if (((int32_t)x0) <= 116) {
                    if (((int32_t)x0) <= 63) {
                        auto v37_1 = (((x2 << ((64 - ((int32_t)x0)) & 63)) | ((uint64_t)(x6) >> (x0 & 63))) | ((x6 << ((64 - ((int32_t)x0)) & 63)) != 0));
                        x0 = (int64_t)(((uint64_t)(x2) >> (x0 & 63)));
                        x6 = (int64_t)(v37_1);
                        goto loc_1b88004;
                    }
                    x5 = (int64_t)(((uint64_t)(x2) >> ((((int32_t)x0) - 64) & 63)));
                    x7 = 0;
                    if (((int32_t)x0) != 64) {
                        x7 = (int64_t)((x2 << ((128 - ((int32_t)x0)) & 63)));
                    }
                    x6 = (int64_t)((((x7 | x6) != 0) | x5));
                    goto loc_1b88000;
                }
                x6 = (int64_t)(((x2 | x6) != 0));
                loc_1b88000:
                x0 = 0;
                loc_1b88004:
                x2 = (int64_t)((((uint64_t)((x6 + x3)) >= (uint64_t)(x3)) ? (x0 + x1) : ((x0 + x1) + 1)));
                x6 = (int64_t)((x6 + x3));
                loc_1b88014:
                x7 = (int64_t)(x4);
                goto loc_1b88138;
            }
            x0 = (int64_t)((x7 + 1));
            x10 = 32767;
            if ((x0 & 0x7fff) <= 1) {
                x5 = (int64_t)((x2 | x6));
                if (x7 == 0) {
                    if (x5 == 0) goto loc_1b88660;
                    if ((x1 | x3) == 0) goto loc_1b88684;
                    x2 = (int64_t)((((uint64_t)((x3 + x6)) >= (uint64_t)(x6)) ? (x1 + x2) : ((x1 + x2) + 1)));
                    x3 = (int64_t)((x3 + x6));
                    if ((x2 & (1ULL << 51)) == 0) goto loc_1b88664;
                    x1 = (int64_t)((x2 & 0xfff7ffffffffffff));
                    x7 = 1;
                    goto loc_1b88718;
                }
                if (x7 == x10) {
                    if (x5 == 0) goto loc_1b88098;
                    x0 = (int64_t)((((int32_t)((((uint64_t)(x2) >> 50) ^ 1))) & 1));
                    if (x4 != x7) goto loc_1b880bc;
                    goto loc_1b880a4;
                }
                x0 = 0;
                if (x4 == x10) {
                    loc_1b880a4:
                    if ((x1 | x3) != 0) {
                        x0 = (int64_t)((((x1 & 0x4000000000000) != 0) ? ((int32_t)x0) : (0 + 1)));
                    }
                }
                if (x5 == 0) goto loc_1b886bc;
                loc_1b880bc:
                if ((x1 | x3) == 0) goto loc_1b886b4;
                int64_t prev_x2_63 = x2;
                x2 = (int64_t)(((uint64_t)(x2) >> 3));
                x6 = (int64_t)((((uint64_t)(x6) >> 3) | ((uint64_t)(prev_x2_63) << 61)));
                if ((x2 & (1ULL << 47)) == 0) goto loc_1b884fc;
                x4 = (int64_t)(((uint64_t)(x1) >> 3));
                if ((x4 & (1ULL << 47)) != 0) goto loc_1b884fc;
                x2 = (int64_t)(x4);
                x6 = (int64_t)((((uint64_t)(x3) >> 3) | ((uint64_t)(x1) << 61)));
                goto loc_1b884fc;
            }
            if (x0 != x10) {
                auto v67_1 = (((uint64_t)((x3 + x6)) >> 1) | ((uint64_t)((((uint64_t)((x3 + x6)) >= (uint64_t)(x6)) ? (x1 + x2) : ((x1 + x2) + 1))) << 63));
                x1 = (int64_t)(((uint64_t)((((uint64_t)((x3 + x6)) >= (uint64_t)(x6)) ? (x1 + x2) : ((x1 + x2) + 1))) >> 1));
                x3 = (int64_t)(v67_1);
                x7 = (int64_t)(x0);
                goto loc_1b88718;
            }
            x1 = (int64_t)((x9 & 0xc00000));
            if (x1 == 0) goto loc_1b886c4;
            if (x1 == 4194304) {
                if (x8 == 0) goto loc_1b886c4;
                goto loc_1b88178;
            }
            if (x1 != 8388608) goto loc_1b886ec;
            if (x8 == 0) goto loc_1b886ec;
            x7 = (int64_t)(x0);
            goto loc_1b886cc;
        }
        x10 = (int64_t)(((int32_t)x0));
        if (x10 > 0) {
            x5 = 32767;
            if (x4 == 0) {
                if ((x1 | x3) == 0) {
                    loc_1b881c0:
                    if ((nzcv & 4u) == 0u) goto loc_1b88658;
                    if ((x2 | x6) == 0) goto loc_1b88854;
                    goto loc_1b88208;
                }
                x10 = (int64_t)((((int32_t)x0) - 1));
                if (x10 != 0) goto loc_1b881f8;
                x2 = (int64_t)(((x2 - x1) - ((uint64_t)((x6 - x3)) > (uint64_t)(x6))));
                x6 = (int64_t)((x6 - x3));
                goto loc_1b882b0;
            }
            x1 = (int64_t)((x1 | 0x8000000000000));
            loc_1b881f8:
            if (x7 == x5) {
                loc_1b88200:
                if ((x2 | x6) == 0) goto loc_1b88704;
                loc_1b88208:
                x0 = (int64_t)((((int32_t)((((uint64_t)(x2) >> 50) ^ 1))) & 1));
                goto loc_1b88860;
            }
            if (((int32_t)x10) <= 116) {
                if (((int32_t)x10) <= 63) {
                    auto v100_1 = (((x1 << ((64 - ((int32_t)x10)) & 63)) | ((uint64_t)(x3) >> (x10 & 63))) | ((x3 << ((64 - ((int32_t)x10)) & 63)) != 0));
                    x0 = (int64_t)(v100_1);
                    x10 = (int64_t)(((uint64_t)(x1) >> (x10 & 63)));
                    goto loc_1b88298;
                }
                x0 = (int64_t)(((uint64_t)(x1) >> ((((int32_t)x10) - 64) & 63)));
                x4 = 0;
                if (((int32_t)x10) != 64) {
                    x4 = (int64_t)((x1 << ((128 - ((int32_t)x10)) & 63)));
                }
                x0 = (int64_t)((((x4 | x3) != 0) | x0));
                goto loc_1b88294;
            }
            x0 = (int64_t)(((x1 | x3) != 0));
            loc_1b88294:
            x10 = 0;
            loc_1b88298:
            x2 = (int64_t)(((x2 - x10) - ((uint64_t)((x6 - x0)) > (uint64_t)(x6))));
            x6 = (int64_t)((x6 - x0));
            loc_1b882b0:
            x5 = (int64_t)(x8);
            goto loc_1b88558;
        }
        if ((nzcv & 4u) == 0u) {
            x8 = 32767;
            if (x7 == 0) {
                if ((x2 | x6) == 0) {
                    if (x4 != x8) goto loc_1b88648;
                    if ((x1 | x3) == 0) goto loc_1b8884c;
                    x0 = (int64_t)((((int32_t)((((uint64_t)(x1) >> 50) ^ 1))) & 1));
                    x2 = (int64_t)(x1);
                    x6 = (int64_t)(x3);
                    x7 = (int64_t)(x4);
                    x8 = (int64_t)(x5);
                    goto loc_1b88860;
                }
                x0 = (int64_t)((~((int32_t)x0)));
                if (((int32_t)(x0)) == 0) {
                    x2 = (int64_t)(((x1 - x2) - ((uint64_t)((x3 - x6)) > (uint64_t)(x3))));
                    x6 = (int64_t)((x3 - x6));
                    goto loc_1b883ec;
                }
                if (x4 != x8) goto loc_1b88358;
                goto loc_1b88330;
            }
            if (x4 == x8) {
                loc_1b88330:
                if ((x1 | x3) == 0) goto loc_1b886fc;
                x0 = (int64_t)((((int32_t)((((uint64_t)(x1) >> 50) ^ 1))) & 1));
                x7 = (int64_t)(x4);
                x8 = (int64_t)(x5);
                goto loc_1b8871c;
            }
            x0 = (int64_t)((-((int32_t)x0)));
            x2 = (int64_t)((x2 | 0x8000000000000));
            loc_1b88358:
            if (((int32_t)x0) <= 116) {
                if (((int32_t)x0) <= 63) {
                    auto v124_1 = (((x2 << ((64 - ((int32_t)x0)) & 63)) | ((uint64_t)(x6) >> (x0 & 63))) | ((x6 << ((64 - ((int32_t)x0)) & 63)) != 0));
                    x0 = (int64_t)(((uint64_t)(x2) >> (x0 & 63)));
                    x6 = (int64_t)(v124_1);
                    goto loc_1b883d8;
                }
                x7 = (int64_t)(((uint64_t)(x2) >> ((((int32_t)x0) - 64) & 63)));
                x8 = 0;
                if (((int32_t)x0) != 64) {
                    x8 = (int64_t)((x2 << ((128 - ((int32_t)x0)) & 63)));
                }
                x6 = (int64_t)((((x8 | x6) != 0) | x7));
                goto loc_1b883d4;
            }
            x6 = (int64_t)(((x2 | x6) != 0));
            loc_1b883d4:
            x0 = 0;
            loc_1b883d8:
            x2 = (int64_t)(((x1 - x0) - ((uint64_t)((x3 - x6)) > (uint64_t)(x3))));
            x6 = (int64_t)((x3 - x6));
            loc_1b883ec:
            x7 = (int64_t)(x4);
            goto loc_1b88558;
        }
        if (((x7 + 1) & 0x7fff) <= 1) {
            x10 = (int64_t)((x1 | x3));
            x11 = (int64_t)((x2 | x6));
            if (x7 == 0) {
                if (x11 == 0) {
                    if (x10 != 0) goto loc_1b8866c;
                    goto loc_1b88540;
                }
                if (x10 == 0) goto loc_1b88684;
                x0 = (int64_t)(((x2 - x1) - ((uint64_t)((x6 - x3)) > (uint64_t)(x6))));
                x4 = (int64_t)((x6 - x3));
                if ((x0 & (1ULL << 51)) != 0) {
                    x2 = (int64_t)(((x1 - x2) - ((uint64_t)((x3 - x6)) > (uint64_t)(x3))));
                    x6 = (int64_t)((x3 - x6));
                    goto loc_1b88674;
                }
                if ((x0 | x4) != 0) goto loc_1b8867c;
                goto loc_1b88540;
            }
            x12 = 32767;
            if (x7 == x12) {
                if (x11 == 0) goto loc_1b8886c;
                x0 = (int64_t)((((int32_t)((((uint64_t)(x2) >> 50) ^ 1))) & 1));
                if (x4 != x7) goto loc_1b884d8;
                goto loc_1b88490;
            }
            x0 = 0;
            if (x4 == x12) {
                loc_1b88490: // loop header
                if (x10 != 0) {
                    x0 = (int64_t)((((x1 & 0x4000000000000) != 0) ? ((int32_t)x0) : (0 + 1)));
                }
            }
            if (x11 == 0) {
                loc_1b884a4: // loop header
                x0 = (int64_t)(((x10 != 0) ? ((int32_t)x0) : (0 + 1)));
                x1 = (int64_t)(((x10 != 0) ? x1 : 0x7ffffffffffff));
                x2 = 0;
                x3 = (int64_t)(((x10 != 0) ? x3 : 0xfffffffffffffff8));
                x7 = 32767;
                x8 = (int64_t)(((x10 != 0) ? x5 : 0));
                goto loc_1b88720;
            }
            loc_1b884d8:
            if (x10 == 0) goto loc_1b886b4;
            int64_t prev_x2_152 = x2;
            x2 = (int64_t)(((uint64_t)(x2) >> 3));
            x6 = (int64_t)((((uint64_t)(x6) >> 3) | ((uint64_t)(prev_x2_152) << 61)));
            if ((x2 & (1ULL << 47)) != 0) {
                x4 = (int64_t)(((uint64_t)(x1) >> 3));
                if ((x4 & (1ULL << 47)) == 0) {
                    x2 = (int64_t)(x4);
                    x6 = (int64_t)((((uint64_t)(x3) >> 3) | ((uint64_t)(x1) << 61)));
                    x8 = (int64_t)(x5);
                }
            }
            loc_1b884fc:
            x1 = (int64_t)((((uint64_t)(x6) >> 61) | ((uint64_t)(x2) << 3)));
            x3 = (int64_t)((x6 << 3));
            goto loc_1b886bc;
        }
        x0 = (int64_t)(((x2 - x1) - ((uint64_t)((x6 - x3)) > (uint64_t)(x6))));
        x4 = (int64_t)((x6 - x3));
        if ((x0 & (1ULL << 51)) != 0) {
            x0 = (int64_t)(((x1 - x2) - ((uint64_t)((x3 - x6)) > (uint64_t)(x3))));
            x4 = (int64_t)((x3 - x6));
        } else {
            if ((x0 | x4) != 0) goto loc_1b88568;
            loc_1b88540:
            x2 = 0;
            x6 = 0;
            x8 = (int64_t)(((x9 & 0xc00000) == 8388608));
            goto loc_1b88684;
        }
        loc_1b88564:
        x8 = (int64_t)(x5);
        loc_1b88568:
        x1 = (int64_t)((((uint64_t)(x0) == 0ULL) ? 64 : __builtin_clzll((uint64_t)(x0)))); // 0x1b88568
        if (x0 == 0) {
            x1 = (int64_t)((((uint64_t)(x4) == 0ULL) ? 64 : __builtin_clzll((uint64_t)(x4)))); // 0x1b88570
            x1 = (int64_t)((((int32_t)x1) + 64));
        }
        x2 = (int64_t)((((int32_t)x1) - 12));
        if (((int32_t)(x2)) <= 63) {
            x0 = (int64_t)((((uint64_t)(x4) >> ((76 - ((int32_t)x1)) & 63)) | (x0 << (x2 & 63))));
            x6 = (int64_t)((x4 << (x2 & 63)));
        } else {
            x0 = (int64_t)((x4 << ((((int32_t)x1) - 76) & 63)));
            x6 = 0;
        }
        x1 = (int64_t)(((int32_t)(x2)));
        if (x7 <= x1) {
            x2 = (int64_t)((((int32_t)((((int32_t)x2) - ((int32_t)x7)))) + 1));
            if (((int32_t)(x2)) <= 63) {
                auto v170_1 = ((((uint64_t)(x6) >> (x2 & 63)) | (x0 << ((64 - ((int32_t)x2)) & 63))) | ((x6 << ((64 - ((int32_t)x2)) & 63)) != 0));
                x2 = (int64_t)(((uint64_t)(x0) >> (x2 & 63)));
                x6 = (int64_t)(v170_1);
                goto loc_1b88684;
            }
            x1 = (int64_t)(((uint64_t)(x0) >> ((((int32_t)x2) - 64) & 63)));
            x7 = 0;
            if (((int32_t)x2) != 64) {
                x7 = (int64_t)((x0 << ((128 - ((int32_t)x2)) & 63)));
            }
            x2 = 0;
            x6 = (int64_t)((((x7 | x6) != 0) | x1));
            goto loc_1b88684;
        }
        x2 = (int64_t)((x0 & 0xfff7ffffffffffff));
        x7 = (int64_t)((x7 - x1));
        loc_1b88658:
        if (x7 != 0) {
        } else {
            loc_1b88684:
            x0 = 0;
            x1 = (int64_t)((((x2 | x6) != 0) ? x2 : 0));
            int64_t prev_x2_185 = x2;
            x2 = (int64_t)(((x2 | x6) != 0));
            x3 = (int64_t)((((prev_x2_185 | x6) != 0) ? x6 : 0));
            x7 = 0;
            goto loc_1b88720;
        }
        x1 = (int64_t)(x2);
        x3 = (int64_t)(x6);
        loc_1b88718:
        x0 = 0;
        loc_1b8871c: // loop header
        x2 = 0;
        loc_1b88720:
        if ((x3 & 7) != 0) {
            x0 = (int64_t)((((int32_t)x0) | 16));
            x4 = (int64_t)((x9 & 0xc00000));
            if (x4 != 4194304) {
                if (x4 == 8388608) goto loc_1b88760;
                if (x4 != 0) goto loc_1b8883c;
                if ((x3 & 15) == 4) goto loc_1b8883c;
                x4 = (int64_t)((x3 + 4));
                goto loc_1b88768;
            }
            if (x8 != 0) goto loc_1b8883c;
            loc_1b88764:
            x4 = (int64_t)((x3 + 8));
            loc_1b88768:
            x1 = (int64_t)((((uint64_t)(x4) >= (uint64_t)(x3)) ? x1 : (x1 + 1)));
            x3 = (int64_t)(x4);
            goto loc_1b8883c;
        }
        if (((int32_t)x2) != 0) {
            if ((((int32_t)x0) & (1ULL << 4)) == 0) {
                if ((((int32_t)x9) & (1ULL << 11)) == 0) goto loc_1b88788;
            }
            loc_1b88784: // loop header
            x0 = (int64_t)((((int32_t)x0) | 8));
        }
        loc_1b88788: // loop header
        if ((x1 & (1ULL << 51)) != 0) {
            x1 = (int64_t)((x1 & 0xfff7ffffffffffff));
            x7 = (int64_t)((x7 + 1));
            if (x7 == 32767) {
                x3 = 0;
                x9 = (int64_t)((x9 & 0xc00000));
                if (x9 != 0) {
                    if (x9 == 4194304) {
                        x3 = (int64_t)(((x8 != 0) ? -1 : 0));
                        x7 = (int64_t)(((x8 == 0) ? x7 : 32766));
                    } else {
                        if (x8 != 0) {
                            if (x9 == 8388608) goto loc_1b887e0;
                        }
                        x3 = 0xffffffffffffffff;
                        x7 = 32766;
                    }
                }
                loc_1b887e0:
                x0 = (int64_t)((((int32_t)x0) | 20));
                x1 = (int64_t)(x3);
            }
        }
        x2 = (int64_t)(((uint64_t)(x1) >> 3));
        x3 = (int64_t)((((uint64_t)(x3) >> 3) | ((uint64_t)(x1) << 61)));
        if (x7 == 32767) {
            x2 = (int64_t)((((x3 | x2) != 0) ? (x2 | 0x800000000000) : 0));
        }
        x5 = (int64_t)(simd_lane_u64(std::bit_cast<double>(x3), 1)); // 0x1b88814
        auto v225_1 = (((uint64_t)((((uint64_t)(x5) & ~0xffffffffffffULL) | ((uint64_t)(x2) & 0xffffffffffffULL))) & ~0x7fff000000000000ULL) | ((((uint64_t)(x7) & 0x7fffULL)) << 48));
        double fv225_2 = simd_set_u64_hi(std::bit_cast<double>(x3), (((uint64_t)(v225_1) & ~0x8000000000000000ULL) | ((((uint64_t)(x8) & 0x1ULL)) << 63)));
        d0 = (double)(fv225_2);
        if (((int32_t)x0) != 0) {
            *(__int128*)(&local_10) = d0;
            auto call_226_1 = sub_1b8c72c();
            x0 = (int64_t)(call_226_1);
        }
        return x0;
        loc_1b88098:
        if (x4 == x7) {
            x0 = 0;
            goto loc_1b880a4;
        }
        goto loc_1b88718;
        loc_1b88138:
        if ((x2 & (1ULL << 51)) != 0) {
            x7 = (int64_t)((x7 + 1));
            if (x7 != 32767) {
                x1 = (int64_t)(((uint64_t)((x2 & 0xfff7ffffffffffff)) >> 1));
                x3 = (int64_t)((((x6 & 1) | ((uint64_t)(x6) >> 1)) | ((x2 & 0xfff7ffffffffffff) << 63)));
                goto loc_1b88718;
            }
            x0 = (int64_t)((x9 & 0xc00000));
            if (x0 == 0) goto loc_1b886e0;
            if (x0 == 4194304) {
                if (x8 == 0) goto loc_1b886e0;
                loc_1b88178:
                x0 = 20;
                x2 = 0xffffffffffffffff;
                x6 = 0xffffffffffffffff;
                x7 = 32766;
                x8 = 1;
                goto loc_1b88860;
            }
            if (x0 != 8388608) goto loc_1b886ec;
            if (x8 != 0) goto loc_1b886cc;
            goto loc_1b886ec;
        }
        goto loc_1b88658;
        loc_1b88558:
        if ((x2 & (1ULL << 51)) != 0) {
            x0 = (int64_t)((x2 & 0x7ffffffffffff));
            x4 = (int64_t)(x6);
            goto loc_1b88564;
        }
        loc_1b88654:
        x8 = (int64_t)(x5);
        goto loc_1b88658;
        loc_1b88638:
        x2 = (int64_t)(x1);
        x6 = (int64_t)(x3);
        x7 = (int64_t)(x4);
        goto loc_1b88658;
        loc_1b88648:
        x2 = (int64_t)(x1);
        x6 = (int64_t)(x3);
        x7 = (int64_t)(x4);
        goto loc_1b88654;
        loc_1b88660:
        x2 = (int64_t)(x1);
        loc_1b88664:
        x6 = (int64_t)(x3);
        goto loc_1b88684;
        loc_1b8866c:
        x2 = (int64_t)(x1);
        x6 = (int64_t)(x3);
        loc_1b88674:
        x8 = (int64_t)(x5);
        goto loc_1b88684;
        loc_1b8867c:
        x2 = (int64_t)(x0);
        x6 = (int64_t)(x4);
        goto loc_1b88684;
        loc_1b886ac:
        x7 = (int64_t)(x4);
        loc_1b88704:
        x1 = 0;
        x3 = 0;
        goto loc_1b88718;
        loc_1b886b4:
        x1 = (int64_t)(x2);
        x3 = (int64_t)(x6);
        loc_1b886bc:
        x7 = 32767;
        goto loc_1b8871c;
        loc_1b886c4:
        x7 = (int64_t)(x0);
        loc_1b886e0:
        x1 = 0;
        x3 = 0;
        goto loc_1b886d8;
        loc_1b886cc:
        x1 = 0;
        x3 = 0;
        x8 = 1;
        loc_1b886d8: // loop header
        x0 = 20;
        goto loc_1b8871c;
        loc_1b886ec:
        x1 = 0xffffffffffffffff;
        x3 = 0xffffffffffffffff;
        x7 = 32766;
        goto loc_1b886d8;
        loc_1b886fc:
        x7 = (int64_t)(x4);
        x8 = (int64_t)(x5);
        goto loc_1b88704;
        loc_1b88760:
        if (x8 == 0) goto loc_1b8883c;
        goto loc_1b88764;
        loc_1b8883c:
        if (((int32_t)x2) != 0) goto loc_1b88784;
        goto loc_1b88788;
        loc_1b88844:
        x7 = (int64_t)(x4);
        loc_1b88854:
        x0 = 0;
        x2 = 0;
        x6 = 0;
        loc_1b88860:
        x1 = (int64_t)(x2);
        x3 = (int64_t)(x6);
        goto loc_1b8871c;
        loc_1b8884c:
        x7 = (int64_t)(x4);
        x8 = (int64_t)(x5);
        goto loc_1b88854;
        loc_1b8886c:
        x0 = 0;
        if (x4 != x7) goto loc_1b884a4;
        goto loc_1b88490;
        // 0x1b87d70..0x1b88884: 709 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 236 basic blocks (0 unwind)
    }

    // helper @ 0x1b88884 (140 bytes, 35 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1b64664-1b8c798.asm | functions_cpp/libPVZ2_1b64664-1b8c798.cpp
    static auto sub_1b88884(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0;
        x0 = (int64_t)(arg0);
        if (x0 != 0) {
            x2 = (int64_t)((((uint64_t)(((((int32_t)(((uint64_t)(x0) >> 63))) == 0) ? x0 : (-x0))) == 0ULL) ? 64 : __builtin_clzll((uint64_t)(((((int32_t)(((uint64_t)(x0) >> 63))) == 0) ? x0 : (-x0)))))); // 0x1b888a0
            int64_t prev_x0_1 = x0;
            x0 = (int64_t)(((((int32_t)(((uint64_t)(x0) >> 63))) == 0) ? x0 : (-x0)));
            int64_t prev_x2_1 = x2;
            x2 = (int64_t)((16446 - ((int32_t)x2)));
            x3 = 16495;
            x4 = (int64_t)(((int32_t)((16446 - ((int32_t)prev_x2_1)))));
            x5 = (int64_t)(((uint8_t)(((int32_t)(((uint64_t)(prev_x0_1) >> 63))))));
            if ((x3 - ((int32_t)(x2))) <= 63) {
                int64_t prev_x0_2 = x0;
                x0 = (int64_t)((x0 << ((((int32_t)x3) - ((int32_t)x2)) & 63)));
                x1 = (int64_t)(((uint64_t)(prev_x0_2) >> ((((int32_t)((((int32_t)x2) - 0x4000))) - 47) & 63)));
                goto loc_1b888f4;
            }
            int64_t prev_x0_3 = x0;
            x0 = 0;
            x1 = (int64_t)((prev_x0_3 << ((16431 - ((int32_t)x2)) & 63)));
            goto loc_1b888f4;
        }
        x0 = 0;
        x1 = 0;
        x4 = 0;
        x5 = 0;
        loc_1b888f4:
        x3 = (int64_t)(simd_lane_u64(std::bit_cast<double>(x0), 1)); // 0x1b888f8
        auto v5_1 = (((uint64_t)((((uint64_t)(x3) & ~0xffffffffffffULL) | ((uint64_t)(x1) & 0xffffffffffffULL))) & ~0x7fff000000000000ULL) | ((((uint64_t)(x4) & 0x7fffULL)) << 48));
        double fv5_2 = simd_set_u64_hi(std::bit_cast<double>(x0), (((uint64_t)(v5_1) & ~0x8000000000000000ULL) | ((((uint64_t)(x5) & 0x1ULL)) << 63)));
        return fv5_2;
        // 0x1b88884..0x1b88910: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1b8c72c (96 bytes, 24 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_1b64664-1b8c798.asm | functions_cpp/libPVZ2_1b64664-1b8c798.cpp
    static auto sub_1b8c72c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        if (((x0) & 1) != 0) {
            x1 = (int64_t)(arm64_mrs("s3_3_c4_c4_1")); // 0x1b8c738
        }
        if ((((int32_t)x0) & (1ULL << 1)) != 0) {
            x1 = (int64_t)(arm64_mrs("s3_3_c4_c4_1")); // 0x1b8c74c
        }
        if ((((int32_t)x0) & (1ULL << 2)) != 0) {
            x1 = (int64_t)(arm64_mrs("s3_3_c4_c4_1")); // 0x1b8c760
        }
        if ((((int32_t)x0) & (1ULL << 3)) != 0) {
            x1 = (int64_t)(arm64_mrs("s3_3_c4_c4_1")); // 0x1b8c770
        }
        if ((((int32_t)x0) & (1ULL << 4)) != 0) {
            x0 = (int64_t)(arm64_mrs("s3_3_c4_c4_1")); // 0x1b8c784
        }
        return x0;
        // 0x1b8c72c..0x1b8c78c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24f9e28) ---
    //   [0] 0x1966530  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble4Base18NimbleCppTimerImpl5startEvE3$_6NS_9allocatorIS6_EEFvvEEE
    //   [1] 0x1966594  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble4Base18NimbleCppTimerImpl5startEvE3$_6NS_9allocatorIS6_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0x19665f8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble4Base18NimbleCppTimerImpl5startEvE3$_6NS_9allocatorIS6_EEFvvEEE
    //   [3] 0x1966650  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble4Base18NimbleCppTimerImpl5startEvE3$_6NS_9allocatorIS6_EEFvvEEE
    //   [4] 0x1966688  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble4Base18NimbleCppTimerImpl5startEvE3$_6NS_9allocatorIS6_EEFvvEEE
    //   [5] 0x19666e0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble4Base18NimbleCppTimerImpl5startEvE3$_6NS_9allocatorIS6_EEFvvEEE
    //   [6] 0x1966738  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble4Base18NimbleCppTimerImpl5startEvE3$_6NS_9allocatorIS6_EEFvvEEE
    //   [7] 0x19669e8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble4Base18NimbleCppTimerImpl5startEvE3$_6NS_9allocatorIS6_EEFvvEEE
    //   [8] 0x1966a04  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble4Base18NimbleCppTimerImpl5startEvE3$_6NS_9allocatorIS6_EEFvvEEE
};
