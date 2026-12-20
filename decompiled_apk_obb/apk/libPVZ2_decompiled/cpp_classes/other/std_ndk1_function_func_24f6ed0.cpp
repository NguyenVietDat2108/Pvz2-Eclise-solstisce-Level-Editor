// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus31NimbleCppNexusSocialSharingImpl10requestURLERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESD_NS_8functionIFvSD_RKNS3_4Base14NimbleCppErrorEEEEE3$_3NS9_ISL_EEFvRNSF_19NimbleCppHttpClientEEEE | VTable: 0x24f6e88 (9 virtual slots) | type_info 0x24f6ed0
// C++ name: std::__ndk1::__function::__func<EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::requestURL(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::function<void (std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, EA::Nimble::Base::NimbleCppError const&)>)::$_3, std::__ndk1::allocator<EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::requestURL(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::function<void (std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, EA::Nimble::Base::NimbleCppError const&)>)::$_3>, void (EA::Nimble::Base::NimbleCppHttpClient&)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus31NimbleCppNexusSocialSharingImpl10requestURLERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESD_NS_8functionIFvSD_RKNS3_4Base14NimbleCppErrorEEEEE3$_3NS9_ISL_EEFvRNSF_19NimbleCppHttpClientEEEE -> NSt6__ndk110__function6__baseIFvRN2EA6Nimble4Base19NimbleCppHttpClientEEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_requestURL_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_function_void_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_EA_Nimble_Base_NimbleCppError_const_3_std_ndk1_allocator_EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_requestURL_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_function_void_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_EA_Nimble_Base_NimbleCppError_const_3_void_EA_Nimble_Base_NimbleCppHttpClient : public std_function_base_F_void_EA_Nimble_Base_NimbleCppHttpClient {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0x1934ec0 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_requestURL_std_string_const_std_string_const_std_function_void_std_string_const_EA_Nimble_Base_NimbleCppError_const_3_std_allocator_EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_requestURL_std_string_const_std_string_const_std_function_void_std_string_const_EA_Nimble_Base_NimbleCppError_const_3_void_EA_Nimble_Base_NimbleCppHttpClient;
        this->vtable = v0_1;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0x1934ec0..0x1934f00: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1934f00 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_requestURL_std_string_const_std_string_const_std_function_void_std_string_const_EA_Nimble_Base_NimbleCppError_const_3_std_allocator_EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_requestURL_std_string_const_std_string_const_std_function_void_std_string_const_EA_Nimble_Base_NimbleCppError_const_3_void_EA_Nimble_Base_NimbleCppHttpClient;
        this->vtable = v0_1;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_1934f48;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1934f44;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1934f44:
        ((auto(*)(...))(x8))(x0);
        loc_1934f48:
        return operator_delete@plt(this);
        // 0x1934f00..0x1934f58: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1934f58 (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = operator_new@plt(80);
        auto v0_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_requestURL_std_string_const_std_string_const_std_function_void_std_string_const_EA_Nimble_Base_NimbleCppError_const_3_std_allocator_EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_requestURL_std_string_const_std_string_const_std_function_void_std_string_const_EA_Nimble_Base_NimbleCppError_const_3_void_EA_Nimble_Base_NimbleCppHttpClient;
        *(int64_t*)(call_0_1) = v0_2;
        *(int64_t*)((char*)(call_0_1) + 0x10) = this->ptr_10;
        x0 = (int64_t)(this->ptr_40);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            if ((this + 32) == x0) goto loc_1934fb8;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x40) = vcall_2_1;
            goto loc_1934fcc;
        }
        *(int64_t*)((char*)(x19) + 0x40) = 0;
        loc_1934fcc:
        return x19;
        loc_1934fb8:
        *(int64_t*)((char*)(x19) + 0x40) = (x19 + 32);
        x0->vfunc_3((x19 + 32));
        goto loc_1934fcc;
        // 0x1934f58..0x1934ff0: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x1934ff0 (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_requestURL_std_string_const_std_string_const_std_function_void_std_string_const_EA_Nimble_Base_NimbleCppError_const_3_std_allocator_EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_requestURL_std_string_const_std_string_const_std_function_void_std_string_const_EA_Nimble_Base_NimbleCppError_const_3_void_EA_Nimble_Base_NimbleCppHttpClient;
        *(int64_t*)(arg1) = v0_1;
        *(int64_t*)((char*)(arg1) + 0x10) = this->ptr_10;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_40);
        if (x0->ptr_40 != 0) {
            if ((x0 + 32) == x8) goto loc_1935050;
            auto vcall_2_1 = x8->vfunc_2();
            *(int64_t*)((char*)(arg1) + 0x40) = vcall_2_1;
            x0 = (int64_t)(vcall_2_1);
            goto loc_1935044;
        }
        *(int64_t*)((char*)(arg1) + 0x40) = 0;
        loc_1935044:
        return x0;
        loc_1935050:
        *(int64_t*)((char*)(arg1) + 0x40) = (arg1 + 32);
        return ((RtObject*)(*(int64_t*)((char*)(x0) + 0x40)))->vfunc_3((arg1 + 32));
        // 0x1934ff0..0x1935070: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x1935070 (52 bytes, 13 instructions)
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
        // 0x1935070..0x19350a4: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x19350a4 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_19350e0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_19350dc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_19350dc:
        ((auto(*)(...))(x8))(x0);
        loc_19350e0:
        return operator_delete@plt(this);
        // 0x19350a4..0x19350f0: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x19350f0 (1544 bytes, 386 instructions)
    // strings: ["url","url","Unable to parse json response","Data Url Missing"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_80);
        local_68 = 0;
        local_70 = 0;
        local_60 = 0;
        auto vcall_0_2 = arg1->vfunc_3();
        auto call_0_3 = EA_Nimble_Base_NimbleCppError@plt((vcall_0_2 + 88));
        x20 = (int64_t)(this->ptr_10);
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
            local_88 = (int64_t)(x9);
            local_90 = (int64_t)(x8);
            if (x20 == 0) goto loc_1935578;
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_6_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_6_1 - 1);
                x9 = (int64_t)(excl_6_1);
            } while (0 != 0);
            if (x9 != 0) goto loc_1935578;
            x20->vfunc_2();
            std_shared_weak_count_release_weak@plt(x20);
            x0 = (int64_t)(this->ptr_40);
            if (x0 != 0) goto loc_1935580;
            loc_19351b8: // loop header
            auto call_9_1 = __cxa_allocate_exception@plt(8);
            *(int64_t*)(call_9_1) = (vtable_for_std_bad_function_call + 16);
            __cxa_throw@plt(call_9_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        }
        local_48 = 0;
        local_58 = 0;
        x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x50));
        x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x48));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_48 = (int64_t)(((int32_t)((((int32_t)x22) << 1))));
                x24 = (int64_t)((&local_48 | 1));
                if (x22 != 0) goto loc_1935238;
                goto loc_1935248;
            }
            auto call_14_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_48 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_14_1);
            loc_1935238:
            memcpy@plt(x24, x23, x22);
            loc_1935248:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            EA_Nimble_Json_Value_Value_ctor@plt(&local_30, 0);
            EA_Nimble_Json_Reader_Reader_ctor@plt(&local_98);
            auto call_16_3 = EA_Nimble_Json_Reader_parse@plt(&local_98, &local_48, &local_30, 1);
            if (((call_16_3) & 1) != 0) {
                x1 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
                if (x1 != 200) goto loc_19353ac;
                auto call_18_1 = EA_Nimble_Json_Value_isMember@plt(&local_30, "url");
                if (((call_18_1) & 1) == 0) goto loc_193545c;
                EA_Nimble_Json_Value_operator@plt(&local_30, "url");
                EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_18);
                if (((local_60) & 1) != 0) goto loc_1935528;
                local_60 = 0;
                goto loc_1935548;
            }
            local_0 = 0;
            local_10 = 0;
            auto call_21_1 = operator_new@plt(32);
            local_10 = (int64_t)(call_21_1);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
            *(__int128*)((char*)(call_21_1) + 0xd) = *(__int128*)((char*)("Unable to parse json response") + 0xd);
            *(__int128*)(call_21_1) = *(__int128*)("Unable to parse json response");
            *(uint8_t*)((char*)(call_21_1) + 0x1d) = 0;
            EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_18, 102, sp);
            x8 = (int64_t)(local_28);
            x9 = (int64_t)(local_20);
            if (x8 != 0) {
                x10 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_23_1 = *(volatile uint64_t*)(x10);
                    *(volatile uint64_t*)(x10) = (excl_23_1 + 1);
                } while (0 != 0);
            }
            local_88 = (int64_t)(x9);
            local_90 = (int64_t)(x8);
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
            local_18 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_31_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_31_1 - 1);
                    x9 = (int64_t)(excl_31_1);
                } while (0 != 0);
                loc_193538c: // loop header
                if (x9 == 0) {
                    x20->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x20);
                }
            }
            loc_1935514:
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            loc_1935558:
            sub_18eb820(&local_98);
            EA_Nimble_Json_Value_Value_dtor@plt(&local_30);
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            loc_1935578:
            x0 = (int64_t)(this->ptr_40);
            if (x0 == 0) goto loc_19351b8;
            loc_1935580:
            auto vcall_67_1 = x0->vfunc_6(&local_60, &local_80);
            x0 = (int64_t)(vcall_67_1);
            if (((local_60) & 1) != 0) {
                auto call_68_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_68_1);
            }
            local_80 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (this != 0) {
                x8 = (int64_t)((this + 8));
                do {
                    uint64_t excl_71_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_71_1 - 1);
                    x9 = (int64_t)(excl_71_1);
                } while (0 != 0);
                if (x9 == 0) {
                    this->vfunc_2() /* std::__function::__func<Z, EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::requestURL, const void&, auto, basic_string<char>, auto, char_traits<char>>::vfunc_2 */;
                    auto call_73_2 = std_shared_weak_count_release_weak@plt(this);
                    x0 = (int64_t)(call_73_2);
                }
            }
            return x0;
        }
        throw_length_error_0x5ac64c(&local_48);
        loc_19353ac:
        sub_18f3294(x20, x1, &local_30, /* sret_x8= */ &local_18);
        x8 = (int64_t)(local_28);
        x9 = (int64_t)(local_20);
        if (x8 != 0) {
            x10 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_36_1 = *(volatile uint64_t*)(x10);
                *(volatile uint64_t*)(x10) = (excl_36_1 + 1);
            } while (0 != 0);
        }
        local_88 = (int64_t)(x9);
        local_90 = (int64_t)(x8);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_39_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_39_1 - 1);
                x9 = (int64_t)(excl_39_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        local_18 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            loc_193542c: // loop header
            uint64_t excl_44_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_44_1 - 1);
            x9 = (int64_t)(excl_44_1);
            if (0 != 0) goto loc_193542c;
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        goto loc_1935558;
        loc_193545c:
        std::string sso_0 = "Data Url Missing";
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_18, 102, sp);
        x8 = (int64_t)(local_28);
        x9 = (int64_t)(local_20);
        if (x8 != 0) {
            x10 = (int64_t)((x8 + 8));
            loc_193549c: // loop header
            uint64_t excl_49_1 = *(volatile uint64_t*)(x10);
            *(volatile uint64_t*)(x10) = (excl_49_1 + 1);
            if (0 != 0) goto loc_193549c;
        }
        local_88 = (int64_t)(x9);
        local_90 = (int64_t)(x8);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            loc_19354bc: // loop header
            uint64_t excl_52_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_52_1 - 1);
            x9 = (int64_t)(excl_52_1);
            if (0 != 0) goto loc_19354bc;
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        local_18 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            loc_1935500: // loop header
            uint64_t excl_57_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_57_1 - 1);
            x9 = (int64_t)(excl_57_1);
            if (0 != 0) goto loc_1935500;
            goto loc_193538c;
        }
        goto loc_1935514;
        loc_1935528:
        *(uint8_t*)(local_70) = 0;
        local_68 = 0;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
            local_60 = 0;
        }
        loc_1935548:
        local_70 = (int64_t)(local_28);
        *(__int128*)(&local_60) = *(__int128*)(&local_18);
        goto loc_1935558;
        // 0x19350f0..0x19356f8: 386 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 101 basic blocks (7 unwind)
    }

    // vtable[7] @ 0x19356f8 (28 bytes, 7 instructions)
    // strings: ["ZN2EA6Nimble5Nexus31NimbleCppNexusSocialSharingImpl10requestURLERKNSt6__ndk112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEESB_NS3_8functionIFvSB_RKNS0_4Base14NimbleCppErrorEEEEE3$_3"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN2EA6Nimble5Nexus31NimbleCppNexusSocialSharingImpl10requestURLERKNSt6__ndk112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEESB_NS3_8functionIFvSB_RKNS0_4Base14NimbleCppErrorEEEEE3$_3") ? (this + 16) : 0);
        return v0_1;
        // 0x19356f8..0x1935714: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1935714 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x1935714..0x1935720: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x18f3294 (1160 bytes, 290 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f3294(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0;
        arg0->vfunc_10(/* sret_x8= */ &local_50);
        EA_Nimble_Base_Log_write2@plt(0, &local_50, "%s [Line %d] called...", "Base::NimbleCppError EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::parseServerErrorResponse(long, const Json::Value &)", 441);
        x21 = (int64_t)(arg1);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        std_to_string@plt(arg1, /* sret_x8= */ &local_18);
        auto call_2_2 = sub_757acc(&local_18, 0, "Request failed with status code ", 32);
        local_40 = (int64_t)(*(int64_t*)((char*)(call_2_2) + 0x10));
        *(__int128*)(&local_30) = *(__int128*)(call_2_2);
        *(int64_t*)((char*)(call_2_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_2_2) + 0x10) = 0;
        *(int64_t*)(call_2_2) = 0;
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_18);
        auto call_4_2 = EA_Nimble_Json_Value_isMember@plt(arg2, "error");
        x21 = (int64_t)(((arg1 == 400) ? 101 : 0));
        if (((call_4_2) & 1) != 0) {
            EA_Nimble_Json_Value_operator@plt(arg2, "error");
            auto call_5_2 = EA_Nimble_Json_Value_isObject@plt();
            if (((call_5_2) & 1) != 0) {
                auto call_6_1 = EA_Nimble_Json_Value_operator@plt(arg2, "error");
                auto call_6_2 = EA_Nimble_Json_Value_isMember@plt(call_6_1, "code");
                if (((call_6_2) & 1) != 0) {
                    auto call_7_1 = EA_Nimble_Json_Value_operator@plt(arg2, "error");
                    EA_Nimble_Json_Value_operator@plt(call_7_1, "code");
                    EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
                    if (((local_50) & 1) != 0) goto loc_18f3464;
                    local_50 = 0;
                    goto loc_18f3484;
                }
            }
            EA_Nimble_Json_Value_operator@plt(arg2, "error");
            auto call_9_2 = EA_Nimble_Json_Value_isString@plt();
            if (((call_9_2) & 1) != 0) {
                EA_Nimble_Json_Value_operator@plt(arg2, "error");
                EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
                if (((local_30) & 1) == 0) {
                    local_30 = 0;
                } else {
                    *(uint8_t*)(local_40) = 0;
                    local_38 = 0;
                    if (((local_30) & 1) != 0) {
                        operator_delete@plt(local_40);
                        local_30 = 0;
                    }
                }
                x8 = (int64_t)(local_10);
                x21 = 0;
                d0 = (double)(*(__int128*)(&local_0));
                loc_18f3458: // loop header
                local_40 = (int64_t)(x8);
                *(__int128*)(&local_30) = d0;
            }
        }
        loc_18f3574:
        auto call_26_1 = EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(sret_x8, 0, g_data_0x26102f0, ((int32_t)x21), &local_30);
        local_18 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        x0 = (int64_t)(call_26_1);
        if (sret_x8 != 0) {
            x8 = (int64_t)((sret_x8 + 8));
            do {
                uint64_t excl_28_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_28_1 - 1);
                x9 = (int64_t)(excl_28_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_18f3604;
        }
        if (((local_30) & 1) != 0) {
            loc_18f35c4: // loop header
            auto call_31_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_31_1);
        }
        loc_18f35cc: // loop header
        if (((local_50) & 1) != 0) {
            auto call_33_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_33_1);
        }
        return x0;
        loc_18f3464:
        *(uint8_t*)(local_60) = 0;
        local_58 = 0;
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
            local_50 = 0;
        }
        loc_18f3484:
        *(__int128*)(&local_50) = *(__int128*)(&local_0);
        local_60 = (int64_t)(local_10);
        sub_5afa28(&local_30, ((((local_50) & 1) == 0) ? (&local_50 | 1) : local_10), ((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58));
        x8 = (int64_t)(local_50);
        x22 = (int64_t)((&local_50 | 1));
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_58) == 17) {
            auto call_19_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? x22 : local_60), "TOO_MANY_ATTEMPTS", 17);
            x22 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x22 : local_60));
            if (((int32_t)(call_19_1)) != 0) {
                auto call_20_1 = memcmp@plt(x22, "VALIDATION_FAILED", 17);
                if (((int32_t)(call_20_1)) != 0) goto loc_18f3574;
                auto call_21_1 = EA_Nimble_Json_Value_operator@plt(arg2, "error");
                auto call_21_2 = EA_Nimble_Json_Value_isMember@plt(call_21_1, "failure");
                if (((call_21_2) & 1) == 0) goto loc_18f3570;
                auto call_22_1 = EA_Nimble_Json_Value_operator@plt(arg2, "error");
                EA_Nimble_Json_Value_operator@plt(call_22_1, "failure");
                EA_Nimble_Json_Value_toStyledString@plt(/* sret_x8= */ sp);
                if (((local_30) & 1) != 0) goto loc_18f3628;
                local_30 = 0;
                goto loc_18f3648;
            }
            x21 = 307;
        }
        goto loc_18f3574;
        loc_18f3570:
        x21 = 101;
        goto loc_18f3574;
        loc_18f3604:
        sret_x8->vfunc_2();
        auto call_36_2 = std_shared_weak_count_release_weak@plt(sret_x8);
        x0 = (int64_t)(call_36_2);
        if (((local_30) & 1) != 0) goto loc_18f35c4;
        goto loc_18f35cc;
        loc_18f3628:
        *(uint8_t*)(local_40) = 0;
        local_38 = 0;
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
            local_30 = 0;
        }
        loc_18f3648:
        x8 = (int64_t)(local_10);
        x21 = 101;
        d0 = (double)(*(__int128*)(&local_0));
        goto loc_18f3458;
        // 0x18f3294..0x18f371c: 290 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 63 basic blocks (6 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24f6e88) ---
    //   [0] 0x1934ec0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus31NimbleCppNexusSocialSharingImpl10requestURLERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESD_NS_8functionIFvSD_RKNS3_4Base14NimbleCppErrorEEEEE3$_3NS9_ISL_EEFvRNSF_19NimbleCppHttpClientEEEE
    //   [1] 0x1934f00  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus31NimbleCppNexusSocialSharingImpl10requestURLERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESD_NS_8functionIFvSD_RKNS3_4Base14NimbleCppErrorEEEEE3$_3NS9_ISL_EEFvRNSF_19NimbleCppHttpClientEEEE; deleting destructor (calls operator delete)
    //   [2] 0x1934f58  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus31NimbleCppNexusSocialSharingImpl10requestURLERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESD_NS_8functionIFvSD_RKNS3_4Base14NimbleCppErrorEEEEE3$_3NS9_ISL_EEFvRNSF_19NimbleCppHttpClientEEEE; deleting destructor (calls operator delete)
    //   [3] 0x1934ff0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus31NimbleCppNexusSocialSharingImpl10requestURLERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESD_NS_8functionIFvSD_RKNS3_4Base14NimbleCppErrorEEEEE3$_3NS9_ISL_EEFvRNSF_19NimbleCppHttpClientEEEE
    //   [4] 0x1935070  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus31NimbleCppNexusSocialSharingImpl10requestURLERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESD_NS_8functionIFvSD_RKNS3_4Base14NimbleCppErrorEEEEE3$_3NS9_ISL_EEFvRNSF_19NimbleCppHttpClientEEEE
    //   [5] 0x19350a4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus31NimbleCppNexusSocialSharingImpl10requestURLERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESD_NS_8functionIFvSD_RKNS3_4Base14NimbleCppErrorEEEEE3$_3NS9_ISL_EEFvRNSF_19NimbleCppHttpClientEEEE
    //   [6] 0x19350f0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus31NimbleCppNexusSocialSharingImpl10requestURLERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESD_NS_8functionIFvSD_RKNS3_4Base14NimbleCppErrorEEEEE3$_3NS9_ISL_EEFvRNSF_19NimbleCppHttpClientEEEE
    //   [7] 0x19356f8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus31NimbleCppNexusSocialSharingImpl10requestURLERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESD_NS_8functionIFvSD_RKNS3_4Base14NimbleCppErrorEEEEE3$_3NS9_ISL_EEFvRNSF_19NimbleCppHttpClientEEEE
    //   [8] 0x1935714  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus31NimbleCppNexusSocialSharingImpl10requestURLERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESD_NS_8functionIFvSD_RKNS3_4Base14NimbleCppErrorEEEEE3$_3NS9_ISL_EEFvRNSF_19NimbleCppHttpClientEEEE
};
