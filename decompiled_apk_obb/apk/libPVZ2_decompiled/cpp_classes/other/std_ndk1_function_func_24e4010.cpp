// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZZN4Sexy26NimbleAndroidAuthConnector7ConnectEvENK3$_0clERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_8functionIFvRKN2EA6Nimble4Json5ValueERKNSF_4Base14NimbleCppErrorEEEEEUlvE_NS8_ISS_EEFvvEEE | VTable: 0x24e3fc8 (9 virtual slots) | type_info 0x24e4010
// C++ name: std::__ndk1::__function::__func<Sexy::NimbleAndroidAuthConnector::Connect()::$_0::operator()(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::function<void (EA::Nimble::Json::Value const&, EA::Nimble::Base::NimbleCppError const&)> const&)::{lambda()#1}, std::__ndk1::allocator<Sexy::NimbleAndroidAuthConnector::Connect()::$_0::operator()(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::function<void (EA::Nimble::Json::Value const&, EA::Nimble::Base::NimbleCppError const&)> const&)::{lambda()#1}>, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZZN4Sexy26NimbleAndroidAuthConnector7ConnectEvENK3$_0clERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_8functionIFvRKN2EA6Nimble4Json5ValueERKNSF_4Base14NimbleCppErrorEEEEEUlvE_NS8_ISS_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_Sexy_NimbleAndroidAuthConnector_Connect_0_operator_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_const_lambda_1_std_ndk1_allocator_Sexy_NimbleAndroidAuthConnector_Connect_0_operator_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_const_lambda_1_void : public std_function_base_F_void_void {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint8_t u8_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_50; // +0x50
    int64_t ptr_60; // +0x60

    // vtable[0] @ 0x1686048 (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_Sexy_NimbleAndroidAuthConnector_Connect_0_operator_std_string_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_const_lambda_1_std_allocator_Sexy_NimbleAndroidAuthConnector_Connect_0_operator_std_string_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_const_lambda_1_void;
        this->vtable = (v0_1 + 16);
        x0 = (int64_t)(this->ptr_50);
        if ((this + 48) != x0) {
            if (x0 == 0) goto loc_1686094;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1686090;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1686090:
        auto vcall_4_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_4_1);
        loc_1686094:
        if (((this->u8_10) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(this->ptr_20);
        // 0x1686048..0x16860b8: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x16860b8 (108 bytes, 27 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_Sexy_NimbleAndroidAuthConnector_Connect_0_operator_std_string_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_const_lambda_1_std_allocator_Sexy_NimbleAndroidAuthConnector_Connect_0_operator_std_string_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_const_lambda_1_void;
        this->vtable = (v0_1 + 16);
        x0 = (int64_t)(this->ptr_50);
        if ((this + 48) != x0) {
            if (x0 == 0) goto loc_1686104;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1686100;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1686100:
        ((auto(*)(...))(x8))(x0);
        loc_1686104:
        if (((this->u8_10) & 1) != 0) {
            operator_delete@plt(this->ptr_20);
        }
        return operator_delete@plt(this);
        // 0x16860b8..0x1686124: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1686124 (356 bytes, 89 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = operator_new@plt(112);
        auto v0_2 = &vtable_std_function_func_Sexy_NimbleAndroidAuthConnector_Connect_0_operator_std_string_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_const_lambda_1_std_allocator_Sexy_NimbleAndroidAuthConnector_Connect_0_operator_std_string_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_const_lambda_1_void;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((call_0_1 + 0x10)) = 0;
        x8 = (int64_t)((this + 0x10));
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)((call_0_1 + 0x10));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
            x0 = (int64_t)(this->ptr_50);
            if (x0 == 0) goto loc_1686214;
            loc_168618c: // loop header
            if ((this + 48) == x0) goto loc_168621c;
            auto vcall_3_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x50) = vcall_3_1;
            goto loc_1686230;
        }
        x22 = (int64_t)(this->ptr_18);
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x23 = (int64_t)(this->ptr_20);
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x19) + 0x10) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x19 + 17));
                if (x22 != 0) goto loc_16861f8;
                goto loc_1686208;
            }
            auto call_8_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x19) + 0x18) = x22;
            *(int64_t*)((char*)(x19) + 0x20) = call_8_1;
            *(int64_t*)((char*)(x19) + 0x10) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_8_1);
            loc_16861f8:
            memcpy@plt(x24, x23, x22);
            loc_1686208:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            x0 = (int64_t)(this->ptr_50);
            if (x0 != 0) goto loc_168618c;
            loc_1686214:
            *(int64_t*)((char*)(x19) + 0x50) = 0;
            loc_1686230:
            *(int64_t*)((char*)(x19) + 0x60) = this->ptr_60;
            return x19;
        }
        throw_length_error_0x5ac64c(x21);
        loc_168621c:
        *(int64_t*)((char*)(x19) + 0x50) = (x19 + 48);
        x0->vfunc_3((x19 + 48));
        goto loc_1686230;
        // 0x1686124..0x1686288: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x1686288 (332 bytes, 83 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto v0_1 = &vtable_std_function_func_Sexy_NimbleAndroidAuthConnector_Connect_0_operator_std_string_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_const_lambda_1_std_allocator_Sexy_NimbleAndroidAuthConnector_Connect_0_operator_std_string_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_const_lambda_1_void;
        *(int64_t*)((char*)(arg1) + 0x18) = 0;
        *(int64_t*)((char*)(arg1) + 0x20) = 0;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((arg1 + 0x10)) = 0;
        x8 = (int64_t)((this + 0x10));
        x21 = (int64_t)((arg1 + 0x10));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg1) = *(__int128*)(x8);
            x0 = (int64_t)(this->ptr_50);
            if (x0 == 0) goto loc_1686370;
            loc_16862e8: // loop header
            if ((this + 48) == x0) goto loc_1686378;
            auto vcall_3_1 = x0->vfunc_2();
            *(int64_t*)((char*)(arg1) + 0x50) = vcall_3_1;
            x0 = (int64_t)(vcall_3_1);
            goto loc_1686390;
        }
        x22 = (int64_t)(this->ptr_18);
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x23 = (int64_t)(this->ptr_20);
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg1) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((arg1 + 0x1));
                if (x22 != 0) goto loc_1686354;
                goto loc_1686364;
            }
            auto call_8_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg1) + 0x18) = x22;
            *(int64_t*)((char*)(arg1) + 0x20) = call_8_1;
            *(int64_t*)((char*)(arg1) + 0x10) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_8_1);
            loc_1686354:
            memcpy@plt(x24, x23, x22);
            loc_1686364:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            x0 = (int64_t)(this->ptr_50);
            if (x0 != 0) goto loc_16862e8;
            loc_1686370:
            *(int64_t*)((char*)(arg1) + 0x50) = 0;
            loc_1686390:
            *(int64_t*)((char*)(arg1) + 0x60) = this->ptr_60;
            return x0;
        }
        throw_length_error_0x5ac64c(arg1);
        loc_1686378:
        *(int64_t*)((char*)(arg1) + 0x50) = (arg1 + 48);
        auto vcall_12_1 = ((RtObject*)(this->ptr_50))->vfunc_3((arg1 + 48));
        x0 = (int64_t)(vcall_12_1);
        goto loc_1686390;
        // 0x1686288..0x16863d4: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // vtable[4] @ 0x16863d4 (96 bytes, 24 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_50);
        if ((this + 48) != x0) {
            if (x0 == 0) goto loc_1686410;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_168640c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_168640c:
        auto vcall_4_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_4_1);
        loc_1686410:
        if (((this->u8_10) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(this->ptr_20);
        // 0x16863d4..0x1686434: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x1686434 (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_50);
        if ((this + 48) != x0) {
            if (x0 == 0) goto loc_1686470;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_168646c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_168646c:
        ((auto(*)(...))(x8))(x0);
        loc_1686470:
        if (((this->u8_10) & 1) != 0) {
            operator_delete@plt(this->ptr_20);
        }
        return operator_delete@plt(this);
        // 0x1686434..0x1686490: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1686490 (524 bytes, 131 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_30 = 0, local_40 = 0, local_60 = 0;
        x0 = (int64_t)(this->ptr_50);
        x19 = (int64_t)(this->ptr_60);
        x20 = (int64_t)(this);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(this->ptr_60)) + 0x20));
        if (x0 != 0) {
            if ((this + 48) == x0) goto loc_16864f8;
            auto vcall_2_1 = x0->vfunc_2();
            local_30 = (int64_t)(vcall_2_1);
            goto loc_1686510;
        }
        local_30 = 0;
        loc_1686510:
        local_60 = 0;
        auto call_5_1 = operator_new@plt(80);
        auto v5_2 = &vtable_std_function_func_Sexy_NimbleAndroidAuthConnector_Connect_0_operator_std_string_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_const_lambda_1_operator_lambda_Sexy_StructuredData_const_1_std_allocator_Sexy_NimbleAndroidAuthConnector_Connect_0_operator_std_string_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_const_lambda_1_operator_lambda_Sexy_StructuredData_const_1_void_Sexy_StructuredData_const;
        *(int64_t*)(call_5_1) = (v5_2 + 16);
        *(int64_t*)((char*)(call_5_1) + 0x10) = local_0;
        x0 = (int64_t)(local_30);
        x21 = (int64_t)(call_5_1);
        if (x0 != 0) {
            if ((sp + 16) == x0) goto loc_168656c;
            auto vcall_7_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x21) + 0x40) = vcall_7_1;
            goto loc_1686580;
        }
        *(int64_t*)((char*)(x21) + 0x40) = 0;
        loc_1686580:
        ((auto(*)(...))(x23))(x19, (this + 16), &local_40);
        x0 = (int64_t)(local_60);
        if (&local_40 != x0) {
            if (x0 == 0) goto loc_16865c0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_16865bc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_16865bc:
        ((auto(*)(...))(x8))(x0);
        loc_16865c0:
        x0 = (int64_t)(local_30);
        if ((sp + 16) != x0) {
            if (x0 == 0) goto loc_16865f0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_16865ec;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_16865ec:
        auto vcall_19_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_19_1);
        loc_16865f0:
        return x0;
        loc_16864f8:
        local_30 = (int64_t)((sp + 16));
        x0->vfunc_3((sp + 16));
        goto loc_1686510;
        loc_168656c:
        *(int64_t*)((char*)(x21) + 0x40) = (x21 + 32);
        x0->vfunc_3((x21 + 32));
        goto loc_1686580;
        // 0x1686490..0x168669c: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 35 basic blocks (2 unwind)
    }

    // vtable[7] @ 0x168669c (28 bytes, 7 instructions)
    // strings: ["ZZN4Sexy26NimbleAndroidAuthConnector7ConnectEvENK3$_0clERKNSt6__ndk112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEERKNS2_8functionIFvRKN2EA6Nimble4Json5ValueERKNSD_4Base14NimbleCppErrorEEEEEUlvE_"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZZN4Sexy26NimbleAndroidAuthConnector7ConnectEvENK3$_0clERKNSt6__ndk112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEERKNS2_8functionIFvRKN2EA6Nimble4Json5ValueERKNSD_4Base14NimbleCppErrorEEEEEUlvE_") ? (this + 16) : 0);
        return v0_1;
        // 0x168669c..0x16866b8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x16866b8 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x16866b8..0x16866c4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24e3fc8) ---
    //   [0] 0x1686048  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN4Sexy26NimbleAndroidAuthConnector7ConnectEvENK3$_0clERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_8functionIFvRKN2EA6Nimble4Json5ValueERKNSF_4Base14NimbleCppErrorEEEEEUlvE_NS8_ISS_EEFvvEEE; deleting destructor (calls operator delete)
    //   [1] 0x16860b8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN4Sexy26NimbleAndroidAuthConnector7ConnectEvENK3$_0clERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_8functionIFvRKN2EA6Nimble4Json5ValueERKNSF_4Base14NimbleCppErrorEEEEEUlvE_NS8_ISS_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0x1686124  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN4Sexy26NimbleAndroidAuthConnector7ConnectEvENK3$_0clERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_8functionIFvRKN2EA6Nimble4Json5ValueERKNSF_4Base14NimbleCppErrorEEEEEUlvE_NS8_ISS_EEFvvEEE; deleting destructor (calls operator delete)
    //   [3] 0x1686288  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN4Sexy26NimbleAndroidAuthConnector7ConnectEvENK3$_0clERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_8functionIFvRKN2EA6Nimble4Json5ValueERKNSF_4Base14NimbleCppErrorEEEEEUlvE_NS8_ISS_EEFvvEEE; deleting destructor (calls operator delete)
    //   [4] 0x16863d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN4Sexy26NimbleAndroidAuthConnector7ConnectEvENK3$_0clERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_8functionIFvRKN2EA6Nimble4Json5ValueERKNSF_4Base14NimbleCppErrorEEEEEUlvE_NS8_ISS_EEFvvEEE
    //   [5] 0x1686434  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN4Sexy26NimbleAndroidAuthConnector7ConnectEvENK3$_0clERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_8functionIFvRKN2EA6Nimble4Json5ValueERKNSF_4Base14NimbleCppErrorEEEEEUlvE_NS8_ISS_EEFvvEEE
    //   [6] 0x1686490  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN4Sexy26NimbleAndroidAuthConnector7ConnectEvENK3$_0clERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_8functionIFvRKN2EA6Nimble4Json5ValueERKNSF_4Base14NimbleCppErrorEEEEEUlvE_NS8_ISS_EEFvvEEE
    //   [7] 0x168669c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN4Sexy26NimbleAndroidAuthConnector7ConnectEvENK3$_0clERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_8functionIFvRKN2EA6Nimble4Json5ValueERKNSF_4Base14NimbleCppErrorEEEEEUlvE_NS8_ISS_EEFvvEEE
    //   [8] 0x16866b8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN4Sexy26NimbleAndroidAuthConnector7ConnectEvENK3$_0clERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_8functionIFvRKN2EA6Nimble4Json5ValueERKNSF_4Base14NimbleCppErrorEEEEEUlvE_NS8_ISS_EEFvvEEE
};
