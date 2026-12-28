// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN4Sexy21NimbleEaAuthConnector13RegisterEmailERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvbS9_iEEEE3$_0NS7_ISF_EEFvRKN2EA6Nimble4Json5ValueERKNSI_4Base14NimbleCppErrorEEEE | VTable: 0x24e3498 (9 virtual slots) | type_info 0x24e34e0
// C++ name: std::__ndk1::__function::__func<Sexy::NimbleEaAuthConnector::RegisterEmail(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::function<void (bool, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, int)>)::$_0, std::__ndk1::allocator<Sexy::NimbleEaAuthConnector::RegisterEmail(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::function<void (bool, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, int)>)::$_0>, void (EA::Nimble::Json::Value const&, EA::Nimble::Base::NimbleCppError const&)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN4Sexy21NimbleEaAuthConnector13RegisterEmailERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvbS9_iEEEE3$_0NS7_ISF_EEFvRKN2EA6Nimble4Json5ValueERKNSI_4Base14NimbleCppErrorEEEE -> NSt6__ndk110__function6__baseIFvRKN2EA6Nimble4Json5ValueERKNS3_4Base14NimbleCppErrorEEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_Sexy_NimbleEaAuthConnector_RegisterEmail_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_function_void_bool_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_int_0_std_ndk1_allocator_Sexy_NimbleEaAuthConnector_RegisterEmail_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_function_void_bool_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_int_0_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const : public std_function_base_F_void_const_EA_Nimble_Json_Value_const_void_auto_Base_NimbleCppError {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0x167cee0 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = &vtable_std_function_func_Sexy_NimbleEaAuthConnector_RegisterEmail_std_string_const_std_function_void_bool_std_string_int_0_std_allocator_Sexy_NimbleEaAuthConnector_RegisterEmail_std_string_const_std_function_void_bool_std_string_int_0_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const;
        this->vtable = (v0_1 + 16);
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0x167cee0..0x167cf24: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x167cf24 (92 bytes, 23 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_Sexy_NimbleEaAuthConnector_RegisterEmail_std_string_const_std_function_void_bool_std_string_int_0_std_allocator_Sexy_NimbleEaAuthConnector_RegisterEmail_std_string_const_std_function_void_bool_std_string_int_0_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const;
        this->vtable = (v0_1 + 16);
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_167cf70;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_167cf6c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_167cf6c:
        ((auto(*)(...))(x8))(x0);
        loc_167cf70:
        return operator_delete@plt(this);
        // 0x167cf24..0x167cf80: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x167cf80 (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = operator_new@plt(80);
        auto v0_2 = &vtable_std_function_func_Sexy_NimbleEaAuthConnector_RegisterEmail_std_string_const_std_function_void_bool_std_string_int_0_std_allocator_Sexy_NimbleEaAuthConnector_RegisterEmail_std_string_const_std_function_void_bool_std_string_int_0_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x10) = this->ptr_10;
        x0 = (int64_t)(this->ptr_40);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            if ((this + 32) == x0) goto loc_167cfe4;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x40) = vcall_2_1;
            goto loc_167cff8;
        }
        *(int64_t*)((char*)(x19) + 0x40) = 0;
        loc_167cff8:
        return x19;
        loc_167cfe4:
        *(int64_t*)((char*)(x19) + 0x40) = (x19 + 32);
        x0->vfunc_3((x19 + 32));
        goto loc_167cff8;
        // 0x167cf80..0x167d01c: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x167d01c (132 bytes, 33 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_Sexy_NimbleEaAuthConnector_RegisterEmail_std_string_const_std_function_void_bool_std_string_int_0_std_allocator_Sexy_NimbleEaAuthConnector_RegisterEmail_std_string_const_std_function_void_bool_std_string_int_0_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x10) = this->ptr_10;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_40);
        if (x0->ptr_40 != 0) {
            if ((x0 + 32) == x8) goto loc_167d080;
            auto vcall_2_1 = x8->vfunc_2();
            *(int64_t*)((char*)(arg1) + 0x40) = vcall_2_1;
            x0 = (int64_t)(vcall_2_1);
            goto loc_167d074;
        }
        *(int64_t*)((char*)(arg1) + 0x40) = 0;
        loc_167d074:
        return x0;
        loc_167d080:
        *(int64_t*)((char*)(arg1) + 0x40) = (arg1 + 32);
        return ((RtObject*)(*(int64_t*)((char*)(x0) + 0x40)))->vfunc_3((arg1 + 32));
        // 0x167d01c..0x167d0a0: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x167d0a0 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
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
        // 0x167d0a0..0x167d0d4: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x167d0d4 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_167d110;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_167d10c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_167d10c:
        ((auto(*)(...))(x8))(x0);
        loc_167d110:
        return operator_delete@plt(this);
        // 0x167d0d4..0x167d120: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x167d120 (1100 bytes, 275 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_c0 = 0;
        EA_Nimble_Json_Value_Value_ctor@plt(&local_8);
        auto call_0_2 = EA_Nimble_Base_NimbleCppError_isNull@plt(arg2);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(((int32_t)(call_0_2)));
        x21 = (int64_t)(this);
        x22 = (int64_t)(this->ptr_10);
        if (((x20) & 1) != 0) {
            EA_Nimble_Json_Value_toStyledString@plt(&local_8, /* sret_x8= */ &local_40);
            if (((local_20) & 1) != 0) goto loc_167d1c8;
            local_20 = 0;
            goto loc_167d1d4;
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x8))) & 1) == 0) {
            *(uint16_t*)((char*)(x22) + 0x8) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(x22) + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x10) = 0;
        }
        EA_Nimble_Base_NimbleCppError_getReason@plt(arg2, /* sret_x8= */ &local_40);
        if (((local_20) & 1) == 0) {
            local_20 = 0;
        } else {
            *(uint8_t*)(local_30) = 0;
            local_28 = 0;
        }
        sub_5c4644(&local_20, 0);
        local_30 = (int64_t)(local_50);
        *(__int128*)(&local_20) = *(__int128*)(&local_40);
        auto call_12_2 = EA_Nimble_Base_NimbleCppError_getCode@plt(arg2);
        x0 = (int64_t)(this->ptr_40);
        x19 = (int64_t)(((int32_t)(call_12_2)));
        if (x0 == 0) goto loc_167d1fc;
        loc_167d240:
        if ((this + 32) != x0) {
            auto vcall_14_1 = x0->vfunc_2();
            local_60 = (int64_t)(vcall_14_1);
        } else {
            local_60 = (int64_t)(&local_40);
            x0->vfunc_3(&local_40);
        }
        loc_167d278:
        local_70 = (int64_t)(((int32_t)((((int32_t)x20) & 1))));
        local_88 = 0;
        local_78 = 0;
        x20 = (int64_t)(((char*)(&local_40) + 56));
        if (((local_20) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = local_30;
            *(__int128*)(x20) = *(__int128*)(&local_20);
        } else {
            if ((uint64_t)(this) >= (uint64_t)(-16)) goto loc_167d450;
            if ((uint64_t)(this) < (uint64_t)(23)) {
                local_78 = (int64_t)(((int32_t)((this << 1))));
                x23 = (int64_t)((x20 + 1));
                if (this != 0) goto loc_167d2f8;
                goto loc_167d308;
            }
            auto call_22_1 = operator_new@plt(((this + 16) & 0xfffffffffffffff0));
            local_78 = (int64_t)((((this + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_22_1);
            loc_167d2f8:
            memcpy@plt(x23, x22, this);
            loc_167d308:
            *(uint8_t*)((char*)(x23) + this) = 0;
        }
        local_90 = (int64_t)(((int32_t)x19));
        local_c0 = 0;
        auto call_25_1 = operator_new@plt(112);
        auto v25_2 = &vtable_std_function_func_Sexy_NimbleEaAuthConnector_RegisterEmail_std_string_const_std_function_void_bool_std_string_int_0_operator_EA_Nimble_Json_Value_EA_Nimble_Base_NimbleCppError_const_lambda_1_std_allocator_Sexy_NimbleEaAuthConnector_RegisterEmail_std_string_const_std_function_void_bool_std_string_int_0_operator_EA_Nimble_Json_Value_EA_Nimble_Base_NimbleCppError_const_lambda_1_void;
        *(int64_t*)(call_25_1) = (v25_2 + 16);
        x0 = (int64_t)(local_60);
        x1 = (int64_t)((call_25_1 + 0x10));
        x21 = (int64_t)(call_25_1);
        if (x0 != 0) {
            if (&local_40 == x0) goto loc_167d35c;
            *(int64_t*)((char*)(x21) + 0x30) = x0;
            local_60 = 0;
            goto loc_167d370;
        }
        *(int64_t*)((char*)(x21) + 0x30) = 0;
        loc_167d370:
        *(int64_t*)((char*)(x20) + 0x8) = 0;
        *(int64_t*)((char*)(x20) + 0x10) = 0;
        *(int64_t*)(x20) = 0;
        *(int32_t*)((char*)(x21) + 0x60) = ((int32_t)x19);
        *(uint8_t*)((char*)(x21) + 0x40) = ((int32_t)(local_70));
        *(int64_t*)((char*)(x21) + 0x58) = *(int64_t*)((char*)(x20) + 0x10);
        *(__int128*)((char*)(x21) + 0x48) = *(__int128*)(x20);
        local_c0 = (int64_t)(x21);
        sub_16825d0(&local_a0);
        x0 = (int64_t)(local_c0);
        if (&local_a0 != x0) {
            if (x0 == 0) goto loc_167d3cc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_167d3c8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_167d3c8:
        ((auto(*)(...))(x8))(x0);
        loc_167d3cc:
        if (((local_78) & 1) != 0) {
            operator_delete@plt(local_88);
        }
        x0 = (int64_t)(local_60);
        if (&local_40 != x0) {
            if (x0 == 0) goto loc_167d408;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_167d404;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_167d404:
        ((auto(*)(...))(x8))(x0);
        loc_167d408:
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_44_1 = EA_Nimble_Json_Value_Value_dtor@plt(&local_8);
        x0 = (int64_t)(call_44_1);
        return x0;
        loc_167d1c8:
        *(uint8_t*)(local_30) = 0;
        local_28 = 0;
        loc_167d1d4:
        sub_5c4644(&local_20, 0);
        local_30 = (int64_t)(local_50);
        *(__int128*)(&local_20) = *(__int128*)(&local_40);
        x0 = (int64_t)(this->ptr_40);
        x19 = 0;
        if (x0 == 0) {
            loc_167d1fc: // loop header
            local_60 = 0;
            goto loc_167d278;
        }
        goto loc_167d240;
        loc_167d35c:
        *(int64_t*)((char*)(x21) + 0x30) = x1;
        x0->vfunc_3();
        x19 = (int64_t)(local_90);
        goto loc_167d370;
        loc_167d450:
        throw_length_error_0x5ac64c(x20);
        // 0x167d120..0x167d56c: 275 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 76 basic blocks (8 unwind)
    }

    // vtable[7] @ 0x167d56c (28 bytes, 7 instructions)
    // strings: ["ZN4Sexy21NimbleEaAuthConnector13RegisterEmailERKNSt6__ndk112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS1_8functionIFvbS7_iEEEE3$_0"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN4Sexy21NimbleEaAuthConnector13RegisterEmailERKNSt6__ndk112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS1_8functionIFvbS7_iEEEE3$_0") ? (this + 16) : 0);
        return v0_1;
        // 0x167d56c..0x167d588: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x167d588 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x167d588..0x167d594: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1674974 (564 bytes, 141 instructions, role=helper_d2, classCallers=719)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1674974(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xaaaaaaaaaaaaaaab;
        x22 = (int64_t)(arg1);
        x23 = 0x555555555555555;
        x24 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 4) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x2aaaaaaaaaaaaa9)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_1674b74;
            }
            auto call_3_1 = operator_new@plt(((x23 + (x23 << 1)) << 4));
            x21 = (int64_t)(call_3_1);
            loc_1674a04: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            x20 = (int64_t)((x21 + (x24 * 48)));
            x25 = 48;
            if (x0 != 0) {
                if (arg1 == x0) goto loc_1674a48;
                auto vcall_6_1 = x0->vfunc_2();
                *(int64_t*)((char*)((x21 + (x24 * 48))) + 0x20) = vcall_6_1;
                x0 = (int64_t)(vcall_6_1);
                goto loc_1674a64;
            }
            *(int64_t*)((char*)((x21 + (x24 * 48))) + 0x20) = 0;
            loc_1674a64:
            x21 = (int64_t)((x21 + (x23 * x25)));
            x22 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)((x20 + 48));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x22) {
                x22 = (int64_t)((x22 - x24));
                x25 = 0;
                do {
                    x8 = (int64_t)((x24 + x25));
                    x9 = (int64_t)(*(int64_t*)((char*)((x24 + x25)) - 0x10));
                    x10 = (int64_t)((x20 + x25));
                    if (*(int64_t*)((char*)(x8) - 0x10) != 0) {
                        if ((x8 - 48) == x9) goto loc_1674ab8;
                        *(int64_t*)((char*)((x20 + x25)) - 0x10) = x9;
                        *(int64_t*)((char*)(x8) - 0x10) = 0;
                        goto loc_1674ad8;
                    }
                    *(int64_t*)((char*)(x10) - 0x10) = 0;
                    loc_1674ad8:
                    x25 = (int64_t)((x25 - 48));
                } while (x22 != x25);
                *(int64_t*)(arg0) = (x20 + x25);
                *(int64_t*)((char*)(arg0) + 0x8) = x23;
                *(int64_t*)((char*)(arg0) + 0x10) = x21;
                x22 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x24 != x22) {
                    do {
                        bool cond_18 = ((x24 - 48) == *(int64_t*)((char*)(x24) - 0x10));
                        x0 = (int64_t)(*(int64_t*)((char*)(x24) - 0x10));
                        x24 = (int64_t)((x24 - 48));
                        if (!cond_18) {
                            if (x0 == 0) goto loc_1674b28;
                            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                            goto loc_1674b24;
                        }
                        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
                        loc_1674b24:
                        auto vcall_22_1 = ((auto(*)(...))(x8))(x0);
                        x0 = (int64_t)(vcall_22_1);
                        loc_1674b28:
                    } while (x22 != x24);
                }
                if (x22 == 0) {
                    loc_1674b5c:
                    return x0;
                }
                loc_1674b34: // loop header
                return operator_delete@plt(x22);
            }
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
            *(int64_t*)((char*)(arg0) + 0x10) = x21;
            if (x22 != 0) goto loc_1674b34;
            goto loc_1674b5c;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1674a48:
        *(int64_t*)((char*)((x21 + (x24 * 48))) + 0x20) = x20;
        auto vcall_8_1 = x0->vfunc_3(x20);
        x0 = (int64_t)(vcall_8_1);
        goto loc_1674a64;
        loc_1674ab8:
        *(int64_t*)((char*)((x20 + x25)) - 0x10) = (x10 - 48);
        auto vcall_15_1 = ((RtObject*)(*(int64_t*)((char*)(x8) - 0x10)))->vfunc_3(((x20 + x25) - 48));
        x0 = (int64_t)(vcall_15_1);
        goto loc_1674ad8;
        loc_1674b74:
        x21 = 0;
        goto loc_1674a04;
        // 0x1674974..0x1674ba8: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 16 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // helper @ 0x16825d0 (212 bytes, 53 instructions, role=helper_d1, classCallers=716)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16825d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        pthread_mutex_lock@plt(g_data_0x25a5048);
        x19 = (int64_t)(*(int64_t*)((char*)(g_data_0x25a5070) + 0x8));
        x21 = (int64_t)(g_data_0x25a5070);
        if (x19 != *(int64_t*)((char*)(x21) + 0x10)) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x0 == 0) goto loc_168263c;
            if (arg0 == x0) goto loc_1682644;
            auto vcall_3_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x20) = vcall_3_1;
            goto loc_168265c;
        }
        sub_1674974(g_data_0x25a5070, arg0);
        loc_1682668:
        auto call_8_1 = pthread_mutex_unlock@plt(g_data_0x25a5048);
        return call_8_1;
        loc_168263c:
        *(int64_t*)((char*)(x19) + 0x20) = 0;
        loc_168265c:
        *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 48);
        goto loc_1682668;
        loc_1682644:
        *(int64_t*)((char*)(x19) + 0x20) = x19;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x20)))->vfunc_3(x19);
        goto loc_168265c;
        // 0x16825d0..0x16826a4: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24e3498) ---
    //   [0] 0x167cee0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy21NimbleEaAuthConnector13RegisterEmailERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvbS9_iEEEE3$_0NS7_ISF_EEFvRKN2EA6Nimble4Json5ValueERKNSI_4Base14NimbleCppErrorEEEE
    //   [1] 0x167cf24  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy21NimbleEaAuthConnector13RegisterEmailERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvbS9_iEEEE3$_0NS7_ISF_EEFvRKN2EA6Nimble4Json5ValueERKNSI_4Base14NimbleCppErrorEEEE; deleting destructor (calls operator delete)
    //   [2] 0x167cf80  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy21NimbleEaAuthConnector13RegisterEmailERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvbS9_iEEEE3$_0NS7_ISF_EEFvRKN2EA6Nimble4Json5ValueERKNSI_4Base14NimbleCppErrorEEEE; deleting destructor (calls operator delete)
    //   [3] 0x167d01c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy21NimbleEaAuthConnector13RegisterEmailERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvbS9_iEEEE3$_0NS7_ISF_EEFvRKN2EA6Nimble4Json5ValueERKNSI_4Base14NimbleCppErrorEEEE
    //   [4] 0x167d0a0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy21NimbleEaAuthConnector13RegisterEmailERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvbS9_iEEEE3$_0NS7_ISF_EEFvRKN2EA6Nimble4Json5ValueERKNSI_4Base14NimbleCppErrorEEEE
    //   [5] 0x167d0d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy21NimbleEaAuthConnector13RegisterEmailERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvbS9_iEEEE3$_0NS7_ISF_EEFvRKN2EA6Nimble4Json5ValueERKNSI_4Base14NimbleCppErrorEEEE
    //   [6] 0x167d120  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy21NimbleEaAuthConnector13RegisterEmailERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvbS9_iEEEE3$_0NS7_ISF_EEFvRKN2EA6Nimble4Json5ValueERKNSI_4Base14NimbleCppErrorEEEE
    //   [7] 0x167d56c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy21NimbleEaAuthConnector13RegisterEmailERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvbS9_iEEEE3$_0NS7_ISF_EEFvRKN2EA6Nimble4Json5ValueERKNSI_4Base14NimbleCppErrorEEEE
    //   [8] 0x167d588  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy21NimbleEaAuthConnector13RegisterEmailERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvbS9_iEEEE3$_0NS7_ISF_EEFvRKN2EA6Nimble4Json5ValueERKNSI_4Base14NimbleCppErrorEEEE
};
