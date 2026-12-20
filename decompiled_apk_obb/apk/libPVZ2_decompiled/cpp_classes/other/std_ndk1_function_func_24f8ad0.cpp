// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus32NimbleCppNexusAppleAuthenticator15requestUserDataENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEE4$_36NSA_ISL_EEFvRNSF_19NimbleCppHttpClientEEEE | VTable: 0x24f8a88 (9 virtual slots) | type_info 0x24f8ad0
// C++ name: std::__ndk1::__function::__func<EA::Nimble::Nexus::NimbleCppNexusAppleAuthenticator::requestUserData(std::__ndk1::function<void (std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, EA::Nimble::Base::NimbleCppError const&)>)::$_36, std::__ndk1::allocator<EA::Nimble::Nexus::NimbleCppNexusAppleAuthenticator::requestUserData(std::__ndk1::function<void (std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, EA::Nimble::Base::NimbleCppError const&)>)::$_36>, void (EA::Nimble::Base::NimbleCppHttpClient&)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus32NimbleCppNexusAppleAuthenticator15requestUserDataENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEE4$_36NSA_ISL_EEFvRNSF_19NimbleCppHttpClientEEEE -> NSt6__ndk110__function6__baseIFvRN2EA6Nimble4Base19NimbleCppHttpClientEEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_EA_Nimble_Nexus_NimbleCppNexusAppleAuthenticator_requestUserData_std_ndk1_function_void_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_EA_Nimble_Base_NimbleCppError_const_36_std_ndk1_allocator_EA_Nimble_Nexus_NimbleCppNexusAppleAuthenticator_requestUserData_std_ndk1_function_void_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_EA_Nimble_Base_NimbleCppError_const_36_void_EA_Nimble_Base_NimbleCppHttpClient : public std_function_base_F_void_EA_Nimble_Base_NimbleCppHttpClient {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0x194bc94 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusAppleAuthenticator_requestUserData_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_36_std_allocator_EA_Nimble_Nexus_NimbleCppNexusAppleAuthenticator_requestUserData_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_36_void_EA_Nimble_Base_NimbleCppHttpClient;
        this->vtable = v0_1;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0x194bc94..0x194bcd4: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x194bcd4 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusAppleAuthenticator_requestUserData_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_36_std_allocator_EA_Nimble_Nexus_NimbleCppNexusAppleAuthenticator_requestUserData_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_36_void_EA_Nimble_Base_NimbleCppHttpClient;
        this->vtable = v0_1;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_194bd1c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_194bd18;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_194bd18:
        ((auto(*)(...))(x8))(x0);
        loc_194bd1c:
        return operator_delete@plt(this);
        // 0x194bcd4..0x194bd2c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x194bd2c (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = operator_new@plt(80);
        auto v0_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusAppleAuthenticator_requestUserData_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_36_std_allocator_EA_Nimble_Nexus_NimbleCppNexusAppleAuthenticator_requestUserData_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_36_void_EA_Nimble_Base_NimbleCppHttpClient;
        *(int64_t*)(call_0_1) = v0_2;
        *(int64_t*)((char*)(call_0_1) + 0x10) = this->ptr_10;
        x0 = (int64_t)(this->ptr_40);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            if ((this + 32) == x0) goto loc_194bd8c;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x40) = vcall_2_1;
            goto loc_194bda0;
        }
        *(int64_t*)((char*)(x19) + 0x40) = 0;
        loc_194bda0:
        return x19;
        loc_194bd8c:
        *(int64_t*)((char*)(x19) + 0x40) = (x19 + 32);
        x0->vfunc_3((x19 + 32));
        goto loc_194bda0;
        // 0x194bd2c..0x194bdc4: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x194bdc4 (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusAppleAuthenticator_requestUserData_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_36_std_allocator_EA_Nimble_Nexus_NimbleCppNexusAppleAuthenticator_requestUserData_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_36_void_EA_Nimble_Base_NimbleCppHttpClient;
        *(int64_t*)(arg1) = v0_1;
        *(int64_t*)((char*)(arg1) + 0x10) = this->ptr_10;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_40);
        if (x0->ptr_40 != 0) {
            if ((x0 + 32) == x8) goto loc_194be24;
            auto vcall_2_1 = x8->vfunc_2();
            *(int64_t*)((char*)(arg1) + 0x40) = vcall_2_1;
            x0 = (int64_t)(vcall_2_1);
            goto loc_194be18;
        }
        *(int64_t*)((char*)(arg1) + 0x40) = 0;
        loc_194be18:
        return x0;
        loc_194be24:
        *(int64_t*)((char*)(arg1) + 0x40) = (arg1 + 32);
        return ((RtObject*)(*(int64_t*)((char*)(x0) + 0x40)))->vfunc_3((arg1 + 32));
        // 0x194bdc4..0x194be44: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x194be44 (52 bytes, 13 instructions)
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
        // 0x194be44..0x194be78: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x194be78 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_194beb4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_194beb0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_194beb0:
        ((auto(*)(...))(x8))(x0);
        loc_194beb4:
        return operator_delete@plt(this);
        // 0x194be78..0x194bec4: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x194bec4 (2360 bytes, 590 instructions)
    // strings: ["token","token","User Data: Unable to parse json response","User Data request failed with error: ","User Data request failed with error status code ","User Data request missing data"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_98);
        local_88 = 0;
        local_90 = 0;
        local_80 = 0;
        auto vcall_0_2 = arg1->vfunc_3();
        auto call_0_3 = EA_Nimble_Base_NimbleCppError@plt((vcall_0_2 + 88));
        x19 = (int64_t)(this->ptr_10);
        x20 = (int64_t)(this);
        x21 = (int64_t)(vcall_0_2);
        if (((call_0_3) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x68));
            x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x60));
            if (x8 != 0) {
                x10 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_3_1 = *(volatile uint64_t*)(x10);
                    *(volatile uint64_t*)(x10) = (excl_3_1 + 1);
                } while (0 != 0);
            }
            local_a0 = (int64_t)(x9);
            local_a8 = (int64_t)(x8);
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_6_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_6_1 - 1);
                    x9 = (int64_t)(excl_6_1);
                } while (0 != 0);
                if (x9 == 0) goto loc_194c164;
            }
            loc_194bf6c: // loop header
            x0 = (int64_t)(this->ptr_40);
            if (x0 == 0) goto loc_194c184;
            loc_194bf74: // loop header
            if ((this + 32) == x0) goto loc_194c148;
            auto vcall_10_1 = x0->vfunc_2();
            local_d0 = (int64_t)(vcall_10_1);
            goto loc_194c188;
        }
        local_68 = 0;
        local_78 = 0;
        x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x50));
        x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x48));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_68 = (int64_t)(((int32_t)((((int32_t)x22) << 1))));
                x24 = (int64_t)((&local_68 | 1));
                if (x22 != 0) goto loc_194bfe8;
                goto loc_194bff8;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_68 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_15_1);
            loc_194bfe8:
            memcpy@plt(x24, x23, x22);
            loc_194bff8:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            EA_Nimble_Json_Value_Value_ctor@plt(&local_50, 0);
            EA_Nimble_Json_Reader_Reader_ctor@plt(&local_b0);
            auto call_17_3 = EA_Nimble_Json_Reader_parse@plt(&local_b0, &local_68, &local_50, 1);
            if (((call_17_3) & 1) != 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
                if (x0 == 400) goto loc_194c238;
                if (x0 != 200) goto loc_194c2e0;
                auto call_20_1 = EA_Nimble_Json_Value_isMember@plt(&local_50, "token");
                if (((call_20_1) & 1) == 0) goto loc_194c410;
                EA_Nimble_Json_Value_operator@plt(&local_50, "token");
                EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_38);
                if (((local_80) & 1) != 0) goto loc_194c5ec;
                local_80 = 0;
                goto loc_194c60c;
            }
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            auto call_23_1 = operator_new@plt(48);
            local_30 = (int64_t)(call_23_1);
            *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
            *(int64_t*)((char*)(call_23_1) + 0x20) = *(int64_t*)((char*)("User Data: Unable to parse json response") + 0x20);
            *(__int128*)(call_23_1) = *(__int128*)("User Data: Unable to parse json response");
            *(__int128*)((char*)(call_23_1) + 0x10) = *(__int128*)((char*)("User Data: Unable to parse json response") + 0x10);
            *(uint8_t*)((char*)(call_23_1) + 0x28) = 0;
            EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_38, 102, &local_20);
            x8 = (int64_t)(local_48);
            x9 = (int64_t)(local_40);
            if (x8 != 0) {
                x10 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_25_1 = *(volatile uint64_t*)(x10);
                    *(volatile uint64_t*)(x10) = (excl_25_1 + 1);
                } while (0 != 0);
            }
            local_a0 = (int64_t)(x9);
            local_a8 = (int64_t)(x8);
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_28_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_28_1 - 1);
                    x9 = (int64_t)(excl_28_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            local_38 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_33_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_33_1 - 1);
                    x9 = (int64_t)(excl_33_1);
                } while (0 != 0);
                loc_194c4dc:
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            loc_194c4f8:
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            loc_194c508: // loop header
            sub_18eb820(&local_b0);
            EA_Nimble_Json_Value_Value_dtor@plt(&local_50);
            if (((local_68) & 1) != 0) {
                operator_delete@plt(local_78);
            }
            sub_191e0b4(x19);
            local_c0 = 0;
            local_b0 = 0;
            x0 = (int64_t)(this->ptr_40);
            if (x0 == 0) goto loc_194c62c;
            auto vcall_102_1 = x0->vfunc_6(&local_80, &local_b0, &local_98);
            x0 = (int64_t)(vcall_102_1);
            if (((local_b0) & 1) != 0) {
                auto call_103_1 = operator_delete@plt(local_c0);
                x0 = (int64_t)(call_103_1);
            }
            loc_194c568:
            if (((local_80) & 1) != 0) {
                loc_194c570:
                auto call_105_1 = operator_delete@plt(local_90);
                x0 = (int64_t)(call_105_1);
            }
            loc_194c578:
            local_98 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_108_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_108_1 - 1);
                    x9 = (int64_t)(excl_108_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    auto call_110_2 = std_shared_weak_count_release_weak@plt(x19);
                    x0 = (int64_t)(call_110_2);
                }
            }
            return x0;
        }
        throw_length_error_0x5ac64c(&local_68);
        loc_194c148:
        local_d0 = (int64_t)(&local_b0);
        x0->vfunc_3(&local_b0);
        loc_194c188:
        local_78 = (int64_t)(local_a8);
        x8 = (int64_t)(local_a8);
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_40_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_40_1 + 1);
            } while (0 != 0);
        }
        sub_1920d28(x19, &local_b0, &local_68);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_43_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_43_1 - 1);
                x9 = (int64_t)(excl_43_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        x0 = (int64_t)(local_d0);
        if (&local_b0 != x0) {
            if (x0 == 0) goto loc_194c568;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_194c228;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_194c228:
        auto vcall_50_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_50_1);
        if (((local_80) & 1) == 0) {
            goto loc_194c578;
        }
        goto loc_194c570;
        loc_194c164:
        x21->vfunc_2();
        std_shared_weak_count_release_weak@plt(x21);
        x0 = (int64_t)(this->ptr_40);
        if (x0 != 0) goto loc_194bf74;
        loc_194c184: // loop header
        local_d0 = 0;
        goto loc_194c188;
        loc_194c238:
        sub_695840("User Data request failed with error: ", &local_68, /* sret_x8= */ &local_20);
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_38, 101, &local_20);
        x8 = (int64_t)(local_48);
        x9 = (int64_t)(local_40);
        if (x8 != 0) {
            x10 = (int64_t)((x8 + 8));
            loc_194c268: // loop header
            uint64_t excl_54_1 = *(volatile uint64_t*)(x10);
            *(volatile uint64_t*)(x10) = (excl_54_1 + 1);
            if (0 != 0) goto loc_194c268;
        }
        local_a0 = (int64_t)(x9);
        local_a8 = (int64_t)(x8);
        if (x21 != 0) {
            x8 = (int64_t)((x21 + 8));
            loc_194c288: // loop header
            uint64_t excl_57_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_57_1 - 1);
            x9 = (int64_t)(excl_57_1);
            if (0 != 0) goto loc_194c288;
            if (x9 == 0) {
                x21->vfunc_2();
                std_shared_weak_count_release_weak@plt(x21);
            }
        }
        local_38 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        if (x21 != 0) {
            x8 = (int64_t)((x21 + 8));
            loc_194c2cc: // loop header
            uint64_t excl_62_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_62_1 - 1);
            x9 = (int64_t)(excl_62_1);
            if (0 != 0) goto loc_194c2cc;
            goto loc_194c4dc;
        }
        goto loc_194c4f8;
        loc_194c2e0:
        std_to_string@plt(/* sret_x8= */ &local_8);
        auto call_64_2 = sub_757acc(&local_8, 0, "User Data request failed with error status code ", 48);
        local_30 = (int64_t)(*(int64_t*)((char*)(call_64_2) + 0x10));
        *(__int128*)(&local_20) = *(__int128*)(call_64_2);
        *(int64_t*)((char*)(call_64_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_64_2) + 0x10) = 0;
        *(int64_t*)(call_64_2) = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_38, 102, &local_20);
        x8 = (int64_t)(local_48);
        x9 = (int64_t)(local_40);
        if (x8 != 0) {
            x10 = (int64_t)((x8 + 8));
            loc_194c334: // loop header
            uint64_t excl_66_1 = *(volatile uint64_t*)(x10);
            *(volatile uint64_t*)(x10) = (excl_66_1 + 1);
            if (0 != 0) goto loc_194c334;
        }
        local_a0 = (int64_t)(x9);
        local_a8 = (int64_t)(x8);
        if (x21 != 0) {
            x8 = (int64_t)((x21 + 8));
            loc_194c354: // loop header
            uint64_t excl_69_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_69_1 - 1);
            x9 = (int64_t)(excl_69_1);
            if (0 != 0) goto loc_194c354;
            if (x9 == 0) {
                x21->vfunc_2();
                std_shared_weak_count_release_weak@plt(x21);
            }
        }
        local_38 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        if (x21 != 0) {
            x8 = (int64_t)((x21 + 8));
            loc_194c398: // loop header
            uint64_t excl_74_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_74_1 - 1);
            x9 = (int64_t)(excl_74_1);
            if (0 != 0) goto loc_194c398;
            if (x9 == 0) {
                x21->vfunc_2();
                std_shared_weak_count_release_weak@plt(x21);
            }
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_18eb820(&local_b0);
        EA_Nimble_Json_Value_Value_dtor@plt(&local_50);
        if (((local_68) & 1) == 0) goto loc_194bf6c;
        operator_delete@plt(local_78);
        x0 = (int64_t)(this->ptr_40);
        if (x0 != 0) goto loc_194bf74;
        goto loc_194c184;
        loc_194c410:
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_84_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_84_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_84_1) + 0xe) = *(__int128*)((char*)("User Data request missing data") + 0xe);
        *(__int128*)(call_84_1) = *(__int128*)("User Data request missing data");
        *(uint8_t*)((char*)(call_84_1) + 0x1e) = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_38, 102, &local_20);
        x8 = (int64_t)(local_48);
        x9 = (int64_t)(local_40);
        if (x8 != 0) {
            x10 = (int64_t)((x8 + 8));
            loc_194c468: // loop header
            uint64_t excl_86_1 = *(volatile uint64_t*)(x10);
            *(volatile uint64_t*)(x10) = (excl_86_1 + 1);
            if (0 != 0) goto loc_194c468;
        }
        local_a0 = (int64_t)(x9);
        local_a8 = (int64_t)(x8);
        if (x21 != 0) {
            x8 = (int64_t)((x21 + 8));
            loc_194c488: // loop header
            uint64_t excl_89_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_89_1 - 1);
            x9 = (int64_t)(excl_89_1);
            if (0 != 0) goto loc_194c488;
            if (x9 == 0) {
                x21->vfunc_2();
                std_shared_weak_count_release_weak@plt(x21);
            }
        }
        local_38 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        if (x21 != 0) {
            x8 = (int64_t)((x21 + 8));
            loc_194c4cc: // loop header
            uint64_t excl_94_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_94_1 - 1);
            x9 = (int64_t)(excl_94_1);
            if (0 != 0) goto loc_194c4cc;
            goto loc_194c4dc;
        }
        goto loc_194c4f8;
        loc_194c5ec:
        *(uint8_t*)(local_90) = 0;
        local_88 = 0;
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
            local_80 = 0;
        }
        loc_194c60c:
        local_90 = (int64_t)(local_48);
        *(__int128*)(&local_80) = *(__int128*)(&local_38);
        goto loc_194c508;
        loc_194c62c:
        auto call_118_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_118_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_118_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x194bec4..0x194c7fc: 590 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 32 stack-frame save/restore/adjust; 167 basic blocks (14 unwind)
    }

    // vtable[7] @ 0x194c7fc (28 bytes, 7 instructions)
    // strings: ["ZN2EA6Nimble5Nexus32NimbleCppNexusAppleAuthenticator15requestUserDataENSt6__ndk18functionIFvRKNS3_12basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEESC_RKNS0_4Base14NimbleCppErrorEEEEE4$_36"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN2EA6Nimble5Nexus32NimbleCppNexusAppleAuthenticator15requestUserDataENSt6__ndk18functionIFvRKNS3_12basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEESC_RKNS0_4Base14NimbleCppErrorEEEEE4$_36") ? (this + 16) : 0);
        return v0_1;
        // 0x194c7fc..0x194c818: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x194c818 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x194c818..0x194c824: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x191e0b4 (260 bytes, 65 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_191e0b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        arg0->vfunc_13(/* sret_x8= */ sp);
        EA_Nimble_Base_Log_write@plt(200, sp, "resetUserDataRetryTimer called...");
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        *(int32_t*)((char*)(arg0) + 0xc0) = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x0 != 0) {
            auto vcall_3_1 = x0->vfunc_3();
            x0 = (int64_t)(vcall_3_1);
            if (((x0) & 1) != 0) {
                auto vcall_4_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xc8)))->vfunc_2();
                x0 = (int64_t)(vcall_4_1);
            }
            *(int64_t*)((char*)(arg0) + 0xc8) = 0;
            *(int64_t*)((char*)(arg0) + 0xd0) = 0;
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_7_1 - 1);
                    x9 = (int64_t)(excl_7_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x20->vfunc_2();
                    auto call_9_2 = std_shared_weak_count_release_weak@plt(x20);
                    x0 = (int64_t)(call_9_2);
                }
            }
        }
        return x0;
        // 0x191e0b4..0x191e1b8: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x1920d28 (1028 bytes, 257 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1920d28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_60 = 0, local_70 = 0, local_90 = 0;
        arg0->vfunc_13(/* sret_x8= */ &local_18);
        EA_Nimble_Base_Log_write@plt(200, &local_18, "retryUserDataRequest called...");
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        *(int32_t*)((char*)(arg0) + 0xc0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xc0))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xc0))) + 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(3)) {
            arg0->vfunc_13(/* sret_x8= */ &local_18);
            EA_Nimble_Base_Log_write2@plt(200, &local_18, "User Data request failed. Retrying request (%d/%d) in %d seconds", *(int32_t*)((char*)(arg0) + 0xc0), 3, ((int32_t)((((int32_t)((((int32_t)x8) << 4))) - ((int32_t)x8)))));
            x20 = (int64_t)((((int32_t)((((int32_t)x8) << 4))) - ((int32_t)x8)));
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if (x0 == 0) goto loc_1920ea4;
            if (arg1 == x0) goto loc_1920eac;
            auto vcall_7_1 = x0->vfunc_2();
            local_60 = (int64_t)(vcall_7_1);
            goto loc_1920ec4;
        }
        sub_191e0b4(arg0);
        arg0->vfunc_13(/* sret_x8= */ &local_18);
        EA_Nimble_Base_Log_write@plt(200, &local_18, "User Data request failed all attempts, triggering callback with last error.");
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) {
            auto vcall_11_1 = x0->vfunc_6(&local_18, sp, arg2);
            x0 = (int64_t)(vcall_11_1);
            if (((local_0) & 1) != 0) {
                auto call_12_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_12_1);
            }
            if (((local_18) & 1) != 0) {
                auto call_14_1 = operator_delete@plt(local_28);
                x0 = (int64_t)(call_14_1);
            }
            loc_1921020:
            return x0;
        }
        auto call_45_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_45_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_45_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_1920ea4:
        local_60 = 0;
        loc_1920ec4:
        local_90 = 0;
        auto call_17_1 = operator_new@plt(80);
        auto v17_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusAppleAuthenticator_retryUserDataRequest_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_EA_Nimble_Base_NimbleCppError_37_std_allocator_EA_Nimble_Nexus_NimbleCppNexusAppleAuthenticator_retryUserDataRequest_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_EA_Nimble_Base_NimbleCppError_37_void;
        *(int64_t*)(call_17_1) = v17_2;
        *(int64_t*)((char*)(call_17_1) + 0x10) = local_30;
        x0 = (int64_t)(local_60);
        x21 = (int64_t)(call_17_1);
        if (x0 != 0) {
            if (((char*)(&local_30) + 16) == x0) goto loc_1920f14;
            *(int64_t*)((char*)(x21) + 0x40) = x0;
            local_60 = 0;
            goto loc_1920f28;
        }
        *(int64_t*)((char*)(x21) + 0x40) = 0;
        loc_1920f28:
        local_90 = (int64_t)(x21);
        EA_Nimble_Base_NimbleCppTimer_schedule@plt(((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(1000)), 0, &local_70, /* sret_x8= */ &local_18);
        local_18 = 0;
        local_20 = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = local_18;
        *(int64_t*)((char*)(arg0) + 0xd0) = local_20;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_24_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_24_1 - 1);
                x9 = (int64_t)(excl_24_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        if (arg0 != 0) {
            x8 = (int64_t)((arg0 + 8));
            do {
                uint64_t excl_29_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_29_1 - 1);
                x9 = (int64_t)(excl_29_1);
            } while (0 != 0);
            if (x9 == 0) {
                arg0->vfunc_2();
                std_shared_weak_count_release_weak@plt(arg0);
            }
        }
        x0 = (int64_t)(local_90);
        if (&local_70 != x0) {
            if (x0 == 0) goto loc_1920ff0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1920fec;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1920fec:
        ((auto(*)(...))(x8))(x0);
        loc_1920ff0:
        x0 = (int64_t)(local_60);
        if (((char*)(&local_30) + 16) != x0) {
            if (x0 == 0) goto loc_1921020;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_192101c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_192101c:
        auto vcall_41_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_41_1);
        goto loc_1921020;
        loc_1920eac:
        local_60 = (int64_t)(((char*)(&local_30) + 16));
        x0->vfunc_3(((char*)(&local_30) + 16));
        goto loc_1920ec4;
        loc_1920f14:
        *(int64_t*)((char*)(x21) + 0x40) = (x21 + 32);
        x0->vfunc_3((x21 + 32));
        goto loc_1920f28;
        // 0x1920d28..0x192112c: 257 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 64 basic blocks (5 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24f8a88) ---
    //   [0] 0x194bc94  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus32NimbleCppNexusAppleAuthenticator15requestUserDataENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEE4$_36NSA_ISL_EEFvRNSF_19NimbleCppHttpClientEEEE
    //   [1] 0x194bcd4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus32NimbleCppNexusAppleAuthenticator15requestUserDataENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEE4$_36NSA_ISL_EEFvRNSF_19NimbleCppHttpClientEEEE; deleting destructor (calls operator delete)
    //   [2] 0x194bd2c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus32NimbleCppNexusAppleAuthenticator15requestUserDataENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEE4$_36NSA_ISL_EEFvRNSF_19NimbleCppHttpClientEEEE; deleting destructor (calls operator delete)
    //   [3] 0x194bdc4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus32NimbleCppNexusAppleAuthenticator15requestUserDataENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEE4$_36NSA_ISL_EEFvRNSF_19NimbleCppHttpClientEEEE
    //   [4] 0x194be44  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus32NimbleCppNexusAppleAuthenticator15requestUserDataENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEE4$_36NSA_ISL_EEFvRNSF_19NimbleCppHttpClientEEEE
    //   [5] 0x194be78  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus32NimbleCppNexusAppleAuthenticator15requestUserDataENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEE4$_36NSA_ISL_EEFvRNSF_19NimbleCppHttpClientEEEE
    //   [6] 0x194bec4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus32NimbleCppNexusAppleAuthenticator15requestUserDataENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEE4$_36NSA_ISL_EEFvRNSF_19NimbleCppHttpClientEEEE
    //   [7] 0x194c7fc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus32NimbleCppNexusAppleAuthenticator15requestUserDataENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEE4$_36NSA_ISL_EEFvRNSF_19NimbleCppHttpClientEEEE
    //   [8] 0x194c818  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus32NimbleCppNexusAppleAuthenticator15requestUserDataENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEE4$_36NSA_ISL_EEFvRNSF_19NimbleCppHttpClientEEEE
};
