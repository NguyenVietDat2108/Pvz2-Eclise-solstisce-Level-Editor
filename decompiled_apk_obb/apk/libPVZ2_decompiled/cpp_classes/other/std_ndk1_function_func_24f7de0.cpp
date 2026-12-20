// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus36NimbleCppNexusAnonymousAuthenticator14processRequestENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEE4$_18NSA_ISL_EEFvSE_EEE | VTable: 0x24f7d88 (9 virtual slots) | type_info 0x24f7de0
// C++ name: std::__ndk1::__function::__func<EA::Nimble::Nexus::NimbleCppNexusAnonymousAuthenticator::processRequest(std::__ndk1::function<void (std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, EA::Nimble::Base::NimbleCppError const&)>)::$_18, std::__ndk1::allocator<EA::Nimble::Nexus::NimbleCppNexusAnonymousAuthenticator::processRequest(std::__ndk1::function<void (std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, EA::Nimble::Base::NimbleCppError const&)>)::$_18>, void (std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus36NimbleCppNexusAnonymousAuthenticator14processRequestENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEE4$_18NSA_ISL_EEFvSE_EEE -> NSt6__ndk110__function6__baseIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator_processRequest_std_ndk1_function_void_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_EA_Nimble_Base_NimbleCppError_const_18_std_ndk1_allocator_EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator_processRequest_std_ndk1_function_void_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_EA_Nimble_Base_NimbleCppError_const_18_void_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const : public std_function_base_F_void_const_void_auto_basic_string_char_auto_char_traits_char {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0x1942894 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator_processRequest_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_18_std_allocator_EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator_processRequest_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_18_void_std_string_const;
        this->vtable = v0_1;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0x1942894..0x19428d4: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x19428d4 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator_processRequest_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_18_std_allocator_EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator_processRequest_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_18_void_std_string_const;
        this->vtable = v0_1;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_194291c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1942918;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1942918:
        ((auto(*)(...))(x8))(x0);
        loc_194291c:
        return operator_delete@plt(this);
        // 0x19428d4..0x194292c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x194292c (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = operator_new@plt(80);
        auto v0_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator_processRequest_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_18_std_allocator_EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator_processRequest_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_18_void_std_string_const;
        *(int64_t*)(call_0_1) = v0_2;
        *(int64_t*)((char*)(call_0_1) + 0x10) = this->ptr_10;
        x0 = (int64_t)(this->ptr_40);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            if ((this + 32) == x0) goto loc_194298c;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x40) = vcall_2_1;
            goto loc_19429a0;
        }
        *(int64_t*)((char*)(x19) + 0x40) = 0;
        loc_19429a0:
        return x19;
        loc_194298c:
        *(int64_t*)((char*)(x19) + 0x40) = (x19 + 32);
        x0->vfunc_3((x19 + 32));
        goto loc_19429a0;
        // 0x194292c..0x19429c4: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x19429c4 (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator_processRequest_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_18_std_allocator_EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator_processRequest_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_18_void_std_string_const;
        *(int64_t*)(arg1) = v0_1;
        *(int64_t*)((char*)(arg1) + 0x10) = this->ptr_10;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_40);
        if (x0->ptr_40 != 0) {
            if ((x0 + 32) == x8) goto loc_1942a24;
            auto vcall_2_1 = x8->vfunc_2();
            *(int64_t*)((char*)(arg1) + 0x40) = vcall_2_1;
            x0 = (int64_t)(vcall_2_1);
            goto loc_1942a18;
        }
        *(int64_t*)((char*)(arg1) + 0x40) = 0;
        loc_1942a18:
        return x0;
        loc_1942a24:
        *(int64_t*)((char*)(arg1) + 0x40) = (arg1 + 32);
        return ((RtObject*)(*(int64_t*)((char*)(x0) + 0x40)))->vfunc_3((arg1 + 32));
        // 0x19429c4..0x1942a44: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x1942a44 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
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
        // 0x1942a44..0x1942a78: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x1942a78 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_1942ab4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1942ab0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1942ab0:
        ((auto(*)(...))(x8))(x0);
        loc_1942ab4:
        return operator_delete@plt(this);
        // 0x1942a78..0x1942ac4: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1942ac4 (2616 bytes, 654 instructions)
    // strings: ["v1","av","v1","sv","ts","unknown","platform","platformId","advertisingId","dob","countryCode","country","."]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_100 = 0, local_110 = 0, local_120 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_f0 = 0;
        local_20 = 0;
        local_10 = 0;
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(this);
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            local_20 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(x1);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_1943200;
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((((int32_t)x19) << 1))));
                x22 = (int64_t)((&local_10 | 1));
                if (x19 != 0) goto loc_1942b64;
                goto loc_1942b74;
            }
            auto call_6_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            x23 = (int64_t)(((x19 + 16) & 0xfffffffffffffff0));
            loc_1942b64:
            memcpy@plt(x22, x21, x19);
            loc_1942b74:
            *(uint8_t*)((char*)(x22) + x19) = 0;
        }
        sub_190b824(this->ptr_10);
        EA_Nimble_Json_Value_Value_ctor@plt(&local_c0, "v1");
        auto call_9_3 = EA_Nimble_Json_Value_operator@plt((this->ptr_10 + 72), "av");
        EA_Nimble_Json_Value_operator@plt(call_9_3, &local_c0);
        EA_Nimble_Json_Value_Value_dtor@plt(&local_c0);
        EA_Nimble_Json_Value_Value_ctor@plt(&local_c0, "v1");
        auto call_9_7 = EA_Nimble_Json_Value_operator@plt((this->ptr_10 + 72), "sv");
        EA_Nimble_Json_Value_operator@plt(call_9_7, &local_c0);
        EA_Nimble_Json_Value_Value_dtor@plt(&local_c0);
        EA_Nimble_Json_Value_Value_ctor@plt(&local_c0, &local_10);
        auto call_9_11 = EA_Nimble_Json_Value_operator@plt((this->ptr_10 + 72), "ts");
        EA_Nimble_Json_Value_operator@plt(call_9_11, &local_c0);
        EA_Nimble_Json_Value_Value_dtor@plt(&local_c0);
        EA_Nimble_Base_ApplicationEnvironment_getComponent@plt();
        local_c0 = 0;
        local_c8 = 0;
        local_d0 = 0;
        local_c0 = 16;
        *(int64_t*)((char*)(&local_c0) + 0x1) = 0x6d726f6674616c70;
        EA_Nimble_Base_ApplicationEnvironment_getParameter@plt(&local_100, &local_c0, /* sret_x8= */ &local_a8);
        x19 = (int64_t)(this->ptr_10);
        x21 = (int64_t)((this->ptr_10 + 72));
        x25 = (int64_t)(&local_c0);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((((local_a8) & 1) == 0) ? ((uint64_t)(local_a8) >> 1) : local_b0) == 0) {
            sub_5afa28(&local_a8, "unknown", 7);
        }
        EA_Nimble_Json_Value_Value_ctor@plt(&local_c0, &local_a8);
        auto call_13_2 = EA_Nimble_Json_Value_operator@plt(x21, "platform");
        EA_Nimble_Json_Value_operator@plt(call_13_2, &local_c0);
        EA_Nimble_Json_Value_Value_dtor@plt(&local_c0);
        EA_Nimble_Base_ApplicationEnvironment_getComponent@plt();
        EA_Nimble_Base_ApplicationEnvironment_getIdentifierForVendor@plt(&local_c0, /* sret_x8= */ &local_90);
        if (((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98) != 0) {
            EA_Nimble_Json_Value_Value_ctor@plt(&local_c0, &local_90);
            auto call_14_2 = EA_Nimble_Json_Value_operator@plt(x21, "platformId");
            EA_Nimble_Json_Value_operator@plt(call_14_2, &local_c0);
            EA_Nimble_Json_Value_Value_dtor@plt(&local_c0);
        }
        EA_Nimble_Base_ApplicationEnvironment_getComponent@plt();
        EA_Nimble_Base_ApplicationEnvironment_getIdentifierForAdvertiser@plt(&local_c0, /* sret_x8= */ &local_78);
        if (((((local_78) & 1) == 0) ? ((uint64_t)(local_78) >> 1) : local_80) != 0) {
            EA_Nimble_Json_Value_Value_ctor@plt(&local_c0, &local_78);
            auto call_16_2 = EA_Nimble_Json_Value_operator@plt(x21, "advertisingId");
            EA_Nimble_Json_Value_operator@plt(call_16_2, &local_c0);
            EA_Nimble_Json_Value_Value_dtor@plt(&local_c0);
        }
        EA_Nimble_Base_NimbleCppAgeComplianceService_getService@plt(/* sret_x8= */ &local_c0);
        auto vcall_17_2 = local_c0->vfunc_3();
        x22 = (int64_t)(vcall_17_2);
        if (x23 != 0) {
            x8 = (int64_t)((x23 + 8));
            do {
                uint64_t excl_19_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_19_1 - 1);
                x9 = (int64_t)(excl_19_1);
            } while (0 != 0);
            if (x9 == 0) {
                x23->vfunc_2();
                std_shared_weak_count_release_weak@plt(x23);
            }
        }
        if (x22 != 0xffffffff80000000) {
            local_60 = 0;
            local_70 = 0;
            local_60 = 16;
            EA_Nimble_Base_NimbleCppUtility_convertTime@plt(x22, &local_60, /* sret_x8= */ &local_100);
            EA_Nimble_Json_Value_Value_ctor@plt(&local_c0, &local_100);
            auto call_23_3 = EA_Nimble_Json_Value_operator@plt(x21, "dob");
            EA_Nimble_Json_Value_operator@plt(call_23_3, &local_c0);
            EA_Nimble_Json_Value_Value_dtor@plt(&local_c0);
            if (((local_100) & 1) != 0) {
                operator_delete@plt(local_110);
            }
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            EA_Nimble_Base_ApplicationEnvironment_getComponent@plt();
            std::string sso_60 = "countryCode";
            EA_Nimble_Base_ApplicationEnvironment_getParameter@plt(&local_40, &sso_60, /* sret_x8= */ &local_100);
            EA_Nimble_Json_Value_Value_ctor@plt(&local_c0, &local_100);
            auto call_27_4 = EA_Nimble_Json_Value_operator@plt(x21, "country");
            EA_Nimble_Json_Value_operator@plt(call_27_4, &local_c0);
            EA_Nimble_Json_Value_Value_dtor@plt(&local_c0);
            if (((local_100) & 1) != 0) {
                operator_delete@plt(local_110);
            }
        }
        EA_Nimble_Json_Value_toStyledString@plt(x21, /* sret_x8= */ &local_c0);
        EA_Nimble_Base_NimbleCppUtility_base64UrlEncode@plt(&local_c0, /* sret_x8= */ &local_60);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        EA_Nimble_Base_NimbleCppUtility_hashHmac@plt(1, &local_60, g_data_0x26102d8, /* sret_x8= */ &local_40);
        EA_Nimble_Base_NimbleCppUtility_base64UrlEncode@plt(&local_40, /* sret_x8= */ &local_c0);
        if (((local_40) & 1) == 0) {
            local_40 = 0;
        } else {
            *(uint8_t*)(local_50) = 0;
            local_48 = 0;
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
                local_40 = 0;
            }
        }
        local_c0 = 0;
        local_c8 = 0;
        local_d0 = 0;
        local_c0 = 6;
        local_50 = (int64_t)(local_d0);
        *(__int128*)(&local_40) = *(__int128*)(&local_c0);
        *(int32_t*)((char*)(x25) + 0x1) = 0x676973;
        sub_66f5bc(&local_60, ".", /* sret_x8= */ &local_28);
        auto call_37_2 = sub_60fb50(&local_28, ((((local_40) & 1) == 0) ? (&local_40 | 1) : local_50), ((((local_40) & 1) == 0) ? ((uint64_t)(local_40) >> 1) : local_48));
        local_110 = (int64_t)(*(int64_t*)((char*)(call_37_2) + 0x10));
        *(__int128*)(&local_100) = *(__int128*)(call_37_2);
        *(int64_t*)((char*)(call_37_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_37_2) + 0x10) = 0;
        *(int64_t*)(call_37_2) = 0;
        sub_18f2028((x19 + 24), &local_c0, &local_100);
        if (((local_100) & 1) == 0) {
            if (((local_28) & 1) != 0) goto loc_1943040;
            loc_1942ff4: // loop header
            if (((local_c0) & 1) != 0) {
                loc_1942ffc: // loop header
                operator_delete@plt(local_d0);
            }
            loc_1943004: // loop header
            x0 = (int64_t)(this->ptr_40);
            if (x0 == 0) goto loc_1943054;
            if ((this + 32) == x0) goto loc_194305c;
            auto vcall_43_1 = x0->vfunc_2();
            local_f0 = (int64_t)(vcall_43_1);
            goto loc_1943074;
        }
        operator_delete@plt(local_110);
        if (((local_28) & 1) == 0) goto loc_1942ff4;
        loc_1943040:
        operator_delete@plt(local_38);
        if (((local_c0) & 1) != 0) goto loc_1942ffc;
        goto loc_1943004;
        loc_1943054:
        local_f0 = 0;
        loc_1943074:
        local_120 = 0;
        auto call_49_1 = operator_new@plt(80);
        auto v49_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator_processRequest_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_18_operator_std_string_lambda_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_1_std_allocator_EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator_processRequest_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_18_operator_std_string_lambda_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_1_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const;
        *(int64_t*)(call_49_1) = v49_2;
        *(int64_t*)((char*)(call_49_1) + 0x10) = local_c0;
        x0 = (int64_t)(local_f0);
        x20 = (int64_t)(call_49_1);
        if (x0 != 0) {
            if (((char*)(&local_c0) + 16) == x0) goto loc_19430c4;
            *(int64_t*)((char*)(x20) + 0x40) = x0;
            local_f0 = 0;
            goto loc_19430d8;
        }
        *(int64_t*)((char*)(x20) + 0x40) = 0;
        loc_19430d8:
        local_120 = (int64_t)(x20);
        sub_18f4908(x19, &local_100);
        x0 = (int64_t)(local_120);
        if (&local_100 != x0) {
            if (x0 == 0) goto loc_1943114;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1943110;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1943110:
        ((auto(*)(...))(x8))(x0);
        loc_1943114:
        x0 = (int64_t)(local_f0);
        if (((char*)(&local_c0) + 16) != x0) {
            if (x0 == 0) goto loc_1943144;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1943140;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1943140:
        auto vcall_63_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_63_1);
        loc_1943144:
        if (((local_40) & 1) == 0) {
            if (((local_60) & 1) != 0) goto loc_19431b8;
            loc_1943154: // loop header
            if (((local_78) & 1) != 0) goto loc_19431c8;
            loc_194315c: // loop header
            if (((local_90) & 1) != 0) goto loc_19431d8;
            loc_1943164: // loop header
            if (((local_a8) & 1) != 0) goto loc_19431e8;
            loc_194316c: // loop header
            if (((local_10) & 1) != 0) {
                loc_1943174: // loop header
                auto call_70_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_70_1);
            }
            loc_194317c: // loop header
            return x0;
        }
        auto call_73_1 = operator_delete@plt(local_50);
        x0 = (int64_t)(call_73_1);
        if (((local_60) & 1) == 0) goto loc_1943154;
        loc_19431b8:
        auto call_74_1 = operator_delete@plt(local_70);
        x0 = (int64_t)(call_74_1);
        if (((local_78) & 1) == 0) goto loc_194315c;
        loc_19431c8:
        auto call_75_1 = operator_delete@plt(local_88);
        x0 = (int64_t)(call_75_1);
        if (((local_90) & 1) == 0) goto loc_1943164;
        loc_19431d8:
        auto call_76_1 = operator_delete@plt(local_a0);
        x0 = (int64_t)(call_76_1);
        if (((local_a8) & 1) == 0) goto loc_194316c;
        loc_19431e8:
        auto call_77_1 = operator_delete@plt(local_b8);
        x0 = (int64_t)(call_77_1);
        if (((local_10) & 1) != 0) goto loc_1943174;
        goto loc_194317c;
        loc_194305c:
        local_f0 = (int64_t)(((char*)(&local_c0) + 16));
        x0->vfunc_3(((char*)(&local_c0) + 16));
        goto loc_1943074;
        loc_19430c4:
        *(int64_t*)((char*)(x20) + 0x40) = (x20 + 32);
        x0->vfunc_3((x20 + 32));
        goto loc_19430d8;
        loc_1943200:
        throw_length_error_0x5ac64c(&local_10);
        // 0x1942ac4..0x19434fc: 654 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 167 basic blocks (25 unwind)
    }

    // vtable[7] @ 0x19434fc (28 bytes, 7 instructions)
    // strings: ["ZN2EA6Nimble5Nexus36NimbleCppNexusAnonymousAuthenticator14processRequestENSt6__ndk18functionIFvRKNS3_12basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEESC_RKNS0_4Base14NimbleCppErrorEEEEE4$_18"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN2EA6Nimble5Nexus36NimbleCppNexusAnonymousAuthenticator14processRequestENSt6__ndk18functionIFvRKNS3_12basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEESC_RKNS0_4Base14NimbleCppErrorEEEEE4$_18") ? (this + 16) : 0);
        return v0_1;
        // 0x19434fc..0x1943518: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1943518 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x1943518..0x1943524: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x18eab44 (260 bytes, 65 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18eab44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0;
        local_0 = 0;
        local_0 = 22;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        std::string sso_0 = "ReleaseType";
        auto call_0_1 = EA_Nimble_Base_NimbleCppApplicationConfiguration_getConfigValue@plt(sp, sret_x8);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(call_0_1)));
        if ((((int32_t)x20) & 1) == 0) {
            auto call_3_1 = sub_5afa28(sret_x8, "unknown", 7);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x18eab44..0x18eac48: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x18f4908 (1828 bytes, 457 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f4908(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_m20 = 0, local_m40 = 0, local_m50 = 0, local_m70 = 0, local_m78 = 0, local_m80 = 0;
        std::string sso_60 = "client_id";
        sub_18ea384(arg0, /* sret_x8= */ &local_m80);
        sub_18f2028((arg0 + 24), &sso_60, &local_m80);
        x19 = (int64_t)(arg1);
        x21 = (int64_t)((arg0 + 24));
        if (((local_m80) & 1) != 0) {
            operator_delete@plt(local_m70);
        }
        x22 = (int64_t)(&local_m80);
        local_60 = 0;
        local_68 = 0;
        local_60 = 26;
        local_m80 = 0;
        local_m78 = 0;
        local_m80 = 8;
        local_m70 = 0;
        *(int32_t*)((char*)(x22) + 0x1) = 0x65646f63;
        sso_60 = "response_type";
        sub_18f2028(x21, &sso_60, &local_m80);
        if (((local_m80) & 1) != 0) {
            operator_delete@plt(local_m70);
        }
        auto call_8_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_8_1);
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_8_1) + 0x10) = *(int64_t*)((char*)("authenticator_login_type") + 0x10);
        *(__int128*)(call_8_1) = *(__int128*)("authenticator_login_type");
        *(uint8_t*)((char*)(call_8_1) + 0x18) = 0;
        arg0->vfunc_8(/* sret_x8= */ &local_m80);
        sub_18f2028(x21, &local_60, &local_m80);
        if (((local_m80) & 1) != 0) {
            operator_delete@plt(local_m70);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_m80 = 0;
        local_m78 = 0;
        local_60 = 24;
        local_m80 = 24;
        local_70 = 0;
        local_m70 = 0;
        *(int32_t*)((char*)(x22) + 0x9) = 0x74736572;
        sso_60 = "redirect_uri";
        *(int64_t*)((char*)(x22) + 0x1) = *(int64_t*)("nucleus:rest");
        sub_18f2028(x21, &sso_60, &local_m80);
        if (((local_m80) & 1) != 0) {
            operator_delete@plt(local_m70);
        }
        sso_60 = "release_type";
        sub_18eab44(/* sret_x8= */ &local_m80);
        sub_18f2028(x21, &sso_60, &local_m80);
        if (((local_m80) & 1) != 0) {
            operator_delete@plt(local_m70);
        }
        EA_Nimble_Base_NimbleCppHttpRequest_NimbleCppHttpRequest_ctor@plt(&local_60);
        sub_18ea7e4(/* sret_x8= */ &local_20);
        sub_66f5bc(&local_20, "/auth", /* sret_x8= */ &local_m80);
        if (((local_60) & 1) == 0) {
            local_60 = 0;
        } else {
            *(uint8_t*)(local_70) = 0;
            local_68 = 0;
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
                local_60 = 0;
            }
        }
        local_m80 = 0;
        local_m78 = 0;
        local_70 = (int64_t)(local_m70);
        *(__int128*)(&local_60) = *(__int128*)(&local_m80);
        local_m70 = 0;
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        x0 = (int64_t)(((char*)(&local_60) + 56));
        x22 = (int64_t)((arg0 + 48));
        x23 = (int64_t)(&local_60);
        if (x0 != x22) {
            sub_1926cac(x0, *(int64_t*)((char*)(arg0) + 0x30), (arg0 + 56));
        }
        x0 = (int64_t)((x23 + 32));
        if (x0 != x21) {
            sub_1926cac(x0, *(int64_t*)((char*)(arg0) + 0x18), (arg0 + 32));
            x23 = (int64_t)((arg0 + 32));
        } else {
            x23 = (int64_t)((arg0 + 32));
        }
        sub_5afb78(x22, *(int64_t*)((arg0 + 0x38)));
        *(int64_t*)((char*)(arg0) + 0x30) = (arg0 + 0x38);
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((arg0 + 0x38)) = 0;
        sub_5afb78(x21, *(int64_t*)(x23));
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = x23;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) {
            if (arg1 == x0) goto loc_18f4cac;
            auto vcall_33_1 = x0->vfunc_2();
            local_50 = (int64_t)(vcall_33_1);
            x0 = (int64_t)(vcall_33_1);
            goto loc_18f4cc8;
        }
        local_50 = 0;
        loc_18f4cc8:
        local_m80 = (int64_t)(local_20);
        if (x0 != 0) {
            if (((char*)(&local_20) + 16) == x0) goto loc_18f4cf8;
            local_m50 = (int64_t)(x0);
            local_50 = 0;
            goto loc_18f4d10;
        }
        local_m50 = 0;
        loc_18f4d10:
        local_m20 = 0;
        auto call_41_1 = operator_new@plt(80);
        auto v41_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusAuthenticatorBase_requestAuthCode_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_4_std_allocator_EA_Nimble_Nexus_NimbleCppNexusAuthenticatorBase_requestAuthCode_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_4_void_EA_Nimble_Base_NimbleCppHttpClient;
        *(int64_t*)(call_41_1) = v41_2;
        *(int64_t*)((char*)(call_41_1) + 0x10) = local_m80;
        x0 = (int64_t)(local_m50);
        x19 = (int64_t)(call_41_1);
        if (x0 != 0) {
            if (((char*)(&local_m80) + 16) == x0) goto loc_18f4d60;
            *(int64_t*)((char*)(x19) + 0x40) = x0;
            local_m50 = 0;
            goto loc_18f4d74;
        }
        *(int64_t*)((char*)(x19) + 0x40) = 0;
        loc_18f4d74:
        local_m20 = (int64_t)(x19);
        sub_1927414(&local_m40, ((char*)(&local_60) + 320), /* sret_x8= */ &local_60);
        x0 = (int64_t)(local_m20);
        x19 = (int64_t)(&local_m40);
        if (x19 != x0) {
            if (x0 == 0) goto loc_18f4db4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_18f4db0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_18f4db0:
        ((auto(*)(...))(x8))(x0);
        loc_18f4db4:
        x0 = (int64_t)(local_m50);
        if (((char*)(&local_m80) + 16) != x0) {
            if (x0 == 0) goto loc_18f4de4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_18f4de0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_18f4de0:
        ((auto(*)(...))(x8))(x0);
        loc_18f4de4:
        x0 = (int64_t)(local_50);
        if (((char*)(&local_20) + 16) != x0) {
            if (x0 == 0) goto loc_18f4e14;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_18f4e10;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_18f4e10:
        ((auto(*)(...))(x8))(x0);
        loc_18f4e14:
        EA_Nimble_Base_NimbleCppNetworkService_getService@plt(/* sret_x8= */ &local_m80);
        local_m80->vfunc_3(&local_60, /* sret_x8= */ &local_10);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_63_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_63_1 - 1);
                x9 = (int64_t)(excl_63_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        x19 = (int64_t)(local_m78);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_68_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_68_1 - 1);
                x9 = (int64_t)(excl_68_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        auto call_71_1 = sub_16808d4(&local_60);
        x0 = (int64_t)(call_71_1);
        return x0;
        loc_18f4cac:
        local_50 = (int64_t)(((char*)(&local_20) + 16));
        x0->vfunc_3(((char*)(&local_20) + 16));
        x0 = (int64_t)(local_50);
        goto loc_18f4cc8;
        loc_18f4cf8:
        local_m50 = (int64_t)(((char*)(&local_m80) + 16));
        x0->vfunc_3(((char*)(&local_m80) + 16));
        goto loc_18f4d10;
        loc_18f4d60:
        *(int64_t*)((char*)(x19) + 0x40) = (x19 + 32);
        x0->vfunc_3((x19 + 32));
        goto loc_18f4d74;
        // 0x18f4908..0x18f502c: 457 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 108 basic blocks (11 unwind)
    }

    // helper @ 0x190b824 (1048 bytes, 262 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_190b824(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_18 = 0, local_19 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_90 = 0;
        EA_Nimble_Base_PersistenceService_getComponent@plt(arg0, /* sret_x8= */ &local_48);
        auto call_0_2 = operator_new@plt(48);
        local_70 = (int64_t)(call_0_2);
        *(__int128*)(&local_60) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
        *(__int128*)((char*)(call_0_2) + 0x19) = *(__int128*)((char*)("com.ea.nimble.cpp.authenticator.anonymous") + 0x19);
        *(__int128*)(call_0_2) = *(__int128*)("com.ea.nimble.cpp.authenticator.anonymous");
        *(__int128*)((char*)(call_0_2) + 0x10) = *(__int128*)((char*)("com.ea.nimble.cpp.authenticator.anonymous") + 0x10);
        *(uint8_t*)((char*)(call_0_2) + 0x29) = 0;
        EA_Nimble_Base_PersistenceService_getPersistenceForNimbleComponent@plt(&local_60, 0, /* sret_x8= */ &local_80);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        local_48 = 32;
        *(__int128*)(&local_0) = *(__int128*)("deviceIdentifier");
        std::string sso_48 = "deviceIdentifier";
        EA_Nimble_Base_Persistence_getStringValue@plt(&local_80, &sso_48, /* sret_x8= */ &local_60);
        if (((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68) == 0) {
            EA_Nimble_Base_PersistenceService_getComponent@plt(/* sret_x8= */ &local_18);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            auto call_5_2 = operator_new@plt(48);
            local_40 = (int64_t)(call_5_2);
            *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
            *(int64_t*)((char*)(call_5_2) + 0x20) = *(int64_t*)((char*)("com.ea.nimble.cpp.authenticatorAnonymous") + 0x20);
            *(__int128*)(call_5_2) = *(__int128*)("com.ea.nimble.cpp.authenticatorAnonymous");
            *(__int128*)((char*)(call_5_2) + 0x10) = *(__int128*)((char*)("com.ea.nimble.cpp.authenticatorAnonymous") + 0x10);
            *(uint8_t*)((char*)(call_5_2) + 0x28) = 0;
            EA_Nimble_Base_PersistenceService_getPersistenceForNimbleComponent@plt(&local_30, 0, /* sret_x8= */ &local_48);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            local_18 = 0;
            local_28 = 0;
            local_18 = 32;
            *(__int128*)(&local_19) = *(__int128*)(&local_0);
            EA_Nimble_Base_Persistence_getStringValue@plt(&local_48, &local_18, /* sret_x8= */ &local_30);
            if (((local_60) & 1) == 0) {
                local_60 = 0;
            } else {
                *(uint8_t*)(local_70) = 0;
                local_68 = 0;
                if (((local_60) & 1) != 0) {
                    operator_delete@plt(local_70);
                    local_60 = 0;
                }
            }
            local_30 = 0;
            local_38 = 0;
            local_70 = (int64_t)(local_40);
            *(__int128*)(&local_60) = *(__int128*)(&local_30);
            local_40 = 0;
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            *(int64_t*)(local_50) = (*(int64_t*)(local_50) - 1);
            x0 = (int64_t)(local_50);
            if ((*(int64_t*)(x0) - 1) == 0) {
                x8 = (int64_t)(local_58);
                if (x8 != 0) {
                    ((auto(*)(...))(x8))(local_48);
                    x0 = (int64_t)(local_50);
                }
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
            }
        }
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        if (((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68) == 0) {
            EA_Nimble_Base_NimbleCppUtility_generateTimeUUID@plt(/* sret_x8= */ &local_30);
            if (((local_60) & 1) == 0) {
                local_60 = 0;
            } else {
                *(uint8_t*)(local_70) = 0;
                local_68 = 0;
                if (((local_60) & 1) != 0) {
                    operator_delete@plt(local_70);
                    local_60 = 0;
                }
            }
            local_70 = (int64_t)(local_40);
            *(__int128*)(&local_60) = *(__int128*)(&local_30);
        }
        EA_Nimble_Json_Value_Value_ctor@plt(&local_30, &local_60);
        auto call_24_2 = EA_Nimble_Json_Value_operator@plt((arg0 + 72), "as");
        EA_Nimble_Json_Value_operator@plt(call_24_2, &local_30);
        EA_Nimble_Json_Value_Value_dtor@plt(&local_30);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        *(int64_t*)(local_88) = (*(int64_t*)(local_88) - 1);
        x0 = (int64_t)(local_88);
        if ((*(int64_t*)(x0) - 1) == 0) {
            x8 = (int64_t)(local_90);
            if (x8 != 0) {
                ((auto(*)(...))(x8))(local_80);
                x0 = (int64_t)(local_88);
            }
            if (x0 != 0) {
                auto call_32_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_32_1);
            }
        }
        return x0;
        // 0x190b824..0x190bc3c: 262 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 66 basic blocks (8 unwind)
    }

    // helper @ 0x1926cac (812 bytes, 203 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1926cac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            *(int64_t*)(arg0) = (arg0 + 0x8);
            *(int64_t*)((char*)(*(int64_t*)((arg0 + 0x8))) + 0x10) = 0;
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            *(int64_t*)((arg0 + 0x8)) = 0;
            auto v1_1 = ((*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8) == 0) ? *(int64_t*)(arg0) : *(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8));
            x24 = (int64_t)((arg0 + 0x8));
            x25 = (int64_t)(v1_1);
            if (x25 == 0) {
            } else {
                loc_1926d14: // loop header
                x22 = (int64_t)(x25);
                if (x21 == arg2) goto loc_1926f64;
                if (x22 != x21) {
                    auto v6_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x30) : ((x21 + 32) + 1));
                    auto v6_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x20)) >> 1) : *(int64_t*)((char*)(x21) + 0x28));
                    sub_5afa28((x22 + 32), v6_1, v6_2);
                    auto v6_4 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x38))) & 1) == 0) ? (x21 + 57) : *(int64_t*)((char*)(x21) + 0x48));
                    auto v6_5 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x38))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x38)) >> 1) : *(int64_t*)((char*)(x21) + 0x40));
                    sub_5afa28((x22 + 56), v6_4, v6_5);
                }
                x25 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x25 != 0) {
                    x8 = (int64_t)(*(int64_t*)(x25));
                    if (x8 != x22) {
                        *(int64_t*)((char*)(x25) + 0x8) = 0;
                        if (x8 == 0) goto loc_1926dc4;
                        loc_1926d8c: // loop header
                        int64_t prev_x8_10 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x25 = (int64_t)(prev_x8_10);
                        if (x25 != 0) goto loc_1926d8c;
                        x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                        if (x8 != 0) goto loc_1926d8c;
                        goto loc_1926dc4;
                    }
                    *(int64_t*)(x25) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                    if (x8 != 0) {
                        loc_1926db0: // loop header
                        int64_t prev_x8_14 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x25 = (int64_t)(prev_x8_14);
                        if (x25 != 0) goto loc_1926db0;
                        x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                        if (x8 != 0) goto loc_1926db0;
                    }
                }
                loc_1926dc4:
                x26 = (int64_t)(*(int64_t*)(x24));
                if (x26 != 0) {
                    auto v17_1 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x22) + 0x20)) >> 1) : *(int64_t*)((char*)(x22) + 0x28));
                    auto v17_2 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : ((x22 + 32) + 1));
                    x23 = (int64_t)(v17_2);
                    x27 = (int64_t)(v17_1);
                    loc_1926df0:
                    auto v19_1 = (((((int32_t)(*(uint8_t*)((x26 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x26 + 0x20))) >> 1) : *(int64_t*)((char*)((x26 + 0x20)) + 0x8));
                    x8 = (int64_t)((x26 + 0x20));
                    x9 = (int64_t)(*(uint8_t*)((x26 + 0x20)));
                    x28 = (int64_t)(v19_1);
                    if ((((uint64_t)(x28) < (uint64_t)(x27)) ? x28 : x27) != 0) {
                        auto call_20_1 = memcmp@plt(x23, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x30) : (x8 + 1)));
                        x0 = (int64_t)(call_20_1);
                        if (((int32_t)(x0)) != 0) {
                            if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_1926e44;
                            loc_1926e30: // loop header
                            x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                            if (x8 != 0) goto loc_1926dec;
                            goto loc_1926e60;
                        }
                    }
                    if ((uint64_t)(x27) >= (uint64_t)(x28)) goto loc_1926e30;
                    loc_1926e44:
                    x8 = (int64_t)(*(int64_t*)(x26));
                    if (x8 != 0) goto loc_1926dec;
                    x8 = (int64_t)(x26);
                    goto loc_1926e64;
                }
                x8 = (int64_t)(x24);
                x26 = (int64_t)(x24);
                loc_1926e64:
                *(int64_t*)(x22) = 0;
                *(int64_t*)((char*)(x22) + 0x8) = 0;
                *(int64_t*)((char*)(x22) + 0x10) = x26;
                *(int64_t*)(x8) = x22;
                x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                if (x9 != 0) {
                    *(int64_t*)(arg0) = x9;
                    x22 = (int64_t)(*(int64_t*)(x8));
                }
                auto call_31_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8), x22);
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
                x0 = (int64_t)(call_31_1);
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_32 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x21 = (int64_t)(prev_x8_32);
                    } while (x21 != 0);
                    goto loc_1926ee0;
                }
                x8 = (int64_t)((x21 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) == x21) goto loc_1926d0c;
                do {
                    bool cond_35 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_35 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_35) + 0x10)));
                } while (cond_35);
                loc_1926ee0:
                if (x25 != 0) goto loc_1926d14;
            }
        }
        loc_1926eec: // loop header
        if (x21 != arg2) {
            auto call_40_1 = sub_1926fd8(arg0, (x21 + 32));
            x0 = (int64_t)(call_40_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_41 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x21 = (int64_t)(prev_x8_41);
                } while (x21 != 0);
                goto loc_1926eec;
            }
            x8 = (int64_t)((x21 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x21) goto loc_1926ee8;
            do {
                bool cond_44 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_44 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_44) + 0x10)));
            } while (cond_44);
            goto loc_1926eec;
        }
        return x0;
        loc_1926d0c: // loop header
        x21 = (int64_t)(x9);
        if (x25 == 0) goto loc_1926eec;
        goto loc_1926d14;
        loc_1926dec: // loop header
        x26 = (int64_t)(x8);
        goto loc_1926df0;
        loc_1926e60:
        x8 = (int64_t)((x26 + 8));
        goto loc_1926e64;
        loc_1926ee8: // loop header
        x21 = (int64_t)(x9);
        goto loc_1926eec;
        loc_1926f64:
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
        if (x8 != 0) {
            do {
                int64_t prev_x8_48 = x8;
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                x22 = (int64_t)(prev_x8_48);
            } while (x22 != 0);
        }
        return sub_5afb78(arg0, x22);
        // 0x1926cac..0x1926fd8: 203 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 53 basic blocks (1 unwind)
    }

    // helper @ 0x1926fd8 (324 bytes, 81 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1926fd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0;
        sub_656138(arg0, /* sret_x8= */ sp);
        x8 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x8) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x20)) >> 1) : *(int64_t*)((char*)(x20) + 0x28));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : ((x20 + 32) + 1));
            x21 = (int64_t)(v1_2);
            x24 = (int64_t)(v1_1);
            loc_1927040:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
            x8 = (int64_t)((x23 + 0x20));
            x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
            x25 = (int64_t)(v3_1);
            if ((((uint64_t)(x25) < (uint64_t)(x24)) ? x25 : x24) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_1927094;
                    loc_1927080: // loop header
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                    if (x8 != 0) goto loc_192703c;
                    goto loc_19270ac;
                }
            }
            if ((uint64_t)(x24) >= (uint64_t)(x25)) goto loc_1927080;
            loc_1927094:
            x8 = (int64_t)(*(int64_t*)(x23));
            if (x8 != 0) goto loc_192703c;
            x8 = (int64_t)(x23);
            goto loc_19270b0;
        }
        x23 = (int64_t)(x8);
        loc_19270b0:
        *(int64_t*)(x20) = 0;
        *(int64_t*)((char*)(x20) + 0x8) = 0;
        *(int64_t*)((char*)(x20) + 0x10) = x23;
        *(int64_t*)(x8) = x20;
        x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        if (x9 != 0) {
            *(int64_t*)(arg0) = x9;
            x20 = (int64_t)(*(int64_t*)(x8));
        }
        sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8), x20);
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        x0 = (int64_t)(local_0);
        return x0;
        loc_192703c: // loop header
        x23 = (int64_t)(x8);
        goto loc_1927040;
        loc_19270ac:
        x8 = (int64_t)((x23 + 8));
        goto loc_19270b0;
        // 0x1926fd8..0x192711c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24f7d88) ---
    //   [0] 0x1942894  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus36NimbleCppNexusAnonymousAuthenticator14processRequestENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEE4$_18NSA_ISL_EEFvSE_EEE
    //   [1] 0x19428d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus36NimbleCppNexusAnonymousAuthenticator14processRequestENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEE4$_18NSA_ISL_EEFvSE_EEE; deleting destructor (calls operator delete)
    //   [2] 0x194292c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus36NimbleCppNexusAnonymousAuthenticator14processRequestENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEE4$_18NSA_ISL_EEFvSE_EEE; deleting destructor (calls operator delete)
    //   [3] 0x19429c4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus36NimbleCppNexusAnonymousAuthenticator14processRequestENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEE4$_18NSA_ISL_EEFvSE_EEE
    //   [4] 0x1942a44  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus36NimbleCppNexusAnonymousAuthenticator14processRequestENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEE4$_18NSA_ISL_EEFvSE_EEE
    //   [5] 0x1942a78  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus36NimbleCppNexusAnonymousAuthenticator14processRequestENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEE4$_18NSA_ISL_EEFvSE_EEE
    //   [6] 0x1942ac4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus36NimbleCppNexusAnonymousAuthenticator14processRequestENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEE4$_18NSA_ISL_EEFvSE_EEE
    //   [7] 0x19434fc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus36NimbleCppNexusAnonymousAuthenticator14processRequestENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEE4$_18NSA_ISL_EEFvSE_EEE
    //   [8] 0x1943518  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus36NimbleCppNexusAnonymousAuthenticator14processRequestENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEE4$_18NSA_ISL_EEFvSE_EEE
};
