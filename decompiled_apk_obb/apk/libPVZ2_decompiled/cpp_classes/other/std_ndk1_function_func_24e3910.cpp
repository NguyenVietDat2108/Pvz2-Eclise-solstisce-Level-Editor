// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZZN4Sexy23NimbleNetworkDriverImpl16CreateWebRequestENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS2_14StructuredDataENS_8functionIFvSC_EEEENK3$_0clESC_EUlvE_NS7_ISH_EEFvvEEE | VTable: 0x24e38c8 (9 virtual slots) | type_info 0x24e3910
// C++ name: std::__ndk1::__function::__func<Sexy::NimbleNetworkDriverImpl::CreateWebRequest(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, Sexy::StructuredData const&, std::__ndk1::function<void (Sexy::StructuredData const&)>)::$_0::operator()(Sexy::StructuredData const&)::{lambda()#1}, std::__ndk1::allocator<Sexy::NimbleNetworkDriverImpl::CreateWebRequest(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, Sexy::StructuredData const&, std::__ndk1::function<void (Sexy::StructuredData const&)>)::$_0::operator()(Sexy::StructuredData const&)::{lambda()#1}>, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZZN4Sexy23NimbleNetworkDriverImpl16CreateWebRequestENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS2_14StructuredDataENS_8functionIFvSC_EEEENK3$_0clESC_EUlvE_NS7_ISH_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_Sexy_NimbleNetworkDriverImpl_CreateWebRequest_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_Sexy_StructuredData_const_std_ndk1_function_void_Sexy_StructuredData_const_0_operator_Sexy_StructuredData_const_lambda_1_std_ndk1_allocator_Sexy_NimbleNetworkDriverImpl_CreateWebRequest_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_Sexy_StructuredData_const_std_ndk1_function_void_Sexy_StructuredData_const_0_operator_Sexy_StructuredData_const_lambda_1_void : public std_function_base_F_void_void {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_30; // +0x30
    int64_t ptr_70; // +0x70
    int64_t ptr_78; // +0x78
    int64_t ptr_98; // +0x98
    int64_t ptr_a0; // +0xa0

    // vtable[0] @ 0x1681de4 (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        auto v0_1 = &vtable_std_function_func_Sexy_NimbleNetworkDriverImpl_CreateWebRequest_std_string_Sexy_StructuredData_const_std_function_void_Sexy_StructuredData_const_0_operator_Sexy_StructuredData_const_lambda_1_std_allocator_Sexy_NimbleNetworkDriverImpl_CreateWebRequest_std_string_Sexy_StructuredData_const_std_function_void_Sexy_StructuredData_const_0_operator_Sexy_StructuredData_const_lambda_1_void;
        this->vtable = (v0_1 + 16);
        x0 = (int64_t)(this->ptr_98);
        if (x0 != 0) {
            this->ptr_a0 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_70);
        if (x0 != 0) {
            this->ptr_78 = x0;
            operator_delete@plt(x0);
        }
        Sexy_Buffer_vfunc_0_0x153c1bc((this + 64));
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) {
                return x0;
            }
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1681e54;
        }
        x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1681e54:
        return ((auto(*)(...))(x1))(x0);
        // 0x1681de4..0x1681e6c: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1681e6c (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_Sexy_NimbleNetworkDriverImpl_CreateWebRequest_std_string_Sexy_StructuredData_const_std_function_void_Sexy_StructuredData_const_0_operator_Sexy_StructuredData_const_lambda_1_std_allocator_Sexy_NimbleNetworkDriverImpl_CreateWebRequest_std_string_Sexy_StructuredData_const_std_function_void_Sexy_StructuredData_const_0_operator_Sexy_StructuredData_const_lambda_1_void;
        this->vtable = (v0_1 + 16);
        x0 = (int64_t)(this->ptr_98);
        if (x0 != 0) {
            this->ptr_a0 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_70);
        if (x0 != 0) {
            this->ptr_78 = x0;
            operator_delete@plt(x0);
        }
        Sexy_Buffer_vfunc_0_0x153c1bc((this + 64));
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_1681ee0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1681edc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1681edc:
        ((auto(*)(...))(x8))(x0);
        loc_1681ee0:
        return operator_delete@plt(this);
        // 0x1681e6c..0x1681ef0: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1681ef0 (224 bytes, 56 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = operator_new@plt(192);
        auto v0_2 = &vtable_std_function_func_Sexy_NimbleNetworkDriverImpl_CreateWebRequest_std_string_Sexy_StructuredData_const_std_function_void_Sexy_StructuredData_const_0_operator_Sexy_StructuredData_const_lambda_1_std_allocator_Sexy_NimbleNetworkDriverImpl_CreateWebRequest_std_string_Sexy_StructuredData_const_std_function_void_Sexy_StructuredData_const_0_operator_Sexy_StructuredData_const_lambda_1_void;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        x0 = (int64_t)(this->ptr_30);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)((call_0_1 + 0x10));
        if (x0 != 0) {
            if ((this + 16) == x0) goto loc_1681f54;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x30) = vcall_2_1;
            goto loc_1681f68;
        }
        *(int64_t*)((char*)(x19) + 0x30) = 0;
        loc_1681f68:
        sub_1632388((x19 + 64), (this + 64));
        return x19;
        loc_1681f54:
        *(int64_t*)((char*)(x19) + 0x30) = x20;
        x0->vfunc_3(x20);
        goto loc_1681f68;
        // 0x1681ef0..0x1681fd0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x1681fd0 (200 bytes, 50 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto v0_1 = &vtable_std_function_func_Sexy_NimbleNetworkDriverImpl_CreateWebRequest_std_string_Sexy_StructuredData_const_std_function_void_Sexy_StructuredData_const_0_operator_Sexy_StructuredData_const_lambda_1_std_allocator_Sexy_NimbleNetworkDriverImpl_CreateWebRequest_std_string_Sexy_StructuredData_const_std_function_void_Sexy_StructuredData_const_0_operator_Sexy_StructuredData_const_lambda_1_void;
        *(int64_t*)(arg1) = (v0_1 + 16);
        x0 = (int64_t)(this->ptr_30);
        x20 = (int64_t)((arg1 + 0x10));
        if (x0 != 0) {
            if ((this + 16) == x0) goto loc_168202c;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(arg1) + 0x30) = vcall_2_1;
            goto loc_1682044;
        }
        *(int64_t*)((char*)(arg1) + 0x30) = 0;
        loc_1682044:
        auto call_5_1 = sub_1632388((arg1 + 64), (this + 64));
        return call_5_1;
        loc_168202c:
        *(int64_t*)((char*)(arg1) + 0x30) = arg1;
        ((RtObject*)(this->ptr_30))->vfunc_3(arg1);
        goto loc_1682044;
        // 0x1681fd0..0x1682098: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // vtable[4] @ 0x1682098 (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this->ptr_98);
        if (x0 != 0) {
            this->ptr_a0 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_70);
        if (x0 != 0) {
            this->ptr_78 = x0;
            operator_delete@plt(x0);
        }
        Sexy_Buffer_vfunc_0_0x153c1bc((this + 64));
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) {
                return x0;
            }
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_16820f8;
        }
        x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_16820f8:
        return ((auto(*)(...))(x1))(x0);
        // 0x1682098..0x1682110: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x1682110 (116 bytes, 29 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_98);
        if (x0 != 0) {
            this->ptr_a0 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_70);
        if (x0 != 0) {
            this->ptr_78 = x0;
            operator_delete@plt(x0);
        }
        Sexy_Buffer_vfunc_0_0x153c1bc((this + 64));
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_1682174;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1682170;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1682170:
        ((auto(*)(...))(x8))(x0);
        loc_1682174:
        return operator_delete@plt(this);
        // 0x1682110..0x1682184: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1682184 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_30);
        if (x0->ptr_30 != 0) {
            return x8->vfunc_6((x0 + 64));
        }
        auto call_2_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_2_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_2_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x1682184..0x16821d4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 1 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x16821d4 (28 bytes, 7 instructions)
    // strings: ["ZZN4Sexy23NimbleNetworkDriverImpl16CreateWebRequestENSt6__ndk112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKNS_14StructuredDataENS1_8functionIFvSA_EEEENK3$_0clESA_EUlvE_"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZZN4Sexy23NimbleNetworkDriverImpl16CreateWebRequestENSt6__ndk112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKNS_14StructuredDataENS1_8functionIFvSA_EEEENK3$_0clESA_EUlvE_") ? (this + 16) : 0);
        return v0_1;
        // 0x16821d4..0x16821f0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x16821f0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x16821f0..0x16821fc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7c2754 (344 bytes, 86 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c2754(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(arg2);
        x25 = (int64_t)(((int64_t)((arg2 - arg1)) >> 2));
        if ((uint64_t)(((int64_t)((x23 - x20)) >> 2)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 2))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if (((uint64_t)(x25) >> 62) == 0) {
                if ((uint64_t)(((int64_t)(x8) >> 2)) > (uint64_t)(0x1ffffffffffffffe)) goto loc_7c2854;
                x8 = (int64_t)(((int64_t)(x8) >> 1));
                if ((uint64_t)(x8) < (uint64_t)(x25)) goto loc_7c2858;
                x25 = (int64_t)(x8);
                if (((uint64_t)(x25) >> 62) == 0) goto loc_7c2858;
            }
            throw_length_error_0x5ac8b8(arg0);
        }
        auto v8_1 = (((uint64_t)(x25) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x21 = (int64_t)(v8_1);
        x24 = (int64_t)((v8_1 - arg1));
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2));
        if ((x21 - arg1) != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x24);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x26)) {
            x20 = (int64_t)((arg2 - x21));
            if (x20 < 1) {
                loc_7c2894:
                return x0;
            }
            auto call_12_1 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8), x21, x20);
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + x20));
            goto loc_7c2890;
        }
        x8 = (int64_t)((x22 + (((int64_t)(x24) >> 2) << 2)));
        loc_7c2890:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_7c2894;
        loc_7c2854:
        x25 = 0x3fffffffffffffff;
        loc_7c2858:
        auto call_15_1 = operator_new@plt((x25 << 2));
        *(int64_t*)(arg0) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_15_1 + (x25 << 2));
        x0 = (int64_t)(call_15_1);
        x22 = (int64_t)(call_15_1);
        if (x21 >= 1) {
            auto call_16_1 = memcpy@plt(x22, arg1, x21);
            x0 = (int64_t)(call_16_1);
            x8 = (int64_t)((x22 + x21));
            goto loc_7c2890;
        }
        goto loc_7c2894;
        // 0x7c2754..0x7c28ac: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x153c274 (76 bytes, 19 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153c274(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 8));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto call_1_1 = sub_153fd50(x0, *(int64_t*)(x1), *(int64_t*)((char*)(x1) + 0x8));
            x0 = (int64_t)(call_1_1);
        }
        auto v2_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8)))))) << 3);
        *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)(v2_1));
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)(v2_1));
        return x0;
        // 0x153c274..0x153c2c0: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1632388 (136 bytes, 34 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1632388(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_153c19c(arg0);
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((arg0 + 0x58)) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        auto call_0_2 = sub_1632410(arg0, arg1);
        return call_0_2;
        // 0x1632388..0x1632410: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x1632410 (220 bytes, 55 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1632410(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0;
        sub_153c274(arg0, (arg1 + 8));
        x20 = (int64_t)(arg1);
        if (arg0 != x20) {
            sub_1636628((arg0 + 48), *(int64_t*)((char*)(arg1) + 0x30), *(int64_t*)((char*)(arg1) + 0x38));
            sub_7c2754((arg0 + 88), *(int64_t*)((char*)(arg1) + 0x58), *(int64_t*)((char*)(arg1) + 0x60));
        }
        *(int64_t*)((char*)(arg0) + 0x50) = *(int64_t*)((char*)(arg1) + 0x50);
        *(int32_t*)((char*)(arg0) + 0x48) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x48)));
        *(int64_t*)((char*)(arg0) + 0x70) = *(int64_t*)((char*)(arg1) + 0x70);
        auto call_2_1 = sub_153fce4(arg1);
        auto call_2_2 = sub_153fce4(arg0);
        x0 = (int64_t)(call_2_2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        x20 = (int64_t)(call_2_1);
        if (x8 == x9) {
        } else {
            loc_1632494:
            *(int64_t*)((char*)(x8) + 0x8) = ((*(int64_t*)((char*)(x8) + 0x8) == 0) ? 0 : (x0 + (*(int64_t*)((char*)(x8) + 0x8) - x20)));
            x10 = (int64_t)(*(int32_t*)(x8));
            if (((int32_t)(x10)) != 7) {
                if (((int32_t)x10) != 1) goto loc_1632488;
            }
            *(int64_t*)((char*)(x8) + 0x10) = ((*(int64_t*)((char*)(x8) + 0x10) == 0) ? 0 : (x0 + (*(int64_t*)((char*)(x8) + 0x10) - x20)));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            goto loc_1632488;
        }
        do {
            return x0;
            loc_1632488: // loop header
            x8 = (int64_t)((x8 + 32));
        } while (x8 == x9);
        goto loc_1632494;
        // 0x1632410..0x16324ec: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1636628 (344 bytes, 86 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1636628(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(arg2);
        x25 = (int64_t)(((int64_t)((arg2 - arg1)) >> 5));
        if ((uint64_t)(((int64_t)((x23 - x20)) >> 5)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 5))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if (((uint64_t)(x25) >> 59) == 0) {
                if ((uint64_t)(((int64_t)(x8) >> 5)) > (uint64_t)(0x3fffffffffffffe)) goto loc_1636728;
                x8 = (int64_t)(((int64_t)(x8) >> 4));
                if ((uint64_t)(x8) < (uint64_t)(x25)) goto loc_163672c;
                x25 = (int64_t)(x8);
                if (((uint64_t)(x25) >> 59) == 0) goto loc_163672c;
            }
            throw_length_error_0x5ac8b8(arg0);
        }
        auto v8_1 = (((uint64_t)(x25) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 5))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x21 = (int64_t)(v8_1);
        x24 = (int64_t)((v8_1 - arg1));
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 5));
        if ((x21 - arg1) != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x24);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x26)) {
            x20 = (int64_t)((arg2 - x21));
            if (x20 < 1) {
                loc_1636768:
                return x0;
            }
            auto call_12_1 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8), x21, x20);
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + x20));
            goto loc_1636764;
        }
        x8 = (int64_t)((x22 + (((int64_t)(x24) >> 5) << 5)));
        loc_1636764:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_1636768;
        loc_1636728:
        x25 = 0x7ffffffffffffff;
        loc_163672c:
        auto call_15_1 = operator_new@plt((x25 << 5));
        *(int64_t*)(arg0) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_15_1 + (x25 << 5));
        x0 = (int64_t)(call_15_1);
        x22 = (int64_t)(call_15_1);
        if (x21 >= 1) {
            auto call_16_1 = memcpy@plt(x22, arg1, x21);
            x0 = (int64_t)(call_16_1);
            x8 = (int64_t)((x22 + x21));
            goto loc_1636764;
        }
        goto loc_1636768;
        // 0x1636628..0x1636780: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24e38c8) ---
    //   [0] 0x1681de4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN4Sexy23NimbleNetworkDriverImpl16CreateWebRequestENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS2_14StructuredDataENS_8functionIFvSC_EEEENK3$_0clESC_EUlvE_NS7_ISH_EEFvvEEE; deleting destructor (calls operator delete)
    //   [1] 0x1681e6c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN4Sexy23NimbleNetworkDriverImpl16CreateWebRequestENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS2_14StructuredDataENS_8functionIFvSC_EEEENK3$_0clESC_EUlvE_NS7_ISH_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0x1681ef0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN4Sexy23NimbleNetworkDriverImpl16CreateWebRequestENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS2_14StructuredDataENS_8functionIFvSC_EEEENK3$_0clESC_EUlvE_NS7_ISH_EEFvvEEE; deleting destructor (calls operator delete)
    //   [3] 0x1681fd0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN4Sexy23NimbleNetworkDriverImpl16CreateWebRequestENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS2_14StructuredDataENS_8functionIFvSC_EEEENK3$_0clESC_EUlvE_NS7_ISH_EEFvvEEE
    //   [4] 0x1682098  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN4Sexy23NimbleNetworkDriverImpl16CreateWebRequestENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS2_14StructuredDataENS_8functionIFvSC_EEEENK3$_0clESC_EUlvE_NS7_ISH_EEFvvEEE
    //   [5] 0x1682110  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN4Sexy23NimbleNetworkDriverImpl16CreateWebRequestENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS2_14StructuredDataENS_8functionIFvSC_EEEENK3$_0clESC_EUlvE_NS7_ISH_EEFvvEEE
    //   [6] 0x1682184  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN4Sexy23NimbleNetworkDriverImpl16CreateWebRequestENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS2_14StructuredDataENS_8functionIFvSC_EEEENK3$_0clESC_EUlvE_NS7_ISH_EEFvvEEE
    //   [7] 0x16821d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN4Sexy23NimbleNetworkDriverImpl16CreateWebRequestENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS2_14StructuredDataENS_8functionIFvSC_EEEENK3$_0clESC_EUlvE_NS7_ISH_EEFvvEEE
    //   [8] 0x16821f0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN4Sexy23NimbleNetworkDriverImpl16CreateWebRequestENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS2_14StructuredDataENS_8functionIFvSC_EEEENK3$_0clESC_EUlvE_NS7_ISH_EEFvvEEE
};
