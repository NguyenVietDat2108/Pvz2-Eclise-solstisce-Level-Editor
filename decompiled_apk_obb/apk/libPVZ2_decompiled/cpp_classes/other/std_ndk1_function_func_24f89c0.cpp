// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZZN2EA6Nimble5Nexus32NimbleCppNexusAppleAuthenticator5setupEvENK4$_34clENS3_15SocialConnector29NimbleCppConnectorBaseService5StateEEUlRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESH_RKNS3_4Base14NimbleCppErrorEE_NSD_ISM_EEFvSH_SH_SL_EEE | VTable: 0x24f8978 (9 virtual slots) | type_info 0x24f89c0
// C++ name: std::__ndk1::__function::__func<EA::Nimble::Nexus::NimbleCppNexusAppleAuthenticator::setup()::$_34::operator()(EA::Nimble::SocialConnector::NimbleCppConnectorBaseService::State)::{lambda(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, EA::Nimble::Base::NimbleCppError const&)#1}, std::__ndk1::allocator<EA::Nimble::Nexus::NimbleCppNexusAppleAuthenticator::setup()::$_34::operator()(EA::Nimble::SocialConnector::NimbleCppConnectorBaseService::State)::{lambda(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, EA::Nimble::Base::NimbleCppError const&)#1}>, void (std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, EA::Nimble::Base::NimbleCppError const&)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZZN2EA6Nimble5Nexus32NimbleCppNexusAppleAuthenticator5setupEvENK4$_34clENS3_15SocialConnector29NimbleCppConnectorBaseService5StateEEUlRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESH_RKNS3_4Base14NimbleCppErrorEE_NSD_ISM_EEFvSH_SH_SL_EEE -> NSt6__ndk110__function6__baseIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEES9_RKN2EA6Nimble4Base14NimbleCppErrorEEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_EA_Nimble_Nexus_NimbleCppNexusAppleAuthenticator_setup_34_operator_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService_State_lambda_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_EA_Nimble_Base_NimbleCppError_const_1_std_ndk1_allocator_EA_Nimble_Nexus_NimbleCppNexusAppleAuthenticator_setup_34_operator_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService_State_lambda_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_EA_Nimble_Base_NimbleCppError_const_1_void_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_EA_Nimble_Base_NimbleCppError_const : public std_function_base_F_void_const_void_auto_basic_string_char_auto_char_traits_char {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    uint8_t u8_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20

    // vtable[0] @ 0x194b2a4 (32 bytes, 8 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusAppleAuthenticator_setup_34_operator_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService_State_lambda_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_1_std_allocator_EA_Nimble_Nexus_NimbleCppNexusAppleAuthenticator_setup_34_operator_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService_State_lambda_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_1_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const;
        this->vtable = v0_1;
        x0 = (int64_t)(this);
        if (((x0->u8_10) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0x20));
        // 0x194b2a4..0x194b2c4: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x194b2c4 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusAppleAuthenticator_setup_34_operator_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService_State_lambda_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_1_std_allocator_EA_Nimble_Nexus_NimbleCppNexusAppleAuthenticator_setup_34_operator_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService_State_lambda_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_1_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const;
        this->vtable = v0_1;
        if (((this->u8_10) & 1) != 0) {
            operator_delete@plt(this->ptr_20);
        }
        return operator_delete@plt(this);
        // 0x194b2c4..0x194b300: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x194b300 (240 bytes, 60 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = operator_new@plt(40);
        auto v0_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusAppleAuthenticator_setup_34_operator_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService_State_lambda_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_1_std_allocator_EA_Nimble_Nexus_NimbleCppNexusAppleAuthenticator_setup_34_operator_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService_State_lambda_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_1_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const;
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
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_194b3d8;
            x21 = (int64_t)(this->ptr_20);
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x19) + 0x10) = ((int32_t)((((int32_t)x20) << 1)));
                x22 = (int64_t)((x19 + 17));
                if (x20 != 0) goto loc_194b3ac;
                goto loc_194b3bc;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x19) + 0x18) = x20;
            *(int64_t*)((char*)(x19) + 0x20) = call_6_1;
            *(int64_t*)((char*)(x19) + 0x10) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_6_1);
            loc_194b3ac:
            memcpy@plt(x22, x21, x20);
            loc_194b3bc:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        return x19;
        loc_194b3d8:
        throw_length_error_0x5ac64c();
        // 0x194b300..0x194b3f0: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x194b3f0 (208 bytes, 52 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusAppleAuthenticator_setup_34_operator_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService_State_lambda_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_1_std_allocator_EA_Nimble_Nexus_NimbleCppNexusAppleAuthenticator_setup_34_operator_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService_State_lambda_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_1_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const;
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
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_194b4b8;
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x20));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(arg1) = ((int32_t)((((int32_t)x20) << 1)));
                x19 = (int64_t)((arg1 + 0x1));
                if (x20 != 0) goto loc_194b490;
                goto loc_194b4a0;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x1) + 0x18) = x20;
            *(int64_t*)((char*)(x1) + 0x20) = call_6_1;
            *(int64_t*)((char*)(x1) + 0x10) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_194b490:
            auto call_7_1 = memcpy@plt(x19, x22, x20);
            x0 = (int64_t)(call_7_1);
            loc_194b4a0:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_194b4b8:
        throw_length_error_0x5ac64c(arg1);
        // 0x194b3f0..0x194b4c0: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x194b4c0 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((x0->u8_10) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0x20));
        // 0x194b4c0..0x194b4d4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x194b4d4 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((this->u8_10) & 1) != 0) {
            operator_delete@plt(this->ptr_20);
        }
        return operator_delete@plt(this);
        // 0x194b4d4..0x194b504: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x194b504 (1128 bytes, 282 instructions)
    // strings: ["Unable to acquire user data from auth code with error (%d): %s","com.ea.nimble.cpp.connector.apple","user_data","Unable to save User Data because it was null or empty."]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        auto call_0_1 = EA_Nimble_Base_NimbleCppError@plt(arg3);
        x19 = (int64_t)(this->ptr_8);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(this);
        x22 = (int64_t)(arg3);
        if (((call_0_1) & 1) != 0) {
            x19->vfunc_13(/* sret_x8= */ &local_40);
            auto call_1_2 = EA_Nimble_Base_NimbleCppError_getCode@plt(arg3);
            EA_Nimble_Base_NimbleCppError_getReason@plt(arg3, /* sret_x8= */ &local_20);
            EA_Nimble_Base_Log_write2@plt(500, &local_40, "Unable to acquire user data from auth code with error (%d): %s", ((int32_t)(((int32_t)(call_1_2)))), ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30));
            if (((local_20) & 1) == 0) goto loc_194b6cc;
            operator_delete@plt(local_30);
            if (((local_40) & 1) != 0) goto loc_194b6d4;
            goto loc_194b6dc;
        }
        auto v4_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        if (v4_1 != 0) {
            EA_Nimble_Base_PersistenceService_getComponent@plt(/* sret_x8= */ sp);
            auto call_5_2 = operator_new@plt(48);
            local_30 = (int64_t)(call_5_2);
            *(uint8_t*)((char*)(call_5_2) + 0x20) = 101;
            *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
            *(__int128*)(call_5_2) = *(__int128*)("com.ea.nimble.cpp.connector.apple");
            *(__int128*)((char*)(call_5_2) + 0x10) = *(__int128*)((char*)("com.ea.nimble.cpp.connector.apple") + 0x10);
            *(uint8_t*)((char*)(call_5_2) + 0x21) = 0;
            EA_Nimble_Base_PersistenceService_getPersistenceForNimbleComponent@plt(&local_20, 1, /* sret_x8= */ &local_40);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            std::string sso_20 = "user_data";
            EA_Nimble_Base_Persistence_setValue@plt(&local_40, &sso_20, arg1);
            local_30 = 0;
            local_20 = 0;
            x8 = (int64_t)((this + 0x10));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_194b6e8;
            local_30 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x8);
            goto loc_194b74c;
        }
        x19->vfunc_13(/* sret_x8= */ &local_40);
        EA_Nimble_Base_Log_write@plt(500, &local_40, "Unable to save User Data because it was null or empty.");
        loc_194b6cc:
        if (((local_40) & 1) != 0) {
            loc_194b6d4:
            operator_delete@plt(local_50);
        }
        loc_194b6dc:
        auto call_14_1 = sub_19207c8(x19);
        x0 = (int64_t)(call_14_1);
        loc_194b844:
        return x0;
        loc_194b6e8:
        x22 = (int64_t)(this->ptr_18);
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x21 = (int64_t)(this->ptr_20);
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((((int32_t)x22) << 1))));
                x23 = (int64_t)((&local_20 | 1));
                if (x22 != 0) goto loc_194b738;
                goto loc_194b748;
            }
            auto call_19_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_19_1);
            loc_194b738:
            memcpy@plt(x23, x21, x22);
            loc_194b748:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            loc_194b74c:
            local_10 = 0;
            local_0 = 0;
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(arg1);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_194b87c;
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((((int32_t)x21) << 1))));
                    x22 = (int64_t)((sp | 1));
                    if (x21 != 0) goto loc_194b7c0;
                    goto loc_194b7d0;
                }
                auto call_28_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_28_1);
                loc_194b7c0:
                memcpy@plt(x22, x20, x21);
                loc_194b7d0:
                *(uint8_t*)((char*)(x22) + x21) = 0;
            }
            sub_1920420(x19, &local_20, sp);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            x19->vfunc_11();
            *(int64_t*)(local_48) = (*(int64_t*)(local_48) - 1);
            x0 = (int64_t)(local_48);
            if ((*(int64_t*)(x0) - 1) == 0) {
                x8 = (int64_t)(local_50);
                if (x8 != 0) {
                    ((auto(*)(...))(x8))(local_40);
                    x0 = (int64_t)(local_48);
                }
                if (x0 != 0) {
                    auto call_39_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_39_1);
                }
            }
            goto loc_194b844;
        }
        throw_length_error_0x5ac64c(&local_20);
        loc_194b87c:
        throw_length_error_0x5ac64c(sp);
        // 0x194b504..0x194b96c: 282 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 71 basic blocks (9 unwind)
    }

    // vtable[7] @ 0x194b96c (28 bytes, 7 instructions)
    // strings: ["ZZN2EA6Nimble5Nexus32NimbleCppNexusAppleAuthenticator5setupEvENK4$_34clENS0_15SocialConnector29NimbleCppConnectorBaseService5StateEEUlRKNSt6__ndk112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEESF_RKNS0_4Base14NimbleCppErrorEE_"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZZN2EA6Nimble5Nexus32NimbleCppNexusAppleAuthenticator5setupEvENK4$_34clENS0_15SocialConnector29NimbleCppConnectorBaseService5StateEEUlRKNSt6__ndk112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEESF_RKNS0_4Base14NimbleCppErrorEE_") ? (this + 8) : 0);
        return v0_1;
        // 0x194b96c..0x194b988: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x194b988 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x194b988..0x194b994: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1920420 (936 bytes, 234 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1920420(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        arg0->vfunc_13(/* sret_x8= */ &local_20);
        EA_Nimble_Base_Log_write@plt(200, &local_20, "saveUser called...");
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_1920614;
            loc_1920490: // loop header
            x9 = (int64_t)(*(uint8_t*)(arg2));
            if (((x9) & 1) != 0) goto loc_19204b0;
            if (((uint64_t)(x9) >> 1) != 0) goto loc_19204b8;
            goto loc_1920614;
        }
        if (*(int64_t*)((char*)(arg1) + 0x8) != 0) goto loc_1920490;
        loc_1920614:
        if ((((int32_t)x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_192063c;
            loc_1920620: // loop header
            x9 = (int64_t)(*(uint8_t*)(arg2));
            if (((x9) & 1) != 0) goto loc_192069c;
            if (((uint64_t)(x9) >> 1) != 0) goto loc_19206a4;
            goto loc_192063c;
        }
        if (*(int64_t*)((char*)(arg1) + 0x8) == 0) goto loc_1920620;
        loc_192063c: // loop header
        if ((((int32_t)x8) & 1) == 0) {
            if ((((uint64_t)(x8) >> 1) & 0x7fffffff) == 0) goto loc_1920670;
            loc_1920648: // loop header
            x8 = (int64_t)(*(uint8_t*)(arg2));
            if (((x8) & 1) != 0) goto loc_1920668;
            if (((uint64_t)(x8) >> 1) != 0) goto loc_1920670;
            goto loc_19206d0;
        }
        if (*(int64_t*)((char*)(arg1) + 0x8) != 0) goto loc_1920648;
        loc_1920670:
        arg0->vfunc_13(/* sret_x8= */ &local_20);
        auto call_37_2 = EA_Nimble_Base_Log_write@plt(200, &local_20, "Unable to save User Identifier and User Data because they are both null or empty.");
        x0 = (int64_t)(call_37_2);
        loc_19206f8:
        if (((local_20) & 1) != 0) {
            x0 = (int64_t)(local_30);
            loc_1920704:
            auto call_43_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_43_1);
        }
        loc_1920708:
        return x0;
        loc_19204b0:
        if (*(int64_t*)((char*)(arg2) + 0x8) != 0) {
            loc_19204b8:
            arg0->vfunc_13(/* sret_x8= */ &local_20);
            EA_Nimble_Base_Log_write@plt(200, &local_20, "Saving userId and userData");
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            EA_Nimble_Base_PersistenceService_getComponent@plt(/* sret_x8= */ &local_18);
            auto call_12_2 = operator_new@plt(48);
            local_10 = (int64_t)(call_12_2);
            *(uint8_t*)((char*)(call_12_2) + 0x20) = 101;
            *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
            *(__int128*)(call_12_2) = *(__int128*)("com.ea.nimble.cpp.connector.apple");
            *(__int128*)((char*)(call_12_2) + 0x10) = *(__int128*)((char*)("com.ea.nimble.cpp.connector.apple") + 0x10);
            *(uint8_t*)((char*)(call_12_2) + 0x21) = 0;
            EA_Nimble_Base_PersistenceService_getPersistenceForNimbleComponent@plt(sp, 1, /* sret_x8= */ &local_20);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            std::string sso_0 = "user_identifier";
            EA_Nimble_Base_Persistence_setValue@plt(&local_20, sp, arg1);
            sso_0 = "user_data";
            EA_Nimble_Base_Persistence_setValue@plt(&local_20, sp, arg2);
            EA_Nimble_Base_Persistence_synchronize@plt(&local_20);
            *(int64_t*)(local_28) = (*(int64_t*)(local_28) - 1);
            x0 = (int64_t)(local_28);
            if ((*(int64_t*)(x0) - 1) != 0) goto loc_1920708;
            x8 = (int64_t)(local_30);
            if (x8 != 0) {
                ((auto(*)(...))(x8))(local_20);
                x0 = (int64_t)(local_28);
            }
            if (x0 != 0) goto loc_1920704;
            goto loc_1920708;
        }
        goto loc_1920614;
        loc_1920668:
        if (*(int64_t*)((char*)(arg2) + 0x8) == 0) goto loc_19206d0;
        goto loc_1920670;
        loc_192069c:
        if (*(int64_t*)((char*)(arg2) + 0x8) == 0) goto loc_192063c;
        loc_19206a4:
        arg0->vfunc_13(/* sret_x8= */ &local_20);
        auto call_39_2 = EA_Nimble_Base_Log_write@plt(200, &local_20, "Unable to save User Data because it is null or empty.");
        x0 = (int64_t)(call_39_2);
        goto loc_19206f8;
        loc_19206d0:
        arg0->vfunc_13(/* sret_x8= */ &local_20);
        auto call_40_2 = EA_Nimble_Base_Log_write@plt(200, &local_20, "Unable to save User Identifier because it is null or empty.");
        x0 = (int64_t)(call_40_2);
        goto loc_19206f8;
        // 0x1920420..0x19207c8: 234 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 65 basic blocks (7 unwind)
    }

    // helper @ 0x19207c8 (608 bytes, 152 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_19207c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        arg0->vfunc_13(/* sret_x8= */ &local_40);
        EA_Nimble_Base_Log_write@plt(200, &local_40, "clearUser called...");
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        EA_Nimble_Base_PersistenceService_getComponent@plt(/* sret_x8= */ &local_8);
        auto call_2_2 = operator_new@plt(48);
        local_30 = (int64_t)(call_2_2);
        *(uint8_t*)((char*)(call_2_2) + 0x20) = 101;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_2_2) = *(__int128*)("com.ea.nimble.cpp.connector.apple");
        *(__int128*)((char*)(call_2_2) + 0x10) = *(__int128*)((char*)("com.ea.nimble.cpp.connector.apple") + 0x10);
        *(uint8_t*)((char*)(call_2_2) + 0x21) = 0;
        EA_Nimble_Base_PersistenceService_getPersistenceForNimbleComponent@plt(&local_20, 1, /* sret_x8= */ &local_40);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_8 = 0;
        local_10 = 0;
        std::string sso_20 = "user_identifier";
        local_18 = 0;
        EA_Nimble_Base_Persistence_setValue@plt(&local_40, &sso_20, &local_8);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_8 = 0;
        local_10 = 0;
        sso_20 = "user_data";
        local_18 = 0;
        EA_Nimble_Base_Persistence_setValue@plt(&local_40, &sso_20, &local_8);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        EA_Nimble_Base_Persistence_synchronize@plt(&local_40);
        *(int64_t*)(local_48) = (*(int64_t*)(local_48) - 1);
        x0 = (int64_t)(local_48);
        if ((*(int64_t*)(x0) - 1) == 0) {
            x8 = (int64_t)(local_50);
            if (x8 != 0) {
                ((auto(*)(...))(x8))(local_40);
                x0 = (int64_t)(local_48);
            }
            if (x0 != 0) {
                auto call_16_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_16_1);
            }
        }
        return x0;
        // 0x19207c8..0x1920a28: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 36 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24f8978) ---
    //   [0] 0x194b2a4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN2EA6Nimble5Nexus32NimbleCppNexusAppleAuthenticator5setupEvENK4$_34clENS3_15SocialConnector29NimbleCppConnectorBaseService5StateEEUlRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESH_RKNS3_4Base14NimbleCppErrorEE_NSD_ISM_EEFvSH_SH_SL_EEE; deleting destructor (calls operator delete)
    //   [1] 0x194b2c4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN2EA6Nimble5Nexus32NimbleCppNexusAppleAuthenticator5setupEvENK4$_34clENS3_15SocialConnector29NimbleCppConnectorBaseService5StateEEUlRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESH_RKNS3_4Base14NimbleCppErrorEE_NSD_ISM_EEFvSH_SH_SL_EEE; deleting destructor (calls operator delete)
    //   [2] 0x194b300  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN2EA6Nimble5Nexus32NimbleCppNexusAppleAuthenticator5setupEvENK4$_34clENS3_15SocialConnector29NimbleCppConnectorBaseService5StateEEUlRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESH_RKNS3_4Base14NimbleCppErrorEE_NSD_ISM_EEFvSH_SH_SL_EEE; deleting destructor (calls operator delete)
    //   [3] 0x194b3f0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN2EA6Nimble5Nexus32NimbleCppNexusAppleAuthenticator5setupEvENK4$_34clENS3_15SocialConnector29NimbleCppConnectorBaseService5StateEEUlRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESH_RKNS3_4Base14NimbleCppErrorEE_NSD_ISM_EEFvSH_SH_SL_EEE
    //   [4] 0x194b4c0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN2EA6Nimble5Nexus32NimbleCppNexusAppleAuthenticator5setupEvENK4$_34clENS3_15SocialConnector29NimbleCppConnectorBaseService5StateEEUlRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESH_RKNS3_4Base14NimbleCppErrorEE_NSD_ISM_EEFvSH_SH_SL_EEE
    //   [5] 0x194b4d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN2EA6Nimble5Nexus32NimbleCppNexusAppleAuthenticator5setupEvENK4$_34clENS3_15SocialConnector29NimbleCppConnectorBaseService5StateEEUlRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESH_RKNS3_4Base14NimbleCppErrorEE_NSD_ISM_EEFvSH_SH_SL_EEE
    //   [6] 0x194b504  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN2EA6Nimble5Nexus32NimbleCppNexusAppleAuthenticator5setupEvENK4$_34clENS3_15SocialConnector29NimbleCppConnectorBaseService5StateEEUlRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESH_RKNS3_4Base14NimbleCppErrorEE_NSD_ISM_EEFvSH_SH_SL_EEE
    //   [7] 0x194b96c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN2EA6Nimble5Nexus32NimbleCppNexusAppleAuthenticator5setupEvENK4$_34clENS3_15SocialConnector29NimbleCppConnectorBaseService5StateEEUlRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESH_RKNS3_4Base14NimbleCppErrorEE_NSD_ISM_EEFvSH_SH_SL_EEE
    //   [8] 0x194b988  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN2EA6Nimble5Nexus32NimbleCppNexusAppleAuthenticator5setupEvENK4$_34clENS3_15SocialConnector29NimbleCppConnectorBaseService5StateEEUlRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESH_RKNS3_4Base14NimbleCppErrorEE_NSD_ISM_EEFvSH_SH_SL_EEE
};
