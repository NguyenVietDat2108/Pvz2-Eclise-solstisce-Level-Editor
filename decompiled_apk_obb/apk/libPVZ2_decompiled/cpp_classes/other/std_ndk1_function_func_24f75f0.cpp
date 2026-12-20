// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl26onPersonaDisplayNameUpdateERNS3_4Base19NimbleCppHttpClientENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvRNS4_21NimbleCppNexusServiceERKSE_RKNS6_14NimbleCppErrorEEEEE3$_8NSC_ISP_EEFvSH_RKNS4_21NimbleCppNexusPersonaESM_EEE | VTable: 0x24f75a8 (9 virtual slots) | type_info 0x24f75f0
// C++ name: std::__ndk1::__function::__func<EA::Nimble::Nexus::NimbleCppNexusServiceImpl::onPersonaDisplayNameUpdate(EA::Nimble::Base::NimbleCppHttpClient&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, std::__ndk1::function<void (EA::Nimble::Nexus::NimbleCppNexusService&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, EA::Nimble::Base::NimbleCppError const&)>)::$_8, std::__ndk1::allocator<EA::Nimble::Nexus::NimbleCppNexusServiceImpl::onPersonaDisplayNameUpdate(EA::Nimble::Base::NimbleCppHttpClient&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, std::__ndk1::function<void (EA::Nimble::Nexus::NimbleCppNexusService&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, EA::Nimble::Base::NimbleCppError const&)>)::$_8>, void (EA::Nimble::Nexus::NimbleCppNexusService&, EA::Nimble::Nexus::NimbleCppNexusPersona const&, EA::Nimble::Base::NimbleCppError const&)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl26onPersonaDisplayNameUpdateERNS3_4Base19NimbleCppHttpClientENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvRNS4_21NimbleCppNexusServiceERKSE_RKNS6_14NimbleCppErrorEEEEE3$_8NSC_ISP_EEFvSH_RKNS4_21NimbleCppNexusPersonaESM_EEE -> NSt6__ndk110__function6__baseIFvRN2EA6Nimble5Nexus21NimbleCppNexusServiceERKNS4_21NimbleCppNexusPersonaERKNS3_4Base14NimbleCppErrorEEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_onPersonaDisplayNameUpdate_EA_Nimble_Base_NimbleCppHttpClient_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_std_ndk1_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_EA_Nimble_Base_NimbleCppError_const_8_std_ndk1_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_onPersonaDisplayNameUpdate_EA_Nimble_Base_NimbleCppHttpClient_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_std_ndk1_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_EA_Nimble_Base_NimbleCppError_const_8_void_EA_Nimble_Nexus_NimbleCppNexusService_EA_Nimble_Nexus_NimbleCppNexusPersona_const_EA_Nimble_Base_NimbleCppError_const : public std_function_base_F_void_EA_Nimble_Nexus_NimbleCppNexusService_const_void_auto_NimbleCppNexusPersona {
public:
    // Member Fields (4 RtClass / accessed offsets):
    uint8_t u8_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_50; // +0x50

    // vtable[0] @ 0x193a420 (108 bytes, 27 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_onPersonaDisplayNameUpdate_EA_Nimble_Base_NimbleCppHttpClient_std_string_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_string_const_EA_Nimble_Base_NimbleCppError_const_8_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_onPersonaDisplayNameUpdate_EA_Nimble_Base_NimbleCppHttpClient_std_string_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_string_const_EA_Nimble_Base_NimbleCppError_const_8_void_EA_Nimble_Nexus_NimbleCppNexusService_EA_Nimble_Nexus_NimbleCppNexusPersona_const_EA_Nimble_Base_NimbleCppError_const;
        this->vtable = v0_1;
        x0 = (int64_t)(this->ptr_50);
        if ((this + 48) != x0) {
            if (x0 == 0) goto loc_193a468;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_193a464;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_193a464:
        auto vcall_4_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_4_1);
        loc_193a468:
        if (((this->u8_10) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(this->ptr_20);
        // 0x193a420..0x193a48c: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x193a48c (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_onPersonaDisplayNameUpdate_EA_Nimble_Base_NimbleCppHttpClient_std_string_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_string_const_EA_Nimble_Base_NimbleCppError_const_8_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_onPersonaDisplayNameUpdate_EA_Nimble_Base_NimbleCppHttpClient_std_string_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_string_const_EA_Nimble_Base_NimbleCppError_const_8_void_EA_Nimble_Nexus_NimbleCppNexusService_EA_Nimble_Nexus_NimbleCppNexusPersona_const_EA_Nimble_Base_NimbleCppError_const;
        this->vtable = v0_1;
        x0 = (int64_t)(this->ptr_50);
        if ((this + 48) != x0) {
            if (x0 == 0) goto loc_193a4d4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_193a4d0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_193a4d0:
        ((auto(*)(...))(x8))(x0);
        loc_193a4d4:
        if (((this->u8_10) & 1) != 0) {
            operator_delete@plt(this->ptr_20);
        }
        return operator_delete@plt(this);
        // 0x193a48c..0x193a4f4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x193a4f4 (344 bytes, 86 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = operator_new@plt(96);
        auto v0_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_onPersonaDisplayNameUpdate_EA_Nimble_Base_NimbleCppHttpClient_std_string_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_string_const_EA_Nimble_Base_NimbleCppError_const_8_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_onPersonaDisplayNameUpdate_EA_Nimble_Base_NimbleCppHttpClient_std_string_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_string_const_EA_Nimble_Base_NimbleCppError_const_8_void_EA_Nimble_Nexus_NimbleCppNexusService_EA_Nimble_Nexus_NimbleCppNexusPersona_const_EA_Nimble_Base_NimbleCppError_const;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = v0_2;
        *(int64_t*)((call_0_1 + 0x10)) = 0;
        x8 = (int64_t)((this + 0x10));
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)((call_0_1 + 0x10));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
            x0 = (int64_t)(this->ptr_50);
            if (x0 == 0) goto loc_193a5e0;
            loc_193a558: // loop header
            if ((this + 48) == x0) goto loc_193a5e8;
            auto vcall_3_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x50) = vcall_3_1;
            goto loc_193a5fc;
        }
        x22 = (int64_t)(this->ptr_18);
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x23 = (int64_t)(this->ptr_20);
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x19) + 0x10) = ((int32_t)((((int32_t)x22) << 1)));
                x24 = (int64_t)((x19 + 17));
                if (x22 != 0) goto loc_193a5c4;
                goto loc_193a5d4;
            }
            auto call_8_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x19) + 0x18) = x22;
            *(int64_t*)((char*)(x19) + 0x20) = call_8_1;
            *(int64_t*)((char*)(x19) + 0x10) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_8_1);
            loc_193a5c4:
            memcpy@plt(x24, x23, x22);
            loc_193a5d4:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            x0 = (int64_t)(this->ptr_50);
            if (x0 != 0) goto loc_193a558;
            loc_193a5e0:
            *(int64_t*)((char*)(x19) + 0x50) = 0;
            loc_193a5fc:
            return x19;
        }
        throw_length_error_0x5ac64c(x20);
        loc_193a5e8:
        *(int64_t*)((char*)(x19) + 0x50) = (x19 + 48);
        x0->vfunc_3((x19 + 48));
        goto loc_193a5fc;
        // 0x193a4f4..0x193a64c: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x193a64c (320 bytes, 80 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_onPersonaDisplayNameUpdate_EA_Nimble_Base_NimbleCppHttpClient_std_string_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_string_const_EA_Nimble_Base_NimbleCppError_const_8_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_onPersonaDisplayNameUpdate_EA_Nimble_Base_NimbleCppHttpClient_std_string_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_string_const_EA_Nimble_Base_NimbleCppError_const_8_void_EA_Nimble_Nexus_NimbleCppNexusService_EA_Nimble_Nexus_NimbleCppNexusPersona_const_EA_Nimble_Base_NimbleCppError_const;
        *(int64_t*)((char*)(arg1) + 0x18) = 0;
        *(int64_t*)((char*)(arg1) + 0x20) = 0;
        *(int64_t*)(arg1) = v0_1;
        *(int64_t*)((arg1 + 0x10)) = 0;
        x8 = (int64_t)((this + 0x10));
        x20 = (int64_t)((arg1 + 0x10));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg1) = *(__int128*)(x8);
            x0 = (int64_t)(this->ptr_50);
            if (x0 == 0) goto loc_193a730;
            loc_193a6a8: // loop header
            if ((this + 48) == x0) goto loc_193a738;
            auto vcall_3_1 = x0->vfunc_2();
            *(int64_t*)((char*)(arg1) + 0x50) = vcall_3_1;
            x0 = (int64_t)(vcall_3_1);
            goto loc_193a750;
        }
        x22 = (int64_t)(this->ptr_18);
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x23 = (int64_t)(this->ptr_20);
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg1) = ((int32_t)((((int32_t)x22) << 1)));
                x24 = (int64_t)((arg1 + 0x1));
                if (x22 != 0) goto loc_193a714;
                goto loc_193a724;
            }
            auto call_8_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg1) + 0x18) = x22;
            *(int64_t*)((char*)(arg1) + 0x20) = call_8_1;
            *(int64_t*)((char*)(arg1) + 0x10) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_8_1);
            loc_193a714:
            memcpy@plt(x24, x23, x22);
            loc_193a724:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            x0 = (int64_t)(this->ptr_50);
            if (x0 != 0) goto loc_193a6a8;
            loc_193a730:
            *(int64_t*)((char*)(arg1) + 0x50) = 0;
            loc_193a750:
            return x0;
        }
        throw_length_error_0x5ac64c(arg1);
        loc_193a738:
        *(int64_t*)((char*)(arg1) + 0x50) = (arg1 + 48);
        auto vcall_12_1 = ((RtObject*)(this->ptr_50))->vfunc_3((arg1 + 48));
        x0 = (int64_t)(vcall_12_1);
        goto loc_193a750;
        // 0x193a64c..0x193a78c: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // vtable[4] @ 0x193a78c (96 bytes, 24 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_50);
        if ((this + 48) != x0) {
            if (x0 == 0) goto loc_193a7c8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_193a7c4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_193a7c4:
        auto vcall_4_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_4_1);
        loc_193a7c8:
        if (((this->u8_10) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(this->ptr_20);
        // 0x193a78c..0x193a7ec: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x193a7ec (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_50);
        if ((this + 48) != x0) {
            if (x0 == 0) goto loc_193a828;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_193a824;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_193a824:
        ((auto(*)(...))(x8))(x0);
        loc_193a828:
        if (((this->u8_10) & 1) != 0) {
            operator_delete@plt(this->ptr_20);
        }
        return operator_delete@plt(this);
        // 0x193a7ec..0x193a848: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x193a848 (312 bytes, 78 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(sp);
        x0 = (int64_t)(this->ptr_50);
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_6(arg1, (this + 16), sp);
            x0 = (int64_t)(vcall_1_1);
            if (arg1 != 0) {
                x8 = (int64_t)((arg1 + 8));
                do {
                    uint64_t excl_3_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_3_1 - 1);
                    x9 = (int64_t)(excl_3_1);
                } while (0 != 0);
                if (x9 == 0) {
                    arg1->vfunc_2();
                    auto call_5_2 = std_shared_weak_count_release_weak@plt(arg1);
                    x0 = (int64_t)(call_5_2);
                }
            }
            return x0;
        }
        auto call_8_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_8_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_8_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x193a848..0x193a980: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // vtable[7] @ 0x193a980 (28 bytes, 7 instructions)
    // strings: ["ZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl26onPersonaDisplayNameUpdateERNS0_4Base19NimbleCppHttpClientENSt6__ndk112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEENS6_8functionIFvRNS1_21NimbleCppNexusServiceERKSC_RKNS3_14NimbleCppErrorEEEEE3$_8"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl26onPersonaDisplayNameUpdateERNS0_4Base19NimbleCppHttpClientENSt6__ndk112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEENS6_8functionIFvRNS1_21NimbleCppNexusServiceERKSC_RKNS3_14NimbleCppErrorEEEEE3$_8") ? (this + 16) : 0);
        return v0_1;
        // 0x193a980..0x193a99c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x193a99c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x193a99c..0x193a9a8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24f75a8) ---
    //   [0] 0x193a420  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl26onPersonaDisplayNameUpdateERNS3_4Base19NimbleCppHttpClientENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvRNS4_21NimbleCppNexusServiceERKSE_RKNS6_14NimbleCppErrorEEEEE3$_8NSC_ISP_EEFvSH_RKNS4_21NimbleCppNexusPersonaESM_EEE; deleting destructor (calls operator delete)
    //   [1] 0x193a48c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl26onPersonaDisplayNameUpdateERNS3_4Base19NimbleCppHttpClientENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvRNS4_21NimbleCppNexusServiceERKSE_RKNS6_14NimbleCppErrorEEEEE3$_8NSC_ISP_EEFvSH_RKNS4_21NimbleCppNexusPersonaESM_EEE; deleting destructor (calls operator delete)
    //   [2] 0x193a4f4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl26onPersonaDisplayNameUpdateERNS3_4Base19NimbleCppHttpClientENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvRNS4_21NimbleCppNexusServiceERKSE_RKNS6_14NimbleCppErrorEEEEE3$_8NSC_ISP_EEFvSH_RKNS4_21NimbleCppNexusPersonaESM_EEE; deleting destructor (calls operator delete)
    //   [3] 0x193a64c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl26onPersonaDisplayNameUpdateERNS3_4Base19NimbleCppHttpClientENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvRNS4_21NimbleCppNexusServiceERKSE_RKNS6_14NimbleCppErrorEEEEE3$_8NSC_ISP_EEFvSH_RKNS4_21NimbleCppNexusPersonaESM_EEE; deleting destructor (calls operator delete)
    //   [4] 0x193a78c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl26onPersonaDisplayNameUpdateERNS3_4Base19NimbleCppHttpClientENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvRNS4_21NimbleCppNexusServiceERKSE_RKNS6_14NimbleCppErrorEEEEE3$_8NSC_ISP_EEFvSH_RKNS4_21NimbleCppNexusPersonaESM_EEE
    //   [5] 0x193a7ec  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl26onPersonaDisplayNameUpdateERNS3_4Base19NimbleCppHttpClientENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvRNS4_21NimbleCppNexusServiceERKSE_RKNS6_14NimbleCppErrorEEEEE3$_8NSC_ISP_EEFvSH_RKNS4_21NimbleCppNexusPersonaESM_EEE
    //   [6] 0x193a848  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl26onPersonaDisplayNameUpdateERNS3_4Base19NimbleCppHttpClientENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvRNS4_21NimbleCppNexusServiceERKSE_RKNS6_14NimbleCppErrorEEEEE3$_8NSC_ISP_EEFvSH_RKNS4_21NimbleCppNexusPersonaESM_EEE
    //   [7] 0x193a980  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl26onPersonaDisplayNameUpdateERNS3_4Base19NimbleCppHttpClientENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvRNS4_21NimbleCppNexusServiceERKSE_RKNS6_14NimbleCppErrorEEEEE3$_8NSC_ISP_EEFvSH_RKNS4_21NimbleCppNexusPersonaESM_EEE
    //   [8] 0x193a99c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl26onPersonaDisplayNameUpdateERNS3_4Base19NimbleCppHttpClientENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvRNS4_21NimbleCppNexusServiceERKSE_RKNS6_14NimbleCppErrorEEEEE3$_8NSC_ISP_EEFvSH_RKNS4_21NimbleCppNexusPersonaESM_EEE
};
