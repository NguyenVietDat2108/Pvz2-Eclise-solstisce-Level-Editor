// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZZN4Sexy21NimbleEaAuthConnector13LoginWithCodeERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvbS9_iEEEENK3$_1clEN2EA6Nimble4Json5ValueERKNSH_4Base14NimbleCppErrorEEUlvE_NS7_ISO_EEFvvEEE | VTable: 0x24e3608 (9 virtual slots) | type_info 0x24e3650
// C++ name: std::__ndk1::__function::__func<Sexy::NimbleEaAuthConnector::LoginWithCode(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::function<void (bool, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, int)>)::$_1::operator()(EA::Nimble::Json::Value, EA::Nimble::Base::NimbleCppError const&)::{lambda()#1}, std::__ndk1::allocator<Sexy::NimbleEaAuthConnector::LoginWithCode(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::function<void (bool, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, int)>)::$_1::operator()(EA::Nimble::Json::Value, EA::Nimble::Base::NimbleCppError const&)::{lambda()#1}>, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZZN4Sexy21NimbleEaAuthConnector13LoginWithCodeERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvbS9_iEEEENK3$_1clEN2EA6Nimble4Json5ValueERKNSH_4Base14NimbleCppErrorEEUlvE_NS7_ISO_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_Sexy_NimbleEaAuthConnector_LoginWithCode_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_function_void_bool_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_int_1_operator_EA_Nimble_Json_Value_EA_Nimble_Base_NimbleCppError_const_lambda_1_std_ndk1_allocator_Sexy_NimbleEaAuthConnector_LoginWithCode_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_function_void_bool_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_int_1_operator_EA_Nimble_Json_Value_EA_Nimble_Base_NimbleCppError_const_lambda_1_void : public std_function_base_F_void_void {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_30; // +0x30
    uint8_t u8_40; // +0x40
    uint8_t u8_48; // +0x48
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58
    int32_t i32_60; // +0x60

    // vtable[0] @ 0x167e274 (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        auto v0_1 = &vtable_std_function_func_Sexy_NimbleEaAuthConnector_LoginWithCode_std_string_const_std_function_void_bool_std_string_int_1_operator_EA_Nimble_Json_Value_EA_Nimble_Base_NimbleCppError_const_lambda_1_std_allocator_Sexy_NimbleEaAuthConnector_LoginWithCode_std_string_const_std_function_void_bool_std_string_int_1_operator_EA_Nimble_Json_Value_EA_Nimble_Base_NimbleCppError_const_lambda_1_void;
        this->vtable = (v0_1 + 16);
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_58);
        }
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) {
                return x0;
            }
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_167e2cc;
        }
        x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_167e2cc:
        return ((auto(*)(...))(x1))(x0);
        // 0x167e274..0x167e2e4: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x167e2e4 (108 bytes, 27 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_Sexy_NimbleEaAuthConnector_LoginWithCode_std_string_const_std_function_void_bool_std_string_int_1_operator_EA_Nimble_Json_Value_EA_Nimble_Base_NimbleCppError_const_lambda_1_std_allocator_Sexy_NimbleEaAuthConnector_LoginWithCode_std_string_const_std_function_void_bool_std_string_int_1_operator_EA_Nimble_Json_Value_EA_Nimble_Base_NimbleCppError_const_lambda_1_void;
        this->vtable = (v0_1 + 16);
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_58);
        }
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_167e340;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_167e33c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_167e33c:
        ((auto(*)(...))(x8))(x0);
        loc_167e340:
        return operator_delete@plt(this);
        // 0x167e2e4..0x167e350: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x167e350 (388 bytes, 97 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = operator_new@plt(112);
        auto v0_2 = &vtable_std_function_func_Sexy_NimbleEaAuthConnector_LoginWithCode_std_string_const_std_function_void_bool_std_string_int_1_operator_EA_Nimble_Json_Value_EA_Nimble_Base_NimbleCppError_const_lambda_1_std_allocator_Sexy_NimbleEaAuthConnector_LoginWithCode_std_string_const_std_function_void_bool_std_string_int_1_operator_EA_Nimble_Json_Value_EA_Nimble_Base_NimbleCppError_const_lambda_1_void;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        x0 = (int64_t)(this->ptr_30);
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)((call_0_1 + 0x10));
        if (x0 != 0) {
            if ((this + 16) == x0) goto loc_167e3bc;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x30) = vcall_2_1;
            goto loc_167e3d0;
        }
        *(int64_t*)((char*)(x19) + 0x30) = 0;
        loc_167e3d0:
        *(int64_t*)((x19 + 0x48)) = 0;
        *(int64_t*)((char*)((x19 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((x19 + 0x48)) + 0x10) = 0;
        *(uint8_t*)((char*)((x19 + 0x48)) - 0x8) = ((int32_t)(this->u8_40));
        x0 = (int64_t)((x19 + 0x48));
        x8 = (int64_t)((this + 0x48));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(this->ptr_50);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_167e488;
            x23 = (int64_t)(this->ptr_58);
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x19) + 0x48) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x19 + 73));
                if (x22 != 0) goto loc_167e450;
                goto loc_167e460;
            }
            auto call_11_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x19) + 0x50) = x22;
            *(int64_t*)((char*)(x19) + 0x58) = call_11_1;
            *(int64_t*)((char*)(x19) + 0x48) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_11_1);
            loc_167e450:
            memcpy@plt(x24, x23, x22);
            loc_167e460:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int32_t*)((char*)(x19) + 0x60) = ((int32_t)(this->i32_60));
        return x19;
        loc_167e3bc:
        *(int64_t*)((char*)(x19) + 0x30) = x21;
        x0->vfunc_3(x21);
        goto loc_167e3d0;
        loc_167e488:
        throw_length_error_0x5ac64c();
        // 0x167e350..0x167e4d4: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // vtable[3] @ 0x167e4d4 (364 bytes, 91 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto v0_1 = &vtable_std_function_func_Sexy_NimbleEaAuthConnector_LoginWithCode_std_string_const_std_function_void_bool_std_string_int_1_operator_EA_Nimble_Json_Value_EA_Nimble_Base_NimbleCppError_const_lambda_1_std_allocator_Sexy_NimbleEaAuthConnector_LoginWithCode_std_string_const_std_function_void_bool_std_string_int_1_operator_EA_Nimble_Json_Value_EA_Nimble_Base_NimbleCppError_const_lambda_1_void;
        *(int64_t*)(arg1) = (v0_1 + 16);
        x0 = (int64_t)(this->ptr_30);
        x21 = (int64_t)((arg1 + 0x10));
        if (x0 != 0) {
            if ((this + 16) == x0) goto loc_167e538;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(arg1) + 0x30) = vcall_2_1;
            x0 = (int64_t)(vcall_2_1);
            goto loc_167e550;
        }
        *(int64_t*)((char*)(arg1) + 0x30) = 0;
        loc_167e550:
        *(int64_t*)((arg1 + 0x48)) = 0;
        *(int64_t*)((char*)((arg1 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 0x48)) + 0x10) = 0;
        *(uint8_t*)((char*)((arg1 + 0x48)) - 0x8) = ((int32_t)(this->u8_40));
        x8 = (int64_t)((this + 0x48));
        x22 = (int64_t)((arg1 + 0x48));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(this->ptr_50);
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_167e600;
            x24 = (int64_t)(this->ptr_58);
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_167e5cc;
                goto loc_167e5dc;
            }
            auto call_11_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg1) + 0x50) = x23;
            *(int64_t*)((char*)(arg1) + 0x58) = call_11_1;
            *(int64_t*)((char*)(arg1) + 0x48) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_11_1);
            loc_167e5cc:
            auto call_12_1 = memcpy@plt(x22, x24, x23);
            x0 = (int64_t)(call_12_1);
            loc_167e5dc:
            *(uint8_t*)((char*)(x22) + x23) = 0;
        }
        *(int32_t*)((char*)(arg1) + 0x60) = ((int32_t)(this->i32_60));
        return x0;
        loc_167e538:
        *(int64_t*)((char*)(arg1) + 0x30) = arg1;
        auto vcall_4_1 = ((RtObject*)(this->ptr_30))->vfunc_3(arg1);
        x0 = (int64_t)(vcall_4_1);
        goto loc_167e550;
        loc_167e600:
        throw_length_error_0x5ac64c(x22);
        // 0x167e4d4..0x167e640: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // vtable[4] @ 0x167e640 (96 bytes, 24 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_58);
        }
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) {
                return x0;
            }
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_167e688;
        }
        x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_167e688:
        return ((auto(*)(...))(x1))(x0);
        // 0x167e640..0x167e6a0: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x167e6a0 (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_58);
        }
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_167e6ec;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_167e6e8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_167e6e8:
        ((auto(*)(...))(x8))(x0);
        loc_167e6ec:
        return operator_delete@plt(this);
        // 0x167e6a0..0x167e6fc: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x167e6fc (432 bytes, 108 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_24 = 0;
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((this + 0x48));
        x19 = (int64_t)(this);
        x25 = (int64_t)(this->u8_40);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(this->ptr_50);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_167e888;
            x21 = (int64_t)(this->ptr_58);
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_167e7a4;
                goto loc_167e7b4;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_167e7a4:
            memcpy@plt(x22, x21, x20);
            loc_167e7b4:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        local_24 = (int64_t)(((int32_t)x25));
        local_20 = (int64_t)(((int32_t)(this->i32_60)));
        x0 = (int64_t)(this->ptr_30);
        if (x0 != 0) {
            x0->vfunc_6(&local_24, sp, &local_20);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(g_data_0x25a5010) + 0x20));
            x19 = (int64_t)(g_data_0x25a5010);
            if (x0 != x19) {
                if (x0 == 0) goto loc_167e828;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_167e824;
            }
            x0 = (int64_t)(x19);
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x20));
            loc_167e824:
            auto vcall_16_1 = ((auto(*)(...))(x8))(x0);
            x0 = (int64_t)(vcall_16_1);
            loc_167e828:
            *(int64_t*)((char*)(x19) + 0x20) = 0;
            return x0;
        }
        auto call_19_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_19_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_19_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_167e888:
        throw_length_error_0x5ac64c(sp);
        // 0x167e6fc..0x167e8ac: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // vtable[7] @ 0x167e8ac (28 bytes, 7 instructions)
    // strings: ["ZZN4Sexy21NimbleEaAuthConnector13LoginWithCodeERKNSt6__ndk112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS1_8functionIFvbS7_iEEEENK3$_1clEN2EA6Nimble4Json5ValueERKNSF_4Base14NimbleCppErrorEEUlvE_"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZZN4Sexy21NimbleEaAuthConnector13LoginWithCodeERKNSt6__ndk112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS1_8functionIFvbS7_iEEEENK3$_1clEN2EA6Nimble4Json5ValueERKNSF_4Base14NimbleCppErrorEEUlvE_") ? (this + 16) : 0);
        return v0_1;
        // 0x167e8ac..0x167e8c8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x167e8c8 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x167e8c8..0x167e8d4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24e3608) ---
    //   [0] 0x167e274  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN4Sexy21NimbleEaAuthConnector13LoginWithCodeERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvbS9_iEEEENK3$_1clEN2EA6Nimble4Json5ValueERKNSH_4Base14NimbleCppErrorEEUlvE_NS7_ISO_EEFvvEEE; deleting destructor (calls operator delete)
    //   [1] 0x167e2e4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN4Sexy21NimbleEaAuthConnector13LoginWithCodeERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvbS9_iEEEENK3$_1clEN2EA6Nimble4Json5ValueERKNSH_4Base14NimbleCppErrorEEUlvE_NS7_ISO_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0x167e350  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN4Sexy21NimbleEaAuthConnector13LoginWithCodeERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvbS9_iEEEENK3$_1clEN2EA6Nimble4Json5ValueERKNSH_4Base14NimbleCppErrorEEUlvE_NS7_ISO_EEFvvEEE; deleting destructor (calls operator delete)
    //   [3] 0x167e4d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN4Sexy21NimbleEaAuthConnector13LoginWithCodeERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvbS9_iEEEENK3$_1clEN2EA6Nimble4Json5ValueERKNSH_4Base14NimbleCppErrorEEUlvE_NS7_ISO_EEFvvEEE
    //   [4] 0x167e640  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN4Sexy21NimbleEaAuthConnector13LoginWithCodeERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvbS9_iEEEENK3$_1clEN2EA6Nimble4Json5ValueERKNSH_4Base14NimbleCppErrorEEUlvE_NS7_ISO_EEFvvEEE
    //   [5] 0x167e6a0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN4Sexy21NimbleEaAuthConnector13LoginWithCodeERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvbS9_iEEEENK3$_1clEN2EA6Nimble4Json5ValueERKNSH_4Base14NimbleCppErrorEEUlvE_NS7_ISO_EEFvvEEE
    //   [6] 0x167e6fc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN4Sexy21NimbleEaAuthConnector13LoginWithCodeERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvbS9_iEEEENK3$_1clEN2EA6Nimble4Json5ValueERKNSH_4Base14NimbleCppErrorEEUlvE_NS7_ISO_EEFvvEEE
    //   [7] 0x167e8ac  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN4Sexy21NimbleEaAuthConnector13LoginWithCodeERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvbS9_iEEEENK3$_1clEN2EA6Nimble4Json5ValueERKNSH_4Base14NimbleCppErrorEEUlvE_NS7_ISO_EEFvvEEE
    //   [8] 0x167e8c8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN4Sexy21NimbleEaAuthConnector13LoginWithCodeERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvbS9_iEEEENK3$_1clEN2EA6Nimble4Json5ValueERKNSH_4Base14NimbleCppErrorEEUlvE_NS7_ISO_EEFvvEEE
};
