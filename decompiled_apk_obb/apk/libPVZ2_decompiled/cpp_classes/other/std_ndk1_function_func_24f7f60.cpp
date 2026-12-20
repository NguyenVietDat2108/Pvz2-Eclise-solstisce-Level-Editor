// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus29NimbleCppNexusEAAuthenticator13validateLoginENS_8functionIFvRKNS3_4Json5ValueERKNS3_4Base14NimbleCppErrorEEEEE4$_20NS_9allocatorISH_EEFvRNSB_19NimbleCppHttpClientEEEE | VTable: 0x24f7f18 (9 virtual slots) | type_info 0x24f7f60
// C++ name: std::__ndk1::__function::__func<EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::validateLogin(std::__ndk1::function<void (EA::Nimble::Json::Value const&, EA::Nimble::Base::NimbleCppError const&)>)::$_20, std::__ndk1::allocator<EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::validateLogin(std::__ndk1::function<void (EA::Nimble::Json::Value const&, EA::Nimble::Base::NimbleCppError const&)>)::$_20>, void (EA::Nimble::Base::NimbleCppHttpClient&)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus29NimbleCppNexusEAAuthenticator13validateLoginENS_8functionIFvRKNS3_4Json5ValueERKNS3_4Base14NimbleCppErrorEEEEE4$_20NS_9allocatorISH_EEFvRNSB_19NimbleCppHttpClientEEEE -> NSt6__ndk110__function6__baseIFvRN2EA6Nimble4Base19NimbleCppHttpClientEEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_validateLogin_std_ndk1_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_20_std_ndk1_allocator_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_validateLogin_std_ndk1_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_20_void_EA_Nimble_Base_NimbleCppHttpClient : public std_function_base_F_void_EA_Nimble_Base_NimbleCppHttpClient {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0x1943a4c (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_validateLogin_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_20_std_allocator_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_validateLogin_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_20_void_EA_Nimble_Base_NimbleCppHttpClient;
        this->vtable = v0_1;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0x1943a4c..0x1943a8c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1943a8c (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_validateLogin_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_20_std_allocator_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_validateLogin_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_20_void_EA_Nimble_Base_NimbleCppHttpClient;
        this->vtable = v0_1;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_1943ad4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1943ad0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1943ad0:
        ((auto(*)(...))(x8))(x0);
        loc_1943ad4:
        return operator_delete@plt(this);
        // 0x1943a8c..0x1943ae4: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1943ae4 (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = operator_new@plt(80);
        auto v0_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_validateLogin_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_20_std_allocator_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_validateLogin_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_20_void_EA_Nimble_Base_NimbleCppHttpClient;
        *(int64_t*)(call_0_1) = v0_2;
        *(int64_t*)((char*)(call_0_1) + 0x10) = this->ptr_10;
        x0 = (int64_t)(this->ptr_40);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            if ((this + 32) == x0) goto loc_1943b44;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x40) = vcall_2_1;
            goto loc_1943b58;
        }
        *(int64_t*)((char*)(x19) + 0x40) = 0;
        loc_1943b58:
        return x19;
        loc_1943b44:
        *(int64_t*)((char*)(x19) + 0x40) = (x19 + 32);
        x0->vfunc_3((x19 + 32));
        goto loc_1943b58;
        // 0x1943ae4..0x1943b7c: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x1943b7c (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_validateLogin_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_20_std_allocator_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_validateLogin_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_20_void_EA_Nimble_Base_NimbleCppHttpClient;
        *(int64_t*)(arg1) = v0_1;
        *(int64_t*)((char*)(arg1) + 0x10) = this->ptr_10;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_40);
        if (x0->ptr_40 != 0) {
            if ((x0 + 32) == x8) goto loc_1943bdc;
            auto vcall_2_1 = x8->vfunc_2();
            *(int64_t*)((char*)(arg1) + 0x40) = vcall_2_1;
            x0 = (int64_t)(vcall_2_1);
            goto loc_1943bd0;
        }
        *(int64_t*)((char*)(arg1) + 0x40) = 0;
        loc_1943bd0:
        return x0;
        loc_1943bdc:
        *(int64_t*)((char*)(arg1) + 0x40) = (arg1 + 32);
        return ((RtObject*)(*(int64_t*)((char*)(x0) + 0x40)))->vfunc_3((arg1 + 32));
        // 0x1943b7c..0x1943bfc: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x1943bfc (52 bytes, 13 instructions)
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
        // 0x1943bfc..0x1943c30: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x1943c30 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_1943c6c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1943c68;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1943c68:
        ((auto(*)(...))(x8))(x0);
        loc_1943c6c:
        return operator_delete@plt(this);
        // 0x1943c30..0x1943c7c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1943c7c (1292 bytes, 323 instructions)
    // strings: ["user_id","user_id","Long-live is expired/invalid. Logging out EA Account"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_8 = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_50);
        auto vcall_0_2 = arg1->vfunc_3();
        auto call_0_3 = EA_Nimble_Base_NimbleCppError@plt((vcall_0_2 + 88));
        x0 = (int64_t)(call_0_3);
        x20 = (int64_t)(this->ptr_10);
        x21 = (int64_t)(vcall_0_2);
        if (((x0) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x68));
            x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x60));
            if (x8 != 0) {
                x10 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_3_1 = *(volatile uint64_t*)(x10);
                    *(volatile uint64_t*)(x10) = (excl_3_1 + 1);
                } while (0 != 0);
            }
            local_58 = (int64_t)(x9);
            local_60 = (int64_t)(x8);
            if (x20 == 0) goto loc_1943fd0;
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_6_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_6_1 - 1);
                x9 = (int64_t)(excl_6_1);
            } while (0 != 0);
            if (x9 != 0) goto loc_1943fd0;
            x20->vfunc_2();
            auto call_8_2 = std_shared_weak_count_release_weak@plt(x20);
            x0 = (int64_t)(call_8_2);
            if (this->ptr_40 != 0) goto loc_1943fd8;
            goto loc_194400c;
        }
        local_38 = 0;
        local_48 = 0;
        x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x50));
        x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x48));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_38 = (int64_t)(((int32_t)((((int32_t)x22) << 1))));
                x24 = (int64_t)((&local_38 | 1));
                if (x22 != 0) goto loc_1943d94;
                goto loc_1943da4;
            }
            auto call_14_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_38 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_14_1);
            loc_1943d94:
            memcpy@plt(x24, x23, x22);
            loc_1943da4:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            EA_Nimble_Json_Value_Value_ctor@plt(&local_20, 0);
            EA_Nimble_Json_Reader_Reader_ctor@plt(&local_68);
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
            if (x0 == 200) {
                *(uint8_t*)((char*)(x20) + 0x58) = 1;
                auto call_17_1 = EA_Nimble_Json_Reader_parse@plt(&local_68, &local_38, &local_20, 1);
                if (((call_17_1) & 1) == 0) goto loc_1943fa8;
                auto call_18_1 = EA_Nimble_Json_Value_isMember@plt(&local_20, "user_id");
                if (((call_18_1) & 1) == 0) goto loc_1943fa8;
                EA_Nimble_Json_Value_operator@plt(&local_20, "user_id");
                EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_8);
                x21 = (int64_t)((x20 + 0x90));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) goto loc_1943f30;
                *(uint16_t*)(x21) = 0;
                goto loc_1943f50;
            }
            if ((uint64_t)((x0 - 400)) <= (uint64_t)(99)) {
                x20->vfunc_18(/* sret_x8= */ &local_8);
                EA_Nimble_Base_Log_write@plt(300, &local_8, "Long-live is expired/invalid. Logging out EA Account");
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
                x20->vfunc_5();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
            }
            sub_19129fc(x0, &local_20, &local_38, /* sret_x8= */ &local_8);
            x8 = (int64_t)(local_18);
            x9 = (int64_t)(local_10);
            if (x8 != 0) {
                x10 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_27_1 = *(volatile uint64_t*)(x10);
                    *(volatile uint64_t*)(x10) = (excl_27_1 + 1);
                } while (0 != 0);
            }
            local_58 = (int64_t)(x9);
            local_60 = (int64_t)(x8);
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_30_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_30_1 - 1);
                    x9 = (int64_t)(excl_30_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x20->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x20);
                }
            }
            local_8 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_35_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_35_1 - 1);
                    x9 = (int64_t)(excl_35_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x20->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x20);
                }
            }
            loc_1943fb0:
            sub_18eb820(&local_68);
            auto call_43_2 = EA_Nimble_Json_Value_Value_dtor@plt(&local_20);
            x0 = (int64_t)(call_43_2);
            if (((local_38) & 1) != 0) {
                auto call_44_1 = operator_delete@plt(local_48);
                x0 = (int64_t)(call_44_1);
            }
            loc_1943fd0:
            if (this->ptr_40 != 0) {
                loc_1943fd8:
                EA_Nimble_Json_Value_Value_ctor@plt(&local_68, g_data_0x1c7dc30);
                x0 = (int64_t)(this->ptr_40);
                if (x0 == 0) goto loc_1944084;
                x0->vfunc_6(&local_68, &local_50);
                auto call_47_2 = EA_Nimble_Json_Value_Value_dtor@plt(&local_68);
                x0 = (int64_t)(call_47_2);
            }
            loc_194400c:
            local_50 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (this != 0) {
                x8 = (int64_t)((this + 8));
                do {
                    uint64_t excl_50_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_50_1 - 1);
                    x9 = (int64_t)(excl_50_1);
                } while (0 != 0);
                if (x9 == 0) {
                    this->vfunc_2() /* std::__function::__func<Z, EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::validateLogin>::vfunc_2 */;
                    auto call_52_2 = std_shared_weak_count_release_weak@plt(this);
                    x0 = (int64_t)(call_52_2);
                }
            }
            return x0;
        }
        throw_length_error_0x5ac64c(&local_38);
        loc_1943f30:
        *(uint8_t*)(*(int64_t*)((char*)(x20) + 0xa0)) = 0;
        *(int64_t*)((char*)(x20) + 0x98) = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x90))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x20) + 0xa0));
            *(int64_t*)((char*)(x20) + 0x90) = 0;
        }
        loc_1943f50:
        *(int64_t*)((char*)(x21) + 0x10) = local_18;
        *(__int128*)(x21) = *(__int128*)(&local_8);
        sub_190efec(x20);
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 14;
        EA_Nimble_Base_ApplicationEnvironmentInternal_setPlayerId@plt(&local_8, x21);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        loc_1943fa8:
        EA_Nimble_Nexus_NimbleCppNexusAuthenticatorBase_vfunc_11_0x18f4430((x20 + 8));
        goto loc_1943fb0;
        loc_1944084:
        auto call_56_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_56_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_56_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x1943c7c..0x1944188: 323 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 80 basic blocks (9 unwind)
    }

    // vtable[7] @ 0x1944188 (28 bytes, 7 instructions)
    // strings: ["ZN2EA6Nimble5Nexus29NimbleCppNexusEAAuthenticator13validateLoginENSt6__ndk18functionIFvRKNS0_4Json5ValueERKNS0_4Base14NimbleCppErrorEEEEE4$_20"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN2EA6Nimble5Nexus29NimbleCppNexusEAAuthenticator13validateLoginENSt6__ndk18functionIFvRKNS0_4Json5ValueERKNS0_4Base14NimbleCppErrorEEEEE4$_20") ? (this + 16) : 0);
        return v0_1;
        // 0x1944188..0x19441a4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x19441a4 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x19441a4..0x19441b0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x190efec (776 bytes, 194 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_190efec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        arg0->vfunc_18(/* sret_x8= */ &local_40);
        EA_Nimble_Base_Log_write2@plt(0, &local_40, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::savePersistance()", 297);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        EA_Nimble_Base_PersistenceService_getComponent@plt(/* sret_x8= */ &local_8);
        auto call_2_2 = operator_new@plt(48);
        local_30 = (int64_t)(call_2_2);
        *(uint8_t*)((char*)(call_2_2) + 0x20) = 116;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_2_2) = *(__int128*)("com.ea.nimble.cpp.nexus.eaaccount");
        *(__int128*)((char*)(call_2_2) + 0x10) = *(__int128*)((char*)("com.ea.nimble.cpp.nexus.eaaccount") + 0x10);
        *(uint8_t*)((char*)(call_2_2) + 0x21) = 0;
        EA_Nimble_Base_PersistenceService_getPersistenceForNimbleComponent@plt(&local_20, 0, /* sret_x8= */ &local_40);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        EA_Nimble_Base_Persistence_setEncryption@plt(&local_40, 1);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 16;
        local_21 = 0x6e49646567676f6c;
        local_8 = 0;
        local_8 = (int64_t)(((int32_t)((((int32_t)(((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x58))) != 0) ? 4 : (4 + 1)))) << 1))));
        local_18 = 0;
        memcpy@plt((&local_8 | 1), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x58))) == 0) ? "false" : "true"), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x58))) != 0) ? 4 : (4 + 1)), /* sret_x8= */ &local_8);
        *(uint8_t*)((char*)((&local_8 | 1)) + ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x58))) != 0) ? 4 : (4 + 1))) = 0;
        EA_Nimble_Base_Persistence_setValue@plt(&local_40, &local_20, &local_8);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std::string sso_20 = "lnglv_token";
        EA_Nimble_Base_Persistence_setValue@plt(&local_40, &sso_20, (arg0 + 120));
        local_28 = 0;
        local_30 = 0;
        local_20 = 12;
        local_21 = 0x72657375;
        EA_Nimble_Base_Persistence_setValue@plt(&local_40, &local_20, (arg0 + 144));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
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
        // 0x190efec..0x190f2f4: 194 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 37 basic blocks (5 unwind)
    }

    // helper @ 0x19129fc (1320 bytes, 330 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_19129fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_7f = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_0_1);
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xd) = *(__int128*)((char*)("NimbleCppNexusEAAuthenticator") + 0xd);
        *(__int128*)(call_0_1) = *(__int128*)("NimbleCppNexusEAAuthenticator");
        *(uint8_t*)((char*)(call_0_1) + 0x1d) = 0;
        EA_Nimble_Base_Log_write2@plt(0, &local_60, "%s [Line %d] called...", "static Base::NimbleCppError EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::parseServerErrorResponse(long, const Json::Value &, const nimstl::string &)", 650);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg1);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2_1 = EA_Nimble_Json_Value_isMember@plt(arg1, "error_description");
        if (((call_2_1) & 1) != 0) {
            EA_Nimble_Json_Value_operator@plt(arg1, "error_description");
            EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_40);
            if (((local_60) & 1) != 0) goto loc_1912bc0;
            local_60 = 0;
            goto loc_1912be0;
        }
        x22 = (int64_t)(((arg0 == 400) ? 101 : 0));
        x25 = (int64_t)((((int32_t)(local_60)) & 1));
        x26 = (int64_t)(((uint64_t)(local_60) >> 1));
        loc_1912af8: // loop header
        if (((((int32_t)x25) == 0) ? x26 : x24) == 0) {
            std_to_string@plt(arg0, /* sret_x8= */ &local_8);
            auto call_7_2 = sub_757acc(&local_8, 0, "Request failed with status code ", 32);
            local_30 = (int64_t)(*(int64_t*)((char*)(call_7_2) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(call_7_2);
            *(int64_t*)((char*)(call_7_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_7_2) + 0x10) = 0;
            *(int64_t*)(call_7_2) = 0;
            auto call_7_3 = sub_60fb50(&local_20, ". Data: ", 8);
            local_50 = (int64_t)(*(int64_t*)((char*)(call_7_3) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(call_7_3);
            *(int64_t*)((char*)(call_7_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_7_3) + 0x10) = 0;
            *(int64_t*)(call_7_3) = 0;
            auto v7_4 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            auto call_7_5 = sub_60fb50(&local_40, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v7_4);
            local_7f = (int64_t)(*(int64_t*)((char*)(call_7_5) + 0x8));
            local_78 = (int64_t)(*(int64_t*)((char*)(call_7_5) + 0x1));
            *(int64_t*)(call_7_5) = 0;
            *(int64_t*)((char*)(call_7_5) + 0x8) = 0;
            *(int64_t*)((char*)(call_7_5) + 0x10) = 0;
            x20 = (int64_t)(*(int64_t*)((char*)(call_7_5) + 0x10));
            x21 = (int64_t)(*(uint8_t*)(call_7_5));
            if (((local_60) & 1) == 0) {
                local_60 = 0;
                x24 = (int64_t)(((char*)(&local_60) + 16));
            } else {
                *(uint8_t*)(local_70) = 0;
                local_68 = 0;
                x24 = (int64_t)(((char*)(&local_60) + 16));
                if (((local_60) & 1) != 0) {
                    operator_delete@plt(local_70);
                    local_60 = 0;
                }
            }
            local_60 = (int64_t)(((int32_t)x21));
            local_78 = 0;
            local_68 = (int64_t)(local_7f);
            *(int64_t*)(x24) = x20;
            local_7f = 0;
            if (((local_40) & 1) != 0) goto loc_1912d24;
            if (((local_20) & 1) != 0) goto loc_1912d34;
            loc_1912cbc: // loop header
            if (((local_8) & 1) != 0) {
                loc_1912cc4: // loop header
                operator_delete@plt(local_18);
            }
        }
        loc_1912ccc: // loop header
        auto call_20_1 = EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(sret_x8, 0, g_data_0x26102f0, ((int32_t)x22), &local_60);
        x0 = (int64_t)(call_20_1);
        if (((local_60) & 1) != 0) {
            auto call_21_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        loc_1912bc0:
        *(uint8_t*)(local_70) = 0;
        local_68 = 0;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
            local_60 = 0;
        }
        loc_1912be0:
        *(__int128*)(&local_60) = *(__int128*)(&local_40);
        local_70 = (int64_t)(local_50);
        x8 = (int64_t)((((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : x24) - 11));
        x22 = 101;
        x25 = (int64_t)((((int32_t)(local_60)) & 1));
        x26 = (int64_t)(((uint64_t)(local_60) >> 1));
        if ((uint64_t)(x8) > (uint64_t)(8)) goto loc_1912af8;
        switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c92524) + (x8 << 2)) + g_data_0x1c92524)))))) { // jump table @ 0x1c92524
            case 0: goto loc_1912c2c;
            case 1: case 3: case 4: case 7: goto loc_1912af8;
            case 2: goto loc_1912d80;
            case 5: goto loc_1912d48;
            case 6: goto loc_1912dd4;
            case 8: goto loc_1912e28;
            default: goto loc_1912af8;
        }
        loc_1912c2c:
        auto call_13_1 = memcmp@plt(((((int32_t)x25) == 0) ? (&local_60 | 1) : local_70), "DOB_INVALID", 11);
        x22 = (int64_t)(((((int32_t)(call_13_1)) == 0) ? 304 : 101));
        goto loc_1912af8;
        loc_1912d24:
        operator_delete@plt(local_50);
        if (((local_20) & 1) == 0) goto loc_1912cbc;
        loc_1912d34:
        operator_delete@plt(local_30);
        if (((local_8) & 1) != 0) goto loc_1912cc4;
        goto loc_1912ccc;
        loc_1912d48:
        auto call_27_1 = memcmp@plt(((((int32_t)x25) == 0) ? (&local_60 | 1) : local_70), "SEND_CODE_FAILED", 16);
        x22 = (int64_t)(((((int32_t)(call_27_1)) == 0) ? 306 : 101));
        goto loc_1912af8;
        loc_1912d80:
        auto call_28_1 = memcmp@plt(((((int32_t)x25) == 0) ? (&local_60 | 1) : local_70), "EMAIL_INVALID", 13);
        x22 = (int64_t)(((((int32_t)x25) == 0) ? (&local_60 | 1) : local_70));
        if (((int32_t)(call_28_1)) != 0) {
            auto call_29_1 = memcmp@plt(x22, "USER_UNDERAGE", 13);
            x22 = (int64_t)(((((int32_t)(call_29_1)) == 0) ? 305 : 101));
            goto loc_1912af8;
        }
        x22 = 303;
        goto loc_1912af8;
        loc_1912dd4:
        auto call_30_1 = memcmp@plt(((((int32_t)x25) == 0) ? (&local_60 | 1) : local_70), "TOO_MANY_ATTEMPTS", 17);
        x22 = (int64_t)(((((int32_t)x25) == 0) ? (&local_60 | 1) : local_70));
        if (((int32_t)(call_30_1)) != 0) {
            auto call_31_1 = memcmp@plt(x22, "INSUFFICIENT_INFO", 17);
            x22 = (int64_t)(((((int32_t)(call_31_1)) == 0) ? 309 : 101));
            goto loc_1912af8;
        }
        x22 = 307;
        goto loc_1912af8;
        loc_1912e28:
        auto call_32_1 = memcmp@plt(((((int32_t)x25) == 0) ? (&local_60 | 1) : local_70), "PHONENUMBER_INVALID", 19);
        x22 = (int64_t)(((((int32_t)(call_32_1)) == 0) ? 308 : 101));
        goto loc_1912af8;
        // 0x19129fc..0x1912f24: 330 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 55 basic blocks (6 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24f7f18) ---
    //   [0] 0x1943a4c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus29NimbleCppNexusEAAuthenticator13validateLoginENS_8functionIFvRKNS3_4Json5ValueERKNS3_4Base14NimbleCppErrorEEEEE4$_20NS_9allocatorISH_EEFvRNSB_19NimbleCppHttpClientEEEE
    //   [1] 0x1943a8c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus29NimbleCppNexusEAAuthenticator13validateLoginENS_8functionIFvRKNS3_4Json5ValueERKNS3_4Base14NimbleCppErrorEEEEE4$_20NS_9allocatorISH_EEFvRNSB_19NimbleCppHttpClientEEEE; deleting destructor (calls operator delete)
    //   [2] 0x1943ae4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus29NimbleCppNexusEAAuthenticator13validateLoginENS_8functionIFvRKNS3_4Json5ValueERKNS3_4Base14NimbleCppErrorEEEEE4$_20NS_9allocatorISH_EEFvRNSB_19NimbleCppHttpClientEEEE; deleting destructor (calls operator delete)
    //   [3] 0x1943b7c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus29NimbleCppNexusEAAuthenticator13validateLoginENS_8functionIFvRKNS3_4Json5ValueERKNS3_4Base14NimbleCppErrorEEEEE4$_20NS_9allocatorISH_EEFvRNSB_19NimbleCppHttpClientEEEE
    //   [4] 0x1943bfc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus29NimbleCppNexusEAAuthenticator13validateLoginENS_8functionIFvRKNS3_4Json5ValueERKNS3_4Base14NimbleCppErrorEEEEE4$_20NS_9allocatorISH_EEFvRNSB_19NimbleCppHttpClientEEEE
    //   [5] 0x1943c30  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus29NimbleCppNexusEAAuthenticator13validateLoginENS_8functionIFvRKNS3_4Json5ValueERKNS3_4Base14NimbleCppErrorEEEEE4$_20NS_9allocatorISH_EEFvRNSB_19NimbleCppHttpClientEEEE
    //   [6] 0x1943c7c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus29NimbleCppNexusEAAuthenticator13validateLoginENS_8functionIFvRKNS3_4Json5ValueERKNS3_4Base14NimbleCppErrorEEEEE4$_20NS_9allocatorISH_EEFvRNSB_19NimbleCppHttpClientEEEE
    //   [7] 0x1944188  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus29NimbleCppNexusEAAuthenticator13validateLoginENS_8functionIFvRKNS3_4Json5ValueERKNS3_4Base14NimbleCppErrorEEEEE4$_20NS_9allocatorISH_EEFvRNSB_19NimbleCppHttpClientEEEE
    //   [8] 0x19441a4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus29NimbleCppNexusEAAuthenticator13validateLoginENS_8functionIFvRKNS3_4Json5ValueERKNS3_4Base14NimbleCppErrorEEEEE4$_20NS_9allocatorISH_EEFvRNSB_19NimbleCppHttpClientEEEE
};
