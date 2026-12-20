// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl27requestInactivePersonaLinksERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEjjNS_8functionIFvRNS4_21NimbleCppNexusServiceENS_10shared_ptrINS_6vectorISB_NS9_ISB_EEEEEERKNS3_4Base14NimbleCppErrorEEEEE4$_14NS9_ISS_EEFvRNSM_19NimbleCppHttpClientEEEE | VTable: 0x24f7a78 (9 virtual slots) | type_info 0x24f7ac0
// C++ name: std::__ndk1::__function::__func<EA::Nimble::Nexus::NimbleCppNexusServiceImpl::requestInactivePersonaLinks(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, unsigned int, unsigned int, std::__ndk1::function<void (EA::Nimble::Nexus::NimbleCppNexusService&, std::__ndk1::shared_ptr<std::__ndk1::vector<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, std::__ndk1::allocator<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > > > >, EA::Nimble::Base::NimbleCppError const&)>)::$_14, std::__ndk1::allocator<EA::Nimble::Nexus::NimbleCppNexusServiceImpl::requestInactivePersonaLinks(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, unsigned int, unsigned int, std::__ndk1::function<void (EA::Nimble::Nexus::NimbleCppNexusService&, std::__ndk1::shared_ptr<std::__ndk1::vector<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, std::__ndk1::allocator<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > > > >, EA::Nimble::Base::NimbleCppError const&)>)::$_14>, void (EA::Nimble::Base::NimbleCppHttpClient&)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl27requestInactivePersonaLinksERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEjjNS_8functionIFvRNS4_21NimbleCppNexusServiceENS_10shared_ptrINS_6vectorISB_NS9_ISB_EEEEEERKNS3_4Base14NimbleCppErrorEEEEE4$_14NS9_ISS_EEFvRNSM_19NimbleCppHttpClientEEEE -> NSt6__ndk110__function6__baseIFvRN2EA6Nimble4Base19NimbleCppHttpClientEEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestInactivePersonaLinks_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_unsigned_int_unsigned_int_std_ndk1_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_ndk1_shared_ptr_std_ndk1_vector_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_std_ndk1_allocator_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_EA_Nimble_Base_NimbleCppError_const_14_std_ndk1_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestInactivePersonaLinks_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_unsigned_int_unsigned_int_std_ndk1_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_ndk1_shared_ptr_std_ndk1_vector_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_std_ndk1_allocator_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_EA_Nimble_Base_NimbleCppError_const_14_void_EA_Nimble_Base_NimbleCppHttpClient : public std_function_base_F_void_EA_Nimble_Base_NimbleCppHttpClient {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0x194093c (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestInactivePersonaLinks_std_string_const_unsigned_int_unsigned_int_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_shared_ptr_std_vector_std_string_EA_Nimble_Base_NimbleCppError_const_14_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestInactivePersonaLinks_std_string_const_unsigned_int_unsigned_int_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_shared_ptr_std_vector_std_string_EA_Nimble_Base_NimbleCppError_const_14_void_EA_Nimble_Base_NimbleCppHttpClient;
        this->vtable = v0_1;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0x194093c..0x194097c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x194097c (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestInactivePersonaLinks_std_string_const_unsigned_int_unsigned_int_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_shared_ptr_std_vector_std_string_EA_Nimble_Base_NimbleCppError_const_14_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestInactivePersonaLinks_std_string_const_unsigned_int_unsigned_int_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_shared_ptr_std_vector_std_string_EA_Nimble_Base_NimbleCppError_const_14_void_EA_Nimble_Base_NimbleCppHttpClient;
        this->vtable = v0_1;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_19409c4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_19409c0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_19409c0:
        ((auto(*)(...))(x8))(x0);
        loc_19409c4:
        return operator_delete@plt(this);
        // 0x194097c..0x19409d4: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x19409d4 (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = operator_new@plt(80);
        auto v0_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestInactivePersonaLinks_std_string_const_unsigned_int_unsigned_int_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_shared_ptr_std_vector_std_string_EA_Nimble_Base_NimbleCppError_const_14_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestInactivePersonaLinks_std_string_const_unsigned_int_unsigned_int_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_shared_ptr_std_vector_std_string_EA_Nimble_Base_NimbleCppError_const_14_void_EA_Nimble_Base_NimbleCppHttpClient;
        *(int64_t*)(call_0_1) = v0_2;
        *(int64_t*)((char*)(call_0_1) + 0x10) = this->ptr_10;
        x0 = (int64_t)(this->ptr_40);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            if ((this + 32) == x0) goto loc_1940a34;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x40) = vcall_2_1;
            goto loc_1940a48;
        }
        *(int64_t*)((char*)(x19) + 0x40) = 0;
        loc_1940a48:
        return x19;
        loc_1940a34:
        *(int64_t*)((char*)(x19) + 0x40) = (x19 + 32);
        x0->vfunc_3((x19 + 32));
        goto loc_1940a48;
        // 0x19409d4..0x1940a6c: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x1940a6c (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestInactivePersonaLinks_std_string_const_unsigned_int_unsigned_int_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_shared_ptr_std_vector_std_string_EA_Nimble_Base_NimbleCppError_const_14_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestInactivePersonaLinks_std_string_const_unsigned_int_unsigned_int_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_shared_ptr_std_vector_std_string_EA_Nimble_Base_NimbleCppError_const_14_void_EA_Nimble_Base_NimbleCppHttpClient;
        *(int64_t*)(arg1) = v0_1;
        *(int64_t*)((char*)(arg1) + 0x10) = this->ptr_10;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_40);
        if (x0->ptr_40 != 0) {
            if ((x0 + 32) == x8) goto loc_1940acc;
            auto vcall_2_1 = x8->vfunc_2();
            *(int64_t*)((char*)(arg1) + 0x40) = vcall_2_1;
            x0 = (int64_t)(vcall_2_1);
            goto loc_1940ac0;
        }
        *(int64_t*)((char*)(arg1) + 0x40) = 0;
        loc_1940ac0:
        return x0;
        loc_1940acc:
        *(int64_t*)((char*)(arg1) + 0x40) = (arg1 + 32);
        return ((RtObject*)(*(int64_t*)((char*)(x0) + 0x40)))->vfunc_3((arg1 + 32));
        // 0x1940a6c..0x1940aec: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x1940aec (52 bytes, 13 instructions)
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
        // 0x1940aec..0x1940b20: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x1940b20 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_1940b5c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1940b58;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1940b58:
        ((auto(*)(...))(x8))(x0);
        loc_1940b5c:
        return operator_delete@plt(this);
        // 0x1940b20..0x1940b6c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1940b6c (2304 bytes, 576 instructions)
    // strings: ["pidGamePersonaMappings","pidGamePersonaMapping","personaId","Unable to parse json response. ","Request failed with status code ",". Data: "]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_c0);
        auto vcall_0_2 = arg1->vfunc_3();
        auto call_0_3 = EA_Nimble_Base_NimbleCppError@plt((vcall_0_2 + 88));
        x20 = (int64_t)(vcall_0_2);
        x26 = (int64_t)(this->ptr_10);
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
            local_c8 = (int64_t)(x9);
            local_d0 = (int64_t)(x8);
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_6_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_6_1 - 1);
                    x9 = (int64_t)(excl_6_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x20->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x20);
                }
            }
            local_d8 = 0;
            x0 = (int64_t)(this->ptr_40);
            x1 = (int64_t)((x26 + 8));
            x20 = 0;
            x21 = 0;
            x22 = 1;
            if (x0 == 0) goto loc_1941204;
            loc_1940c40: // loop header
            auto vcall_10_1 = x0->vfunc_6(x1, &local_d8, &local_c0);
            x0 = (int64_t)(vcall_10_1);
            if (this != 0) {
                x8 = (int64_t)((this + 8));
                do {
                    uint64_t excl_12_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_12_1 - 1);
                    x9 = (int64_t)(excl_12_1);
                } while (0 != 0);
                if (x9 == 0) {
                    this->vfunc_2() /* std::__function::__func<Z, EA::Nimble::Nexus::NimbleCppNexusServiceImpl::requestInactivePersonaLinks, const void&, auto, basic_string<char>, auto, char_traits<char>>::vfunc_2 */;
                    auto call_14_2 = std_shared_weak_count_release_weak@plt(this);
                    x0 = (int64_t)(call_14_2);
                }
            }
            local_c0 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (this != 0) {
                x8 = (int64_t)((this + 8));
                do {
                    uint64_t excl_17_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_17_1 - 1);
                    x9 = (int64_t)(excl_17_1);
                } while (0 != 0);
                if (x9 == 0) goto loc_1940f94;
            }
            if ((((int32_t)x22) & 1) != 0) goto loc_1940fb0;
            loc_1940cbc: // loop header
            x8 = (int64_t)((x21 + 8));
            do {
                uint64_t excl_21_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_21_1 - 1);
                x9 = (int64_t)(excl_21_1);
            } while (0 != 0);
            if (x9 != 0) goto loc_1940fb0;
            x21->vfunc_2();
            auto call_23_2 = std_shared_weak_count_release_weak@plt(x21);
            x0 = (int64_t)(call_23_2);
            goto loc_1940fb0;
        }
        local_a8 = 0;
        local_b0 = 0;
        local_b8 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x50));
        x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x48));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_a8 = (int64_t)(((int32_t)((((int32_t)x21) << 1))));
                x23 = (int64_t)((&local_a8 | 1));
                if (x21 != 0) goto loc_1940d44;
                goto loc_1940d54;
            }
            auto call_28_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_a8 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_28_1);
            loc_1940d44:
            memcpy@plt(x23, x22, x21);
            loc_1940d54:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            EA_Nimble_Json_Value_Value_ctor@plt(&local_90, 0);
            EA_Nimble_Json_Reader_Reader_ctor@plt(&local_d8);
            auto call_30_3 = EA_Nimble_Json_Reader_parse@plt(&local_d8, &local_a8, &local_90, 1);
            if (((call_30_3) & 1) != 0) {
                if (*(int64_t*)((char*)(x20) + 0x18) != 200) goto loc_1940fe0;
                auto call_32_1 = operator_new@plt(48);
                *(int64_t*)((char*)(call_32_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_32_1) + 0x10) = 0;
                *(int64_t*)(call_32_1) = &vtable_std_shared_ptr_emplace_std_vector_std_string_std_allocator_std_vector_std_string;
                *(int64_t*)((call_32_1 + 0x18)) = 0;
                *(int64_t*)((char*)(call_32_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_32_1) + 0x28) = 0;
                auto call_32_2 = EA_Nimble_Json_Value_operator@plt(&local_90, "pidGamePersonaMappings");
                auto call_32_3 = EA_Nimble_Json_Value_operator@plt(call_32_2, "pidGamePersonaMapping");
                EA_Nimble_Json_Value_Value_ctor@plt(&local_78, call_32_3);
                auto call_32_5 = EA_Nimble_Json_Value_isArray@plt(&local_78);
                x20 = (int64_t)(call_32_1);
                x21 = (int64_t)((call_32_1 + 0x18));
                if (((call_32_5) & 1) == 0) goto loc_1941160;
                x22 = 0;
                x23 = (int64_t)("personaId");
                loc_1940e24: // loop header
                auto call_35_1 = EA_Nimble_Json_Value_size@plt(&local_78);
                if ((uint64_t)(((int32_t)x22)) >= (uint64_t)(((int32_t)(call_35_1)))) goto loc_1941160;
                auto call_36_1 = EA_Nimble_Json_Value_operator@plt(&local_78, ((int32_t)x22));
                EA_Nimble_Json_Value_operator@plt(call_36_1, x23);
                EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_60);
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x20) + 0x28))) goto loc_1940dfc;
                sub_5b102c(x21, &local_60);
                if (((local_60) & 1) != 0) {
                    operator_delete@plt(local_70);
                }
                x22 = (int64_t)((((int32_t)x22) + 1));
                goto loc_1940e24;
            }
            EA_Nimble_Json_Reader_getFormattedErrorMessages@plt(&local_d8, /* sret_x8= */ &local_40);
            auto call_40_2 = sub_757acc(&local_40, 0, "Unable to parse json response. ", 31);
            local_70 = (int64_t)(*(int64_t*)((char*)(call_40_2) + 0x10));
            *(__int128*)(&local_60) = *(__int128*)(call_40_2);
            *(int64_t*)((char*)(call_40_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_40_2) + 0x10) = 0;
            *(int64_t*)(call_40_2) = 0;
            EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_78, 0, g_data_0x26102f0, 102, &local_60);
            x8 = (int64_t)(local_88);
            x9 = (int64_t)(local_80);
            if (x8 != 0) {
                x10 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_42_1 = *(volatile uint64_t*)(x10);
                    *(volatile uint64_t*)(x10) = (excl_42_1 + 1);
                } while (0 != 0);
            }
            local_c8 = (int64_t)(x9);
            local_d0 = (int64_t)(x8);
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_45_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_45_1 - 1);
                    x9 = (int64_t)(excl_45_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x20->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x20);
                }
            }
            local_78 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_50_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_50_1 - 1);
                    x9 = (int64_t)(excl_50_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x20->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x20);
                }
            }
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            if (((local_40) & 1) != 0) {
                x0 = (int64_t)(local_50);
                loc_19411a0:
                operator_delete@plt(x0);
            }
            loc_19411a4:
            x20 = 0;
            loc_19411ac:
            sub_18eb820(&local_d8);
            EA_Nimble_Json_Value_Value_dtor@plt(&local_90);
            if (((local_a8) & 1) != 0) {
                operator_delete@plt(local_b8);
            }
            x1 = (int64_t)((x26 + 8));
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                loc_19411dc: // loop header
                uint64_t excl_89_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_89_1 + 1);
                if (0 != 0) goto loc_19411dc;
                x22 = 0;
                goto loc_19411f8;
            }
            x22 = 1;
            loc_19411f8:
            x0 = (int64_t)(this->ptr_40);
            x21 = (int64_t)(x20);
            if (x0 != 0) goto loc_1940c40;
            loc_1941204:
            auto call_93_1 = __cxa_allocate_exception@plt(8);
            *(int64_t*)(call_93_1) = (vtable_for_std_bad_function_call + 16);
            __cxa_throw@plt(call_93_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        }
        throw_length_error_0x5ac64c(&local_a8);
        loc_1940dfc: // loop header
        *(int64_t*)((char*)(x8) + 0x10) = local_70;
        *(__int128*)(x8) = *(__int128*)(&local_60);
        local_70 = 0;
        local_60 = 0;
        *(int64_t*)((char*)(x20) + 0x20) = (*(int64_t*)((char*)(x20) + 0x20) + 24);
        x22 = (int64_t)((((int32_t)x22) + 1));
        goto loc_1940e24;
        loc_1940f94:
        this->vfunc_2() /* std::__function::__func<Z, EA::Nimble::Nexus::NimbleCppNexusServiceImpl::requestInactivePersonaLinks, const void&, auto, basic_string<char>, auto, char_traits<char>>::vfunc_2 */;
        auto call_57_2 = std_shared_weak_count_release_weak@plt(this);
        x0 = (int64_t)(call_57_2);
        if ((((int32_t)x22) & 1) == 0) goto loc_1940cbc;
        loc_1940fb0:
        return x0;
        loc_1940fe0:
        std_to_string@plt(/* sret_x8= */ &local_8);
        auto call_60_2 = sub_757acc(&local_8, 0, "Request failed with status code ", 32);
        local_30 = (int64_t)(*(int64_t*)((char*)(call_60_2) + 0x10));
        *(__int128*)(&local_20) = *(__int128*)(call_60_2);
        *(int64_t*)((char*)(call_60_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_60_2) + 0x10) = 0;
        *(int64_t*)(call_60_2) = 0;
        auto call_60_3 = sub_60fb50(&local_20, ". Data: ", 8);
        local_50 = (int64_t)(*(int64_t*)((char*)(call_60_3) + 0x10));
        *(__int128*)(&local_40) = *(__int128*)(call_60_3);
        *(int64_t*)((char*)(call_60_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_60_3) + 0x10) = 0;
        *(int64_t*)(call_60_3) = 0;
        auto call_60_4 = sub_60fb50(&local_40, ((((local_a8) & 1) == 0) ? (&local_a8 | 1) : local_b8), ((((local_a8) & 1) == 0) ? ((uint64_t)(local_a8) >> 1) : local_b0));
        local_70 = (int64_t)(*(int64_t*)((char*)(call_60_4) + 0x10));
        *(__int128*)(&local_60) = *(__int128*)(call_60_4);
        *(int64_t*)((char*)(call_60_4) + 0x8) = 0;
        *(int64_t*)((char*)(call_60_4) + 0x10) = 0;
        *(int64_t*)(call_60_4) = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_78, 0, g_data_0x26102f0, 102, &local_60);
        x8 = (int64_t)(local_88);
        x9 = (int64_t)(local_80);
        if (x8 != 0) {
            x10 = (int64_t)((x8 + 8));
            loc_19410ac: // loop header
            uint64_t excl_62_1 = *(volatile uint64_t*)(x10);
            *(volatile uint64_t*)(x10) = (excl_62_1 + 1);
            if (0 != 0) goto loc_19410ac;
        }
        local_c8 = (int64_t)(x9);
        local_d0 = (int64_t)(x8);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            loc_19410cc: // loop header
            uint64_t excl_65_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_65_1 - 1);
            x9 = (int64_t)(excl_65_1);
            if (0 != 0) goto loc_19410cc;
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        local_78 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            loc_1941110: // loop header
            uint64_t excl_70_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_70_1 - 1);
            x9 = (int64_t)(excl_70_1);
            if (0 != 0) goto loc_1941110;
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        if (((local_60) & 1) == 0) {
            if (((local_40) & 1) != 0) goto loc_194117c;
            loc_194114c: // loop header
            if (((local_20) & 1) != 0) goto loc_194118c;
            loc_1941154: // loop header
            if (((local_8) & 1) != 0) goto loc_194119c;
            goto loc_19411a4;
        }
        operator_delete@plt(local_70);
        if (((local_40) & 1) == 0) goto loc_194114c;
        loc_194117c:
        operator_delete@plt(local_50);
        if (((local_20) & 1) == 0) goto loc_1941154;
        loc_194118c:
        operator_delete@plt(local_30);
        if (((local_8) & 1) != 0) {
            loc_194119c:
            x0 = (int64_t)(local_18);
            goto loc_19411a0;
        }
        goto loc_19411a4;
        loc_1941160:
        EA_Nimble_Json_Value_Value_dtor@plt(&local_78);
        goto loc_19411ac;
        // 0x1940b6c..0x194146c: 576 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 154 basic blocks (19 unwind)
    }

    // vtable[7] @ 0x194146c (28 bytes, 7 instructions)
    // strings: ["ZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl27requestInactivePersonaLinksERKNSt6__ndk112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEjjNS3_8functionIFvRNS1_21NimbleCppNexusServiceENS3_10shared_ptrINS3_6vectorIS9_NS7_IS9_EEEEEERKNS0_4Base14NimbleCppErrorEEEEE4$_14"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl27requestInactivePersonaLinksERKNSt6__ndk112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEjjNS3_8functionIFvRNS1_21NimbleCppNexusServiceENS3_10shared_ptrINS3_6vectorIS9_NS7_IS9_EEEEEERKNS0_4Base14NimbleCppErrorEEEEE4$_14") ? (this + 16) : 0);
        return v0_1;
        // 0x194146c..0x1941488: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1941488 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x1941488..0x1941494: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24f7a78) ---
    //   [0] 0x194093c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl27requestInactivePersonaLinksERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEjjNS_8functionIFvRNS4_21NimbleCppNexusServiceENS_10shared_ptrINS_6vectorISB_NS9_ISB_EEEEEERKNS3_4Base14NimbleCppErrorEEEEE4$_14NS9_ISS_EEFvRNSM_19NimbleCppHttpClientEEEE
    //   [1] 0x194097c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl27requestInactivePersonaLinksERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEjjNS_8functionIFvRNS4_21NimbleCppNexusServiceENS_10shared_ptrINS_6vectorISB_NS9_ISB_EEEEEERKNS3_4Base14NimbleCppErrorEEEEE4$_14NS9_ISS_EEFvRNSM_19NimbleCppHttpClientEEEE; deleting destructor (calls operator delete)
    //   [2] 0x19409d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl27requestInactivePersonaLinksERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEjjNS_8functionIFvRNS4_21NimbleCppNexusServiceENS_10shared_ptrINS_6vectorISB_NS9_ISB_EEEEEERKNS3_4Base14NimbleCppErrorEEEEE4$_14NS9_ISS_EEFvRNSM_19NimbleCppHttpClientEEEE; deleting destructor (calls operator delete)
    //   [3] 0x1940a6c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl27requestInactivePersonaLinksERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEjjNS_8functionIFvRNS4_21NimbleCppNexusServiceENS_10shared_ptrINS_6vectorISB_NS9_ISB_EEEEEERKNS3_4Base14NimbleCppErrorEEEEE4$_14NS9_ISS_EEFvRNSM_19NimbleCppHttpClientEEEE
    //   [4] 0x1940aec  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl27requestInactivePersonaLinksERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEjjNS_8functionIFvRNS4_21NimbleCppNexusServiceENS_10shared_ptrINS_6vectorISB_NS9_ISB_EEEEEERKNS3_4Base14NimbleCppErrorEEEEE4$_14NS9_ISS_EEFvRNSM_19NimbleCppHttpClientEEEE
    //   [5] 0x1940b20  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl27requestInactivePersonaLinksERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEjjNS_8functionIFvRNS4_21NimbleCppNexusServiceENS_10shared_ptrINS_6vectorISB_NS9_ISB_EEEEEERKNS3_4Base14NimbleCppErrorEEEEE4$_14NS9_ISS_EEFvRNSM_19NimbleCppHttpClientEEEE
    //   [6] 0x1940b6c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl27requestInactivePersonaLinksERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEjjNS_8functionIFvRNS4_21NimbleCppNexusServiceENS_10shared_ptrINS_6vectorISB_NS9_ISB_EEEEEERKNS3_4Base14NimbleCppErrorEEEEE4$_14NS9_ISS_EEFvRNSM_19NimbleCppHttpClientEEEE
    //   [7] 0x194146c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl27requestInactivePersonaLinksERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEjjNS_8functionIFvRNS4_21NimbleCppNexusServiceENS_10shared_ptrINS_6vectorISB_NS9_ISB_EEEEEERKNS3_4Base14NimbleCppErrorEEEEE4$_14NS9_ISS_EEFvRNSM_19NimbleCppHttpClientEEEE
    //   [8] 0x1941488  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl27requestInactivePersonaLinksERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEjjNS_8functionIFvRNS4_21NimbleCppNexusServiceENS_10shared_ptrINS_6vectorISB_NS9_ISB_EEEEEERKNS3_4Base14NimbleCppErrorEEEEE4$_14NS9_ISS_EEFvRNSM_19NimbleCppHttpClientEEEE
};
