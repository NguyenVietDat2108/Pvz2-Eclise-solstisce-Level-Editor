// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus29NimbleCppNexusEAAuthenticator22resendRegistrationCodeENS5_10UserIdTypeERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_NS_8functionIFvRKNS3_4Json5ValueERKNS3_4Base14NimbleCppErrorEEEEE4$_23NSA_ISQ_EEFvRNSK_19NimbleCppHttpClientEEEE | VTable: 0x24f8118 (9 virtual slots) | type_info 0x24f8160
// C++ name: std::__ndk1::__function::__func<EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::resendRegistrationCode(EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::UserIdType, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::function<void (EA::Nimble::Json::Value const&, EA::Nimble::Base::NimbleCppError const&)>)::$_23, std::__ndk1::allocator<EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::resendRegistrationCode(EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::UserIdType, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::function<void (EA::Nimble::Json::Value const&, EA::Nimble::Base::NimbleCppError const&)>)::$_23>, void (EA::Nimble::Base::NimbleCppHttpClient&)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus29NimbleCppNexusEAAuthenticator22resendRegistrationCodeENS5_10UserIdTypeERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_NS_8functionIFvRKNS3_4Json5ValueERKNS3_4Base14NimbleCppErrorEEEEE4$_23NSA_ISQ_EEFvRNSK_19NimbleCppHttpClientEEEE -> NSt6__ndk110__function6__baseIFvRN2EA6Nimble4Base19NimbleCppHttpClientEEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_resendRegistrationCode_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_UserIdType_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_23_std_ndk1_allocator_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_resendRegistrationCode_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_UserIdType_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_23_void_EA_Nimble_Base_NimbleCppHttpClient : public std_function_base_F_void_EA_Nimble_Base_NimbleCppHttpClient {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0x1946800 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_resendRegistrationCode_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_UserIdType_std_string_const_std_string_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_23_std_allocator_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_resendRegistrationCode_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_UserIdType_std_string_const_std_string_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_23_void_EA_Nimble_Base_NimbleCppHttpClient;
        this->vtable = v0_1;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0x1946800..0x1946840: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1946840 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_resendRegistrationCode_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_UserIdType_std_string_const_std_string_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_23_std_allocator_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_resendRegistrationCode_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_UserIdType_std_string_const_std_string_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_23_void_EA_Nimble_Base_NimbleCppHttpClient;
        this->vtable = v0_1;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_1946888;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1946884;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1946884:
        ((auto(*)(...))(x8))(x0);
        loc_1946888:
        return operator_delete@plt(this);
        // 0x1946840..0x1946898: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1946898 (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = operator_new@plt(80);
        auto v0_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_resendRegistrationCode_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_UserIdType_std_string_const_std_string_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_23_std_allocator_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_resendRegistrationCode_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_UserIdType_std_string_const_std_string_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_23_void_EA_Nimble_Base_NimbleCppHttpClient;
        *(int64_t*)(call_0_1) = v0_2;
        *(int64_t*)((char*)(call_0_1) + 0x10) = this->ptr_10;
        x0 = (int64_t)(this->ptr_40);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            if ((this + 32) == x0) goto loc_19468f8;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x40) = vcall_2_1;
            goto loc_194690c;
        }
        *(int64_t*)((char*)(x19) + 0x40) = 0;
        loc_194690c:
        return x19;
        loc_19468f8:
        *(int64_t*)((char*)(x19) + 0x40) = (x19 + 32);
        x0->vfunc_3((x19 + 32));
        goto loc_194690c;
        // 0x1946898..0x1946930: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x1946930 (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_resendRegistrationCode_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_UserIdType_std_string_const_std_string_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_23_std_allocator_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_resendRegistrationCode_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_UserIdType_std_string_const_std_string_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_23_void_EA_Nimble_Base_NimbleCppHttpClient;
        *(int64_t*)(arg1) = v0_1;
        *(int64_t*)((char*)(arg1) + 0x10) = this->ptr_10;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_40);
        if (x0->ptr_40 != 0) {
            if ((x0 + 32) == x8) goto loc_1946990;
            auto vcall_2_1 = x8->vfunc_2();
            *(int64_t*)((char*)(arg1) + 0x40) = vcall_2_1;
            x0 = (int64_t)(vcall_2_1);
            goto loc_1946984;
        }
        *(int64_t*)((char*)(arg1) + 0x40) = 0;
        loc_1946984:
        return x0;
        loc_1946990:
        *(int64_t*)((char*)(arg1) + 0x40) = (arg1 + 32);
        return ((RtObject*)(*(int64_t*)((char*)(x0) + 0x40)))->vfunc_3((arg1 + 32));
        // 0x1946930..0x19469b0: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x19469b0 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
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
        // 0x19469b0..0x19469e4: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x19469e4 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_1946a20;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1946a1c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1946a1c:
        ((auto(*)(...))(x8))(x0);
        loc_1946a20:
        return operator_delete@plt(this);
        // 0x19469e4..0x1946a30: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1946a30 (1168 bytes, 292 instructions)
    // strings: ["X-PID-GLOBALOPTIN"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_38 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_8 = 0;
        auto vcall_0_1 = arg1->vfunc_3();
        auto call_0_2 = EA_Nimble_Base_NimbleCppError@plt((vcall_0_1 + 88));
        x20 = (int64_t)(vcall_0_1);
        x21 = (int64_t)((vcall_0_1 + 88));
        if (((call_0_2) & 1) != 0) {
            EA_Nimble_Json_Value_Value_ctor@plt(&local_68, g_data_0x1c7dc30);
            x0 = (int64_t)(this->ptr_40);
            if (x0 == 0) goto loc_1946d0c;
            x0->vfunc_6(&local_68, x21);
            auto call_2_2 = EA_Nimble_Json_Value_Value_dtor@plt(&local_68);
            x0 = (int64_t)(call_2_2);
            goto loc_1946cdc;
        }
        local_50 = 0;
        local_60 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x50));
        x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x48));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((((int32_t)x21) << 1))));
                x23 = (int64_t)((&local_50 | 1));
                if (x21 != 0) goto loc_1946b0c;
                goto loc_1946b1c;
            }
            auto call_7_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_7_1);
            loc_1946b0c:
            memcpy@plt(x23, x22, x21);
            loc_1946b1c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            EA_Nimble_Json_Value_Value_ctor@plt(&local_38, 0);
            EA_Nimble_Json_Reader_Reader_ctor@plt(&local_68);
            EA_Nimble_Json_Reader_parse@plt(&local_68, &local_50, &local_38, 1);
            if (*(int64_t*)((char*)(x20) + 0x18) == 200) {
                EA_Nimble_Json_Value_Value_ctor@plt(&local_20, 0);
                std::string sso_8 = "X-PID-GLOBALOPTIN";
                auto call_10_2 = sub_65632c((x20 + 32), &sso_8);
                x21 = (int64_t)(call_10_2);
                if ((x20 + 40) != x21) {
                    EA_Nimble_Json_Value_Value_ctor@plt(&local_8, (x21 + 56));
                    auto call_13_2 = EA_Nimble_Json_Value_operator@plt(&local_20, g_data_0x2610310);
                    EA_Nimble_Json_Value_operator@plt(call_13_2, &local_8);
                    EA_Nimble_Json_Value_Value_dtor@plt(&local_8);
                }
                EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_8);
                x0 = (int64_t)(this->ptr_40);
                if (x0 == 0) goto loc_1946d40;
                x0->vfunc_6(&local_20, &local_8);
                local_8 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
                if (this == 0) goto loc_1946cb4;
                x8 = (int64_t)((this + 8));
                do {
                    uint64_t excl_17_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_17_1 - 1);
                    x9 = (int64_t)(excl_17_1);
                } while (0 != 0);
                goto loc_1946c98;
            }
            EA_Nimble_Json_Value_Value_ctor@plt(&local_20, g_data_0x1c7dc30);
            sub_19129fc(*(int64_t*)((char*)(x20) + 0x18), &local_38, &local_50, /* sret_x8= */ &local_8);
            x0 = (int64_t)(this->ptr_40);
            if (x0 == 0) goto loc_1946d6c;
            x0->vfunc_6(&local_20, &local_8);
            local_8 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (this != 0) {
                x8 = (int64_t)((this + 8));
                do {
                    uint64_t excl_22_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_22_1 - 1);
                    x9 = (int64_t)(excl_22_1);
                } while (0 != 0);
                loc_1946c98:
                if (x9 == 0) {
                    this->vfunc_2() /* std::__function::__func<Z, EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::resendRegistrationCode>::vfunc_2 */;
                    std_shared_weak_count_release_weak@plt(this);
                }
            }
            loc_1946cb4:
            EA_Nimble_Json_Value_Value_dtor@plt(&local_20);
            sub_18eb820(&local_68);
            auto call_25_3 = EA_Nimble_Json_Value_Value_dtor@plt(&local_38);
            x0 = (int64_t)(call_25_3);
            if (((local_50) & 1) != 0) {
                auto call_26_1 = operator_delete@plt(local_60);
                x0 = (int64_t)(call_26_1);
            }
            loc_1946cdc:
            return x0;
        }
        throw_length_error_0x5ac64c(&local_50);
        loc_1946d0c:
        auto call_30_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_30_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_30_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_1946d40:
        auto call_32_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_32_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_32_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_1946d6c:
        auto call_33_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_33_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_33_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x1946a30..0x1946ec0: 292 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 58 basic blocks (10 unwind)
    }

    // vtable[7] @ 0x1946ec0 (28 bytes, 7 instructions)
    // strings: ["ZN2EA6Nimble5Nexus29NimbleCppNexusEAAuthenticator22resendRegistrationCodeENS2_10UserIdTypeERKNSt6__ndk112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEESC_NS4_8functionIFvRKNS0_4Json5ValueERKNS0_4Base14NimbleCppErrorEEEEE4$_23"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN2EA6Nimble5Nexus29NimbleCppNexusEAAuthenticator22resendRegistrationCodeENS2_10UserIdTypeERKNSt6__ndk112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEESC_NS4_8functionIFvRKNS0_4Json5ValueERKNS0_4Base14NimbleCppErrorEEEEE4$_23") ? (this + 16) : 0);
        return v0_1;
        // 0x1946ec0..0x1946edc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1946edc (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x1946edc..0x1946ee8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x65632c (272 bytes, 68 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65632c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_6563b4;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_6563b4:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_656420;
                        goto loc_656424;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_656424:
                    return x20;
                }
            }
        }
        loc_656420:
        x20 = (int64_t)(arg0);
        goto loc_656424;
        // 0x65632c..0x65643c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x19129fc (1320 bytes, 330 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_19129fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_7f = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_0_1);
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xd) = *(__int128*)((char*)("NimbleCppNexusEAAuthenticator") + 0xd);
        *(__int128*)(call_0_1) = *(__int128*)("NimbleCppNexusEAAuthenticator");
        *(uint8_t*)((char*)(call_0_1) + 0x1d) = 0;
        EA_Nimble_Base_Log_write2@plt(0, &local_60, "%s [Line %d] called...", "static Base::NimbleCppError EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::parseServerErrorResponse(long, const Json::Value &, const nimstl::string &)", 650);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg1);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2_1 = EA_Nimble_Json_Value_isMember@plt(arg1, "error_description");
        if (((call_2_1) & 1) != 0) {
            EA_Nimble_Json_Value_operator@plt(arg1, "error_description");
            EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_40);
            if (((local_60) & 1) != 0) goto loc_1912bc0;
            local_60 = 0;
            goto loc_1912be0;
        }
        x22 = (int64_t)(((arg0 == 400) ? 101 : 0));
        x25 = (int64_t)((((int32_t)(local_60)) & 1));
        x26 = (int64_t)(((uint64_t)(local_60) >> 1));
        loc_1912af8: // loop header
        if (((((int32_t)x25) == 0) ? x26 : x24) == 0) {
            std_to_string@plt(arg0, /* sret_x8= */ &local_8);
            auto call_7_2 = sub_757acc(&local_8, 0, "Request failed with status code ", 32);
            local_30 = (int64_t)(*(int64_t*)((char*)(call_7_2) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(call_7_2);
            *(int64_t*)((char*)(call_7_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_7_2) + 0x10) = 0;
            *(int64_t*)(call_7_2) = 0;
            auto call_7_3 = sub_60fb50(&local_20, ". Data: ", 8);
            local_50 = (int64_t)(*(int64_t*)((char*)(call_7_3) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(call_7_3);
            *(int64_t*)((char*)(call_7_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_7_3) + 0x10) = 0;
            *(int64_t*)(call_7_3) = 0;
            auto v7_4 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            auto call_7_5 = sub_60fb50(&local_40, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v7_4);
            local_7f = (int64_t)(*(int64_t*)((char*)(call_7_5) + 0x8));
            local_78 = (int64_t)(*(int64_t*)((char*)(call_7_5) + 0x1));
            *(int64_t*)(call_7_5) = 0;
            *(int64_t*)((char*)(call_7_5) + 0x8) = 0;
            *(int64_t*)((char*)(call_7_5) + 0x10) = 0;
            x20 = (int64_t)(*(int64_t*)((char*)(call_7_5) + 0x10));
            x21 = (int64_t)(*(uint8_t*)(call_7_5));
            if (((local_60) & 1) == 0) {
                local_60 = 0;
                x24 = (int64_t)(((char*)(&local_60) + 16));
            } else {
                *(uint8_t*)(local_70) = 0;
                local_68 = 0;
                x24 = (int64_t)(((char*)(&local_60) + 16));
                if (((local_60) & 1) != 0) {
                    operator_delete@plt(local_70);
                    local_60 = 0;
                }
            }
            local_60 = (int64_t)(((int32_t)x21));
            local_78 = 0;
            local_68 = (int64_t)(local_7f);
            *(int64_t*)(x24) = x20;
            local_7f = 0;
            if (((local_40) & 1) != 0) goto loc_1912d24;
            if (((local_20) & 1) != 0) goto loc_1912d34;
            loc_1912cbc: // loop header
            if (((local_8) & 1) != 0) {
                loc_1912cc4: // loop header
                operator_delete@plt(local_18);
            }
        }
        loc_1912ccc: // loop header
        auto call_20_1 = EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(sret_x8, 0, g_data_0x26102f0, ((int32_t)x22), &local_60);
        x0 = (int64_t)(call_20_1);
        if (((local_60) & 1) != 0) {
            auto call_21_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        loc_1912bc0:
        *(uint8_t*)(local_70) = 0;
        local_68 = 0;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
            local_60 = 0;
        }
        loc_1912be0:
        *(__int128*)(&local_60) = *(__int128*)(&local_40);
        local_70 = (int64_t)(local_50);
        x8 = (int64_t)((((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : x24) - 11));
        x22 = 101;
        x25 = (int64_t)((((int32_t)(local_60)) & 1));
        x26 = (int64_t)(((uint64_t)(local_60) >> 1));
        if ((uint64_t)(x8) > (uint64_t)(8)) goto loc_1912af8;
        switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c92524) + (x8 << 2)) + g_data_0x1c92524)))))) { // jump table @ 0x1c92524
            case 0: goto loc_1912c2c;
            case 1: case 3: case 4: case 7: goto loc_1912af8;
            case 2: goto loc_1912d80;
            case 5: goto loc_1912d48;
            case 6: goto loc_1912dd4;
            case 8: goto loc_1912e28;
            default: goto loc_1912af8;
        }
        loc_1912c2c:
        auto call_13_1 = memcmp@plt(((((int32_t)x25) == 0) ? (&local_60 | 1) : local_70), "DOB_INVALID", 11);
        x22 = (int64_t)(((((int32_t)(call_13_1)) == 0) ? 304 : 101));
        goto loc_1912af8;
        loc_1912d24:
        operator_delete@plt(local_50);
        if (((local_20) & 1) == 0) goto loc_1912cbc;
        loc_1912d34:
        operator_delete@plt(local_30);
        if (((local_8) & 1) != 0) goto loc_1912cc4;
        goto loc_1912ccc;
        loc_1912d48:
        auto call_27_1 = memcmp@plt(((((int32_t)x25) == 0) ? (&local_60 | 1) : local_70), "SEND_CODE_FAILED", 16);
        x22 = (int64_t)(((((int32_t)(call_27_1)) == 0) ? 306 : 101));
        goto loc_1912af8;
        loc_1912d80:
        auto call_28_1 = memcmp@plt(((((int32_t)x25) == 0) ? (&local_60 | 1) : local_70), "EMAIL_INVALID", 13);
        x22 = (int64_t)(((((int32_t)x25) == 0) ? (&local_60 | 1) : local_70));
        if (((int32_t)(call_28_1)) != 0) {
            auto call_29_1 = memcmp@plt(x22, "USER_UNDERAGE", 13);
            x22 = (int64_t)(((((int32_t)(call_29_1)) == 0) ? 305 : 101));
            goto loc_1912af8;
        }
        x22 = 303;
        goto loc_1912af8;
        loc_1912dd4:
        auto call_30_1 = memcmp@plt(((((int32_t)x25) == 0) ? (&local_60 | 1) : local_70), "TOO_MANY_ATTEMPTS", 17);
        x22 = (int64_t)(((((int32_t)x25) == 0) ? (&local_60 | 1) : local_70));
        if (((int32_t)(call_30_1)) != 0) {
            auto call_31_1 = memcmp@plt(x22, "INSUFFICIENT_INFO", 17);
            x22 = (int64_t)(((((int32_t)(call_31_1)) == 0) ? 309 : 101));
            goto loc_1912af8;
        }
        x22 = 307;
        goto loc_1912af8;
        loc_1912e28:
        auto call_32_1 = memcmp@plt(((((int32_t)x25) == 0) ? (&local_60 | 1) : local_70), "PHONENUMBER_INVALID", 19);
        x22 = (int64_t)(((((int32_t)(call_32_1)) == 0) ? 308 : 101));
        goto loc_1912af8;
        // 0x19129fc..0x1912f24: 330 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 55 basic blocks (6 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24f8118) ---
    //   [0] 0x1946800  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus29NimbleCppNexusEAAuthenticator22resendRegistrationCodeENS5_10UserIdTypeERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_NS_8functionIFvRKNS3_4Json5ValueERKNS3_4Base14NimbleCppErrorEEEEE4$_23NSA_ISQ_EEFvRNSK_19NimbleCppHttpClientEEEE
    //   [1] 0x1946840  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus29NimbleCppNexusEAAuthenticator22resendRegistrationCodeENS5_10UserIdTypeERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_NS_8functionIFvRKNS3_4Json5ValueERKNS3_4Base14NimbleCppErrorEEEEE4$_23NSA_ISQ_EEFvRNSK_19NimbleCppHttpClientEEEE; deleting destructor (calls operator delete)
    //   [2] 0x1946898  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus29NimbleCppNexusEAAuthenticator22resendRegistrationCodeENS5_10UserIdTypeERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_NS_8functionIFvRKNS3_4Json5ValueERKNS3_4Base14NimbleCppErrorEEEEE4$_23NSA_ISQ_EEFvRNSK_19NimbleCppHttpClientEEEE; deleting destructor (calls operator delete)
    //   [3] 0x1946930  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus29NimbleCppNexusEAAuthenticator22resendRegistrationCodeENS5_10UserIdTypeERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_NS_8functionIFvRKNS3_4Json5ValueERKNS3_4Base14NimbleCppErrorEEEEE4$_23NSA_ISQ_EEFvRNSK_19NimbleCppHttpClientEEEE
    //   [4] 0x19469b0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus29NimbleCppNexusEAAuthenticator22resendRegistrationCodeENS5_10UserIdTypeERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_NS_8functionIFvRKNS3_4Json5ValueERKNS3_4Base14NimbleCppErrorEEEEE4$_23NSA_ISQ_EEFvRNSK_19NimbleCppHttpClientEEEE
    //   [5] 0x19469e4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus29NimbleCppNexusEAAuthenticator22resendRegistrationCodeENS5_10UserIdTypeERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_NS_8functionIFvRKNS3_4Json5ValueERKNS3_4Base14NimbleCppErrorEEEEE4$_23NSA_ISQ_EEFvRNSK_19NimbleCppHttpClientEEEE
    //   [6] 0x1946a30  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus29NimbleCppNexusEAAuthenticator22resendRegistrationCodeENS5_10UserIdTypeERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_NS_8functionIFvRKNS3_4Json5ValueERKNS3_4Base14NimbleCppErrorEEEEE4$_23NSA_ISQ_EEFvRNSK_19NimbleCppHttpClientEEEE
    //   [7] 0x1946ec0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus29NimbleCppNexusEAAuthenticator22resendRegistrationCodeENS5_10UserIdTypeERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_NS_8functionIFvRKNS3_4Json5ValueERKNS3_4Base14NimbleCppErrorEEEEE4$_23NSA_ISQ_EEFvRNSK_19NimbleCppHttpClientEEEE
    //   [8] 0x1946edc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus29NimbleCppNexusEAAuthenticator22resendRegistrationCodeENS5_10UserIdTypeERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_NS_8functionIFvRKNS3_4Json5ValueERKNS3_4Base14NimbleCppErrorEEEEE4$_23NSA_ISQ_EEFvRNSK_19NimbleCppHttpClientEEEE
};
