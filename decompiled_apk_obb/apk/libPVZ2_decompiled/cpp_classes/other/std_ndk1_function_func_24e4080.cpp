// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZZZN4Sexy26NimbleAndroidAuthConnector7ConnectEvENK3$_0clERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_8functionIFvRKN2EA6Nimble4Json5ValueERKNSF_4Base14NimbleCppErrorEEEEENKUlvE_clEvEUlRKNS2_14StructuredDataEE_NS8_ISW_EEFvSV_EEE | VTable: 0x24e4038 (9 virtual slots) | type_info 0x24e4080
// C++ name: std::__ndk1::__function::__func<Sexy::NimbleAndroidAuthConnector::Connect()::$_0::operator()(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::function<void (EA::Nimble::Json::Value const&, EA::Nimble::Base::NimbleCppError const&)> const&)::{lambda()#1}::operator()()::{lambda(Sexy::StructuredData const&)#1}, std::__ndk1::allocator<Sexy::NimbleAndroidAuthConnector::Connect()::$_0::operator()(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::function<void (EA::Nimble::Json::Value const&, EA::Nimble::Base::NimbleCppError const&)> const&)::{lambda()#1}::operator()()::{lambda(Sexy::StructuredData const&)#1}>, void (Sexy::StructuredData const&)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZZZN4Sexy26NimbleAndroidAuthConnector7ConnectEvENK3$_0clERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_8functionIFvRKN2EA6Nimble4Json5ValueERKNSF_4Base14NimbleCppErrorEEEEENKUlvE_clEvEUlRKNS2_14StructuredDataEE_NS8_ISW_EEFvSV_EEE -> NSt6__ndk110__function6__baseIFvRKN4Sexy14StructuredDataEEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_Sexy_NimbleAndroidAuthConnector_Connect_0_operator_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_const_lambda_1_operator_lambda_Sexy_StructuredData_const_1_std_ndk1_allocator_Sexy_NimbleAndroidAuthConnector_Connect_0_operator_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_const_lambda_1_operator_lambda_Sexy_StructuredData_const_1_void_Sexy_StructuredData_const : public std_function_base_F_void_const_Sexy_StructuredData {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0x16866c4 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = &vtable_std_function_func_Sexy_NimbleAndroidAuthConnector_Connect_0_operator_std_string_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_const_lambda_1_operator_lambda_Sexy_StructuredData_const_1_std_allocator_Sexy_NimbleAndroidAuthConnector_Connect_0_operator_std_string_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_const_lambda_1_operator_lambda_Sexy_StructuredData_const_1_void_Sexy_StructuredData_const;
        this->vtable = (v0_1 + 16);
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0x16866c4..0x1686708: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1686708 (92 bytes, 23 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_Sexy_NimbleAndroidAuthConnector_Connect_0_operator_std_string_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_const_lambda_1_operator_lambda_Sexy_StructuredData_const_1_std_allocator_Sexy_NimbleAndroidAuthConnector_Connect_0_operator_std_string_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_const_lambda_1_operator_lambda_Sexy_StructuredData_const_1_void_Sexy_StructuredData_const;
        this->vtable = (v0_1 + 16);
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_1686754;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1686750;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1686750:
        ((auto(*)(...))(x8))(x0);
        loc_1686754:
        return operator_delete@plt(this);
        // 0x1686708..0x1686764: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1686764 (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = operator_new@plt(80);
        auto v0_2 = &vtable_std_function_func_Sexy_NimbleAndroidAuthConnector_Connect_0_operator_std_string_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_const_lambda_1_operator_lambda_Sexy_StructuredData_const_1_std_allocator_Sexy_NimbleAndroidAuthConnector_Connect_0_operator_std_string_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_const_lambda_1_operator_lambda_Sexy_StructuredData_const_1_void_Sexy_StructuredData_const;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x10) = this->ptr_10;
        x0 = (int64_t)(this->ptr_40);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            if ((this + 32) == x0) goto loc_16867c8;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x40) = vcall_2_1;
            goto loc_16867dc;
        }
        *(int64_t*)((char*)(x19) + 0x40) = 0;
        loc_16867dc:
        return x19;
        loc_16867c8:
        *(int64_t*)((char*)(x19) + 0x40) = (x19 + 32);
        x0->vfunc_3((x19 + 32));
        goto loc_16867dc;
        // 0x1686764..0x1686800: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x1686800 (132 bytes, 33 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_Sexy_NimbleAndroidAuthConnector_Connect_0_operator_std_string_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_const_lambda_1_operator_lambda_Sexy_StructuredData_const_1_std_allocator_Sexy_NimbleAndroidAuthConnector_Connect_0_operator_std_string_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_const_lambda_1_operator_lambda_Sexy_StructuredData_const_1_void_Sexy_StructuredData_const;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x10) = this->ptr_10;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_40);
        if (x0->ptr_40 != 0) {
            if ((x0 + 32) == x8) goto loc_1686864;
            auto vcall_2_1 = x8->vfunc_2();
            *(int64_t*)((char*)(arg1) + 0x40) = vcall_2_1;
            x0 = (int64_t)(vcall_2_1);
            goto loc_1686858;
        }
        *(int64_t*)((char*)(arg1) + 0x40) = 0;
        loc_1686858:
        return x0;
        loc_1686864:
        *(int64_t*)((char*)(arg1) + 0x40) = (arg1 + 32);
        return ((RtObject*)(*(int64_t*)((char*)(x0) + 0x40)))->vfunc_3((arg1 + 32));
        // 0x1686800..0x1686884: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x1686884 (52 bytes, 13 instructions)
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
        // 0x1686884..0x16868b8: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x16868b8 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_16868f4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_16868f0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_16868f0:
        ((auto(*)(...))(x8))(x0);
        loc_16868f4:
        return operator_delete@plt(this);
        // 0x16868b8..0x1686904: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1686904 (1072 bytes, 268 instructions)
    // strings: ["$.serverAuthCode","serverAuthCode","Failed to retrieve auth code."]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        auto call_0_1 = sub_16328c4(arg1, "$.serverAuthCode", g_data_0x1c7dc30);
        local_38 = 0;
        local_40 = 0;
        local_30 = 0;
        auto call_0_2 = strlen@plt(call_0_1);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(call_0_2);
        x25 = (int64_t)(this->ptr_10);
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_30 | 1));
                if (x21 != 0) goto loc_16869ac;
                goto loc_16869bc;
            }
            auto call_4_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_4_1);
            loc_16869ac:
            memcpy@plt(x22, x20, x21);
            loc_16869bc:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            if (((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38) != 0) {
                *(uint8_t*)((char*)(x25) + 0x8) = 1;
                EA_Nimble_Json_Value_Value_ctor@plt(&local_18, 0);
                EA_Nimble_Json_Value_Value_ctor@plt(sp, &local_30);
                auto call_7_3 = EA_Nimble_Json_Value_operator@plt(&local_18, "serverAuthCode");
                EA_Nimble_Json_Value_operator@plt(call_7_3, sp);
                EA_Nimble_Json_Value_Value_dtor@plt(sp);
                EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(sp);
                x0 = (int64_t)(this->ptr_40);
                if (x0 == 0) goto loc_1686bb4;
                x0->vfunc_6(&local_18, sp);
                local_0 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
                if (this != 0) {
                    x8 = (int64_t)((this + 8));
                    do {
                        uint64_t excl_10_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_10_1 - 1);
                        x9 = (int64_t)(excl_10_1);
                    } while (0 != 0);
                    if (x9 == 0) {
                        this->vfunc_2() /* std::__function::__func<Z, Z, Z, Sexy::NimbleAndroidAuthConnector::Connect, void>::vfunc_2 */;
                        std_shared_weak_count_release_weak@plt(this);
                    }
                }
                auto call_13_1 = EA_Nimble_Json_Value_Value_dtor@plt(&local_18);
                x0 = (int64_t)(call_13_1);
                loc_1686a8c: // loop header
                if (((local_30) & 1) != 0) {
                    loc_1686a94: // loop header
                    auto call_15_1 = operator_delete@plt(local_40);
                    x0 = (int64_t)(call_15_1);
                }
                loc_1686a9c: // loop header
                return x0;
            }
            local_0 = 0;
            local_10 = 0;
            auto call_18_1 = operator_new@plt(32);
            local_10 = (int64_t)(call_18_1);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
            *(__int128*)((char*)(call_18_1) + 0xd) = *(__int128*)((char*)("Failed to retrieve auth code.") + 0xd);
            *(__int128*)(call_18_1) = *(__int128*)("Failed to retrieve auth code.");
            *(uint8_t*)((char*)(call_18_1) + 0x1d) = 0;
            EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_18, 0, sp);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            EA_Nimble_Json_Value_Value_ctor@plt(sp, 0);
            x0 = (int64_t)(this->ptr_40);
            if (x0 == 0) goto loc_1686be0;
            x0->vfunc_6(sp, &local_18);
            auto call_21_2 = EA_Nimble_Json_Value_Value_dtor@plt(sp);
            local_18 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            x0 = (int64_t)(call_21_2);
            if (this == 0) goto loc_1686a8c;
            x8 = (int64_t)((this + 8));
            do {
                uint64_t excl_23_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_23_1 - 1);
                x9 = (int64_t)(excl_23_1);
            } while (0 != 0);
            if (x9 != 0) goto loc_1686a8c;
            this->vfunc_2() /* std::__function::__func<Z, Z, Z, Sexy::NimbleAndroidAuthConnector::Connect, void>::vfunc_2 */;
            auto call_25_2 = std_shared_weak_count_release_weak@plt(this);
            x0 = (int64_t)(call_25_2);
            if (((local_30) & 1) != 0) goto loc_1686a94;
            goto loc_1686a9c;
        }
        throw_length_error_0x5ac64c(&local_30);
        loc_1686bb4:
        auto call_29_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_29_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_29_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_1686be0:
        auto call_30_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_30_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_30_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x1686904..0x1686d34: 268 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 56 basic blocks (7 unwind)
    }

    // vtable[7] @ 0x1686d34 (28 bytes, 7 instructions)
    // strings: ["ZZZN4Sexy26NimbleAndroidAuthConnector7ConnectEvENK3$_0clERKNSt6__ndk112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEERKNS2_8functionIFvRKN2EA6Nimble4Json5ValueERKNSD_4Base14NimbleCppErrorEEEEENKUlvE_clEvEUlRKNS_14StructuredDataEE_"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZZZN4Sexy26NimbleAndroidAuthConnector7ConnectEvENK3$_0clERKNSt6__ndk112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEERKNS2_8functionIFvRKN2EA6Nimble4Json5ValueERKNSD_4Base14NimbleCppErrorEEEEENKUlvE_clEvEUlRKNS_14StructuredDataEE_") ? (this + 16) : 0);
        return v0_1;
        // 0x1686d34..0x1686d50: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1686d50 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x1686d50..0x1686d5c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x16328c4 (96 bytes, 24 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16328c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(arg0);
        x19 = (int64_t)(arg2);
        if (x1 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x30));
            if (x0 != *(int64_t*)((char*)(x8) + 0x38)) {
                if (((int32_t)(*(uint8_t*)(x1))) == 36) {
                    if (((int32_t)(*(uint8_t*)((x1 + 0x1)))) != 0) {
                        auto call_4_1 = sub_16326cc();
                        x0 = (int64_t)(call_4_1);
                    }
                    if (x0 != 0) {
                        if (((int32_t)(*(int32_t*)(x0))) == 1) {
                            x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
                        }
                    }
                }
            }
        }
        return x19;
        // 0x16328c4..0x1632924: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24e4038) ---
    //   [0] 0x16866c4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZZN4Sexy26NimbleAndroidAuthConnector7ConnectEvENK3$_0clERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_8functionIFvRKN2EA6Nimble4Json5ValueERKNSF_4Base14NimbleCppErrorEEEEENKUlvE_clEvEUlRKNS2_14StructuredDataEE_NS8_ISW_EEFvSV_EEE
    //   [1] 0x1686708  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZZN4Sexy26NimbleAndroidAuthConnector7ConnectEvENK3$_0clERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_8functionIFvRKN2EA6Nimble4Json5ValueERKNSF_4Base14NimbleCppErrorEEEEENKUlvE_clEvEUlRKNS2_14StructuredDataEE_NS8_ISW_EEFvSV_EEE; deleting destructor (calls operator delete)
    //   [2] 0x1686764  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZZN4Sexy26NimbleAndroidAuthConnector7ConnectEvENK3$_0clERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_8functionIFvRKN2EA6Nimble4Json5ValueERKNSF_4Base14NimbleCppErrorEEEEENKUlvE_clEvEUlRKNS2_14StructuredDataEE_NS8_ISW_EEFvSV_EEE; deleting destructor (calls operator delete)
    //   [3] 0x1686800  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZZN4Sexy26NimbleAndroidAuthConnector7ConnectEvENK3$_0clERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_8functionIFvRKN2EA6Nimble4Json5ValueERKNSF_4Base14NimbleCppErrorEEEEENKUlvE_clEvEUlRKNS2_14StructuredDataEE_NS8_ISW_EEFvSV_EEE
    //   [4] 0x1686884  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZZN4Sexy26NimbleAndroidAuthConnector7ConnectEvENK3$_0clERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_8functionIFvRKN2EA6Nimble4Json5ValueERKNSF_4Base14NimbleCppErrorEEEEENKUlvE_clEvEUlRKNS2_14StructuredDataEE_NS8_ISW_EEFvSV_EEE
    //   [5] 0x16868b8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZZN4Sexy26NimbleAndroidAuthConnector7ConnectEvENK3$_0clERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_8functionIFvRKN2EA6Nimble4Json5ValueERKNSF_4Base14NimbleCppErrorEEEEENKUlvE_clEvEUlRKNS2_14StructuredDataEE_NS8_ISW_EEFvSV_EEE
    //   [6] 0x1686904  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZZN4Sexy26NimbleAndroidAuthConnector7ConnectEvENK3$_0clERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_8functionIFvRKN2EA6Nimble4Json5ValueERKNSF_4Base14NimbleCppErrorEEEEENKUlvE_clEvEUlRKNS2_14StructuredDataEE_NS8_ISW_EEFvSV_EEE
    //   [7] 0x1686d34  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZZN4Sexy26NimbleAndroidAuthConnector7ConnectEvENK3$_0clERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_8functionIFvRKN2EA6Nimble4Json5ValueERKNSF_4Base14NimbleCppErrorEEEEENKUlvE_clEvEUlRKNS2_14StructuredDataEE_NS8_ISW_EEFvSV_EEE
    //   [8] 0x1686d50  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZZN4Sexy26NimbleAndroidAuthConnector7ConnectEvENK3$_0clERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_8functionIFvRKN2EA6Nimble4Json5ValueERKNSF_4Base14NimbleCppErrorEEEEENKUlvE_clEvEUlRKNS2_14StructuredDataEE_NS8_ISW_EEFvSV_EEE
};
