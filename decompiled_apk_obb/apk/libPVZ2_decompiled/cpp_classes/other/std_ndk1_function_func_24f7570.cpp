// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl26onPersonaDisplayNameUpdateERNS3_4Base19NimbleCppHttpClientENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvRNS4_21NimbleCppNexusServiceERKSE_RKNS6_14NimbleCppErrorEEEEE3$_7NSC_ISP_EEFvvEEE | VTable: 0x24f7528 (9 virtual slots) | type_info 0x24f7570
// C++ name: std::__ndk1::__function::__func<EA::Nimble::Nexus::NimbleCppNexusServiceImpl::onPersonaDisplayNameUpdate(EA::Nimble::Base::NimbleCppHttpClient&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, std::__ndk1::function<void (EA::Nimble::Nexus::NimbleCppNexusService&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, EA::Nimble::Base::NimbleCppError const&)>)::$_7, std::__ndk1::allocator<EA::Nimble::Nexus::NimbleCppNexusServiceImpl::onPersonaDisplayNameUpdate(EA::Nimble::Base::NimbleCppHttpClient&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, std::__ndk1::function<void (EA::Nimble::Nexus::NimbleCppNexusService&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, EA::Nimble::Base::NimbleCppError const&)>)::$_7>, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl26onPersonaDisplayNameUpdateERNS3_4Base19NimbleCppHttpClientENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvRNS4_21NimbleCppNexusServiceERKSE_RKNS6_14NimbleCppErrorEEEEE3$_7NSC_ISP_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_onPersonaDisplayNameUpdate_EA_Nimble_Base_NimbleCppHttpClient_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_std_ndk1_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_EA_Nimble_Base_NimbleCppError_const_7_std_ndk1_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_onPersonaDisplayNameUpdate_EA_Nimble_Base_NimbleCppHttpClient_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_std_ndk1_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_EA_Nimble_Base_NimbleCppError_const_7_void : public std_function_base_F_void_void {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    uint8_t u8_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_50; // +0x50

    // vtable[0] @ 0x1939e80 (108 bytes, 27 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_onPersonaDisplayNameUpdate_EA_Nimble_Base_NimbleCppHttpClient_std_string_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_string_const_EA_Nimble_Base_NimbleCppError_const_7_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_onPersonaDisplayNameUpdate_EA_Nimble_Base_NimbleCppHttpClient_std_string_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_string_const_EA_Nimble_Base_NimbleCppError_const_7_void;
        this->vtable = v0_1;
        x0 = (int64_t)(this->ptr_50);
        if ((this + 48) != x0) {
            if (x0 == 0) goto loc_1939ec8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1939ec4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1939ec4:
        auto vcall_4_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_4_1);
        loc_1939ec8:
        if (((this->u8_18) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(this->ptr_28);
        // 0x1939e80..0x1939eec: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1939eec (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_onPersonaDisplayNameUpdate_EA_Nimble_Base_NimbleCppHttpClient_std_string_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_string_const_EA_Nimble_Base_NimbleCppError_const_7_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_onPersonaDisplayNameUpdate_EA_Nimble_Base_NimbleCppHttpClient_std_string_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_string_const_EA_Nimble_Base_NimbleCppError_const_7_void;
        this->vtable = v0_1;
        x0 = (int64_t)(this->ptr_50);
        if ((this + 48) != x0) {
            if (x0 == 0) goto loc_1939f34;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1939f30;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1939f30:
        ((auto(*)(...))(x8))(x0);
        loc_1939f34:
        if (((this->u8_18) & 1) != 0) {
            operator_delete@plt(this->ptr_28);
        }
        return operator_delete@plt(this);
        // 0x1939eec..0x1939f54: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1939f54 (352 bytes, 88 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = operator_new@plt(96);
        auto v0_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_onPersonaDisplayNameUpdate_EA_Nimble_Base_NimbleCppHttpClient_std_string_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_string_const_EA_Nimble_Base_NimbleCppError_const_7_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_onPersonaDisplayNameUpdate_EA_Nimble_Base_NimbleCppHttpClient_std_string_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_string_const_EA_Nimble_Base_NimbleCppError_const_7_void;
        *(int64_t*)(call_0_1) = v0_2;
        *(int64_t*)((char*)(call_0_1) + 0x10) = this->ptr_10;
        *(int64_t*)((call_0_1 + 0x18)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        x8 = (int64_t)((this + 0x18));
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)((call_0_1 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
            x0 = (int64_t)(this->ptr_50);
            if (x0 == 0) goto loc_193a048;
            loc_1939fc0: // loop header
            if ((this + 48) == x0) goto loc_193a050;
            auto vcall_3_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x50) = vcall_3_1;
            goto loc_193a064;
        }
        x22 = (int64_t)(this->ptr_20);
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x23 = (int64_t)(this->ptr_28);
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x19) + 0x18) = ((int32_t)((((int32_t)x22) << 1)));
                x24 = (int64_t)((x19 + 25));
                if (x22 != 0) goto loc_193a02c;
                goto loc_193a03c;
            }
            auto call_8_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x19) + 0x20) = x22;
            *(int64_t*)((char*)(x19) + 0x28) = call_8_1;
            *(int64_t*)((char*)(x19) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_8_1);
            loc_193a02c:
            memcpy@plt(x24, x23, x22);
            loc_193a03c:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            x0 = (int64_t)(this->ptr_50);
            if (x0 != 0) goto loc_1939fc0;
            loc_193a048:
            *(int64_t*)((char*)(x19) + 0x50) = 0;
            loc_193a064:
            return x19;
        }
        throw_length_error_0x5ac64c(x20);
        loc_193a050:
        *(int64_t*)((char*)(x19) + 0x50) = (x19 + 48);
        x0->vfunc_3((x19 + 48));
        goto loc_193a064;
        // 0x1939f54..0x193a0b4: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x193a0b4 (328 bytes, 82 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_onPersonaDisplayNameUpdate_EA_Nimble_Base_NimbleCppHttpClient_std_string_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_string_const_EA_Nimble_Base_NimbleCppError_const_7_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_onPersonaDisplayNameUpdate_EA_Nimble_Base_NimbleCppHttpClient_std_string_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_string_const_EA_Nimble_Base_NimbleCppError_const_7_void;
        *(int64_t*)(arg1) = v0_1;
        *(int64_t*)((arg1 + 0x18)) = 0;
        *(int64_t*)((char*)((arg1 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 0x18)) + 0x10) = 0;
        *(int64_t*)((char*)((arg1 + 0x18)) - 0x8) = this->ptr_10;
        x8 = (int64_t)((this + 0x18));
        x20 = (int64_t)((arg1 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg1) = *(__int128*)(x8);
            x0 = (int64_t)(this->ptr_50);
            if (x0 == 0) goto loc_193a1a0;
            loc_193a118: // loop header
            if ((this + 48) == x0) goto loc_193a1a8;
            auto vcall_3_1 = x0->vfunc_2();
            *(int64_t*)((char*)(arg1) + 0x50) = vcall_3_1;
            x0 = (int64_t)(vcall_3_1);
            goto loc_193a1c0;
        }
        x22 = (int64_t)(this->ptr_20);
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x23 = (int64_t)(this->ptr_28);
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg1) = ((int32_t)((((int32_t)x22) << 1)));
                x24 = (int64_t)((arg1 + 0x1));
                if (x22 != 0) goto loc_193a184;
                goto loc_193a194;
            }
            auto call_8_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg1) + 0x20) = x22;
            *(int64_t*)((char*)(arg1) + 0x28) = call_8_1;
            *(int64_t*)((char*)(arg1) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_8_1);
            loc_193a184:
            memcpy@plt(x24, x23, x22);
            loc_193a194:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            x0 = (int64_t)(this->ptr_50);
            if (x0 != 0) goto loc_193a118;
            loc_193a1a0:
            *(int64_t*)((char*)(arg1) + 0x50) = 0;
            loc_193a1c0:
            return x0;
        }
        throw_length_error_0x5ac64c(arg1);
        loc_193a1a8:
        *(int64_t*)((char*)(arg1) + 0x50) = (arg1 + 48);
        auto vcall_12_1 = ((RtObject*)(this->ptr_50))->vfunc_3((arg1 + 48));
        x0 = (int64_t)(vcall_12_1);
        goto loc_193a1c0;
        // 0x193a0b4..0x193a1fc: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // vtable[4] @ 0x193a1fc (96 bytes, 24 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_50);
        if ((this + 48) != x0) {
            if (x0 == 0) goto loc_193a238;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_193a234;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_193a234:
        auto vcall_4_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_4_1);
        loc_193a238:
        if (((this->u8_18) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(this->ptr_28);
        // 0x193a1fc..0x193a25c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x193a25c (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_50);
        if ((this + 48) != x0) {
            if (x0 == 0) goto loc_193a298;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_193a294;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_193a294:
        ((auto(*)(...))(x8))(x0);
        loc_193a298:
        if (((this->u8_18) & 1) != 0) {
            operator_delete@plt(this->ptr_28);
        }
        return operator_delete@plt(this);
        // 0x193a25c..0x193a2b8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x193a2b8 (320 bytes, 80 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(sp);
        x0 = (int64_t)(this->ptr_50);
        x19 = (int64_t)(this->ptr_10);
        if (x0 != 0) {
            x0->vfunc_6((x19 + 8), (this + 24), sp);
            if (this != 0) {
                x8 = (int64_t)((this + 8));
                do {
                    uint64_t excl_3_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_3_1 - 1);
                    x9 = (int64_t)(excl_3_1);
                } while (0 != 0);
                if (x9 == 0) {
                    this->vfunc_2() /* std::__function::__func<Z, EA::Nimble::Nexus::NimbleCppNexusServiceImpl::onPersonaDisplayNameUpdate, void&, auto, Base, NimbleCppHttpClient>::vfunc_2 */;
                    std_shared_weak_count_release_weak@plt(this);
                }
            }
            auto call_6_1 = sub_18fd918(x19);
            x0 = (int64_t)(call_6_1);
            return x0;
        }
        auto call_8_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_8_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_8_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x193a2b8..0x193a3f8: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // vtable[7] @ 0x193a3f8 (28 bytes, 7 instructions)
    // strings: ["ZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl26onPersonaDisplayNameUpdateERNS0_4Base19NimbleCppHttpClientENSt6__ndk112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEENS6_8functionIFvRNS1_21NimbleCppNexusServiceERKSC_RKNS3_14NimbleCppErrorEEEEE3$_7"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl26onPersonaDisplayNameUpdateERNS0_4Base19NimbleCppHttpClientENSt6__ndk112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEENS6_8functionIFvRNS1_21NimbleCppNexusServiceERKSC_RKNS3_14NimbleCppErrorEEEEE3$_7") ? (this + 16) : 0);
        return v0_1;
        // 0x193a3f8..0x193a414: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x193a414 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x193a414..0x193a420: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x18f5e60 (1432 bytes, 358 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f5e60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_c = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_20);
        EA_Nimble_Base_Log_write2@plt(0, &local_20, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::processQueue()", 423);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std_recursive_mutex_lock@plt((arg0 + 120));
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x380));
        x19 = (int64_t)((arg0 + 120));
        if (((int32_t)(x8)) != 7) {
            if (((int32_t)x8) != 39) goto loc_18f6058;
            if (*(int64_t*)((char*)(arg0) + 0x388) != 0) goto loc_18f6058;
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3d8));
            if (x0 != 0) {
                auto vcall_6_1 = x0->vfunc_3();
                if (((vcall_6_1) & 1) != 0) goto loc_18f6228;
            }
            if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x3d0)))) > (uint64_t)(3)) goto loc_18f6228;
            if (*(int64_t*)((char*)(arg0) + 0x288) == 0) goto loc_18f6088;
            auto v9_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x268)) + (((uint64_t)(*(int64_t*)((char*)(arg0) + 0x280)) >> 5) & 0x7fffffffffffff8));
            auto v9_2 = *(int64_t*)((char*)(*(int64_t*)((v9_1 + (((uint8_t)(((int32_t)(*(int64_t*)((char*)(arg0) + 0x280))))) << 4)))) + 0x8);
            x8 = (int64_t)(v9_2);
            x9 = (int64_t)(*(int64_t*)((v9_1 + (((uint8_t)(((int32_t)(*(int64_t*)((char*)(arg0) + 0x280))))) << 4))));
            if (x8 != 0) {
                x10 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_11_1 = *(volatile uint64_t*)(x10);
                    *(volatile uint64_t*)(x10) = (excl_11_1 + 1);
                } while (0 != 0);
            }
            *(int64_t*)((char*)(arg0) + 0x388) = x9;
            *(int64_t*)((char*)(arg0) + 0x390) = x8;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x390));
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_14_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_14_1 - 1);
                    x9 = (int64_t)(excl_14_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            auto v17_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x268)) + (((uint64_t)(*(int64_t*)((char*)(arg0) + 0x280)) >> 5) & 0x7fffffffffffff8));
            auto v17_2 = *(int64_t*)((char*)((v17_1 + (((uint8_t)(((int32_t)(*(int64_t*)((char*)(arg0) + 0x280))))) << 4))) + 0x8);
            x21 = (int64_t)(v17_2);
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_19_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_19_1 - 1);
                    x9 = (int64_t)(excl_19_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            d0 = (double)(simd_add_2d(*(__int128*)((char*)(arg0) + 0x280), *(__int128*)(&g_data_0x1b95810) /* rodata 0x1b95810: i32x4={1, 0, -1, -1} */)); // 0x18f5fec
            *(__int128*)((char*)(arg0) + 0x280) = d0;
            if ((uint64_t)(std::bit_cast<uint64_t>(d0)) < (uint64_t)(512)) goto loc_18f6228;
            operator_delete@plt(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x268)));
            *(int64_t*)((char*)(arg0) + 0x268) = (*(int64_t*)((char*)(arg0) + 0x268) + 8);
            *(int64_t*)((char*)(arg0) + 0x280) = (*(int64_t*)((char*)(arg0) + 0x280) - 256);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x388));
            if (x8 != 0) goto loc_18f6230;
            goto loc_18f6248;
        }
        *(int32_t*)((char*)(arg0) + 0x380) = 31;
        sub_18fc550(arg0);
        *(int32_t*)((char*)(arg0) + 0x380) = ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x380))) & 0xffffffc7))) | 32)));
        sub_18f5e60(arg0);
        loc_18f6058: // loop header
        auto call_26_1 = std_recursive_mutex_unlock@plt(x19);
        x0 = (int64_t)(call_26_1);
        return x0;
        loc_18f6088:
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x398))) != 0) {
            auto v29_1 = &vtable_std_function_func_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_allocator_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_void;
            local_20 = (int64_t)(v29_1);
            *(__int128*)(&local_28) = simd_insert_u64(0.0, 0, g_data_0x18fc258);
            local_c = 8;
            sub_19361b8(&local_c, &local_20, /* sret_x8= */ &local_10);
            local_10 = 0;
            local_18 = 0;
            *(int64_t*)((char*)(arg0) + 0x388) = local_10;
            *(int64_t*)((char*)(arg0) + 0x390) = local_18;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x390));
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_31_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_31_1 - 1);
                    x9 = (int64_t)(excl_31_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_36_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_36_1 - 1);
                    x9 = (int64_t)(excl_36_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            x0 = (int64_t)(local_40);
            if (&local_20 == x0) goto loc_18f621c;
            if (x0 == 0) goto loc_18f6228;
            x0->vfunc_5();
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x388));
            if (x8 != 0) goto loc_18f6230;
            goto loc_18f6248;
        }
        arg0->vfunc_35(/* sret_x8= */ &local_20);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(arg0) + 0x388) = local_20;
        *(int64_t*)((char*)(arg0) + 0x390) = local_28;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x390));
        if (x21 != 0) {
            x8 = (int64_t)((x21 + 8));
            do {
                uint64_t excl_45_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_45_1 - 1);
                x9 = (int64_t)(excl_45_1);
            } while (0 != 0);
            if (x9 == 0) {
                x21->vfunc_2();
                std_shared_weak_count_release_weak@plt(x21);
            }
        }
        if (x21 != 0) {
            x8 = (int64_t)((x21 + 8));
            do {
                uint64_t excl_50_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_50_1 - 1);
                x9 = (int64_t)(excl_50_1);
            } while (0 != 0);
            if (x9 == 0) {
                x21->vfunc_2();
                std_shared_weak_count_release_weak@plt(x21);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x388));
                if (x8 != 0) goto loc_18f6230;
                goto loc_18f6248;
            }
        }
        loc_18f6228:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x388));
        if (x8 != 0) {
            loc_18f6230:
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x30));
            if (x0 == 0) goto loc_18f630c;
            x0->vfunc_6();
            goto loc_18f6058;
        }
        loc_18f6248:
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x58))) == 3) goto loc_18f6058;
        auto call_59_1 = time@plt(0);
        if (*(int64_t*)((char*)(arg0) + 0xf0) > call_59_1) {
            if (*(int64_t*)((char*)(arg0) + 0x2d0) == 0) goto loc_18f6294;
            auto call_61_1 = time@plt(0);
            x21 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0xe8) > call_61_1) ? 3 : (0 + 1)));
            goto loc_18f6298;
        }
        x21 = 0;
        loc_18f6298:
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_20);
        sub_18f8bf8(arg0, ((int32_t)x21), (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x5d))) != 0), &local_20, 1);
        local_20 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        if (arg0 == 0) goto loc_18f6058;
        x8 = (int64_t)((arg0 + 8));
        do {
            uint64_t excl_66_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_66_1 - 1);
            x9 = (int64_t)(excl_66_1);
        } while (0 != 0);
        if (x9 != 0) goto loc_18f6058;
        arg0->vfunc_2();
        std_shared_weak_count_release_weak@plt(arg0);
        goto loc_18f6058;
        loc_18f621c:
        x0->vfunc_4();
        goto loc_18f6228;
        loc_18f6294:
        x21 = 1;
        goto loc_18f6298;
        loc_18f630c:
        auto call_70_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_70_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_70_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x18f5e60..0x18f63f8: 358 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 86 basic blocks (3 unwind)
    }

    // helper @ 0x18f8bf8 (360 bytes, 90 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f8bf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ sp);
        EA_Nimble_Base_Log_write2@plt(300, sp, "Status updated: %d -> %d | %s", *(int32_t*)((arg0 + 0x58)), ((int32_t)(((int32_t)(arg1)))), (((((int32_t)(((int32_t)(arg4)))) & 1) != 0) ? "Notify" : "Silent"));
        x20 = (int64_t)(((int32_t)(arg4)));
        x21 = (int64_t)((arg0 + 0x58));
        x22 = (int64_t)(arg3);
        x23 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)((((int32_t)(((int32_t)(arg2)))) & 1));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        *(int32_t*)((char*)(arg0) + 0x58) = ((int32_t)x23);
        *(uint8_t*)((char*)(arg0) + 0x5d) = ((int32_t)x24);
        x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
        if (x8 != 0) {
            x10 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_4_1 = *(volatile uint64_t*)(x10);
                *(volatile uint64_t*)(x10) = (excl_4_1 + 1);
            } while (0 != 0);
        }
        *(int64_t*)((char*)(arg0) + 0x68) = x9;
        *(int64_t*)((char*)(arg0) + 0x70) = x8;
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x70));
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            do {
                uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_7_1 - 1);
                x9 = (int64_t)(excl_7_1);
            } while (0 != 0);
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        auto vcall_10_1 = arg0->vfunc_34();
        x0 = (int64_t)(vcall_10_1);
        if ((((int32_t)x20) & 1) != 0) {
            auto call_11_1 = sub_18fdd88((arg0 + 16), (arg0 + 8), arg0);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x18f8bf8..0x18f8d60: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x18fc550 (1604 bytes, 401 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18fc550(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_40);
        EA_Nimble_Base_Log_write2@plt(0, &local_40, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::performBootCheck()", 471);
        x20 = (int64_t)((arg0 + 0x50));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x292))) != 0) {
            auto call_3_1 = operator_new@plt(48);
            local_50 = (int64_t)(call_3_1);
            *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
            *(__int128*)((char*)(call_3_1) + 0x19) = *(__int128*)((char*)("com.ea.nimble.cpp.authenticator.anonymous") + 0x19);
            *(__int128*)(call_3_1) = *(__int128*)("com.ea.nimble.cpp.authenticator.anonymous");
            *(__int128*)((char*)(call_3_1) + 0x10) = *(__int128*)((char*)("com.ea.nimble.cpp.authenticator.anonymous") + 0x10);
            *(uint8_t*)((char*)(call_3_1) + 0x29) = 0;
            sub_18fcb94(&local_40, /* sret_x8= */ &local_30);
            local_30 = 0;
            local_38 = 0;
            *(int64_t*)((char*)(arg0) + 0x298) = local_30;
            *(int64_t*)((char*)(arg0) + 0x2a0) = local_38;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2a0));
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_5_1 - 1);
                    x9 = (int64_t)(excl_5_1);
                } while (0 != 0);
                if (x9 == 0) goto loc_18fc87c;
            }
            if (x21 != 0) {
                loc_18fc63c: // loop header
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_9_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_9_1 - 1);
                    x9 = (int64_t)(excl_9_1);
                } while (0 != 0);
                if (x9 == 0) goto loc_18fc8a0;
            }
            loc_18fc654: // loop header
            if (((local_40) & 1) != 0) {
                loc_18fc65c: // loop header
                operator_delete@plt(local_50);
            }
            loc_18fc664: // loop header
            auto call_13_1 = operator_new@plt(32);
            *(int64_t*)(call_13_1) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x10) = *(int64_t*)((char*)(arg0) + 0x298);
            *(int64_t*)((char*)(call_13_1) + 0x18) = *(int64_t*)((char*)(arg0) + 0x2a0);
            x0 = (int64_t)(call_13_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2a0));
            if (x8 != 0) {
                x8 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_15_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_15_1 + 1);
                } while (0 != 0);
            }
            *(int64_t*)(x0) = (arg0 + 680);
            *(int64_t*)((char*)(x0) + 0x8) = *(int64_t*)((char*)(arg0) + 0x2b0);
            *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x2b0)) = x0;
            *(int64_t*)((char*)(arg0) + 0x2b0) = x0;
            *(int64_t*)((char*)(arg0) + 0x2b8) = (*(int64_t*)((char*)(arg0) + 0x2b8) + 1);
        }
        auto call_17_1 = sub_18fcd34(arg0);
        if (((call_17_1) & 1) != 0) {
            auto call_18_1 = time@plt(0);
            if (*(int64_t*)((char*)(arg0) + 0xf0) <= call_18_1) goto loc_18fc838;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
            if (x21 == 0) goto loc_18fc8d4;
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_22_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_22_1 + 1);
                } while (0 != 0);
            }
            local_60 = 0;
            auto call_23_1 = operator_new@plt(48);
            auto v23_2 = &vtable_std_function_func_std_bind_void_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_std_allocator_std_bind_void_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_void;
            *(int64_t*)((char*)(call_23_1) + 0x18) = arg0;
            *(int64_t*)((char*)(call_23_1) + 0x20) = x21;
            *(int64_t*)((char*)(call_23_1) + 0x28) = x20;
            local_60 = (int64_t)(call_23_1);
            *(int64_t*)(call_23_1) = v23_2;
            *(__int128*)((char*)(call_23_1) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x18fcf4c);
            local_30 = 10;
            sub_19361b8(&local_30, &local_40, /* sret_x8= */ &local_20);
            sub_18f774c(arg0, &local_20, 1);
            if (x20 == 0) goto loc_18fc95c;
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_25_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_25_1 - 1);
                x9 = (int64_t)(excl_25_1);
            } while (0 != 0);
            goto loc_18fc940;
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x292))) != 0) {
            auto v28_1 = &vtable_std_function_func_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_allocator_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_void;
            local_40 = (int64_t)(v28_1);
            local_30 = 1;
            *(__int128*)(&local_48) = simd_insert_u64(0.0, 0, g_data_0x18fa00c);
            sub_1936508(&local_30, &local_40, (arg0 + 664), /* sret_x8= */ sp);
            sub_18f774c(arg0, sp, 1);
            if (arg0 != 0) {
                x8 = (int64_t)((arg0 + 8));
                do {
                    uint64_t excl_30_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_30_1 - 1);
                    x9 = (int64_t)(excl_30_1);
                } while (0 != 0);
                if (x9 == 0) {
                    arg0->vfunc_2();
                    std_shared_weak_count_release_weak@plt(arg0);
                }
            }
            x0 = (int64_t)(local_60);
            if (&local_40 != x0) {
                if (x0 == 0) goto loc_18fc990;
                x0->vfunc_5();
                goto loc_18fc990;
            }
            x0->vfunc_4();
        }
        loc_18fc990:
        auto vcall_55_1 = arg0->vfunc_32();
        x0 = (int64_t)(vcall_55_1);
        loc_18fc9a0:
        return x0;
        loc_18fc838:
        arg0->vfunc_2(/* sret_x8= */ &local_40);
        EA_Nimble_Base_Log_write@plt(200, &local_40, "Refresh token expired. Performing reboot");
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_38_1 = sub_18f63f8(arg0);
        x0 = (int64_t)(call_38_1);
        goto loc_18fc9a0;
        loc_18fc87c:
        x21->vfunc_2();
        std_shared_weak_count_release_weak@plt(x21);
        if (x21 != 0) goto loc_18fc63c;
        goto loc_18fc654;
        loc_18fc8a0:
        x21->vfunc_2();
        std_shared_weak_count_release_weak@plt(x21);
        if (((local_40) & 1) != 0) goto loc_18fc65c;
        goto loc_18fc664;
        loc_18fc8d4:
        auto v44_1 = &vtable_std_function_func_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_allocator_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_void;
        local_40 = (int64_t)(v44_1);
        *(__int128*)(&local_48) = simd_insert_u64(0.0, 0, g_data_0x18fd1f4);
        local_30 = 7;
        sub_19361b8(&local_30, &local_40, /* sret_x8= */ &local_10);
        sub_18f774c(arg0, &local_10, 1);
        if (arg0 != 0) {
            x8 = (int64_t)((arg0 + 8));
            do {
                uint64_t excl_46_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_46_1 - 1);
                x9 = (int64_t)(excl_46_1);
            } while (0 != 0);
            loc_18fc940:
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        loc_18fc95c:
        x0 = (int64_t)(local_60);
        if (&local_40 != x0) {
            if (x0 == 0) goto loc_18fc988;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_18fc984;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_18fc984:
        ((auto(*)(...))(x8))(x0);
        loc_18fc988:
        sub_18f9434(arg0);
        goto loc_18fc990;
        // 0x18fc550..0x18fcb94: 401 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 97 basic blocks (5 unwind)
    }

    // helper @ 0x18fd918 (248 bytes, 62 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18fd918(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ sp);
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::onActiveRequestSucceed()", 517);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        *(__int128*)((arg0 + 904)) = 0.0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x390));
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_4_1 - 1);
                x9 = (int64_t)(excl_4_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        *(int32_t*)((char*)(arg0) + 0x3d0) = 0;
        auto call_7_1 = sub_18f5e60(arg0);
        x0 = (int64_t)(call_7_1);
        return x0;
        // 0x18fd918..0x18fda10: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x19361b8 (348 bytes, 87 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_19361b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_30 = 0;
        auto call_0_1 = operator_new@plt(160);
        auto v0_2 = &vtable_std_shared_ptr_emplace_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_Request_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_Request;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = v0_2;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(*(int32_t*)(arg0));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            if (arg1 == x0) goto loc_1936234;
            auto vcall_2_1 = x0->vfunc_2();
            local_30 = (int64_t)(vcall_2_1);
            goto loc_193624c;
        }
        local_30 = 0;
        loc_193624c:
        sub_18f502c((x19 + 32), ((int32_t)x21), &local_10, sp);
        x0 = (int64_t)(local_30);
        x22 = (int64_t)((x19 + 32));
        if (&local_10 != x0) {
            if (x0 == 0) goto loc_1936294;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1936290;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1936290:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_1936294:
        *(int64_t*)(sret_x8) = x22;
        *(int64_t*)((char*)(sret_x8) + 0x8) = x19;
        return x0;
        loc_1936234:
        local_30 = (int64_t)(&local_10);
        x0->vfunc_3(&local_10);
        goto loc_193624c;
        // 0x19361b8..0x1936314: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24f7528) ---
    //   [0] 0x1939e80  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl26onPersonaDisplayNameUpdateERNS3_4Base19NimbleCppHttpClientENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvRNS4_21NimbleCppNexusServiceERKSE_RKNS6_14NimbleCppErrorEEEEE3$_7NSC_ISP_EEFvvEEE; deleting destructor (calls operator delete)
    //   [1] 0x1939eec  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl26onPersonaDisplayNameUpdateERNS3_4Base19NimbleCppHttpClientENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvRNS4_21NimbleCppNexusServiceERKSE_RKNS6_14NimbleCppErrorEEEEE3$_7NSC_ISP_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0x1939f54  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl26onPersonaDisplayNameUpdateERNS3_4Base19NimbleCppHttpClientENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvRNS4_21NimbleCppNexusServiceERKSE_RKNS6_14NimbleCppErrorEEEEE3$_7NSC_ISP_EEFvvEEE; deleting destructor (calls operator delete)
    //   [3] 0x193a0b4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl26onPersonaDisplayNameUpdateERNS3_4Base19NimbleCppHttpClientENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvRNS4_21NimbleCppNexusServiceERKSE_RKNS6_14NimbleCppErrorEEEEE3$_7NSC_ISP_EEFvvEEE; deleting destructor (calls operator delete)
    //   [4] 0x193a1fc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl26onPersonaDisplayNameUpdateERNS3_4Base19NimbleCppHttpClientENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvRNS4_21NimbleCppNexusServiceERKSE_RKNS6_14NimbleCppErrorEEEEE3$_7NSC_ISP_EEFvvEEE
    //   [5] 0x193a25c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl26onPersonaDisplayNameUpdateERNS3_4Base19NimbleCppHttpClientENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvRNS4_21NimbleCppNexusServiceERKSE_RKNS6_14NimbleCppErrorEEEEE3$_7NSC_ISP_EEFvvEEE
    //   [6] 0x193a2b8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl26onPersonaDisplayNameUpdateERNS3_4Base19NimbleCppHttpClientENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvRNS4_21NimbleCppNexusServiceERKSE_RKNS6_14NimbleCppErrorEEEEE3$_7NSC_ISP_EEFvvEEE
    //   [7] 0x193a3f8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl26onPersonaDisplayNameUpdateERNS3_4Base19NimbleCppHttpClientENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvRNS4_21NimbleCppNexusServiceERKSE_RKNS6_14NimbleCppErrorEEEEE3$_7NSC_ISP_EEFvvEEE
    //   [8] 0x193a414  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl26onPersonaDisplayNameUpdateERNS3_4Base19NimbleCppHttpClientENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvRNS4_21NimbleCppNexusServiceERKSE_RKNS6_14NimbleCppErrorEEEEE3$_7NSC_ISP_EEFvvEEE
};
