// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN4Sexy26NimbleAndroidAuthConnector7ConnectEvE3$_0NS_9allocatorIS4_EEFvRKNS_12basic_stringIcNS_11char_traitsIcEENS5_IcEEEERKNS_8functionIFvRKN2EA6Nimble4Json5ValueERKNSG_4Base14NimbleCppErrorEEEEEEE | VTable: 0x24e3f58 (9 virtual slots) | type_info 0x24e3fa0
// C++ name: std::__ndk1::__function::__func<Sexy::NimbleAndroidAuthConnector::Connect()::$_0, std::__ndk1::allocator<Sexy::NimbleAndroidAuthConnector::Connect()::$_0>, void (std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::function<void (EA::Nimble::Json::Value const&, EA::Nimble::Base::NimbleCppError const&)> const&)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN4Sexy26NimbleAndroidAuthConnector7ConnectEvE3$_0NS_9allocatorIS4_EEFvRKNS_12basic_stringIcNS_11char_traitsIcEENS5_IcEEEERKNS_8functionIFvRKN2EA6Nimble4Json5ValueERKNSG_4Base14NimbleCppErrorEEEEEEE -> NSt6__ndk110__function6__baseIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_8functionIFvRKN2EA6Nimble4Json5ValueERKNSC_4Base14NimbleCppErrorEEEEEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_Sexy_NimbleAndroidAuthConnector_Connect_0_std_ndk1_allocator_Sexy_NimbleAndroidAuthConnector_Connect_0_void_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_const : public std_function_base_F_void_const_void_auto_basic_string_char_auto_char_traits_char {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0x1686044 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1686044..0x1686048: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1685c48 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1685c48..0x1685c4c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1685c4c (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_Sexy_NimbleAndroidAuthConnector_Connect_0_std_allocator_Sexy_NimbleAndroidAuthConnector_Connect_0_void_std_string_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_const;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        return call_0_1;
        // 0x1685c4c..0x1685c88: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1685c88 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_Sexy_NimbleAndroidAuthConnector_Connect_0_std_allocator_Sexy_NimbleAndroidAuthConnector_Connect_0_void_std_string_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_const;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        return;
        // 0x1685c88..0x1685ca4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x1685ca4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1685ca4..0x1685ca8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x1685ca8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1685ca8..0x1685cac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1685cac (880 bytes, 220 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_80 = 0;
        local_10 = 0;
        local_0 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(arg2);
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x1);
            x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
            if (x0 == 0) goto loc_1685d8c;
            loc_1685d04: // loop header
            if (arg2 == x0) goto loc_1685d94;
            auto vcall_3_1 = x0->vfunc_2();
            local_40 = (int64_t)(vcall_3_1);
            goto loc_1685dac;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_1685d70;
                goto loc_1685d80;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_8_1);
            loc_1685d70:
            memcpy@plt(x22, x21, x20);
            loc_1685d80:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
            if (x0 != 0) goto loc_1685d04;
            loc_1685d8c:
            local_40 = 0;
            loc_1685dac:
            local_80 = 0;
            auto call_13_1 = operator_new@plt(112);
            auto v13_2 = &vtable_std_function_func_Sexy_NimbleAndroidAuthConnector_Connect_0_operator_std_string_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_const_lambda_1_std_allocator_Sexy_NimbleAndroidAuthConnector_Connect_0_operator_std_string_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_const_lambda_1_void;
            *(int64_t*)(call_13_1) = (v13_2 + 16);
            *(int64_t*)((call_13_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x20) = 0;
            x19 = (int64_t)(call_13_1);
            x20 = (int64_t)((call_13_1 + 0x10));
            if (((local_0) & 1) == 0) {
                *(int64_t*)((char*)(x20) + 0x10) = local_10;
                *(__int128*)(x20) = *(__int128*)(&local_0);
                x0 = (int64_t)(local_40);
                if (x0 == 0) goto loc_1685e88;
                loc_1685dfc: // loop header
                if ((sp + 32) == x0) goto loc_1685e90;
                auto vcall_16_1 = x0->vfunc_2();
                *(int64_t*)((char*)(x19) + 0x50) = vcall_16_1;
                goto loc_1685ea4;
            }
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1685f5c;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x19) + 0x10) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((x19 + 17));
                if (x21 != 0) goto loc_1685e6c;
                goto loc_1685e7c;
            }
            auto call_21_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x19) + 0x18) = x21;
            *(int64_t*)((char*)(x19) + 0x20) = call_21_1;
            *(int64_t*)((char*)(x19) + 0x10) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_21_1);
            loc_1685e6c:
            memcpy@plt(x23, x22, x21);
            loc_1685e7c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            x0 = (int64_t)(local_40);
            if (x0 != 0) goto loc_1685dfc;
            loc_1685e88:
            *(int64_t*)((char*)(x19) + 0x50) = 0;
            loc_1685ea4:
            *(int64_t*)((char*)(x19) + 0x60) = local_50;
            sub_16825d0(&local_60);
            x0 = (int64_t)(local_80);
            if (&local_60 != x0) {
                if (x0 == 0) goto loc_1685ee4;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_1685ee0;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_1685ee0:
            ((auto(*)(...))(x8))(x0);
            loc_1685ee4:
            x0 = (int64_t)(local_40);
            if ((sp + 32) != x0) {
                if (x0 == 0) goto loc_1685f14;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_1685f10;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_1685f10:
            auto vcall_35_1 = ((auto(*)(...))(x8))(x0);
            x0 = (int64_t)(vcall_35_1);
            loc_1685f14:
            if (((local_0) & 1) != 0) {
                auto call_37_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_37_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(sp);
        loc_1685d94:
        local_40 = (int64_t)((sp + 32));
        x0->vfunc_3((sp + 32));
        goto loc_1685dac;
        loc_1685e90:
        *(int64_t*)((char*)(x19) + 0x50) = (x19 + 48);
        x0->vfunc_3((x19 + 48));
        goto loc_1685ea4;
        loc_1685f5c:
        throw_length_error_0x5ac64c(x20);
        // 0x1685cac..0x168601c: 220 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 62 basic blocks (4 unwind)
    }

    // vtable[7] @ 0x168601c (28 bytes, 7 instructions)
    // strings: ["ZN4Sexy26NimbleAndroidAuthConnector7ConnectEvE3$_0"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN4Sexy26NimbleAndroidAuthConnector7ConnectEvE3$_0") ? (this + 8) : 0);
        return v0_1;
        // 0x168601c..0x1686038: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1686038 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x1686038..0x1686044: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // --- Complete Virtual Slot Table (9 slots of 0x24e3f58) ---
    //   [0] 0x1686044  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy26NimbleAndroidAuthConnector7ConnectEvE3$_0NS_9allocatorIS4_EEFvRKNS_12basic_stringIcNS_11char_traitsIcEENS5_IcEEEERKNS_8functionIFvRKN2EA6Nimble4Json5ValueERKNSG_4Base14NimbleCppErrorEEEEEEE
    //   [1] 0x1685c48  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy26NimbleAndroidAuthConnector7ConnectEvE3$_0NS_9allocatorIS4_EEFvRKNS_12basic_stringIcNS_11char_traitsIcEENS5_IcEEEERKNS_8functionIFvRKN2EA6Nimble4Json5ValueERKNSG_4Base14NimbleCppErrorEEEEEEE; deleting destructor (calls operator delete)
    //   [2] 0x1685c4c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy26NimbleAndroidAuthConnector7ConnectEvE3$_0NS_9allocatorIS4_EEFvRKNS_12basic_stringIcNS_11char_traitsIcEENS5_IcEEEERKNS_8functionIFvRKN2EA6Nimble4Json5ValueERKNSG_4Base14NimbleCppErrorEEEEEEE
    //   [3] 0x1685c88  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy26NimbleAndroidAuthConnector7ConnectEvE3$_0NS_9allocatorIS4_EEFvRKNS_12basic_stringIcNS_11char_traitsIcEENS5_IcEEEERKNS_8functionIFvRKN2EA6Nimble4Json5ValueERKNSG_4Base14NimbleCppErrorEEEEEEE
    //   [4] 0x1685ca4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy26NimbleAndroidAuthConnector7ConnectEvE3$_0NS_9allocatorIS4_EEFvRKNS_12basic_stringIcNS_11char_traitsIcEENS5_IcEEEERKNS_8functionIFvRKN2EA6Nimble4Json5ValueERKNSG_4Base14NimbleCppErrorEEEEEEE
    //   [5] 0x1685ca8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy26NimbleAndroidAuthConnector7ConnectEvE3$_0NS_9allocatorIS4_EEFvRKNS_12basic_stringIcNS_11char_traitsIcEENS5_IcEEEERKNS_8functionIFvRKN2EA6Nimble4Json5ValueERKNSG_4Base14NimbleCppErrorEEEEEEE
    //   [6] 0x1685cac  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy26NimbleAndroidAuthConnector7ConnectEvE3$_0NS_9allocatorIS4_EEFvRKNS_12basic_stringIcNS_11char_traitsIcEENS5_IcEEEERKNS_8functionIFvRKN2EA6Nimble4Json5ValueERKNSG_4Base14NimbleCppErrorEEEEEEE
    //   [7] 0x168601c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy26NimbleAndroidAuthConnector7ConnectEvE3$_0NS_9allocatorIS4_EEFvRKNS_12basic_stringIcNS_11char_traitsIcEENS5_IcEEEERKNS_8functionIFvRKN2EA6Nimble4Json5ValueERKNSG_4Base14NimbleCppErrorEEEEEEE
    //   [8] 0x1686038  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy26NimbleAndroidAuthConnector7ConnectEvE3$_0NS_9allocatorIS4_EEFvRKNS_12basic_stringIcNS_11char_traitsIcEENS5_IcEEEERKNS_8functionIFvRKN2EA6Nimble4Json5ValueERKNSG_4Base14NimbleCppErrorEEEEEEE
};
