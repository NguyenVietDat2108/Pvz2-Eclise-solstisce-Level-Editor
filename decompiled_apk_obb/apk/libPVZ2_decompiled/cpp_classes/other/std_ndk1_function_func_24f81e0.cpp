// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus29NimbleCppNexusEAAuthenticator18requestAccessTokenENS_8functionIFvRKNS3_4Json5ValueERKNS3_4Base14NimbleCppErrorEEEEE4$_24NS_9allocatorISH_EEFvRKNS_12basic_stringIcNS_11char_traitsIcEENSI_IcEEEESQ_SE_EEE | VTable: 0x24f8198 (9 virtual slots) | type_info 0x24f81e0
// C++ name: std::__ndk1::__function::__func<EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::requestAccessToken(std::__ndk1::function<void (EA::Nimble::Json::Value const&, EA::Nimble::Base::NimbleCppError const&)>)::$_24, std::__ndk1::allocator<EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::requestAccessToken(std::__ndk1::function<void (EA::Nimble::Json::Value const&, EA::Nimble::Base::NimbleCppError const&)>)::$_24>, void (std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, EA::Nimble::Base::NimbleCppError const&)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus29NimbleCppNexusEAAuthenticator18requestAccessTokenENS_8functionIFvRKNS3_4Json5ValueERKNS3_4Base14NimbleCppErrorEEEEE4$_24NS_9allocatorISH_EEFvRKNS_12basic_stringIcNS_11char_traitsIcEENSI_IcEEEESQ_SE_EEE -> NSt6__ndk110__function6__baseIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEES9_RKN2EA6Nimble4Base14NimbleCppErrorEEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_requestAccessToken_std_ndk1_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_24_std_ndk1_allocator_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_requestAccessToken_std_ndk1_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_24_void_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_EA_Nimble_Base_NimbleCppError_const : public std_function_base_F_void_const_void_auto_basic_string_char_auto_char_traits_char {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_30; // +0x30

    // vtable[0] @ 0x1946ee8 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_requestAccessToken_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_24_std_allocator_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_requestAccessToken_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_24_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const;
        this->vtable = v0_1;
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0x1946ee8..0x1946f28: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1946f28 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_requestAccessToken_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_24_std_allocator_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_requestAccessToken_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_24_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const;
        this->vtable = v0_1;
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_1946f70;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1946f6c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1946f6c:
        ((auto(*)(...))(x8))(x0);
        loc_1946f70:
        return operator_delete@plt(this);
        // 0x1946f28..0x1946f80: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1946f80 (144 bytes, 36 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        auto call_0_1 = operator_new@plt(64);
        auto v0_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_requestAccessToken_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_24_std_allocator_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_requestAccessToken_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_24_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const;
        *(int64_t*)(call_0_1) = v0_2;
        x0 = (int64_t)(this->ptr_30);
        x1 = (int64_t)((call_0_1 + 0x10));
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            if ((this + 16) == x0) goto loc_1946fdc;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x30) = vcall_2_1;
            goto loc_1946fec;
        }
        *(int64_t*)((char*)(x19) + 0x30) = 0;
        loc_1946fec:
        return x19;
        loc_1946fdc:
        *(int64_t*)((char*)(x19) + 0x30) = x1;
        x0->vfunc_3();
        goto loc_1946fec;
        // 0x1946f80..0x1947010: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x1947010 (116 bytes, 29 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_requestAccessToken_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_24_std_allocator_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_requestAccessToken_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_24_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const;
        *(int64_t*)(arg1) = v0_1;
        x0 = (int64_t)(this);
        x1 = (int64_t)((arg1 + 0x10));
        x8 = (int64_t)(this->ptr_30);
        if (x0->ptr_30 != 0) {
            if ((x0 + 16) == x8) goto loc_1947068;
            auto vcall_2_1 = x8->vfunc_2();
            *(int64_t*)((char*)(arg1) + 0x30) = vcall_2_1;
            x0 = (int64_t)(vcall_2_1);
            goto loc_194705c;
        }
        *(int64_t*)((char*)(arg1) + 0x30) = 0;
        loc_194705c:
        return x0;
        loc_1947068:
        *(int64_t*)((char*)(arg1) + 0x30) = x1;
        return ((RtObject*)(*(int64_t*)((char*)(x0) + 0x30)))->vfunc_3();
        // 0x1947010..0x1947084: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x1947084 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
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
        // 0x1947084..0x19470b8: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x19470b8 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_19470f4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_19470f0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_19470f0:
        ((auto(*)(...))(x8))(x0);
        loc_19470f4:
        return operator_delete@plt(this);
        // 0x19470b8..0x1947104: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1947104 (2296 bytes, 574 instructions)
    // strings: ["/token","Auth code request failed.","X-Include-RT-Time","true","client_id","client_secret","grant_type","authorization_code","redirect_uri","nucleus:rest"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_m20 = 0, local_m30 = 0, local_m38 = 0, local_m40 = 0, local_m50 = 0, local_m60 = 0, local_m68 = 0, local_m70 = 0;
        auto call_0_1 = EA_Nimble_Base_NimbleCppError@plt(arg3);
        x19 = (int64_t)(this);
        x21 = (int64_t)(arg3);
        if (((call_0_1) & 1) == 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            if (v1_1 != 0) {
                EA_Nimble_Base_NimbleCppHttpRequest_NimbleCppHttpRequest_ctor@plt(&local_40);
                sub_18ea7e4(/* sret_x8= */ &local_m70);
                sub_66f5bc(&local_m70, "/token", /* sret_x8= */ &local_m40);
                if (((local_40) & 1) != 0) goto loc_1947280;
                local_40 = 0;
                goto loc_19472a0;
            }
        }
        EA_Nimble_Json_Value_Value_ctor@plt(&local_40, g_data_0x1c7dc30);
        local_m70 = 0;
        local_m68 = 0;
        local_m60 = 0;
        auto call_4_2 = operator_new@plt(32);
        local_m60 = (int64_t)(call_4_2);
        *(__int128*)(&local_m70) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_4_2) + 0x9) = *(__int128*)((char*)("Auth code request failed.") + 0x9);
        *(__int128*)(call_4_2) = *(__int128*)("Auth code request failed.");
        *(uint8_t*)((char*)(call_4_2) + 0x19) = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_m40, arg3, 0, &local_m70);
        x0 = (int64_t)(this->ptr_30);
        if (x0 != 0) {
            x0->vfunc_6(&local_40, &local_m40);
            local_m40 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            x19 = (int64_t)(local_m30);
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_7_1 - 1);
                    x9 = (int64_t)(excl_7_1);
                } while (0 != 0);
                if (x9 == 0) goto loc_194725c;
            }
            if (((local_m70) & 1) != 0) {
                loc_1947248: // loop header
                operator_delete@plt(local_m60);
            }
            loc_1947250: // loop header
            auto call_11_1 = EA_Nimble_Json_Value_Value_dtor@plt(&local_40);
            x0 = (int64_t)(call_11_1);
            loc_19477e4:
            return x0;
        }
        auto call_87_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_87_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_87_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_194725c:
        x19->vfunc_2();
        std_shared_weak_count_release_weak@plt(x19);
        if (((local_m70) & 1) != 0) goto loc_1947248;
        goto loc_1947250;
        loc_1947280:
        *(uint8_t*)(local_50) = 0;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
            local_40 = 0;
        }
        loc_19472a0:
        local_m40 = 0;
        local_m38 = 0;
        local_50 = (int64_t)(local_m30);
        *(__int128*)(&local_40) = *(__int128*)(&local_m40);
        local_m30 = 0;
        x24 = (int64_t)(&local_m70);
        if (((local_m70) & 1) != 0) {
            operator_delete@plt(local_m60);
        }
        local_m40 = 0;
        local_m38 = 0;
        local_m30 = 0;
        local_m40 = 34;
        *(uint16_t*)((char*)(x24) + 0x41) = 101;
        *(__int128*)((char*)(x24) + 0x31) = *(__int128*)("X-Include-RT-Time");
        auto call_18_1 = sub_5dc6b8(((char*)(&local_40) + 56), &local_m70, &local_m40);
        x21 = (int64_t)(*(int64_t*)(call_18_1));
        x22 = (int64_t)(call_18_1);
        if (x21 == 0) {
            auto call_19_1 = operator_new@plt(80);
            local_m38 = 0;
            local_m30 = 0;
            local_m40 = 0;
            *(int64_t*)((char*)(call_19_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_19_1) + 0x48) = 0;
            *(int64_t*)(call_19_1) = 0;
            *(int64_t*)((char*)(call_19_1) + 0x8) = 0;
            *(__int128*)((char*)(call_19_1) + 0x20) = *(__int128*)(&local_m40);
            *(int64_t*)((char*)(call_19_1) + 0x30) = local_m30;
            *(int64_t*)((char*)(call_19_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_19_1) + 0x10) = local_m70;
            *(int64_t*)(x22) = call_19_1;
            x8 = (int64_t)(*(int64_t*)(local_78));
            x21 = (int64_t)(call_19_1);
            if (x8 != 0) {
                local_78 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_80);
            local_88 = (int64_t)((local_88 + 1));
        }
        sub_5afa28((x21 + 56), "true", 4);
        if (((local_m40) & 1) != 0) {
            operator_delete@plt(local_m30);
        }
        local_m40 = 0;
        local_m38 = 0;
        local_m40 = 18;
        local_m30 = 0;
        *(uint16_t*)((char*)(x24) + 0x39) = 100;
        *(int64_t*)((char*)(x24) + 0x31) = *(int64_t*)("client_id");
        sub_18ea384(/* sret_x8= */ &local_m70);
        sub_18f2028(((char*)(&local_40) + 32), &local_m40, &local_m70, /* sret_x8= */ &local_40);
        x21 = (int64_t)(((char*)(&local_40) + 32));
        if (((local_m70) & 1) != 0) {
            operator_delete@plt(local_m60);
        }
        if (((local_m40) & 1) != 0) {
            operator_delete@plt(local_m30);
        }
        local_m40 = 0;
        local_m38 = 0;
        local_m30 = 0;
        local_m40 = 26;
        *(int64_t*)((char*)(x24) + 0x36) = *(int64_t*)((char*)("client_secret") + 0x5);
        *(int64_t*)((char*)(x24) + 0x31) = *(int64_t*)("client_secret");
        sub_18ea4dc(/* sret_x8= */ &local_m70);
        sub_18f2028(x21, &local_m40, &local_m70);
        if (((local_m70) & 1) != 0) {
            operator_delete@plt(local_m60);
        }
        if (((local_m40) & 1) != 0) {
            operator_delete@plt(local_m30);
        }
        local_m40 = 0;
        local_m38 = 0;
        local_m30 = 0;
        local_m40 = 20;
        *(uint16_t*)((char*)(x24) + 0x39) = 25968;
        local_m70 = 0;
        local_m68 = 0;
        local_m70 = 36;
        local_m60 = 0;
        *(uint16_t*)((char*)(x24) + 0x11) = 25956;
        *(int64_t*)((char*)(x24) + 0x31) = *(int64_t*)("grant_type");
        *(__int128*)((char*)(x24) + 0x1) = *(__int128*)("authorization_code");
        sub_18f2028(x21, &local_m40, &local_m70);
        if (((local_m70) & 1) != 0) {
            operator_delete@plt(local_m60);
        }
        if (((local_m40) & 1) != 0) {
            operator_delete@plt(local_m30);
        }
        local_m40 = 0;
        local_m38 = 0;
        local_m30 = 0;
        local_m40 = 8;
        *(int32_t*)((char*)(x24) + 0x31) = 0x65646f63;
        sub_18f2028(x21, &local_m40, arg1);
        if (((local_m40) & 1) != 0) {
            operator_delete@plt(local_m30);
        }
        local_m40 = 0;
        local_m38 = 0;
        local_m70 = 0;
        local_m68 = 0;
        local_m40 = 24;
        local_m70 = 24;
        local_m30 = 0;
        *(int32_t*)((char*)(x24) + 0x39) = 0x6972755f;
        local_m60 = 0;
        *(int32_t*)((char*)(x24) + 0x9) = 0x74736572;
        *(int64_t*)((char*)(x24) + 0x31) = *(int64_t*)("redirect_uri");
        *(int64_t*)((char*)(x24) + 0x1) = *(int64_t*)("nucleus:rest");
        sub_18f2028(x21, &local_m40, &local_m70);
        if (((local_m70) & 1) == 0) {
            if (((local_m40) & 1) != 0) goto loc_1947600;
            loc_19475b0: // loop header
            x0 = (int64_t)(this->ptr_30);
            if (x0 == 0) goto loc_1947610;
            loc_19475b8: // loop header
            if ((this + 16) == x0) goto loc_1947620;
            auto vcall_43_1 = x0->vfunc_2();
            local_30 = (int64_t)(vcall_43_1);
            x0 = (int64_t)(vcall_43_1);
            if (x0 == 0) goto loc_1947618;
            loc_19475d8: // loop header
            if (&local_10 == x0) goto loc_1947644;
            local_m50 = (int64_t)(x0);
            local_30 = 0;
            goto loc_194765c;
        }
        operator_delete@plt(local_m60);
        if (((local_m40) & 1) == 0) goto loc_19475b0;
        loc_1947600:
        operator_delete@plt(local_m30);
        x0 = (int64_t)(this->ptr_30);
        if (x0 != 0) goto loc_19475b8;
        loc_1947610:
        local_30 = 0;
        if (x0 != 0) goto loc_19475d8;
        loc_1947618: // loop header
        local_m50 = 0;
        loc_194765c:
        local_m20 = 0;
        auto call_53_1 = operator_new@plt(64);
        auto v53_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_requestAccessToken_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_24_operator_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_lambda_EA_Nimble_Base_NimbleCppHttpClient_1_std_allocator_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_requestAccessToken_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_24_operator_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_lambda_EA_Nimble_Base_NimbleCppHttpClient_1_void_EA_Nimble_Base_NimbleCppHttpClient;
        *(int64_t*)(call_53_1) = v53_2;
        x0 = (int64_t)(local_m50);
        x1 = (int64_t)((call_53_1 + 0x10));
        x19 = (int64_t)(call_53_1);
        if (x0 != 0) {
            if (&local_m70 == x0) goto loc_19476a4;
            *(int64_t*)((char*)(x19) + 0x30) = x0;
            local_m50 = 0;
            goto loc_19476b4;
        }
        *(int64_t*)((char*)(x19) + 0x30) = 0;
        loc_19476b4:
        local_m20 = (int64_t)(x19);
        sub_1927414(&local_m40, ((char*)(&local_40) + 320), /* sret_x8= */ &local_40);
        x0 = (int64_t)(local_m20);
        if (&local_m40 != x0) {
            if (x0 == 0) goto loc_19476f4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_19476f0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_19476f0:
        ((auto(*)(...))(x8))(x0);
        loc_19476f4:
        x0 = (int64_t)(local_m50);
        if (&local_m70 != x0) {
            if (x0 == 0) goto loc_1947720;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_194771c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_194771c:
        ((auto(*)(...))(x8))(x0);
        loc_1947720:
        x0 = (int64_t)(local_30);
        if (&local_10 != x0) {
            if (x0 == 0) goto loc_194774c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1947748;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1947748:
        ((auto(*)(...))(x8))(x0);
        loc_194774c:
        EA_Nimble_Base_NimbleCppNetworkService_getService@plt(/* sret_x8= */ &local_m70);
        local_m70->vfunc_3(&local_40, /* sret_x8= */ &local_m40);
        x19 = (int64_t)(local_m38);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_75_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_75_1 - 1);
                x9 = (int64_t)(excl_75_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        x19 = (int64_t)(local_m68);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_80_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_80_1 - 1);
                x9 = (int64_t)(excl_80_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        auto call_83_1 = sub_16808d4(&local_40);
        x0 = (int64_t)(call_83_1);
        goto loc_19477e4;
        loc_1947620:
        local_30 = (int64_t)(&local_10);
        x0->vfunc_3(&local_10);
        x0 = (int64_t)(local_30);
        if (x0 != 0) goto loc_19475d8;
        goto loc_1947618;
        loc_1947644:
        local_m50 = (int64_t)(&local_m70);
        x0->vfunc_3(&local_m70);
        goto loc_194765c;
        loc_19476a4:
        *(int64_t*)((char*)(x19) + 0x30) = x1;
        x0->vfunc_3();
        goto loc_19476b4;
        // 0x1947104..0x19479fc: 574 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 131 basic blocks (13 unwind)
    }

    // vtable[7] @ 0x19479fc (28 bytes, 7 instructions)
    // strings: ["ZN2EA6Nimble5Nexus29NimbleCppNexusEAAuthenticator18requestAccessTokenENSt6__ndk18functionIFvRKNS0_4Json5ValueERKNS0_4Base14NimbleCppErrorEEEEE4$_24"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN2EA6Nimble5Nexus29NimbleCppNexusEAAuthenticator18requestAccessTokenENSt6__ndk18functionIFvRKNS0_4Json5ValueERKNS0_4Base14NimbleCppErrorEEEEE4$_24") ? (this + 16) : 0);
        return v0_1;
        // 0x19479fc..0x1947a18: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1947a18 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x1947a18..0x1947a24: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x18ea4dc (344 bytes, 86 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18ea4dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(g_data_0x26102c0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x26102c0)) >> 1) : *(int64_t*)((char*)(g_data_0x26102c0) + 0x8));
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(uint8_t*)(g_data_0x26102c0));
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(g_data_0x26102c0);
        if (v0_1 == 0) {
            EA_Nimble_Base_SynergyEnvironment_getComponent@plt();
            auto call_1_2 = EA_Nimble_Base_SynergyEnvironment_getNucleusClientSecret@plt(&local_8, /* sret_x8= */ &local_10);
            x0 = (int64_t)(call_1_2);
            if ((((int32_t)(*(uint8_t*)(&g_data_0x26102c0))) & 1) == 0) {
                *(uint16_t*)((char*)(x8) + 0x2c0) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(x20) + 0x10)) = 0;
                *(int64_t*)((char*)(x20) + 0x8) = 0;
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    auto call_4_1 = operator_delete@plt(*(int64_t*)((char*)(x20) + 0x10));
                    *(int64_t*)(x20) = 0;
                    x0 = (int64_t)(call_4_1);
                }
            }
            *(__int128*)(x20) = *(__int128*)(&local_10);
            *(int64_t*)((char*)(x20) + 0x10) = local_20;
            x9 = (int64_t)(*(uint8_t*)(x20));
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        if ((((int32_t)x9) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x20) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x20);
        } else {
            x8 = (int64_t)(g_data_0x26102c8);
            x20 = (int64_t)(*(int64_t*)(g_data_0x26102c8));
            if ((uint64_t)(*(int64_t*)(x8)) >= (uint64_t)(-16)) goto loc_18ea62c;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((((int32_t)x20) << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_18ea5ec;
                goto loc_18ea5fc;
            }
            auto call_12_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_12_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_12_1);
            loc_18ea5ec:
            auto call_13_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_13_1);
            loc_18ea5fc:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_18ea62c:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x18ea4dc..0x18ea634: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24f8198) ---
    //   [0] 0x1946ee8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus29NimbleCppNexusEAAuthenticator18requestAccessTokenENS_8functionIFvRKNS3_4Json5ValueERKNS3_4Base14NimbleCppErrorEEEEE4$_24NS_9allocatorISH_EEFvRKNS_12basic_stringIcNS_11char_traitsIcEENSI_IcEEEESQ_SE_EEE
    //   [1] 0x1946f28  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus29NimbleCppNexusEAAuthenticator18requestAccessTokenENS_8functionIFvRKNS3_4Json5ValueERKNS3_4Base14NimbleCppErrorEEEEE4$_24NS_9allocatorISH_EEFvRKNS_12basic_stringIcNS_11char_traitsIcEENSI_IcEEEESQ_SE_EEE; deleting destructor (calls operator delete)
    //   [2] 0x1946f80  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus29NimbleCppNexusEAAuthenticator18requestAccessTokenENS_8functionIFvRKNS3_4Json5ValueERKNS3_4Base14NimbleCppErrorEEEEE4$_24NS_9allocatorISH_EEFvRKNS_12basic_stringIcNS_11char_traitsIcEENSI_IcEEEESQ_SE_EEE; deleting destructor (calls operator delete)
    //   [3] 0x1947010  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus29NimbleCppNexusEAAuthenticator18requestAccessTokenENS_8functionIFvRKNS3_4Json5ValueERKNS3_4Base14NimbleCppErrorEEEEE4$_24NS_9allocatorISH_EEFvRKNS_12basic_stringIcNS_11char_traitsIcEENSI_IcEEEESQ_SE_EEE
    //   [4] 0x1947084  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus29NimbleCppNexusEAAuthenticator18requestAccessTokenENS_8functionIFvRKNS3_4Json5ValueERKNS3_4Base14NimbleCppErrorEEEEE4$_24NS_9allocatorISH_EEFvRKNS_12basic_stringIcNS_11char_traitsIcEENSI_IcEEEESQ_SE_EEE
    //   [5] 0x19470b8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus29NimbleCppNexusEAAuthenticator18requestAccessTokenENS_8functionIFvRKNS3_4Json5ValueERKNS3_4Base14NimbleCppErrorEEEEE4$_24NS_9allocatorISH_EEFvRKNS_12basic_stringIcNS_11char_traitsIcEENSI_IcEEEESQ_SE_EEE
    //   [6] 0x1947104  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus29NimbleCppNexusEAAuthenticator18requestAccessTokenENS_8functionIFvRKNS3_4Json5ValueERKNS3_4Base14NimbleCppErrorEEEEE4$_24NS_9allocatorISH_EEFvRKNS_12basic_stringIcNS_11char_traitsIcEENSI_IcEEEESQ_SE_EEE
    //   [7] 0x19479fc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus29NimbleCppNexusEAAuthenticator18requestAccessTokenENS_8functionIFvRKNS3_4Json5ValueERKNS3_4Base14NimbleCppErrorEEEEE4$_24NS_9allocatorISH_EEFvRKNS_12basic_stringIcNS_11char_traitsIcEENSI_IcEEEESQ_SE_EEE
    //   [8] 0x1947a18  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus29NimbleCppNexusEAAuthenticator18requestAccessTokenENS_8functionIFvRKNS3_4Json5ValueERKNS3_4Base14NimbleCppErrorEEEEE4$_24NS_9allocatorISH_EEFvRKNS_12basic_stringIcNS_11char_traitsIcEENSI_IcEEEESQ_SE_EEE
};
