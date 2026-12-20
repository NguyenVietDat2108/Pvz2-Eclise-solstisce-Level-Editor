// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl21requestServerAuthCodeERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESD_NS_8functionIFvRNS4_21NimbleCppNexusServiceESD_RKNS3_4Base14NimbleCppErrorEEEEE3$_9NS9_ISN_EEFvRNSH_19NimbleCppHttpClientEEEE | VTable: 0x24f7628 (9 virtual slots) | type_info 0x24f7670
// C++ name: std::__ndk1::__function::__func<EA::Nimble::Nexus::NimbleCppNexusServiceImpl::requestServerAuthCode(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::function<void (EA::Nimble::Nexus::NimbleCppNexusService&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, EA::Nimble::Base::NimbleCppError const&)>)::$_9, std::__ndk1::allocator<EA::Nimble::Nexus::NimbleCppNexusServiceImpl::requestServerAuthCode(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::function<void (EA::Nimble::Nexus::NimbleCppNexusService&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, EA::Nimble::Base::NimbleCppError const&)>)::$_9>, void (EA::Nimble::Base::NimbleCppHttpClient&)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl21requestServerAuthCodeERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESD_NS_8functionIFvRNS4_21NimbleCppNexusServiceESD_RKNS3_4Base14NimbleCppErrorEEEEE3$_9NS9_ISN_EEFvRNSH_19NimbleCppHttpClientEEEE -> NSt6__ndk110__function6__baseIFvRN2EA6Nimble4Base19NimbleCppHttpClientEEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestServerAuthCode_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_EA_Nimble_Base_NimbleCppError_const_9_std_ndk1_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestServerAuthCode_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_EA_Nimble_Base_NimbleCppError_const_9_void_EA_Nimble_Base_NimbleCppHttpClient : public std_function_base_F_void_EA_Nimble_Base_NimbleCppHttpClient {
public:
    // Member Fields (8 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    uint8_t u8_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    uint8_t u8_30; // +0x30
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40
    int64_t ptr_70; // +0x70

    // vtable[0] @ 0x193a9a8 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestServerAuthCode_std_string_const_std_string_const_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_string_const_EA_Nimble_Base_NimbleCppError_const_9_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestServerAuthCode_std_string_const_std_string_const_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_string_const_EA_Nimble_Base_NimbleCppError_const_9_void_EA_Nimble_Base_NimbleCppHttpClient;
        this->vtable = v0_1;
        x0 = (int64_t)(this->ptr_70);
        if ((this + 80) != x0) {
            if (x0 == 0) goto loc_193a9f0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_193a9ec;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_193a9ec:
        auto vcall_4_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_4_1);
        loc_193a9f0:
        if (((this->u8_30) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(this->ptr_40);
            x0 = (int64_t)(call_6_1);
        }
        if (((this->u8_18) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(this->ptr_28);
        // 0x193a9a8..0x193aa24: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x193aa24 (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestServerAuthCode_std_string_const_std_string_const_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_string_const_EA_Nimble_Base_NimbleCppError_const_9_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestServerAuthCode_std_string_const_std_string_const_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_string_const_EA_Nimble_Base_NimbleCppError_const_9_void_EA_Nimble_Base_NimbleCppHttpClient;
        this->vtable = v0_1;
        x0 = (int64_t)(this->ptr_70);
        if ((this + 80) != x0) {
            if (x0 == 0) goto loc_193aa6c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_193aa68;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_193aa68:
        ((auto(*)(...))(x8))(x0);
        loc_193aa6c:
        if (((this->u8_30) & 1) != 0) {
            operator_delete@plt(this->ptr_40);
        }
        if (((this->u8_18) & 1) != 0) {
            operator_delete@plt(this->ptr_28);
        }
        return operator_delete@plt(this);
        // 0x193aa24..0x193aa9c: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x193aa9c (532 bytes, 133 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = operator_new@plt(128);
        auto v0_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestServerAuthCode_std_string_const_std_string_const_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_string_const_EA_Nimble_Base_NimbleCppError_const_9_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestServerAuthCode_std_string_const_std_string_const_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_string_const_EA_Nimble_Base_NimbleCppError_const_9_void_EA_Nimble_Base_NimbleCppHttpClient;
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
        } else {
            x22 = (int64_t)(this->ptr_20);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_193ac54;
            x23 = (int64_t)(this->ptr_28);
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x19) + 0x18) = ((int32_t)((((int32_t)x22) << 1)));
                x24 = (int64_t)((x19 + 25));
                if (x22 != 0) goto loc_193ab50;
                goto loc_193ab60;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x19) + 0x20) = x22;
            *(int64_t*)((char*)(x19) + 0x28) = call_6_1;
            *(int64_t*)((char*)(x19) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_193ab50:
            memcpy@plt(x24, x23, x22);
            loc_193ab60:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((x19 + 0x30)) = 0;
        *(int64_t*)((char*)((x19 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((x19 + 0x30)) + 0x10) = 0;
        x8 = (int64_t)((this + 0x30));
        x22 = (int64_t)((x19 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
            x0 = (int64_t)(this->ptr_70);
            if (x0 == 0) goto loc_193ac1c;
            loc_193ab94: // loop header
            if ((this + 80) == x0) goto loc_193ac24;
            auto vcall_12_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x70) = vcall_12_1;
            goto loc_193ac38;
        }
        x23 = (int64_t)(this->ptr_38);
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            x24 = (int64_t)(this->ptr_40);
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x19) + 0x30) = ((int32_t)((((int32_t)x23) << 1)));
                x25 = (int64_t)((x19 + 49));
                if (x23 != 0) goto loc_193ac00;
                goto loc_193ac10;
            }
            auto call_17_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x19) + 0x38) = x23;
            *(int64_t*)((char*)(x19) + 0x40) = call_17_1;
            *(int64_t*)((char*)(x19) + 0x30) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_17_1);
            loc_193ac00:
            memcpy@plt(x25, x24, x23);
            loc_193ac10:
            *(uint8_t*)((char*)(x25) + x23) = 0;
            x0 = (int64_t)(this->ptr_70);
            if (x0 != 0) goto loc_193ab94;
            loc_193ac1c:
            *(int64_t*)((char*)(x19) + 0x70) = 0;
            loc_193ac38:
            return x19;
        }
        throw_length_error_0x5ac64c(x22);
        loc_193ac24:
        *(int64_t*)((char*)(x19) + 0x70) = (x19 + 80);
        x0->vfunc_3((x19 + 80));
        goto loc_193ac38;
        loc_193ac54:
        throw_length_error_0x5ac64c(x20);
        // 0x193aa9c..0x193acb0: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (3 unwind)
    }

    // vtable[3] @ 0x193acb0 (524 bytes, 131 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestServerAuthCode_std_string_const_std_string_const_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_string_const_EA_Nimble_Base_NimbleCppError_const_9_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestServerAuthCode_std_string_const_std_string_const_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_string_const_EA_Nimble_Base_NimbleCppError_const_9_void_EA_Nimble_Base_NimbleCppHttpClient;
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
        } else {
            x22 = (int64_t)(this->ptr_20);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_193ae60;
            x23 = (int64_t)(this->ptr_28);
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg1) = ((int32_t)((((int32_t)x22) << 1)));
                x24 = (int64_t)((arg1 + 0x1));
                if (x22 != 0) goto loc_193ad5c;
                goto loc_193ad6c;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg1) + 0x20) = x22;
            *(int64_t*)((char*)(arg1) + 0x28) = call_6_1;
            *(int64_t*)((char*)(arg1) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_193ad5c:
            memcpy@plt(x24, x23, x22);
            loc_193ad6c:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((arg1 + 0x30)) = 0;
        *(int64_t*)((char*)((arg1 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 0x30)) + 0x10) = 0;
        x8 = (int64_t)((this + 0x30));
        x22 = (int64_t)((arg1 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
            x0 = (int64_t)(this->ptr_70);
            if (x0 == 0) goto loc_193ae28;
            loc_193ada0: // loop header
            if ((this + 80) == x0) goto loc_193ae30;
            auto vcall_12_1 = x0->vfunc_2();
            *(int64_t*)((char*)(arg1) + 0x70) = vcall_12_1;
            x0 = (int64_t)(vcall_12_1);
            goto loc_193ae48;
        }
        x23 = (int64_t)(this->ptr_38);
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            x24 = (int64_t)(this->ptr_40);
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((((int32_t)x23) << 1)));
                x25 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_193ae0c;
                goto loc_193ae1c;
            }
            auto call_17_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg1) + 0x38) = x23;
            *(int64_t*)((char*)(arg1) + 0x40) = call_17_1;
            *(int64_t*)((char*)(arg1) + 0x30) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_17_1);
            loc_193ae0c:
            memcpy@plt(x25, x24, x23);
            loc_193ae1c:
            *(uint8_t*)((char*)(x25) + x23) = 0;
            x0 = (int64_t)(this->ptr_70);
            if (x0 != 0) goto loc_193ada0;
            loc_193ae28:
            *(int64_t*)((char*)(arg1) + 0x70) = 0;
            loc_193ae48:
            return x0;
        }
        throw_length_error_0x5ac64c(x22);
        loc_193ae30:
        *(int64_t*)((char*)(arg1) + 0x70) = (arg1 + 80);
        auto vcall_21_1 = ((RtObject*)(this->ptr_70))->vfunc_3((arg1 + 80));
        x0 = (int64_t)(vcall_21_1);
        goto loc_193ae48;
        loc_193ae60:
        throw_length_error_0x5ac64c(arg1);
        // 0x193acb0..0x193aebc: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // vtable[4] @ 0x193aebc (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_70);
        if ((this + 80) != x0) {
            if (x0 == 0) goto loc_193aef8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_193aef4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_193aef4:
        auto vcall_4_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_4_1);
        loc_193aef8:
        if (((this->u8_30) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(this->ptr_40);
            x0 = (int64_t)(call_6_1);
        }
        if (((this->u8_18) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(this->ptr_28);
        // 0x193aebc..0x193af2c: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x193af2c (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_70);
        if ((this + 80) != x0) {
            if (x0 == 0) goto loc_193af68;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_193af64;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_193af64:
        ((auto(*)(...))(x8))(x0);
        loc_193af68:
        if (((this->u8_30) & 1) != 0) {
            operator_delete@plt(this->ptr_40);
        }
        if (((this->u8_18) & 1) != 0) {
            operator_delete@plt(this->ptr_28);
        }
        return operator_delete@plt(this);
        // 0x193af2c..0x193af98: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x193af98 (1320 bytes, 330 instructions)
    // strings: ["code","code"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_88 = 0;
        auto vcall_0_1 = arg1->vfunc_3();
        auto call_0_2 = EA_Nimble_Base_NimbleCppError@plt((vcall_0_1 + 88));
        x20 = (int64_t)(vcall_0_1);
        x21 = (int64_t)((vcall_0_1 + 88));
        x26 = (int64_t)(this->ptr_10);
        if (((call_0_2) & 1) != 0) {
            local_88 = 0;
            local_78 = 0;
            x0 = (int64_t)(this->ptr_70);
            if (x0 == 0) goto loc_193b2ec;
            auto vcall_2_1 = x0->vfunc_6((x26 + 8), &local_78, x21);
            x0 = (int64_t)(vcall_2_1);
            if (((local_78) & 1) == 0) goto loc_193b2b8;
            x0 = (int64_t)(local_88);
            goto loc_193b2b4;
        }
        local_60 = 0;
        local_70 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x50));
        x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x48));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_60 = (int64_t)(((int32_t)((((int32_t)x21) << 1))));
                x23 = (int64_t)((&local_60 | 1));
                if (x21 != 0) goto loc_193b07c;
                goto loc_193b08c;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_60 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_8_1);
            loc_193b07c:
            memcpy@plt(x23, x22, x21);
            loc_193b08c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            EA_Nimble_Json_Value_Value_ctor@plt(&local_48, 0);
            EA_Nimble_Json_Reader_Reader_ctor@plt(&local_78);
            EA_Nimble_Json_Reader_parse@plt(&local_78, &local_60, &local_48, 1);
            if (*(int64_t*)((char*)(x20) + 0x18) == 200) {
                auto call_11_1 = EA_Nimble_Json_Value_isMember@plt(&local_48, "code");
                if (((call_11_1) & 1) != 0) {
                    EA_Nimble_Json_Value_operator@plt(&local_48, "code");
                    EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_30);
                    EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_18);
                    x0 = (int64_t)(this->ptr_70);
                    if (x0 == 0) goto loc_193b354;
                    x0->vfunc_6((x26 + 8), &local_30, &local_18);
                    local_18 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
                    if (this == 0) goto loc_193b288;
                    x8 = (int64_t)((this + 8));
                    do {
                        uint64_t excl_15_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_15_1 - 1);
                        x9 = (int64_t)(excl_15_1);
                    } while (0 != 0);
                    if (x9 != 0) goto loc_193b288;
                    this->vfunc_2() /* std::__function::__func<Z, EA::Nimble::Nexus::NimbleCppNexusServiceImpl::requestServerAuthCode, const void&, auto, basic_string<char>, auto, char_traits<char>>::vfunc_2 */;
                    std_shared_weak_count_release_weak@plt(this);
                    if (((local_30) & 1) != 0) goto loc_193b290;
                    goto loc_193b298;
                }
            }
            local_30 = 0;
            local_40 = 0;
            local_10 = 0;
            local_0 = 0;
            auto call_19_1 = strlen@plt(((((local_60) & 1) == 0) ? (&local_60 | 1) : local_70));
            x0 = (int64_t)(call_19_1);
            x21 = (int64_t)(((((local_60) & 1) == 0) ? (&local_60 | 1) : local_70));
            if ((uint64_t)(x0) >= (uint64_t)(-16)) goto loc_193b320;
            x20 = (int64_t)(x0);
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((((int32_t)x20) << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_193b1e4;
                goto loc_193b1f4;
            }
            auto call_23_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_23_1);
            loc_193b1e4:
            memcpy@plt(x22, x21, x20);
            loc_193b1f4:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_18, 0, g_data_0x26102f0, 101, sp);
            x0 = (int64_t)(this->ptr_70);
            if (x0 == 0) goto loc_193b328;
            x0->vfunc_6((x26 + 8), &local_30, &local_18);
            local_18 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (this != 0) {
                x8 = (int64_t)((this + 8));
                do {
                    uint64_t excl_28_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_28_1 - 1);
                    x9 = (int64_t)(excl_28_1);
                } while (0 != 0);
                if (x9 == 0) {
                    this->vfunc_2() /* std::__function::__func<Z, EA::Nimble::Nexus::NimbleCppNexusServiceImpl::requestServerAuthCode, const void&, auto, basic_string<char>, auto, char_traits<char>>::vfunc_2 */;
                    std_shared_weak_count_release_weak@plt(this);
                }
            }
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            loc_193b288:
            if (((local_30) & 1) != 0) {
                loc_193b290:
                operator_delete@plt(local_40);
            }
            loc_193b298:
            sub_18eb820(&local_78);
            auto call_35_2 = EA_Nimble_Json_Value_Value_dtor@plt(&local_48);
            x0 = (int64_t)(call_35_2);
            if (((local_60) & 1) != 0) {
                x0 = (int64_t)(local_70);
                loc_193b2b4:
                auto call_37_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_37_1);
            }
            loc_193b2b8:
            return x0;
        }
        throw_length_error_0x5ac64c(&local_60);
        loc_193b2ec:
        auto call_41_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_41_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_41_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_193b320:
        throw_length_error_0x5ac64c(sp);
        loc_193b328:
        auto call_44_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_44_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_44_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_193b354:
        auto call_45_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_45_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_45_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x193af98..0x193b4c0: 330 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 77 basic blocks (8 unwind)
    }

    // vtable[7] @ 0x193b4c0 (28 bytes, 7 instructions)
    // strings: ["ZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl21requestServerAuthCodeERKNSt6__ndk112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEESB_NS3_8functionIFvRNS1_21NimbleCppNexusServiceESB_RKNS0_4Base14NimbleCppErrorEEEEE3$_9"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl21requestServerAuthCodeERKNSt6__ndk112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEESB_NS3_8functionIFvRNS1_21NimbleCppNexusServiceESB_RKNS0_4Base14NimbleCppErrorEEEEE3$_9") ? (this + 16) : 0);
        return v0_1;
        // 0x193b4c0..0x193b4dc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x193b4dc (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x193b4dc..0x193b4e8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24f7628) ---
    //   [0] 0x193a9a8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl21requestServerAuthCodeERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESD_NS_8functionIFvRNS4_21NimbleCppNexusServiceESD_RKNS3_4Base14NimbleCppErrorEEEEE3$_9NS9_ISN_EEFvRNSH_19NimbleCppHttpClientEEEE; deleting destructor (calls operator delete)
    //   [1] 0x193aa24  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl21requestServerAuthCodeERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESD_NS_8functionIFvRNS4_21NimbleCppNexusServiceESD_RKNS3_4Base14NimbleCppErrorEEEEE3$_9NS9_ISN_EEFvRNSH_19NimbleCppHttpClientEEEE; deleting destructor (calls operator delete)
    //   [2] 0x193aa9c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl21requestServerAuthCodeERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESD_NS_8functionIFvRNS4_21NimbleCppNexusServiceESD_RKNS3_4Base14NimbleCppErrorEEEEE3$_9NS9_ISN_EEFvRNSH_19NimbleCppHttpClientEEEE; deleting destructor (calls operator delete)
    //   [3] 0x193acb0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl21requestServerAuthCodeERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESD_NS_8functionIFvRNS4_21NimbleCppNexusServiceESD_RKNS3_4Base14NimbleCppErrorEEEEE3$_9NS9_ISN_EEFvRNSH_19NimbleCppHttpClientEEEE; deleting destructor (calls operator delete)
    //   [4] 0x193aebc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl21requestServerAuthCodeERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESD_NS_8functionIFvRNS4_21NimbleCppNexusServiceESD_RKNS3_4Base14NimbleCppErrorEEEEE3$_9NS9_ISN_EEFvRNSH_19NimbleCppHttpClientEEEE
    //   [5] 0x193af2c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl21requestServerAuthCodeERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESD_NS_8functionIFvRNS4_21NimbleCppNexusServiceESD_RKNS3_4Base14NimbleCppErrorEEEEE3$_9NS9_ISN_EEFvRNSH_19NimbleCppHttpClientEEEE
    //   [6] 0x193af98  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl21requestServerAuthCodeERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESD_NS_8functionIFvRNS4_21NimbleCppNexusServiceESD_RKNS3_4Base14NimbleCppErrorEEEEE3$_9NS9_ISN_EEFvRNSH_19NimbleCppHttpClientEEEE
    //   [7] 0x193b4c0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl21requestServerAuthCodeERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESD_NS_8functionIFvRNS4_21NimbleCppNexusServiceESD_RKNS3_4Base14NimbleCppErrorEEEEE3$_9NS9_ISN_EEFvRNSH_19NimbleCppHttpClientEEEE
    //   [8] 0x193b4dc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl21requestServerAuthCodeERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESD_NS_8functionIFvRNS4_21NimbleCppNexusServiceESD_RKNS3_4Base14NimbleCppErrorEEEEE3$_9NS9_ISN_EEFvRNSH_19NimbleCppHttpClientEEEE
};
