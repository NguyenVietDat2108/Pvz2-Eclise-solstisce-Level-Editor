// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN2EA6Nimble4Base26NimbleCppAgeComplianceImpl19requestRequirementsENS_8functionIFvRKNS3_4Json5ValueERKNS4_14NimbleCppErrorEEEEE3$_2NS_9allocatorISG_EEFvSD_EEE | VTable: 0x24f9bb8 (9 virtual slots) | type_info 0x24f9c00
// C++ name: std::__ndk1::__function::__func<EA::Nimble::Base::NimbleCppAgeComplianceImpl::requestRequirements(std::__ndk1::function<void (EA::Nimble::Json::Value const&, EA::Nimble::Base::NimbleCppError const&)>)::$_2, std::__ndk1::allocator<EA::Nimble::Base::NimbleCppAgeComplianceImpl::requestRequirements(std::__ndk1::function<void (EA::Nimble::Json::Value const&, EA::Nimble::Base::NimbleCppError const&)>)::$_2>, void (EA::Nimble::Base::NimbleCppError const&)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN2EA6Nimble4Base26NimbleCppAgeComplianceImpl19requestRequirementsENS_8functionIFvRKNS3_4Json5ValueERKNS4_14NimbleCppErrorEEEEE3$_2NS_9allocatorISG_EEFvSD_EEE -> NSt6__ndk110__function6__baseIFvRKN2EA6Nimble4Base14NimbleCppErrorEEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_EA_Nimble_Base_NimbleCppAgeComplianceImpl_requestRequirements_std_ndk1_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_2_std_ndk1_allocator_EA_Nimble_Base_NimbleCppAgeComplianceImpl_requestRequirements_std_ndk1_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_2_void_EA_Nimble_Base_NimbleCppError_const : public std_function_base_F_void_const_EA_Nimble_Base_NimbleCppError {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0x196470c (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Base_NimbleCppAgeComplianceImpl_requestRequirements_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_2_std_allocator_EA_Nimble_Base_NimbleCppAgeComplianceImpl_requestRequirements_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_2_void_EA_Nimble_Base_NimbleCppError_const;
        this->vtable = v0_1;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0x196470c..0x196474c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x196474c (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Base_NimbleCppAgeComplianceImpl_requestRequirements_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_2_std_allocator_EA_Nimble_Base_NimbleCppAgeComplianceImpl_requestRequirements_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_2_void_EA_Nimble_Base_NimbleCppError_const;
        this->vtable = v0_1;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_1964794;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1964790;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1964790:
        ((auto(*)(...))(x8))(x0);
        loc_1964794:
        return operator_delete@plt(this);
        // 0x196474c..0x19647a4: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x19647a4 (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = operator_new@plt(80);
        auto v0_2 = &vtable_std_function_func_EA_Nimble_Base_NimbleCppAgeComplianceImpl_requestRequirements_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_2_std_allocator_EA_Nimble_Base_NimbleCppAgeComplianceImpl_requestRequirements_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_2_void_EA_Nimble_Base_NimbleCppError_const;
        *(int64_t*)(call_0_1) = v0_2;
        *(int64_t*)((char*)(call_0_1) + 0x10) = this->ptr_10;
        x0 = (int64_t)(this->ptr_40);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            if ((this + 32) == x0) goto loc_1964804;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x40) = vcall_2_1;
            goto loc_1964818;
        }
        *(int64_t*)((char*)(x19) + 0x40) = 0;
        loc_1964818:
        return x19;
        loc_1964804:
        *(int64_t*)((char*)(x19) + 0x40) = (x19 + 32);
        x0->vfunc_3((x19 + 32));
        goto loc_1964818;
        // 0x19647a4..0x196483c: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x196483c (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Base_NimbleCppAgeComplianceImpl_requestRequirements_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_2_std_allocator_EA_Nimble_Base_NimbleCppAgeComplianceImpl_requestRequirements_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_2_void_EA_Nimble_Base_NimbleCppError_const;
        *(int64_t*)(arg1) = v0_1;
        *(int64_t*)((char*)(arg1) + 0x10) = this->ptr_10;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_40);
        if (x0->ptr_40 != 0) {
            if ((x0 + 32) == x8) goto loc_196489c;
            auto vcall_2_1 = x8->vfunc_2();
            *(int64_t*)((char*)(arg1) + 0x40) = vcall_2_1;
            x0 = (int64_t)(vcall_2_1);
            goto loc_1964890;
        }
        *(int64_t*)((char*)(arg1) + 0x40) = 0;
        loc_1964890:
        return x0;
        loc_196489c:
        *(int64_t*)((char*)(arg1) + 0x40) = (arg1 + 32);
        return ((RtObject*)(*(int64_t*)((char*)(x0) + 0x40)))->vfunc_3((arg1 + 32));
        // 0x196483c..0x19648bc: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x19648bc (52 bytes, 13 instructions)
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
        // 0x19648bc..0x19648f0: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x19648f0 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_196492c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1964928;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1964928:
        ((auto(*)(...))(x8))(x0);
        loc_196492c:
        return operator_delete@plt(this);
        // 0x19648f0..0x196493c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x196493c (624 bytes, 156 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0;
        int64_t local_20 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        x20 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        auto call_3_1 = EA_Nimble_Base_NimbleCppError@plt(&local_8);
        x22 = (int64_t)(this->ptr_10);
        if (((call_3_1) & 1) != 0) {
            EA_Nimble_Json_Value_Value_ctor@plt(&local_20, 0);
            x0 = (int64_t)(this->ptr_40);
            if (x0 == 0) goto loc_1964aa4;
            x0->vfunc_6(&local_20, &local_8);
            auto call_5_2 = EA_Nimble_Json_Value_Value_dtor@plt(&local_20);
            x0 = (int64_t)(call_5_2);
            goto loc_1964a3c;
        }
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_20);
        x0 = (int64_t)(this->ptr_40);
        if (x0 != 0) {
            auto vcall_7_1 = x0->vfunc_6((x22 + 40), &local_20);
            local_20 = (int64_t)((x20 + 16));
            x0 = (int64_t)(vcall_7_1);
            if (this != 0) {
                x8 = (int64_t)((this + 8));
                do {
                    uint64_t excl_9_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_9_1 - 1);
                    x9 = (int64_t)(excl_9_1);
                } while (0 != 0);
                if (x9 == 0) {
                    this->vfunc_2() /* std::__function::__func<Z, EA::Nimble::Base::NimbleCppAgeComplianceImpl::requestRequirements>::vfunc_2 */;
                    auto call_11_2 = std_shared_weak_count_release_weak@plt(this);
                    x0 = (int64_t)(call_11_2);
                }
            }
            loc_1964a3c:
            local_8 = (int64_t)((x20 + 16));
            if (this != 0) {
                x8 = (int64_t)((this + 8));
                do {
                    uint64_t excl_14_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_14_1 - 1);
                    x9 = (int64_t)(excl_14_1);
                } while (0 != 0);
                if (x9 == 0) {
                    this->vfunc_2() /* std::__function::__func<Z, EA::Nimble::Base::NimbleCppAgeComplianceImpl::requestRequirements>::vfunc_2 */;
                    auto call_16_2 = std_shared_weak_count_release_weak@plt(this);
                    x0 = (int64_t)(call_16_2);
                }
            }
            return x0;
        }
        auto call_21_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_21_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_21_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_1964aa4:
        auto call_20_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_20_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_20_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x196493c..0x1964bac: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 34 basic blocks (3 unwind)
    }

    // vtable[7] @ 0x1964bac (28 bytes, 7 instructions)
    // strings: ["ZN2EA6Nimble4Base26NimbleCppAgeComplianceImpl19requestRequirementsENSt6__ndk18functionIFvRKNS0_4Json5ValueERKNS1_14NimbleCppErrorEEEEE3$_2"]
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN2EA6Nimble4Base26NimbleCppAgeComplianceImpl19requestRequirementsENSt6__ndk18functionIFvRKNS0_4Json5ValueERKNS1_14NimbleCppErrorEEEEE3$_2") ? (this + 16) : 0);
        return v0_1;
        // 0x1964bac..0x1964bc8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1964bc8 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x1964bc8..0x1964bd4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24f9bb8) ---
    //   [0] 0x196470c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble4Base26NimbleCppAgeComplianceImpl19requestRequirementsENS_8functionIFvRKNS3_4Json5ValueERKNS4_14NimbleCppErrorEEEEE3$_2NS_9allocatorISG_EEFvSD_EEE
    //   [1] 0x196474c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble4Base26NimbleCppAgeComplianceImpl19requestRequirementsENS_8functionIFvRKNS3_4Json5ValueERKNS4_14NimbleCppErrorEEEEE3$_2NS_9allocatorISG_EEFvSD_EEE; deleting destructor (calls operator delete)
    //   [2] 0x19647a4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble4Base26NimbleCppAgeComplianceImpl19requestRequirementsENS_8functionIFvRKNS3_4Json5ValueERKNS4_14NimbleCppErrorEEEEE3$_2NS_9allocatorISG_EEFvSD_EEE; deleting destructor (calls operator delete)
    //   [3] 0x196483c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble4Base26NimbleCppAgeComplianceImpl19requestRequirementsENS_8functionIFvRKNS3_4Json5ValueERKNS4_14NimbleCppErrorEEEEE3$_2NS_9allocatorISG_EEFvSD_EEE
    //   [4] 0x19648bc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble4Base26NimbleCppAgeComplianceImpl19requestRequirementsENS_8functionIFvRKNS3_4Json5ValueERKNS4_14NimbleCppErrorEEEEE3$_2NS_9allocatorISG_EEFvSD_EEE
    //   [5] 0x19648f0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble4Base26NimbleCppAgeComplianceImpl19requestRequirementsENS_8functionIFvRKNS3_4Json5ValueERKNS4_14NimbleCppErrorEEEEE3$_2NS_9allocatorISG_EEFvSD_EEE
    //   [6] 0x196493c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble4Base26NimbleCppAgeComplianceImpl19requestRequirementsENS_8functionIFvRKNS3_4Json5ValueERKNS4_14NimbleCppErrorEEEEE3$_2NS_9allocatorISG_EEFvSD_EEE
    //   [7] 0x1964bac  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble4Base26NimbleCppAgeComplianceImpl19requestRequirementsENS_8functionIFvRKNS3_4Json5ValueERKNS4_14NimbleCppErrorEEEEE3$_2NS_9allocatorISG_EEFvSD_EEE
    //   [8] 0x1964bc8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble4Base26NimbleCppAgeComplianceImpl19requestRequirementsENS_8functionIFvRKNS3_4Json5ValueERKNS4_14NimbleCppErrorEEEEE3$_2NS_9allocatorISG_EEFvSD_EEE
};
