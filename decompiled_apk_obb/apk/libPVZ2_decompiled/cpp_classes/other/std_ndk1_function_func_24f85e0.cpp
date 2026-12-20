// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus35NimbleCppNexusFacebookAuthenticator16requestUserTokenERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESD_SD_E4$_29NS9_ISE_EEFvRNS3_4Base19NimbleCppHttpClientEEEE | VTable: 0x24f8598 (9 virtual slots) | type_info 0x24f85e0
// C++ name: std::__ndk1::__function::__func<EA::Nimble::Nexus::NimbleCppNexusFacebookAuthenticator::requestUserToken(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&)::$_29, std::__ndk1::allocator<EA::Nimble::Nexus::NimbleCppNexusFacebookAuthenticator::requestUserToken(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&)::$_29>, void (EA::Nimble::Base::NimbleCppHttpClient&)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus35NimbleCppNexusFacebookAuthenticator16requestUserTokenERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESD_SD_E4$_29NS9_ISE_EEFvRNS3_4Base19NimbleCppHttpClientEEEE -> NSt6__ndk110__function6__baseIFvRN2EA6Nimble4Base19NimbleCppHttpClientEEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_EA_Nimble_Nexus_NimbleCppNexusFacebookAuthenticator_requestUserToken_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_29_std_ndk1_allocator_EA_Nimble_Nexus_NimbleCppNexusFacebookAuthenticator_requestUserToken_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_29_void_EA_Nimble_Base_NimbleCppHttpClient : public std_function_base_F_void_EA_Nimble_Base_NimbleCppHttpClient {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    uint8_t u8_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20

    // vtable[0] @ 0x194a2cc (32 bytes, 8 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusFacebookAuthenticator_requestUserToken_std_string_const_std_string_const_std_string_const_29_std_allocator_EA_Nimble_Nexus_NimbleCppNexusFacebookAuthenticator_requestUserToken_std_string_const_std_string_const_std_string_const_29_void_EA_Nimble_Base_NimbleCppHttpClient;
        this->vtable = v0_1;
        x0 = (int64_t)(this);
        if (((x0->u8_10) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0x20));
        // 0x194a2cc..0x194a2ec: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x194a2ec (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusFacebookAuthenticator_requestUserToken_std_string_const_std_string_const_std_string_const_29_std_allocator_EA_Nimble_Nexus_NimbleCppNexusFacebookAuthenticator_requestUserToken_std_string_const_std_string_const_std_string_const_29_void_EA_Nimble_Base_NimbleCppHttpClient;
        this->vtable = v0_1;
        if (((this->u8_10) & 1) != 0) {
            operator_delete@plt(this->ptr_20);
        }
        return operator_delete@plt(this);
        // 0x194a2ec..0x194a328: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x194a328 (240 bytes, 60 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = operator_new@plt(40);
        auto v0_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusFacebookAuthenticator_requestUserToken_std_string_const_std_string_const_std_string_const_29_std_allocator_EA_Nimble_Nexus_NimbleCppNexusFacebookAuthenticator_requestUserToken_std_string_const_std_string_const_std_string_const_29_void_EA_Nimble_Base_NimbleCppHttpClient;
        *(int64_t*)(call_0_1) = v0_2;
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        *(int64_t*)((call_0_1 + 0x10)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        x0 = (int64_t)((call_0_1 + 0x10));
        x8 = (int64_t)((this + 0x10));
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(this);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(this->ptr_18);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_194a400;
            x21 = (int64_t)(this->ptr_20);
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x19) + 0x10) = ((int32_t)((((int32_t)x20) << 1)));
                x22 = (int64_t)((x19 + 17));
                if (x20 != 0) goto loc_194a3d4;
                goto loc_194a3e4;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x19) + 0x18) = x20;
            *(int64_t*)((char*)(x19) + 0x20) = call_6_1;
            *(int64_t*)((char*)(x19) + 0x10) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_6_1);
            loc_194a3d4:
            memcpy@plt(x22, x21, x20);
            loc_194a3e4:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        return x19;
        loc_194a400:
        throw_length_error_0x5ac64c();
        // 0x194a328..0x194a418: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x194a418 (208 bytes, 52 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusFacebookAuthenticator_requestUserToken_std_string_const_std_string_const_std_string_const_29_std_allocator_EA_Nimble_Nexus_NimbleCppNexusFacebookAuthenticator_requestUserToken_std_string_const_std_string_const_std_string_const_29_void_EA_Nimble_Base_NimbleCppHttpClient;
        *(int64_t*)(arg1) = v0_1;
        *(int64_t*)((arg1 + 0x10)) = 0;
        *(int64_t*)((char*)((arg1 + 0x10)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 0x10)) + 0x10) = 0;
        *(int64_t*)((char*)((arg1 + 0x10)) - 0x8) = this->ptr_8;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((this + 0x10));
        x19 = (int64_t)((arg1 + 0x10));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x10)))) & 1) == 0) {
            *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg1) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_194a4e0;
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x20));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(arg1) = ((int32_t)((((int32_t)x20) << 1)));
                x19 = (int64_t)((arg1 + 0x1));
                if (x20 != 0) goto loc_194a4b8;
                goto loc_194a4c8;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x1) + 0x18) = x20;
            *(int64_t*)((char*)(x1) + 0x20) = call_6_1;
            *(int64_t*)((char*)(x1) + 0x10) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_194a4b8:
            auto call_7_1 = memcpy@plt(x19, x22, x20);
            x0 = (int64_t)(call_7_1);
            loc_194a4c8:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_194a4e0:
        throw_length_error_0x5ac64c(arg1);
        // 0x194a418..0x194a4e8: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x194a4e8 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((x0->u8_10) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0x20));
        // 0x194a4e8..0x194a4fc: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x194a4fc (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((this->u8_10) & 1) != 0) {
            operator_delete@plt(this->ptr_20);
        }
        return operator_delete@plt(this);
        // 0x194a4fc..0x194a52c: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x194a52c (932 bytes, 233 instructions)
    // strings: ["/extoken request failed with error: %s","token","Unable to parse /extoken json response","/extoken request failed with status code %d, data:\n%s","/extoken response is missing 'token'"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0;
        auto vcall_0_1 = arg1->vfunc_3();
        auto call_0_2 = EA_Nimble_Base_NimbleCppError@plt((vcall_0_1 + 88));
        x19 = (int64_t)(this->ptr_8);
        x21 = (int64_t)(vcall_0_1);
        x22 = (int64_t)((vcall_0_1 + 88));
        if (((call_0_2) & 1) != 0) {
            x19->vfunc_13(/* sret_x8= */ &local_68);
            EA_Nimble_Base_NimbleCppError_getReason@plt(x22, /* sret_x8= */ &local_50);
            auto call_1_3 = EA_Nimble_Base_Log_write2@plt(500, &local_68, "/extoken request failed with error: %s", ((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60));
            x0 = (int64_t)(call_1_3);
            if (((local_50) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_60);
                x0 = (int64_t)(call_2_1);
            }
            if (((local_68) & 1) == 0) goto loc_194a784;
            x0 = (int64_t)(local_78);
            goto loc_194a780;
        }
        local_50 = 0;
        local_60 = 0;
        x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x50));
        x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x48));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((((int32_t)x22) << 1))));
                x24 = (int64_t)((&local_50 | 1));
                if (x22 != 0) goto loc_194a644;
                goto loc_194a654;
            }
            auto call_9_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_9_1);
            loc_194a644:
            memcpy@plt(x24, x23, x22);
            loc_194a654:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            EA_Nimble_Json_Value_Value_ctor@plt(&local_38, 0);
            EA_Nimble_Json_Reader_Reader_ctor@plt(&local_68);
            auto call_11_3 = EA_Nimble_Json_Reader_parse@plt(&local_68, &local_50, &local_38, 1);
            if (((call_11_3) & 1) != 0) {
                if (*(int64_t*)((char*)(x21) + 0x18) != 200) goto loc_194a710;
                EA_Nimble_Json_Value_operator@plt(&local_38, "token");
                EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_20);
                if (((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28) == 0) goto loc_194a7b4;
                sub_191874c(x19, (this + 16), &local_20);
                x19->vfunc_11();
                goto loc_194a754;
            }
            x19->vfunc_13(/* sret_x8= */ &local_20);
            EA_Nimble_Base_Log_write@plt(500, &local_20, "Unable to parse /extoken json response");
            loc_194a754: // loop header
            if (((local_20) & 1) != 0) {
                loc_194a75c: // loop header
                operator_delete@plt(local_30);
            }
            loc_194a764: // loop header
            sub_18eb820(&local_68);
            auto call_19_2 = EA_Nimble_Json_Value_Value_dtor@plt(&local_38);
            x0 = (int64_t)(call_19_2);
            if (((local_50) & 1) != 0) {
                x0 = (int64_t)(local_60);
                loc_194a780:
                auto call_21_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_21_1);
            }
            loc_194a784:
            return x0;
        }
        throw_length_error_0x5ac64c(&local_50);
        loc_194a710:
        x19->vfunc_13(/* sret_x8= */ &local_20);
        EA_Nimble_Base_Log_write2@plt(500, &local_20, "/extoken request failed with status code %d, data:\n%s", *(int64_t*)((char*)(x21) + 0x18), ((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60));
        goto loc_194a754;
        loc_194a7b4:
        x19->vfunc_13(/* sret_x8= */ &local_8);
        EA_Nimble_Base_Log_write@plt(500, &local_8, "/extoken response is missing 'token'");
        if (((local_8) & 1) == 0) goto loc_194a754;
        operator_delete@plt(local_18);
        if (((local_20) & 1) != 0) goto loc_194a75c;
        goto loc_194a764;
        // 0x194a52c..0x194a8d0: 233 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 55 basic blocks (10 unwind)
    }

    // vtable[7] @ 0x194a8d0 (28 bytes, 7 instructions)
    // strings: ["ZN2EA6Nimble5Nexus35NimbleCppNexusFacebookAuthenticator16requestUserTokenERKNSt6__ndk112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEESB_SB_E4$_29"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN2EA6Nimble5Nexus35NimbleCppNexusFacebookAuthenticator16requestUserTokenERKNSt6__ndk112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEESB_SB_E4$_29") ? (this + 8) : 0);
        return v0_1;
        // 0x194a8d0..0x194a8ec: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x194a8ec (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x194a8ec..0x194a8f8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x191874c (560 bytes, 140 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_191874c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        arg0->vfunc_13(/* sret_x8= */ &local_20);
        EA_Nimble_Base_Log_write@plt(200, &local_20, "Saving userId and userToken");
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        EA_Nimble_Base_PersistenceService_getComponent@plt(/* sret_x8= */ &local_18);
        auto call_2_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_2_2);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
        *(int64_t*)((char*)(call_2_2) + 0x20) = *(int64_t*)((char*)("com.ea.nimble.cpp.authenticator.facebook") + 0x20);
        *(__int128*)(call_2_2) = *(__int128*)("com.ea.nimble.cpp.authenticator.facebook");
        *(__int128*)((char*)(call_2_2) + 0x10) = *(__int128*)((char*)("com.ea.nimble.cpp.authenticator.facebook") + 0x10);
        *(uint8_t*)((char*)(call_2_2) + 0x28) = 0;
        EA_Nimble_Base_PersistenceService_getPersistenceForNimbleComponent@plt(sp, 1, /* sret_x8= */ &local_20);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_10 = 0;
        local_0 = 14;
        EA_Nimble_Base_Persistence_setValue@plt(&local_20, sp, arg1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std::string sso_0 = "user_token";
        EA_Nimble_Base_Persistence_setValue@plt(&local_20, sp, arg2);
        EA_Nimble_Base_Persistence_synchronize@plt(&local_20);
        *(int64_t*)(local_28) = (*(int64_t*)(local_28) - 1);
        x0 = (int64_t)(local_28);
        if ((*(int64_t*)(x0) - 1) == 0) {
            x8 = (int64_t)(local_30);
            if (x8 != 0) {
                ((auto(*)(...))(x8))(local_20);
                x0 = (int64_t)(local_28);
            }
            if (x0 != 0) {
                auto call_12_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_12_1);
            }
        }
        return x0;
        // 0x191874c..0x191897c: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 30 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24f8598) ---
    //   [0] 0x194a2cc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus35NimbleCppNexusFacebookAuthenticator16requestUserTokenERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESD_SD_E4$_29NS9_ISE_EEFvRNS3_4Base19NimbleCppHttpClientEEEE; deleting destructor (calls operator delete)
    //   [1] 0x194a2ec  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus35NimbleCppNexusFacebookAuthenticator16requestUserTokenERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESD_SD_E4$_29NS9_ISE_EEFvRNS3_4Base19NimbleCppHttpClientEEEE; deleting destructor (calls operator delete)
    //   [2] 0x194a328  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus35NimbleCppNexusFacebookAuthenticator16requestUserTokenERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESD_SD_E4$_29NS9_ISE_EEFvRNS3_4Base19NimbleCppHttpClientEEEE; deleting destructor (calls operator delete)
    //   [3] 0x194a418  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus35NimbleCppNexusFacebookAuthenticator16requestUserTokenERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESD_SD_E4$_29NS9_ISE_EEFvRNS3_4Base19NimbleCppHttpClientEEEE
    //   [4] 0x194a4e8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus35NimbleCppNexusFacebookAuthenticator16requestUserTokenERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESD_SD_E4$_29NS9_ISE_EEFvRNS3_4Base19NimbleCppHttpClientEEEE
    //   [5] 0x194a4fc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus35NimbleCppNexusFacebookAuthenticator16requestUserTokenERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESD_SD_E4$_29NS9_ISE_EEFvRNS3_4Base19NimbleCppHttpClientEEEE
    //   [6] 0x194a52c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus35NimbleCppNexusFacebookAuthenticator16requestUserTokenERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESD_SD_E4$_29NS9_ISE_EEFvRNS3_4Base19NimbleCppHttpClientEEEE
    //   [7] 0x194a8d0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus35NimbleCppNexusFacebookAuthenticator16requestUserTokenERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESD_SD_E4$_29NS9_ISE_EEFvRNS3_4Base19NimbleCppHttpClientEEEE
    //   [8] 0x194a8ec  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus35NimbleCppNexusFacebookAuthenticator16requestUserTokenERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESD_SD_E4$_29NS9_ISE_EEFvRNS3_4Base19NimbleCppHttpClientEEEE
};
