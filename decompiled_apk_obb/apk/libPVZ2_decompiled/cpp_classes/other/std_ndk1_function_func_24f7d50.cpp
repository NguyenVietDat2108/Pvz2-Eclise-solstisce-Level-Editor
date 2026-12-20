// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus36NimbleCppNexusAnonymousAuthenticator15requestAuthCodeENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEE4$_17NSA_ISL_EEFvSE_SI_EEE | VTable: 0x24f7cf8 (9 virtual slots) | type_info 0x24f7d50
// C++ name: std::__ndk1::__function::__func<EA::Nimble::Nexus::NimbleCppNexusAnonymousAuthenticator::requestAuthCode(std::__ndk1::function<void (std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, EA::Nimble::Base::NimbleCppError const&)>)::$_17, std::__ndk1::allocator<EA::Nimble::Nexus::NimbleCppNexusAnonymousAuthenticator::requestAuthCode(std::__ndk1::function<void (std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, EA::Nimble::Base::NimbleCppError const&)>)::$_17>, void (std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, EA::Nimble::Base::NimbleCppError const&)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus36NimbleCppNexusAnonymousAuthenticator15requestAuthCodeENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEE4$_17NSA_ISL_EEFvSE_SI_EEE -> NSt6__ndk110__function6__baseIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKN2EA6Nimble4Base14NimbleCppErrorEEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator_requestAuthCode_std_ndk1_function_void_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_EA_Nimble_Base_NimbleCppError_const_17_std_ndk1_allocator_EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator_requestAuthCode_std_ndk1_function_void_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_EA_Nimble_Base_NimbleCppError_const_17_void_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_EA_Nimble_Base_NimbleCppError_const : public std_function_base_F_void_const_void_auto_basic_string_char_auto_char_traits_char {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_40; // +0x40
    uint8_t u8_50; // +0x50
    int64_t ptr_58; // +0x58
    int64_t ptr_60; // +0x60

    // vtable[0] @ 0x1942110 (108 bytes, 27 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator_requestAuthCode_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_17_std_allocator_EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator_requestAuthCode_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_17_void_std_string_const_EA_Nimble_Base_NimbleCppError_const;
        this->vtable = v0_1;
        if (((this->u8_50) & 1) != 0) {
            operator_delete@plt(this->ptr_60);
        }
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) {
                return x0;
            }
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1942164;
        }
        x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1942164:
        return ((auto(*)(...))(x1))(x0);
        // 0x1942110..0x194217c: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x194217c (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator_requestAuthCode_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_17_std_allocator_EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator_requestAuthCode_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_17_void_std_string_const_EA_Nimble_Base_NimbleCppError_const;
        this->vtable = v0_1;
        if (((this->u8_50) & 1) != 0) {
            operator_delete@plt(this->ptr_60);
        }
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_19421d4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_19421d0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_19421d0:
        ((auto(*)(...))(x8))(x0);
        loc_19421d4:
        return operator_delete@plt(this);
        // 0x194217c..0x19421e4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x19421e4 (368 bytes, 92 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = operator_new@plt(112);
        auto v0_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator_requestAuthCode_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_17_std_allocator_EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator_requestAuthCode_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_17_void_std_string_const_EA_Nimble_Base_NimbleCppError_const;
        *(int64_t*)(call_0_1) = v0_2;
        *(int64_t*)((char*)(call_0_1) + 0x10) = this->ptr_10;
        x0 = (int64_t)(this->ptr_40);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)((call_0_1 + 32));
        x21 = (int64_t)(this);
        if (x0 != 0) {
            if ((this + 32) == x0) goto loc_1942250;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x40) = vcall_2_1;
            goto loc_1942264;
        }
        *(int64_t*)((char*)(x19) + 0x40) = 0;
        loc_1942264:
        *(int64_t*)((x19 + 0x50)) = 0;
        *(int64_t*)((char*)((x19 + 0x50)) + 0x8) = 0;
        *(int64_t*)((char*)((x19 + 0x50)) + 0x10) = 0;
        x0 = (int64_t)((x19 + 0x50));
        x8 = (int64_t)((this + 0x50));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(this->ptr_58);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1942308;
            x21 = (int64_t)(this->ptr_60);
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x22) << 1)));
                x23 = (int64_t)((x19 + 81));
                if (x22 != 0) goto loc_19422dc;
                goto loc_19422ec;
            }
            auto call_11_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x19) + 0x58) = x22;
            *(int64_t*)((char*)(x19) + 0x60) = call_11_1;
            *(int64_t*)((char*)(x19) + 0x50) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_11_1);
            loc_19422dc:
            memcpy@plt(x23, x21, x22);
            loc_19422ec:
            *(uint8_t*)((char*)(x23) + x22) = 0;
        }
        return x19;
        loc_1942250:
        *(int64_t*)((char*)(x19) + 0x40) = x20;
        x0->vfunc_3(x20);
        goto loc_1942264;
        loc_1942308:
        throw_length_error_0x5ac64c();
        // 0x19421e4..0x1942354: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // vtable[3] @ 0x1942354 (344 bytes, 86 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator_requestAuthCode_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_17_std_allocator_EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator_requestAuthCode_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_17_void_std_string_const_EA_Nimble_Base_NimbleCppError_const;
        *(int64_t*)(arg1) = v0_1;
        *(int64_t*)((char*)(arg1) + 0x10) = this->ptr_10;
        x0 = (int64_t)(this->ptr_40);
        x20 = (int64_t)((arg1 + 32));
        x22 = (int64_t)(this);
        if (x0 != 0) {
            if ((this + 32) == x0) goto loc_19423b8;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(arg1) + 0x40) = vcall_2_1;
            x0 = (int64_t)(vcall_2_1);
            goto loc_19423d0;
        }
        *(int64_t*)((char*)(arg1) + 0x40) = 0;
        loc_19423d0:
        *(int64_t*)((arg1 + 0x50)) = 0;
        *(int64_t*)((char*)((arg1 + 0x50)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 0x50)) + 0x10) = 0;
        x8 = (int64_t)((this + 0x50));
        x21 = (int64_t)((arg1 + 0x50));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(this->ptr_58);
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_194246c;
            x22 = (int64_t)(this->ptr_60);
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((((int32_t)x23) << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x23 != 0) goto loc_1942444;
                goto loc_1942454;
            }
            auto call_11_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg1) + 0x58) = x23;
            *(int64_t*)((char*)(arg1) + 0x60) = call_11_1;
            *(int64_t*)((char*)(arg1) + 0x50) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_11_1);
            loc_1942444:
            auto call_12_1 = memcpy@plt(x21, x22, x23);
            x0 = (int64_t)(call_12_1);
            loc_1942454:
            *(uint8_t*)((char*)(x21) + x23) = 0;
        }
        return x0;
        loc_19423b8:
        *(int64_t*)((char*)(arg1) + 0x40) = x20;
        auto vcall_4_1 = ((RtObject*)(this->ptr_40))->vfunc_3(x20);
        x0 = (int64_t)(vcall_4_1);
        goto loc_19423d0;
        loc_194246c:
        throw_length_error_0x5ac64c(x21);
        // 0x1942354..0x19424ac: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // vtable[4] @ 0x19424ac (96 bytes, 24 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        if (((this->u8_50) & 1) != 0) {
            operator_delete@plt(this->ptr_60);
        }
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) {
                return x0;
            }
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_19424f4;
        }
        x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_19424f4:
        return ((auto(*)(...))(x1))(x0);
        // 0x19424ac..0x194250c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x194250c (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        if (((this->u8_50) & 1) != 0) {
            operator_delete@plt(this->ptr_60);
        }
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_1942558;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1942554;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1942554:
        ((auto(*)(...))(x8))(x0);
        loc_1942558:
        return operator_delete@plt(this);
        // 0x194250c..0x1942568: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1942568 (772 bytes, 193 instructions)
    // strings: ["nonce","deviceHash","attestation_result"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = EA_Nimble_Base_NimbleCppError@plt(arg2);
        x19 = (int64_t)(this->ptr_10);
        x20 = (int64_t)(this);
        if (((call_0_1) & 1) == 0) {
            EA_Nimble_Base_NimbleCppUtility_base64Encode@plt((this + 80), /* sret_x8= */ &local_8);
            EA_Nimble_Json_Value_Value_ctor@plt(&local_20, &local_8);
            auto call_1_3 = EA_Nimble_Json_Value_operator@plt((x19 + 72), "nonce");
            EA_Nimble_Json_Value_operator@plt(call_1_3, &local_20);
            EA_Nimble_Json_Value_Value_dtor@plt(&local_20);
            x22 = (int64_t)((x19 + 72));
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            sub_190bc48(/* sret_x8= */ &local_8);
            EA_Nimble_Json_Value_Value_ctor@plt(&local_20, &local_8);
            auto call_3_3 = EA_Nimble_Json_Value_operator@plt(x22, "deviceHash");
            EA_Nimble_Json_Value_operator@plt(call_3_3, &local_20);
            EA_Nimble_Json_Value_Value_dtor@plt(&local_20);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            std::string sso_20 = "attestation_result";
            auto call_5_1 = sub_5dc6b8((x19 + 48), &local_8, &sso_20);
            x22 = (int64_t)((x19 + 48));
            x23 = (int64_t)(*(int64_t*)(call_5_1));
            x24 = (int64_t)(call_5_1);
            if (x23 == 0) {
                auto call_6_1 = operator_new@plt(80);
                local_20 = 0;
                *(int64_t*)((char*)(call_6_1) + 0x40) = 0;
                *(int64_t*)((char*)(call_6_1) + 0x48) = 0;
                *(int64_t*)(call_6_1) = 0;
                *(int64_t*)((char*)(call_6_1) + 0x8) = 0;
                *(__int128*)((char*)(call_6_1) + 0x20) = *(__int128*)(&local_20);
                *(int64_t*)((char*)(call_6_1) + 0x30) = local_30;
                *(int64_t*)((char*)(call_6_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_6_1) + 0x10) = local_8;
                *(int64_t*)(x24) = call_6_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x22)));
                x23 = (int64_t)(call_6_1);
                if (x8 != 0) {
                    *(int64_t*)(x22) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(x19) + 0x38));
                *(int64_t*)((char*)(x19) + 0x40) = (*(int64_t*)((char*)(x19) + 0x40) + 1);
            }
            x0 = (int64_t)((x23 + 56));
            if (x0 != arg1) {
                auto v11_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v11_1);
            }
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        x0 = (int64_t)(this->ptr_40);
        if (x0 != 0) {
            if ((this + 32) == x0) goto loc_1942754;
            auto vcall_16_1 = x0->vfunc_2();
            local_40 = (int64_t)(vcall_16_1);
            goto loc_194276c;
        }
        local_40 = 0;
        loc_194276c:
        sub_190b65c(x19, &local_20);
        x0 = (int64_t)(local_40);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_19427a4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_19427a0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_19427a0:
        auto vcall_23_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_23_1);
        loc_19427a4:
        return x0;
        loc_1942754:
        local_40 = (int64_t)(&local_20);
        x0->vfunc_3(&local_20);
        goto loc_194276c;
        // 0x1942568..0x194286c: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 38 basic blocks (2 unwind)
    }

    // vtable[7] @ 0x194286c (28 bytes, 7 instructions)
    // strings: ["ZN2EA6Nimble5Nexus36NimbleCppNexusAnonymousAuthenticator15requestAuthCodeENSt6__ndk18functionIFvRKNS3_12basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEESC_RKNS0_4Base14NimbleCppErrorEEEEE4$_17"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN2EA6Nimble5Nexus36NimbleCppNexusAnonymousAuthenticator15requestAuthCodeENSt6__ndk18functionIFvRKNS3_12basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEESC_RKNS0_4Base14NimbleCppErrorEEEEE4$_17") ? (this + 16) : 0);
        return v0_1;
        // 0x194286c..0x1942888: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1942888 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x1942888..0x1942894: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x18ea6b8 (300 bytes, 75 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18ea6b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        int64_t local_20 = 0;
        EA_Nimble_Base_SynergyEnvironment_getComponent@plt();
        std::string sso_8 = "nexus.connect";
        EA_Nimble_Base_SynergyEnvironment_getServerUrlWithKey@plt(&local_20, &sso_8, /* sret_x8= */ sret_x8);
        auto v2_1 = (((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(sret_x8)) >> 1) : *(int64_t*)((char*)(sret_x8) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(sret_x8));
        x9 = (int64_t)(v2_1);
        if (x9 != 0) {
            auto v3_1 = *(uint8_t*)((char*)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(sret_x8) + 0x10) : (sret_x8 + 1))) + (x9 - 1));
            x9 = (int64_t)((x9 - 1));
            x10 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
            if (((int32_t)(v3_1)) == 47) {
                if ((((int32_t)x8) & 1) == 0) {
                    *(uint8_t*)((char*)((sret_x8 + x9)) + 0x1) = 0;
                    *(uint8_t*)(sret_x8) = ((int32_t)((((int32_t)x9) << 1)));
                } else {
                    *(uint8_t*)((char*)(x10) + x9) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = x9;
                }
            }
        }
        auto call_7_1 = sub_60fb50(sret_x8, "/probe", 6);
        x0 = (int64_t)(call_7_1);
        return x0;
        // 0x18ea6b8..0x18ea7e4: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x18eac48 (916 bytes, 229 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18eac48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0;
        int64_t local_10 = 0, local_30 = 0, local_40 = 0, local_m20 = 0, local_m30 = 0, local_m38 = 0, local_m40 = 0, local_m50 = 0, local_m70 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x20) != 0) {
            EA_Nimble_Base_NimbleCppHttpRequest_NimbleCppHttpRequest_ctor@plt(&local_40);
            sub_18ea6b8(/* sret_x8= */ &local_m40);
            sub_5afa28(&local_40, ((((local_m40) & 1) == 0) ? (&local_m40 | 1) : local_m30), ((((local_m40) & 1) == 0) ? ((uint64_t)(local_m40) >> 1) : local_m38));
            x19 = (int64_t)(x0);
            if (((local_m40) & 1) != 0) {
                operator_delete@plt(local_m30);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x20));
            if (x0 != 0) {
                if (x19 == x0) goto loc_18ead0c;
                auto vcall_5_1 = x0->vfunc_2();
                local_30 = (int64_t)(vcall_5_1);
                x0 = (int64_t)(vcall_5_1);
                if (x0 == 0) goto loc_18ead04;
                loc_18eace4: // loop header
                if (&local_10 == x0) goto loc_18ead30;
                local_m50 = (int64_t)(x0);
                local_30 = 0;
                goto loc_18ead48;
            }
            local_30 = 0;
            if (x0 != 0) goto loc_18eace4;
            loc_18ead04: // loop header
            local_m50 = 0;
            loc_18ead48:
            local_m20 = 0;
            auto call_13_1 = operator_new@plt(64);
            auto v13_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusEnvironment_getGmtTime_std_function_void_std_string_const_0_std_allocator_EA_Nimble_Nexus_NimbleCppNexusEnvironment_getGmtTime_std_function_void_std_string_const_0_void_EA_Nimble_Base_NimbleCppHttpClient;
            *(int64_t*)(call_13_1) = v13_2;
            x0 = (int64_t)(local_m50);
            x1 = (int64_t)((call_13_1 + 0x10));
            x19 = (int64_t)(call_13_1);
            if (x0 != 0) {
                if (&local_m70 == x0) goto loc_18ead90;
                *(int64_t*)((char*)(x19) + 0x30) = x0;
                local_m50 = 0;
                goto loc_18eada0;
            }
            *(int64_t*)((char*)(x19) + 0x30) = 0;
            loc_18eada0:
            local_m20 = (int64_t)(x19);
            sub_1927414(&local_m40, ((char*)(&local_40) + 320), /* sret_x8= */ &local_40);
            x0 = (int64_t)(local_m20);
            x19 = (int64_t)(&local_m40);
            if (x19 != x0) {
                if (x0 == 0) goto loc_18eade0;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_18eaddc;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_18eaddc:
            ((auto(*)(...))(x8))(x0);
            loc_18eade0:
            x0 = (int64_t)(local_m50);
            if (&local_m70 != x0) {
                if (x0 == 0) goto loc_18eae0c;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_18eae08;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_18eae08:
            ((auto(*)(...))(x8))(x0);
            loc_18eae0c:
            x0 = (int64_t)(local_30);
            if (&local_10 != x0) {
                if (x0 == 0) goto loc_18eae38;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_18eae34;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_18eae34:
            ((auto(*)(...))(x8))(x0);
            loc_18eae38:
            EA_Nimble_Base_NimbleCppNetworkService_getService@plt(/* sret_x8= */ &local_m40);
            local_m40->vfunc_3(&local_40, /* sret_x8= */ sp);
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_35_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_35_1 - 1);
                    x9 = (int64_t)(excl_35_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x19);
                }
            }
            x19 = (int64_t)(local_m38);
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_40_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_40_1 - 1);
                    x9 = (int64_t)(excl_40_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x19);
                }
            }
            auto call_43_1 = sub_16808d4(&local_40);
            x0 = (int64_t)(call_43_1);
        }
        return x0;
        loc_18ead0c:
        local_30 = (int64_t)(&local_10);
        x0->vfunc_3(&local_10);
        x0 = (int64_t)(local_30);
        if (x0 != 0) goto loc_18eace4;
        goto loc_18ead04;
        loc_18ead30:
        local_m50 = (int64_t)(&local_m70);
        x0->vfunc_3(&local_m70);
        goto loc_18ead48;
        loc_18ead90:
        *(int64_t*)((char*)(x19) + 0x30) = x1;
        x0->vfunc_3();
        goto loc_18eada0;
        // 0x18eac48..0x18eafdc: 229 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 66 basic blocks (4 unwind)
    }

    // helper @ 0x190b65c (456 bytes, 114 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_190b65c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0;
        int64_t local_0 = 0, local_30 = 0, local_40 = 0, local_60 = 0;
        local_0 = (int64_t)(arg0);
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x1 = (int64_t)(arg1);
        if (x0 != 0) {
            if (x1 == x0) goto loc_190b6a8;
            auto vcall_2_1 = x0->vfunc_2();
            local_30 = (int64_t)(vcall_2_1);
            goto loc_190b6c0;
        }
        local_30 = 0;
        loc_190b6c0:
        local_60 = 0;
        auto call_5_1 = operator_new@plt(80);
        auto v5_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator_processRequest_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_18_std_allocator_EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator_processRequest_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_18_void_std_string_const;
        *(int64_t*)(call_5_1) = v5_2;
        *(int64_t*)((char*)(call_5_1) + 0x10) = local_0;
        x0 = (int64_t)(local_30);
        x19 = (int64_t)(call_5_1);
        if (x0 != 0) {
            if ((sp + 16) == x0) goto loc_190b710;
            *(int64_t*)((char*)(x19) + 0x40) = x0;
            local_30 = 0;
            goto loc_190b724;
        }
        *(int64_t*)((char*)(x19) + 0x40) = 0;
        loc_190b724:
        sub_18eac48(&local_40);
        x0 = (int64_t)(local_60);
        if (&local_40 != x0) {
            if (x0 == 0) goto loc_190b75c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_190b758;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_190b758:
        ((auto(*)(...))(x8))(x0);
        loc_190b75c:
        x0 = (int64_t)(local_30);
        if ((sp + 16) != x0) {
            if (x0 == 0) goto loc_190b78c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_190b788;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_190b788:
        auto vcall_19_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_19_1);
        loc_190b78c:
        return x0;
        loc_190b6a8:
        local_30 = (int64_t)((sp + 16));
        x0->vfunc_3((sp + 16));
        goto loc_190b6c0;
        loc_190b710:
        *(int64_t*)((char*)(x19) + 0x40) = (x19 + 32);
        x0->vfunc_3((x19 + 32));
        goto loc_190b724;
        // 0x190b65c..0x190b824: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 34 basic blocks (3 unwind)
    }

    // helper @ 0x190bc48 (1652 bytes, 413 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_190bc48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0;
        EA_Nimble_Base_PersistenceService_getComponent@plt(/* sret_x8= */ &local_20);
        auto call_0_2 = operator_new@plt(48);
        local_50 = (int64_t)(call_0_2);
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
        *(__int128*)((char*)(call_0_2) + 0x19) = *(__int128*)((char*)("com.ea.nimble.cpp.authenticator.anonymous") + 0x19);
        *(__int128*)(call_0_2) = *(__int128*)("com.ea.nimble.cpp.authenticator.anonymous");
        *(__int128*)((char*)(call_0_2) + 0x10) = *(__int128*)((char*)("com.ea.nimble.cpp.authenticator.anonymous") + 0x10);
        *(uint8_t*)((char*)(call_0_2) + 0x29) = 0;
        EA_Nimble_Base_PersistenceService_getPersistenceForNimbleComponent@plt(&local_40, 0, /* sret_x8= */ &local_60);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 20;
        EA_Nimble_Base_Persistence_getStringValue@plt(&local_60, &local_40, /* sret_x8= */ sret_x8);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto v4_1 = (((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(sret_x8)) >> 1) : *(int64_t*)((char*)(sret_x8) + 0x8));
        if (v4_1 == 0) {
            EA_Nimble_Base_ApplicationEnvironment_getComponent@plt();
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            std::string sso_8 = "deviceManufacturer";
            EA_Nimble_Base_ApplicationEnvironment_getParameter@plt(&local_38, &sso_8, /* sret_x8= */ &local_20);
            sub_60fb50(&local_40, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            sso_8 = "deviceProduct";
            EA_Nimble_Base_ApplicationEnvironment_getParameter@plt(&local_38, &sso_8, /* sret_x8= */ &local_20);
            sub_60fb50(&local_40, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            sso_8 = "deviceModel";
            EA_Nimble_Base_ApplicationEnvironment_getParameter@plt(&local_38, &sso_8, /* sret_x8= */ &local_20);
            sub_60fb50(&local_40, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            sso_8 = "deviceCodename";
            EA_Nimble_Base_ApplicationEnvironment_getParameter@plt(&local_38, &sso_8, /* sret_x8= */ &local_20);
            sub_60fb50(&local_40, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            sso_8 = "cpuChipset";
            EA_Nimble_Base_ApplicationEnvironment_getParameter@plt(&local_38, &sso_8, /* sret_x8= */ &local_20);
            sub_60fb50(&local_40, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            sso_8 = "cpuCoreCount";
            EA_Nimble_Base_ApplicationEnvironment_getParameter@plt(&local_38, &sso_8, /* sret_x8= */ &local_20);
            sub_60fb50(&local_40, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            EA_Nimble_Base_NimbleCppUtility_hash@plt(1, &local_40, /* sret_x8= */ &local_20);
            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
                *(uint16_t*)(sret_x8) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(sret_x8) + 0x10));
                    *(int64_t*)(sret_x8) = 0;
                }
            }
            *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
            *(__int128*)(sret_x8) = *(__int128*)(&local_20);
            EA_Nimble_Base_NimbleCppUtility_base64Encode@plt(sret_x8, /* sret_x8= */ &local_20);
            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
                *(uint16_t*)(sret_x8) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(sret_x8) + 0x10));
                    *(int64_t*)(sret_x8) = 0;
                }
            }
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            local_20 = 20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
            *(__int128*)(sret_x8) = *(__int128*)(&local_20);
            EA_Nimble_Base_Persistence_setValue@plt(&local_60, &local_20, sret_x8);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
        }
        *(int64_t*)(local_68) = (*(int64_t*)(local_68) - 1);
        x0 = (int64_t)(local_68);
        if ((*(int64_t*)(x0) - 1) == 0) {
            x8 = (int64_t)(local_70);
            if (x8 != 0) {
                ((auto(*)(...))(x8))(local_60);
                x0 = (int64_t)(local_68);
            }
            if (x0 != 0) {
                auto call_45_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_45_1);
            }
        }
        return x0;
        // 0x190bc48..0x190c2bc: 413 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 89 basic blocks (16 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24f7cf8) ---
    //   [0] 0x1942110  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus36NimbleCppNexusAnonymousAuthenticator15requestAuthCodeENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEE4$_17NSA_ISL_EEFvSE_SI_EEE; deleting destructor (calls operator delete)
    //   [1] 0x194217c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus36NimbleCppNexusAnonymousAuthenticator15requestAuthCodeENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEE4$_17NSA_ISL_EEFvSE_SI_EEE; deleting destructor (calls operator delete)
    //   [2] 0x19421e4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus36NimbleCppNexusAnonymousAuthenticator15requestAuthCodeENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEE4$_17NSA_ISL_EEFvSE_SI_EEE; deleting destructor (calls operator delete)
    //   [3] 0x1942354  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus36NimbleCppNexusAnonymousAuthenticator15requestAuthCodeENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEE4$_17NSA_ISL_EEFvSE_SI_EEE
    //   [4] 0x19424ac  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus36NimbleCppNexusAnonymousAuthenticator15requestAuthCodeENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEE4$_17NSA_ISL_EEFvSE_SI_EEE
    //   [5] 0x194250c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus36NimbleCppNexusAnonymousAuthenticator15requestAuthCodeENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEE4$_17NSA_ISL_EEFvSE_SI_EEE
    //   [6] 0x1942568  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus36NimbleCppNexusAnonymousAuthenticator15requestAuthCodeENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEE4$_17NSA_ISL_EEFvSE_SI_EEE
    //   [7] 0x194286c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus36NimbleCppNexusAnonymousAuthenticator15requestAuthCodeENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEE4$_17NSA_ISL_EEFvSE_SI_EEE
    //   [8] 0x1942888  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus36NimbleCppNexusAnonymousAuthenticator15requestAuthCodeENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEE4$_17NSA_ISL_EEFvSE_SI_EEE
};
