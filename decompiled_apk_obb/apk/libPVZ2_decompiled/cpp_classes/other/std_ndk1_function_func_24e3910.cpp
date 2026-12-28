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
