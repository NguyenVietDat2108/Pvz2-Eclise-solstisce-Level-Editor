// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus31NimbleCppNexusAuthenticatorBase15requestAuthCodeENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEE3$_4NSA_ISL_EEFvRNSF_19NimbleCppHttpClientEEEE | VTable: 0x24f6f18 (9 virtual slots) | type_info 0x24f6f60
// C++ name: std::__ndk1::__function::__func<EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase::requestAuthCode(std::__ndk1::function<void (std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, EA::Nimble::Base::NimbleCppError const&)>)::$_4, std::__ndk1::allocator<EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase::requestAuthCode(std::__ndk1::function<void (std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, EA::Nimble::Base::NimbleCppError const&)>)::$_4>, void (EA::Nimble::Base::NimbleCppHttpClient&)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus31NimbleCppNexusAuthenticatorBase15requestAuthCodeENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEE3$_4NSA_ISL_EEFvRNSF_19NimbleCppHttpClientEEEE -> NSt6__ndk110__function6__baseIFvRN2EA6Nimble4Base19NimbleCppHttpClientEEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_EA_Nimble_Nexus_NimbleCppNexusAuthenticatorBase_requestAuthCode_std_ndk1_function_void_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_EA_Nimble_Base_NimbleCppError_const_4_std_ndk1_allocator_EA_Nimble_Nexus_NimbleCppNexusAuthenticatorBase_requestAuthCode_std_ndk1_function_void_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_EA_Nimble_Base_NimbleCppError_const_4_void_EA_Nimble_Base_NimbleCppHttpClient : public std_function_base_F_void_EA_Nimble_Base_NimbleCppHttpClient {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0x1935720 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusAuthenticatorBase_requestAuthCode_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_4_std_allocator_EA_Nimble_Nexus_NimbleCppNexusAuthenticatorBase_requestAuthCode_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_4_void_EA_Nimble_Base_NimbleCppHttpClient;
        this->vtable = v0_1;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0x1935720..0x1935760: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1935760 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusAuthenticatorBase_requestAuthCode_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_4_std_allocator_EA_Nimble_Nexus_NimbleCppNexusAuthenticatorBase_requestAuthCode_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_4_void_EA_Nimble_Base_NimbleCppHttpClient;
        this->vtable = v0_1;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_19357a8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_19357a4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_19357a4:
        ((auto(*)(...))(x8))(x0);
        loc_19357a8:
        return operator_delete@plt(this);
        // 0x1935760..0x19357b8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x19357b8 (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = operator_new@plt(80);
        auto v0_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusAuthenticatorBase_requestAuthCode_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_4_std_allocator_EA_Nimble_Nexus_NimbleCppNexusAuthenticatorBase_requestAuthCode_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_4_void_EA_Nimble_Base_NimbleCppHttpClient;
        *(int64_t*)(call_0_1) = v0_2;
        *(int64_t*)((char*)(call_0_1) + 0x10) = this->ptr_10;
        x0 = (int64_t)(this->ptr_40);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            if ((this + 32) == x0) goto loc_1935818;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x40) = vcall_2_1;
            goto loc_193582c;
        }
        *(int64_t*)((char*)(x19) + 0x40) = 0;
        loc_193582c:
        return x19;
        loc_1935818:
        *(int64_t*)((char*)(x19) + 0x40) = (x19 + 32);
        x0->vfunc_3((x19 + 32));
        goto loc_193582c;
        // 0x19357b8..0x1935850: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x1935850 (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusAuthenticatorBase_requestAuthCode_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_4_std_allocator_EA_Nimble_Nexus_NimbleCppNexusAuthenticatorBase_requestAuthCode_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_4_void_EA_Nimble_Base_NimbleCppHttpClient;
        *(int64_t*)(arg1) = v0_1;
        *(int64_t*)((char*)(arg1) + 0x10) = this->ptr_10;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_40);
        if (x0->ptr_40 != 0) {
            if ((x0 + 32) == x8) goto loc_19358b0;
            auto vcall_2_1 = x8->vfunc_2();
            *(int64_t*)((char*)(arg1) + 0x40) = vcall_2_1;
            x0 = (int64_t)(vcall_2_1);
            goto loc_19358a4;
        }
        *(int64_t*)((char*)(arg1) + 0x40) = 0;
        loc_19358a4:
        return x0;
        loc_19358b0:
        *(int64_t*)((char*)(arg1) + 0x40) = (arg1 + 32);
        return ((RtObject*)(*(int64_t*)((char*)(x0) + 0x40)))->vfunc_3((arg1 + 32));
        // 0x1935850..0x19358d0: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x19358d0 (52 bytes, 13 instructions)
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
        // 0x19358d0..0x1935904: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x1935904 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_1935940;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_193593c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_193593c:
        ((auto(*)(...))(x8))(x0);
        loc_1935940:
        return operator_delete@plt(this);
        // 0x1935904..0x1935950: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1935950 (1936 bytes, 484 instructions)
    // strings: ["code","code","Auth code: Unable to parse json response","Auth code request failed with error: ","Auth code request failed with status code ","Auth code request missing code"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c8 = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_a0);
        local_88 = 0;
        local_90 = 0;
        local_80 = 0;
        auto vcall_0_2 = arg1->vfunc_3();
        auto call_0_3 = EA_Nimble_Base_NimbleCppError@plt((vcall_0_2 + 88));
        x20 = (int64_t)(vcall_0_2);
        if (((call_0_3) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x68));
            x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x60));
            if (x8 != 0) {
                x10 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_3_1 = *(volatile uint64_t*)(x10);
                    *(volatile uint64_t*)(x10) = (excl_3_1 + 1);
                } while (0 != 0);
            }
            local_a8 = (int64_t)(x9);
            local_b0 = (int64_t)(x8);
            if (x20 == 0) goto loc_1935e84;
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_6_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_6_1 - 1);
                x9 = (int64_t)(excl_6_1);
            } while (0 != 0);
            if (x9 != 0) goto loc_1935e84;
            x20->vfunc_2();
            std_shared_weak_count_release_weak@plt(x20);
            goto loc_1935e84;
        }
        local_68 = 0;
        local_78 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x50));
        x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x48));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_68 = (int64_t)(((int32_t)((((int32_t)x21) << 1))));
                x23 = (int64_t)((&local_68 | 1));
                if (x21 != 0) goto loc_1935a60;
                goto loc_1935a70;
            }
            auto call_13_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_68 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_13_1);
            loc_1935a60:
            memcpy@plt(x23, x22, x21);
            loc_1935a70:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            EA_Nimble_Json_Value_Value_ctor@plt(&local_50, 0);
            EA_Nimble_Json_Reader_Reader_ctor@plt(&local_b8);
            auto call_15_3 = EA_Nimble_Json_Reader_parse@plt(&local_b8, &local_68, &local_50, 1);
            if (((call_15_3) & 1) != 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
                if (x0 == 400) goto loc_1935bc0;
                if (x0 != 200) goto loc_1935c68;
                auto call_18_1 = EA_Nimble_Json_Value_isMember@plt(&local_50, "code");
                if (((call_18_1) & 1) == 0) goto loc_1935d6c;
                EA_Nimble_Json_Value_operator@plt(&local_50, "code");
                EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_38);
                if (((local_80) & 1) != 0) goto loc_1935f3c;
                local_80 = 0;
                goto loc_1935f5c;
            }
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            auto call_21_1 = operator_new@plt(48);
            local_30 = (int64_t)(call_21_1);
            *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
            *(int64_t*)((char*)(call_21_1) + 0x20) = *(int64_t*)((char*)("Auth code: Unable to parse json response") + 0x20);
            *(__int128*)(call_21_1) = *(__int128*)("Auth code: Unable to parse json response");
            *(__int128*)((char*)(call_21_1) + 0x10) = *(__int128*)((char*)("Auth code: Unable to parse json response") + 0x10);
            *(uint8_t*)((char*)(call_21_1) + 0x28) = 0;
            EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_38, 102, &local_20);
            x8 = (int64_t)(local_48);
            x9 = (int64_t)(local_40);
            if (x8 != 0) {
                x10 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_23_1 = *(volatile uint64_t*)(x10);
                    *(volatile uint64_t*)(x10) = (excl_23_1 + 1);
                } while (0 != 0);
            }
            local_a8 = (int64_t)(x9);
            local_b0 = (int64_t)(x8);
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_26_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_26_1 - 1);
                    x9 = (int64_t)(excl_26_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x20->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x20);
                }
            }
            local_38 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_31_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_31_1 - 1);
                    x9 = (int64_t)(excl_31_1);
                } while (0 != 0);
                loc_1935e38:
                if (x9 == 0) {
                    x20->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x20);
                }
            }
            loc_1935e54:
            if (((local_20) & 1) != 0) {
                x0 = (int64_t)(local_30);
                loc_1935e60:
                operator_delete@plt(x0);
            }
            loc_1935e64: // loop header
            sub_18eb820(&local_b8);
            EA_Nimble_Json_Value_Value_dtor@plt(&local_50);
            if (((local_68) & 1) != 0) {
                operator_delete@plt(local_78);
            }
            loc_1935e84:
            local_c8 = 0;
            local_b8 = 0;
            x0 = (int64_t)(this->ptr_40);
            if (x0 != 0) {
                auto vcall_81_1 = x0->vfunc_6(&local_80, &local_b8, &local_a0);
                x0 = (int64_t)(vcall_81_1);
                if (((local_b8) & 1) != 0) {
                    auto call_82_1 = operator_delete@plt(local_c8);
                    x0 = (int64_t)(call_82_1);
                }
                if (((local_80) & 1) != 0) {
                    auto call_84_1 = operator_delete@plt(local_90);
                    x0 = (int64_t)(call_84_1);
                }
                local_a0 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
                if (this != 0) {
                    x8 = (int64_t)((this + 8));
                    do {
                        uint64_t excl_87_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_87_1 - 1);
                        x9 = (int64_t)(excl_87_1);
                    } while (0 != 0);
                    if (x9 == 0) {
                        this->vfunc_2() /* std::__function::__func<Z, EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase::requestAuthCode>::vfunc_2 */;
                        auto call_89_2 = std_shared_weak_count_release_weak@plt(this);
                        x0 = (int64_t)(call_89_2);
                    }
                }
                return x0;
            }
            auto call_95_1 = __cxa_allocate_exception@plt(8);
            *(int64_t*)(call_95_1) = (vtable_for_std_bad_function_call + 16);
            __cxa_throw@plt(call_95_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        }
        throw_length_error_0x5ac64c(&local_68);
        loc_1935bc0:
        sub_695840("Auth code request failed with error: ", &local_68, /* sret_x8= */ &local_20);
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_38, 101, &local_20);
        x8 = (int64_t)(local_48);
        x9 = (int64_t)(local_40);
        if (x8 != 0) {
            x10 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_35_1 = *(volatile uint64_t*)(x10);
                *(volatile uint64_t*)(x10) = (excl_35_1 + 1);
            } while (0 != 0);
        }
        local_a8 = (int64_t)(x9);
        local_b0 = (int64_t)(x8);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_38_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_38_1 - 1);
                x9 = (int64_t)(excl_38_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        local_38 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            loc_1935c54: // loop header
            uint64_t excl_43_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_43_1 - 1);
            x9 = (int64_t)(excl_43_1);
            if (0 != 0) goto loc_1935c54;
            goto loc_1935e38;
        }
        goto loc_1935e54;
        loc_1935c68:
        std_to_string@plt(/* sret_x8= */ &local_8);
        auto call_45_2 = sub_757acc(&local_8, 0, "Auth code request failed with status code ", 42);
        local_30 = (int64_t)(*(int64_t*)((char*)(call_45_2) + 0x10));
        *(__int128*)(&local_20) = *(__int128*)(call_45_2);
        *(int64_t*)((char*)(call_45_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_45_2) + 0x10) = 0;
        *(int64_t*)(call_45_2) = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_38, 102, &local_20);
        x8 = (int64_t)(local_48);
        x9 = (int64_t)(local_40);
        if (x8 != 0) {
            x10 = (int64_t)((x8 + 8));
            loc_1935cbc: // loop header
            uint64_t excl_47_1 = *(volatile uint64_t*)(x10);
            *(volatile uint64_t*)(x10) = (excl_47_1 + 1);
            if (0 != 0) goto loc_1935cbc;
        }
        local_a8 = (int64_t)(x9);
        local_b0 = (int64_t)(x8);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            loc_1935cdc: // loop header
            uint64_t excl_50_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_50_1 - 1);
            x9 = (int64_t)(excl_50_1);
            if (0 != 0) goto loc_1935cdc;
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        local_38 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            loc_1935d20: // loop header
            uint64_t excl_55_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_55_1 - 1);
            x9 = (int64_t)(excl_55_1);
            if (0 != 0) goto loc_1935d20;
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_8) & 1) != 0) {
            x0 = (int64_t)(local_18);
            goto loc_1935e60;
        }
        goto loc_1935e64;
        loc_1935d6c:
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_62_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_62_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_62_1) + 0xe) = *(__int128*)((char*)("Auth code request missing code") + 0xe);
        *(__int128*)(call_62_1) = *(__int128*)("Auth code request missing code");
        *(uint8_t*)((char*)(call_62_1) + 0x1e) = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_38, 102, &local_20);
        x8 = (int64_t)(local_48);
        x9 = (int64_t)(local_40);
        if (x8 != 0) {
            x10 = (int64_t)((x8 + 8));
            loc_1935dc4: // loop header
            uint64_t excl_64_1 = *(volatile uint64_t*)(x10);
            *(volatile uint64_t*)(x10) = (excl_64_1 + 1);
            if (0 != 0) goto loc_1935dc4;
        }
        local_a8 = (int64_t)(x9);
        local_b0 = (int64_t)(x8);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            loc_1935de4: // loop header
            uint64_t excl_67_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_67_1 - 1);
            x9 = (int64_t)(excl_67_1);
            if (0 != 0) goto loc_1935de4;
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        local_38 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            loc_1935e28: // loop header
            uint64_t excl_72_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_72_1 - 1);
            x9 = (int64_t)(excl_72_1);
            if (0 != 0) goto loc_1935e28;
            goto loc_1935e38;
        }
        goto loc_1935e54;
        loc_1935f3c:
        *(uint8_t*)(local_90) = 0;
        local_88 = 0;
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
            local_80 = 0;
        }
        loc_1935f5c:
        local_90 = (int64_t)(local_48);
        *(__int128*)(&local_80) = *(__int128*)(&local_38);
        goto loc_1935e64;
        // 0x1935950..0x19360e0: 484 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 134 basic blocks (13 unwind)
    }

    // vtable[7] @ 0x19360e0 (28 bytes, 7 instructions)
    // strings: ["ZN2EA6Nimble5Nexus31NimbleCppNexusAuthenticatorBase15requestAuthCodeENSt6__ndk18functionIFvRKNS3_12basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEESC_RKNS0_4Base14NimbleCppErrorEEEEE3$_4"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN2EA6Nimble5Nexus31NimbleCppNexusAuthenticatorBase15requestAuthCodeENSt6__ndk18functionIFvRKNS3_12basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEESC_RKNS0_4Base14NimbleCppErrorEEEEE3$_4") ? (this + 16) : 0);
        return v0_1;
        // 0x19360e0..0x19360fc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x19360fc (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x19360fc..0x1936108: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24f6f18) ---
    //   [0] 0x1935720  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus31NimbleCppNexusAuthenticatorBase15requestAuthCodeENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEE3$_4NSA_ISL_EEFvRNSF_19NimbleCppHttpClientEEEE
    //   [1] 0x1935760  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus31NimbleCppNexusAuthenticatorBase15requestAuthCodeENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEE3$_4NSA_ISL_EEFvRNSF_19NimbleCppHttpClientEEEE; deleting destructor (calls operator delete)
    //   [2] 0x19357b8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus31NimbleCppNexusAuthenticatorBase15requestAuthCodeENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEE3$_4NSA_ISL_EEFvRNSF_19NimbleCppHttpClientEEEE; deleting destructor (calls operator delete)
    //   [3] 0x1935850  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus31NimbleCppNexusAuthenticatorBase15requestAuthCodeENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEE3$_4NSA_ISL_EEFvRNSF_19NimbleCppHttpClientEEEE
    //   [4] 0x19358d0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus31NimbleCppNexusAuthenticatorBase15requestAuthCodeENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEE3$_4NSA_ISL_EEFvRNSF_19NimbleCppHttpClientEEEE
    //   [5] 0x1935904  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus31NimbleCppNexusAuthenticatorBase15requestAuthCodeENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEE3$_4NSA_ISL_EEFvRNSF_19NimbleCppHttpClientEEEE
    //   [6] 0x1935950  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus31NimbleCppNexusAuthenticatorBase15requestAuthCodeENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEE3$_4NSA_ISL_EEFvRNSF_19NimbleCppHttpClientEEEE
    //   [7] 0x19360e0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus31NimbleCppNexusAuthenticatorBase15requestAuthCodeENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEE3$_4NSA_ISL_EEFvRNSF_19NimbleCppHttpClientEEEE
    //   [8] 0x19360fc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus31NimbleCppNexusAuthenticatorBase15requestAuthCodeENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEE3$_4NSA_ISL_EEFvRNSF_19NimbleCppHttpClientEEEE
};
