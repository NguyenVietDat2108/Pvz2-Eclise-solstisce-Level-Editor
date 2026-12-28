// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN4Sexy23NimbleNetworkDriverImpl16CreateWebRequestENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS2_14StructuredDataENS_8functionIFvSC_EEEE3$_0NS7_ISG_EESE_EE | VTable: 0x24e3858 (9 virtual slots) | type_info 0x24e38a0
// C++ name: std::__ndk1::__function::__func<Sexy::NimbleNetworkDriverImpl::CreateWebRequest(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, Sexy::StructuredData const&, std::__ndk1::function<void (Sexy::StructuredData const&)>)::$_0, std::__ndk1::allocator<Sexy::NimbleNetworkDriverImpl::CreateWebRequest(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, Sexy::StructuredData const&, std::__ndk1::function<void (Sexy::StructuredData const&)>)::$_0>, void (Sexy::StructuredData const&)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN4Sexy23NimbleNetworkDriverImpl16CreateWebRequestENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS2_14StructuredDataENS_8functionIFvSC_EEEE3$_0NS7_ISG_EESE_EE -> NSt6__ndk110__function6__baseIFvRKN4Sexy14StructuredDataEEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_Sexy_NimbleNetworkDriverImpl_CreateWebRequest_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_Sexy_StructuredData_const_std_ndk1_function_void_Sexy_StructuredData_const_0_std_ndk1_allocator_Sexy_NimbleNetworkDriverImpl_CreateWebRequest_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_Sexy_StructuredData_const_std_ndk1_function_void_Sexy_StructuredData_const_0_void_Sexy_StructuredData_const : public std_function_base_F_void_const_Sexy_StructuredData {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_30; // +0x30

    // vtable[0] @ 0x16818b0 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = &vtable_std_function_func_Sexy_NimbleNetworkDriverImpl_CreateWebRequest_std_string_Sexy_StructuredData_const_std_function_void_Sexy_StructuredData_const_0_std_allocator_Sexy_NimbleNetworkDriverImpl_CreateWebRequest_std_string_Sexy_StructuredData_const_std_function_void_Sexy_StructuredData_const_0_void_Sexy_StructuredData_const;
        this->vtable = (v0_1 + 16);
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0x16818b0..0x16818f4: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x16818f4 (92 bytes, 23 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_Sexy_NimbleNetworkDriverImpl_CreateWebRequest_std_string_Sexy_StructuredData_const_std_function_void_Sexy_StructuredData_const_0_std_allocator_Sexy_NimbleNetworkDriverImpl_CreateWebRequest_std_string_Sexy_StructuredData_const_std_function_void_Sexy_StructuredData_const_0_void_Sexy_StructuredData_const;
        this->vtable = (v0_1 + 16);
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_1681940;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_168193c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_168193c:
        ((auto(*)(...))(x8))(x0);
        loc_1681940:
        return operator_delete@plt(this);
        // 0x16818f4..0x1681950: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1681950 (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        auto call_0_1 = operator_new@plt(64);
        auto v0_2 = &vtable_std_function_func_Sexy_NimbleNetworkDriverImpl_CreateWebRequest_std_string_Sexy_StructuredData_const_std_function_void_Sexy_StructuredData_const_0_std_allocator_Sexy_NimbleNetworkDriverImpl_CreateWebRequest_std_string_Sexy_StructuredData_const_std_function_void_Sexy_StructuredData_const_0_void_Sexy_StructuredData_const;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        x0 = (int64_t)(this->ptr_30);
        x1 = (int64_t)((call_0_1 + 0x10));
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            if ((this + 16) == x0) goto loc_16819b0;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x30) = vcall_2_1;
            goto loc_16819c0;
        }
        *(int64_t*)((char*)(x19) + 0x30) = 0;
        loc_16819c0:
        return x19;
        loc_16819b0:
        *(int64_t*)((char*)(x19) + 0x30) = x1;
        x0->vfunc_3();
        goto loc_16819c0;
        // 0x1681950..0x16819e4: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x16819e4 (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_Sexy_NimbleNetworkDriverImpl_CreateWebRequest_std_string_Sexy_StructuredData_const_std_function_void_Sexy_StructuredData_const_0_std_allocator_Sexy_NimbleNetworkDriverImpl_CreateWebRequest_std_string_Sexy_StructuredData_const_std_function_void_Sexy_StructuredData_const_0_void_Sexy_StructuredData_const;
        *(int64_t*)(arg1) = (v0_1 + 16);
        x0 = (int64_t)(this);
        x1 = (int64_t)((arg1 + 0x10));
        x8 = (int64_t)(this->ptr_30);
        if (x0->ptr_30 != 0) {
            if ((x0 + 16) == x8) goto loc_1681a40;
            auto vcall_2_1 = x8->vfunc_2();
            *(int64_t*)((char*)(arg1) + 0x30) = vcall_2_1;
            x0 = (int64_t)(vcall_2_1);
            goto loc_1681a34;
        }
        *(int64_t*)((char*)(arg1) + 0x30) = 0;
        loc_1681a34:
        return x0;
        loc_1681a40:
        *(int64_t*)((char*)(arg1) + 0x30) = x1;
        return ((RtObject*)(*(int64_t*)((char*)(x0) + 0x30)))->vfunc_3();
        // 0x16819e4..0x1681a5c: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x1681a5c (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0x1681a5c..0x1681a90: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x1681a90 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_1681acc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1681ac8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1681ac8:
        ((auto(*)(...))(x8))(x0);
        loc_1681acc:
        return operator_delete@plt(this);
        // 0x1681a90..0x1681adc: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1681adc (736 bytes, 184 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_30 = 0, local_70 = 0, local_98 = 0, local_c0 = 0, local_e0 = 0;
        x0 = (int64_t)(this->ptr_30);
        x8 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            if ((x8 + 16) == x0) goto loc_1681b38;
            auto vcall_2_1 = x0->vfunc_2();
            local_30 = (int64_t)(vcall_2_1);
            goto loc_1681b50;
        }
        local_30 = 0;
        loc_1681b50:
        sub_1632388(((char*)(&local_10) + 48), arg1);
        local_e0 = 0;
        auto call_5_2 = operator_new@plt(192);
        auto v5_3 = &vtable_std_function_func_Sexy_NimbleNetworkDriverImpl_CreateWebRequest_std_string_Sexy_StructuredData_const_std_function_void_Sexy_StructuredData_const_0_operator_Sexy_StructuredData_const_lambda_1_std_allocator_Sexy_NimbleNetworkDriverImpl_CreateWebRequest_std_string_Sexy_StructuredData_const_std_function_void_Sexy_StructuredData_const_0_operator_Sexy_StructuredData_const_lambda_1_void;
        *(int64_t*)(call_5_2) = (v5_3 + 16);
        x0 = (int64_t)(local_30);
        x19 = (int64_t)(((char*)(&local_10) + 48));
        x20 = (int64_t)(call_5_2);
        x21 = (int64_t)((call_5_2 + 0x10));
        if (x0 != 0) {
            if (&local_10 == x0) goto loc_1681bb0;
            *(int64_t*)((char*)(x20) + 0x30) = x0;
            local_30 = 0;
            goto loc_1681bc4;
        }
        *(int64_t*)((char*)(x20) + 0x30) = 0;
        loc_1681bc4:
        sub_1632388((x20 + 64), x19);
        local_e0 = (int64_t)(x20);
        sub_16825d0(&local_c0);
        x0 = (int64_t)(local_e0);
        if (&local_c0 != x0) {
            if (x0 == 0) goto loc_1681c08;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1681c04;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1681c04:
        ((auto(*)(...))(x8))(x0);
        loc_1681c08:
        x0 = (int64_t)(local_98);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_70);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        Sexy_Buffer_vfunc_0_0x153c1bc(((char*)(&local_10) + 48));
        x0 = (int64_t)(local_30);
        if (&local_10 != x0) {
            if (x0 == 0) goto loc_1681c5c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1681c58;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1681c58:
        auto vcall_23_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_23_1);
        loc_1681c5c:
        return x0;
        loc_1681b38:
        local_30 = (int64_t)(&local_10);
        x0->vfunc_3(&local_10);
        goto loc_1681b50;
        loc_1681bb0:
        *(int64_t*)((char*)(x20) + 0x30) = x21;
        x0->vfunc_3(x21);
        goto loc_1681bc4;
        // 0x1681adc..0x1681dbc: 184 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 56 basic blocks (5 unwind)
    }

    // vtable[7] @ 0x1681dbc (28 bytes, 7 instructions)
    // strings: ["ZN4Sexy23NimbleNetworkDriverImpl16CreateWebRequestENSt6__ndk112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKNS_14StructuredDataENS1_8functionIFvSA_EEEE3$_0"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN4Sexy23NimbleNetworkDriverImpl16CreateWebRequestENSt6__ndk112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKNS_14StructuredDataENS1_8functionIFvSA_EEEE3$_0") ? (this + 16) : 0);
        return v0_1;
        // 0x1681dbc..0x1681dd8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1681dd8 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x1681dd8..0x1681de4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // --- Complete Virtual Slot Table (9 slots of 0x24e3858) ---
    //   [0] 0x16818b0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy23NimbleNetworkDriverImpl16CreateWebRequestENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS2_14StructuredDataENS_8functionIFvSC_EEEE3$_0NS7_ISG_EESE_EE
    //   [1] 0x16818f4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy23NimbleNetworkDriverImpl16CreateWebRequestENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS2_14StructuredDataENS_8functionIFvSC_EEEE3$_0NS7_ISG_EESE_EE; deleting destructor (calls operator delete)
    //   [2] 0x1681950  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy23NimbleNetworkDriverImpl16CreateWebRequestENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS2_14StructuredDataENS_8functionIFvSC_EEEE3$_0NS7_ISG_EESE_EE; deleting destructor (calls operator delete)
    //   [3] 0x16819e4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy23NimbleNetworkDriverImpl16CreateWebRequestENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS2_14StructuredDataENS_8functionIFvSC_EEEE3$_0NS7_ISG_EESE_EE
    //   [4] 0x1681a5c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy23NimbleNetworkDriverImpl16CreateWebRequestENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS2_14StructuredDataENS_8functionIFvSC_EEEE3$_0NS7_ISG_EESE_EE
    //   [5] 0x1681a90  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy23NimbleNetworkDriverImpl16CreateWebRequestENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS2_14StructuredDataENS_8functionIFvSC_EEEE3$_0NS7_ISG_EESE_EE
    //   [6] 0x1681adc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy23NimbleNetworkDriverImpl16CreateWebRequestENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS2_14StructuredDataENS_8functionIFvSC_EEEE3$_0NS7_ISG_EESE_EE
    //   [7] 0x1681dbc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy23NimbleNetworkDriverImpl16CreateWebRequestENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS2_14StructuredDataENS_8functionIFvSC_EEEE3$_0NS7_ISG_EESE_EE
    //   [8] 0x1681dd8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy23NimbleNetworkDriverImpl16CreateWebRequestENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS2_14StructuredDataENS_8functionIFvSC_EEEE3$_0NS7_ISG_EESE_EE
};
