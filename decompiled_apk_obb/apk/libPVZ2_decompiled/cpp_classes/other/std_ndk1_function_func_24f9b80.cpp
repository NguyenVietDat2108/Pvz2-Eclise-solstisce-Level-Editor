// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN2EA6Nimble4Base26NimbleCppAgeComplianceImpl15checkComplianceElNS_8functionIFvbRKNS4_14NimbleCppErrorEEEEE3$_1NS_9allocatorISC_EEFvS9_EEE | VTable: 0x24f9b38 (9 virtual slots) | type_info 0x24f9b80
// C++ name: std::__ndk1::__function::__func<EA::Nimble::Base::NimbleCppAgeComplianceImpl::checkCompliance(long, std::__ndk1::function<void (bool, EA::Nimble::Base::NimbleCppError const&)>)::$_1, std::__ndk1::allocator<EA::Nimble::Base::NimbleCppAgeComplianceImpl::checkCompliance(long, std::__ndk1::function<void (bool, EA::Nimble::Base::NimbleCppError const&)>)::$_1>, void (EA::Nimble::Base::NimbleCppError const&)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN2EA6Nimble4Base26NimbleCppAgeComplianceImpl15checkComplianceElNS_8functionIFvbRKNS4_14NimbleCppErrorEEEEE3$_1NS_9allocatorISC_EEFvS9_EEE -> NSt6__ndk110__function6__baseIFvRKN2EA6Nimble4Base14NimbleCppErrorEEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_EA_Nimble_Base_NimbleCppAgeComplianceImpl_checkCompliance_long_std_ndk1_function_void_bool_EA_Nimble_Base_NimbleCppError_const_1_std_ndk1_allocator_EA_Nimble_Base_NimbleCppAgeComplianceImpl_checkCompliance_long_std_ndk1_function_void_bool_EA_Nimble_Base_NimbleCppError_const_1_void_EA_Nimble_Base_NimbleCppError_const : public std_function_base_F_void_const_EA_Nimble_Base_NimbleCppError {
public:
    // Member Fields (5 RtClass / accessed offsets):
    __int128 u8_10; // +0x10
    float f32_14; // +0x14
    float f32_18; // +0x18
    float f32_1c; // +0x1c
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0x1964300 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Base_NimbleCppAgeComplianceImpl_checkCompliance_long_std_function_void_bool_EA_Nimble_Base_NimbleCppError_const_1_std_allocator_EA_Nimble_Base_NimbleCppAgeComplianceImpl_checkCompliance_long_std_function_void_bool_EA_Nimble_Base_NimbleCppError_const_1_void_EA_Nimble_Base_NimbleCppError_const;
        this->vtable = v0_1;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0x1964300..0x1964340: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1964340 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Base_NimbleCppAgeComplianceImpl_checkCompliance_long_std_function_void_bool_EA_Nimble_Base_NimbleCppError_const_1_std_allocator_EA_Nimble_Base_NimbleCppAgeComplianceImpl_checkCompliance_long_std_function_void_bool_EA_Nimble_Base_NimbleCppError_const_1_void_EA_Nimble_Base_NimbleCppError_const;
        this->vtable = v0_1;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_1964388;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1964384;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1964384:
        ((auto(*)(...))(x8))(x0);
        loc_1964388:
        return operator_delete@plt(this);
        // 0x1964340..0x1964398: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1964398 (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = operator_new@plt(80);
        auto v0_2 = &vtable_std_function_func_EA_Nimble_Base_NimbleCppAgeComplianceImpl_checkCompliance_long_std_function_void_bool_EA_Nimble_Base_NimbleCppError_const_1_std_allocator_EA_Nimble_Base_NimbleCppAgeComplianceImpl_checkCompliance_long_std_function_void_bool_EA_Nimble_Base_NimbleCppError_const_1_void_EA_Nimble_Base_NimbleCppError_const;
        *(int64_t*)(call_0_1) = v0_2;
        *(__int128*)((char*)(call_0_1) + 0x10) = this->u8_10;
        x0 = (int64_t)(this->ptr_40);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            if ((this + 32) == x0) goto loc_19643f8;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x40) = vcall_2_1;
            goto loc_196440c;
        }
        *(int64_t*)((char*)(x19) + 0x40) = 0;
        loc_196440c:
        return x19;
        loc_19643f8:
        *(int64_t*)((char*)(x19) + 0x40) = (x19 + 32);
        x0->vfunc_3((x19 + 32));
        goto loc_196440c;
        // 0x1964398..0x1964430: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x1964430 (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Base_NimbleCppAgeComplianceImpl_checkCompliance_long_std_function_void_bool_EA_Nimble_Base_NimbleCppError_const_1_std_allocator_EA_Nimble_Base_NimbleCppAgeComplianceImpl_checkCompliance_long_std_function_void_bool_EA_Nimble_Base_NimbleCppError_const_1_void_EA_Nimble_Base_NimbleCppError_const;
        *(int64_t*)(arg1) = v0_1;
        *(__int128*)((char*)(arg1) + 0x10) = this->u8_10;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_40);
        if (x0->ptr_40 != 0) {
            if ((x0 + 32) == x8) goto loc_1964490;
            auto vcall_2_1 = x8->vfunc_2();
            *(int64_t*)((char*)(arg1) + 0x40) = vcall_2_1;
            x0 = (int64_t)(vcall_2_1);
            goto loc_1964484;
        }
        *(int64_t*)((char*)(arg1) + 0x40) = 0;
        loc_1964484:
        return x0;
        loc_1964490:
        *(int64_t*)((char*)(arg1) + 0x40) = (arg1 + 32);
        return ((RtObject*)(*(int64_t*)((char*)(x0) + 0x40)))->vfunc_3((arg1 + 32));
        // 0x1964430..0x19644b0: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x19644b0 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0x19644b0..0x19644e4: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x19644e4 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_1964520;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_196451c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_196451c:
        ((auto(*)(...))(x8))(x0);
        loc_1964520:
        return operator_delete@plt(this);
        // 0x19644e4..0x1964530: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1964530 (436 bytes, 109 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        int64_t local_24 = 0, local_8 = 0;
        auto call_0_1 = EA_Nimble_Base_NimbleCppError@plt(arg1);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(this->ptr_10);
        if (((call_0_1) & 1) != 0) {
            local_8 = 0;
            x0 = (int64_t)(this->ptr_40);
            if (x0 == 0) goto loc_1964638;
            auto vcall_2_1 = x0->vfunc_6(&local_8, arg1);
            x0 = (int64_t)(vcall_2_1);
            goto loc_1964610;
        }
        auto call_3_1 = sub_195ab58(x21, this->ptr_18);
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_8);
        local_24 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(call_3_1)))) & 1))));
        x0 = (int64_t)(this->ptr_40);
        if (x0 != 0) {
            auto vcall_4_1 = x0->vfunc_6(&local_24, &local_8);
            local_8 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            x0 = (int64_t)(vcall_4_1);
            if (this != 0) {
                x8 = (int64_t)((this + 8));
                do {
                    uint64_t excl_6_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_6_1 - 1);
                    x9 = (int64_t)(excl_6_1);
                } while (0 != 0);
                if (x9 == 0) {
                    this->vfunc_2() /* std::__function::__func<Z, EA::Nimble::Base::NimbleCppAgeComplianceImpl::checkCompliance, int64_t>::vfunc_2 */;
                    auto call_8_2 = std_shared_weak_count_release_weak@plt(this);
                    x0 = (int64_t)(call_8_2);
                }
            }
            loc_1964610:
            return x0;
        }
        auto call_13_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_13_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_13_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_1964638:
        auto call_12_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_12_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_12_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x1964530..0x19646e4: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // vtable[7] @ 0x19646e4 (28 bytes, 7 instructions)
    // strings: ["ZN2EA6Nimble4Base26NimbleCppAgeComplianceImpl15checkComplianceElNSt6__ndk18functionIFvbRKNS1_14NimbleCppErrorEEEEE3$_1"]
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN2EA6Nimble4Base26NimbleCppAgeComplianceImpl15checkComplianceElNSt6__ndk18functionIFvbRKNS1_14NimbleCppErrorEEEEE3$_1") ? (this + 16) : 0);
        return v0_1;
        // 0x19646e4..0x1964700: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1964700 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x1964700..0x196470c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1957fdc (308 bytes, 77 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_1957fdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_14 = 0, local_20 = 0, local_40 = 0;
        std::string sso_0 = "AgeCompliance";
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "static bool EA::Nimble::Base::NimbleCppAgeComplianceImpl::isCompliant(const time_t, unsigned int)", 53);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (arg0 == 0xffffffff80000000) {
            x0 = 0;
        } else {
            auto call_4_1 = time@plt(0);
            local_40 = (int64_t)(call_4_1);
            auto call_4_2 = gmtime@plt(&local_40);
            *(__int128*)(&local_10) = *(__int128*)((char*)(call_4_2) + 0x10);
            *(__int128*)(&local_20) = *(__int128*)((char*)(call_4_2) + 0x20);
            *(__int128*)(&local_0) = *(__int128*)(call_4_2);
            local_14 = (int64_t)(((int32_t)((((int32_t)(local_14)) - ((int32_t)x20)))));
            auto call_4_3 = mktime@plt(sp);
            x0 = (int64_t)(((call_4_3 - *(int64_t*)(timezone)) >= arg0));
        }
        return x0;
        // 0x1957fdc..0x1958110: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x195ab58 (424 bytes, 106 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_195ab58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        std::string sso_0 = "AgeCompliance";
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "bool EA::Nimble::Base::NimbleCppAgeComplianceImpl::isCompliant(const time_t) const", 327);
        x21 = (int64_t)(arg0);
        std_recursive_mutex_lock@plt((arg0 + 64));
        x19 = (int64_t)((arg0 + 64));
        if (arg1 == 0xffffffff80000000) {
            x22 = 0;
        } else {
            auto call_4_1 = time@plt(0);
            EA_Nimble_Json_Value_Value_ctor@plt(sp, 0);
            auto call_4_3 = EA_Nimble_Json_Value_operator@plt((arg0 + 40), sp);
            EA_Nimble_Json_Value_Value_dtor@plt(sp);
            x21 = (int64_t)((arg0 + 40));
            x22 = 0;
            x23 = (int64_t)(((int32_t)(call_4_3)));
            if ((uint64_t)(((uint64_t)((call_4_1 - *(int64_t*)((char*)(arg0) + 0x20))) >> 7)) <= (uint64_t)(674)) {
                if ((((int32_t)((((int32_t)x23) ^ 1))) & 1) == 0) {
                    EA_Nimble_Json_Value_operator@plt(x21, g_data_0x2610370);
                    auto call_6_2 = EA_Nimble_Json_Value_asUInt@plt();
                    auto call_6_3 = sub_1957fdc(arg1, ((int32_t)(call_6_2)));
                    x22 = (int64_t)(((int32_t)(call_6_3)));
                }
            }
        }
        std_recursive_mutex_unlock@plt(x19);
        return (((int32_t)x22) & 1);
        // 0x195ab58..0x195ad00: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24f9b38) ---
    //   [0] 0x1964300  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble4Base26NimbleCppAgeComplianceImpl15checkComplianceElNS_8functionIFvbRKNS4_14NimbleCppErrorEEEEE3$_1NS_9allocatorISC_EEFvS9_EEE
    //   [1] 0x1964340  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble4Base26NimbleCppAgeComplianceImpl15checkComplianceElNS_8functionIFvbRKNS4_14NimbleCppErrorEEEEE3$_1NS_9allocatorISC_EEFvS9_EEE; deleting destructor (calls operator delete)
    //   [2] 0x1964398  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble4Base26NimbleCppAgeComplianceImpl15checkComplianceElNS_8functionIFvbRKNS4_14NimbleCppErrorEEEEE3$_1NS_9allocatorISC_EEFvS9_EEE; deleting destructor (calls operator delete)
    //   [3] 0x1964430  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble4Base26NimbleCppAgeComplianceImpl15checkComplianceElNS_8functionIFvbRKNS4_14NimbleCppErrorEEEEE3$_1NS_9allocatorISC_EEFvS9_EEE
    //   [4] 0x19644b0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble4Base26NimbleCppAgeComplianceImpl15checkComplianceElNS_8functionIFvbRKNS4_14NimbleCppErrorEEEEE3$_1NS_9allocatorISC_EEFvS9_EEE
    //   [5] 0x19644e4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble4Base26NimbleCppAgeComplianceImpl15checkComplianceElNS_8functionIFvbRKNS4_14NimbleCppErrorEEEEE3$_1NS_9allocatorISC_EEFvS9_EEE
    //   [6] 0x1964530  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble4Base26NimbleCppAgeComplianceImpl15checkComplianceElNS_8functionIFvbRKNS4_14NimbleCppErrorEEEEE3$_1NS_9allocatorISC_EEFvS9_EEE
    //   [7] 0x19646e4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble4Base26NimbleCppAgeComplianceImpl15checkComplianceElNS_8functionIFvbRKNS4_14NimbleCppErrorEEEEE3$_1NS_9allocatorISC_EEFvS9_EEE
    //   [8] 0x1964700  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble4Base26NimbleCppAgeComplianceImpl15checkComplianceElNS_8functionIFvbRKNS4_14NimbleCppErrorEEEEE3$_1NS_9allocatorISC_EEFvS9_EEE
};
