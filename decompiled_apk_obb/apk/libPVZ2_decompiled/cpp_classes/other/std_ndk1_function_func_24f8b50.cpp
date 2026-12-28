// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus32NimbleCppNexusAppleAuthenticator20retryUserDataRequestENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEESG_E4$_37NSA_ISL_EEFvvEEE | VTable: 0x24f8b08 (9 virtual slots) | type_info 0x24f8b50
// C++ name: std::__ndk1::__function::__func<EA::Nimble::Nexus::NimbleCppNexusAppleAuthenticator::retryUserDataRequest(std::__ndk1::function<void (std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, EA::Nimble::Base::NimbleCppError const&)>, EA::Nimble::Base::NimbleCppError)::$_37, std::__ndk1::allocator<EA::Nimble::Nexus::NimbleCppNexusAppleAuthenticator::retryUserDataRequest(std::__ndk1::function<void (std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, EA::Nimble::Base::NimbleCppError const&)>, EA::Nimble::Base::NimbleCppError)::$_37>, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus32NimbleCppNexusAppleAuthenticator20retryUserDataRequestENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEESG_E4$_37NSA_ISL_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_EA_Nimble_Nexus_NimbleCppNexusAppleAuthenticator_retryUserDataRequest_std_ndk1_function_void_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_EA_Nimble_Base_NimbleCppError_const_EA_Nimble_Base_NimbleCppError_37_std_ndk1_allocator_EA_Nimble_Nexus_NimbleCppNexusAppleAuthenticator_retryUserDataRequest_std_ndk1_function_void_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_EA_Nimble_Base_NimbleCppError_const_EA_Nimble_Base_NimbleCppError_37_void : public std_function_base_F_void_void {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0x194c98c (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusAppleAuthenticator_retryUserDataRequest_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_EA_Nimble_Base_NimbleCppError_37_std_allocator_EA_Nimble_Nexus_NimbleCppNexusAppleAuthenticator_retryUserDataRequest_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_EA_Nimble_Base_NimbleCppError_37_void;
        this->vtable = v0_1;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0x194c98c..0x194c9cc: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x194c9cc (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusAppleAuthenticator_retryUserDataRequest_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_EA_Nimble_Base_NimbleCppError_37_std_allocator_EA_Nimble_Nexus_NimbleCppNexusAppleAuthenticator_retryUserDataRequest_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_EA_Nimble_Base_NimbleCppError_37_void;
        this->vtable = v0_1;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_194ca14;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_194ca10;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_194ca10:
        ((auto(*)(...))(x8))(x0);
        loc_194ca14:
        return operator_delete@plt(this);
        // 0x194c9cc..0x194ca24: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x194ca24 (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = operator_new@plt(80);
        auto v0_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusAppleAuthenticator_retryUserDataRequest_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_EA_Nimble_Base_NimbleCppError_37_std_allocator_EA_Nimble_Nexus_NimbleCppNexusAppleAuthenticator_retryUserDataRequest_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_EA_Nimble_Base_NimbleCppError_37_void;
        *(int64_t*)(call_0_1) = v0_2;
        *(int64_t*)((char*)(call_0_1) + 0x10) = this->ptr_10;
        x0 = (int64_t)(this->ptr_40);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            if ((this + 32) == x0) goto loc_194ca84;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x40) = vcall_2_1;
            goto loc_194ca98;
        }
        *(int64_t*)((char*)(x19) + 0x40) = 0;
        loc_194ca98:
        return x19;
        loc_194ca84:
        *(int64_t*)((char*)(x19) + 0x40) = (x19 + 32);
        x0->vfunc_3((x19 + 32));
        goto loc_194ca98;
        // 0x194ca24..0x194cabc: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x194cabc (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusAppleAuthenticator_retryUserDataRequest_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_EA_Nimble_Base_NimbleCppError_37_std_allocator_EA_Nimble_Nexus_NimbleCppNexusAppleAuthenticator_retryUserDataRequest_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_EA_Nimble_Base_NimbleCppError_37_void;
        *(int64_t*)(arg1) = v0_1;
        *(int64_t*)((char*)(arg1) + 0x10) = this->ptr_10;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_40);
        if (x0->ptr_40 != 0) {
            if ((x0 + 32) == x8) goto loc_194cb1c;
            auto vcall_2_1 = x8->vfunc_2();
            *(int64_t*)((char*)(arg1) + 0x40) = vcall_2_1;
            x0 = (int64_t)(vcall_2_1);
            goto loc_194cb10;
        }
        *(int64_t*)((char*)(arg1) + 0x40) = 0;
        loc_194cb10:
        return x0;
        loc_194cb1c:
        *(int64_t*)((char*)(arg1) + 0x40) = (arg1 + 32);
        return ((RtObject*)(*(int64_t*)((char*)(x0) + 0x40)))->vfunc_3((arg1 + 32));
        // 0x194cabc..0x194cb3c: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x194cb3c (52 bytes, 13 instructions)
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
        // 0x194cb3c..0x194cb70: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x194cb70 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_194cbac;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_194cba8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_194cba8:
        ((auto(*)(...))(x8))(x0);
        loc_194cbac:
        return operator_delete@plt(this);
        // 0x194cb70..0x194cbbc: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x194cbbc (264 bytes, 66 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_20 = 0;
        x0 = (int64_t)(this->ptr_40);
        x8 = (int64_t)(this);
        x19 = (int64_t)(this->ptr_10);
        if (x0 != 0) {
            if ((x8 + 32) == x0) goto loc_194cc14;
            auto vcall_2_1 = x0->vfunc_2();
            local_20 = (int64_t)(vcall_2_1);
            goto loc_194cc2c;
        }
        local_20 = 0;
        loc_194cc2c:
        sub_191edf8(x19, sp);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_194cc64;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_194cc60;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_194cc60:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_194cc64:
        return x0;
        loc_194cc14:
        local_20 = (int64_t)(sp);
        x0->vfunc_3(sp);
        goto loc_194cc2c;
        // 0x194cbbc..0x194ccc4: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // vtable[7] @ 0x194ccc4 (28 bytes, 7 instructions)
    // strings: ["ZN2EA6Nimble5Nexus32NimbleCppNexusAppleAuthenticator20retryUserDataRequestENSt6__ndk18functionIFvRKNS3_12basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEESC_RKNS0_4Base14NimbleCppErrorEEEESE_E4$_37"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN2EA6Nimble5Nexus32NimbleCppNexusAppleAuthenticator20retryUserDataRequestENSt6__ndk18functionIFvRKNS3_12basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEESC_RKNS0_4Base14NimbleCppErrorEEEESE_E4$_37") ? (this + 16) : 0);
        return v0_1;
        // 0x194ccc4..0x194cce0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x194cce0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x194cce0..0x194ccec: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x18ea4dc (344 bytes, 86 instructions, role=helper_d2, classCallers=12)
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

    // helper @ 0x191dd14 (416 bytes, 104 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_191dd14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_18 = 0, local_20 = 0;
        EA_Nimble_BaseInternal_NimbleCppComponentManager_getComponent@plt(arg0, /* sret_x8= */ &local_18);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            auto call_1_1 = __dynamic_cast@plt(x0, (vtable_for_cxxabiv1_class_type_info + 0x10), (vtable_for_cxxabiv1_vmi_class_type_info + 0x10), 0xfffffffffffffffe);
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                x8 = (int64_t)(local_20);
                if (x8 != 0) {
                    x9 = (int64_t)((x8 + 8));
                    do {
                        uint64_t excl_4_1 = *(volatile uint64_t*)(x9);
                        *(volatile uint64_t*)(x9) = (excl_4_1 + 1);
                    } while (0 != 0);
                }
                *(int64_t*)(sret_x8) = x0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = x8;
                if (sret_x8 != 0) goto loc_191de08;
                goto loc_191de38;
            }
            *(__int128*)(sret_x8) = 0.0;
            std::string sso_0 = "CppComponentManager";
            auto call_7_1 = EA_Nimble_Base_Log_write2@plt(500, sp, "getComponent(%s) : Error casting component", (((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            x0 = (int64_t)(call_7_1);
        }
        if (sret_x8 != 0) {
            loc_191de08:
            x8 = (int64_t)((sret_x8 + 8));
            do {
                uint64_t excl_11_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_11_1 - 1);
                x9 = (int64_t)(excl_11_1);
            } while (0 != 0);
            if (x9 == 0) {
                sret_x8->vfunc_2();
                auto call_13_2 = std_shared_weak_count_release_weak@plt(sret_x8);
                x0 = (int64_t)(call_13_2);
            }
        }
        loc_191de38:
        return x0;
        // 0x191dd14..0x191deb4: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x191edf8 (3872 bytes, 968 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_191edf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_0 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_c0 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f8 = 0, local_m20 = 0, local_m40 = 0, local_m50 = 0, local_m70 = 0, local_m78 = 0, local_m80 = 0, local_m90 = 0, local_mb0 = 0;
        arg0->vfunc_13(/* sret_x8= */ &local_d0);
        EA_Nimble_Base_Log_write@plt(200, &local_d0, "requestUserData called...");
        x19 = (int64_t)(arg1);
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        EA_Nimble_Base_Network_getComponent@plt(/* sret_x8= */ &local_d0);
        auto call_2_2 = EA_Nimble_Base_Network_getNetworkStatus@plt(&local_d0);
        if (((int32_t)(call_2_2)) == 3) {
            auto call_3_1 = operator_new@plt(48);
            local_e0 = (int64_t)(call_3_1);
            *(uint8_t*)((char*)(call_3_1) + 0x20) = 101;
            *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
            *(__int128*)(&local_d0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
            *(__int128*)(call_3_1) = *(__int128*)("com.ea.nimble.cpp.connector.apple");
            *(__int128*)((char*)(call_3_1) + 0x10) = *(__int128*)((char*)("com.ea.nimble.cpp.connector.apple") + 0x10);
            *(uint8_t*)((char*)(call_3_1) + 0x21) = 0;
            auto call_3_2 = sub_191dd14(&local_d0, /* sret_x8= */ &local_80);
            x0 = (int64_t)(call_3_2);
            if (((local_d0) & 1) != 0) {
                auto call_4_1 = operator_delete@plt(local_e0);
                x0 = (int64_t)(call_4_1);
            }
            x8 = (int64_t)(local_80);
            if (x8 == 0) goto loc_191f964;
            local_68 = 0;
            local_78 = 0;
            auto vcall_6_1 = ((RtObject*)((x8 + *(int64_t*)((char*)(*(int64_t*)(x8)) - 0x18))))->vfunc_5();
            local_58 = 0;
            local_60 = 0;
            x21 = (int64_t)((vcall_6_1 + 0x8));
            x22 = (int64_t)(((char*)(&local_50) + 8));
            x26 = (int64_t)(*(int64_t*)(vcall_6_1));
            loc_191ef14: // loop header
            if (x26 == x21) goto loc_191f040;
            auto call_9_1 = sub_655e70(&local_50, x22, &local_m80, &local_90, (x26 + 32));
            x23 = (int64_t)(call_9_1);
            x24 = (int64_t)((x26 + 32));
            if (*(int64_t*)(x23) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                if (x8 != 0) goto loc_191efa4;
                goto loc_191efb4;
            }
            sub_656138(&local_50, x24, /* sret_x8= */ &local_d0);
            *(int64_t*)(local_d0) = 0;
            *(int64_t*)((char*)(local_d0) + 0x8) = 0;
            *(int64_t*)((char*)(local_d0) + 0x10) = local_m80;
            *(int64_t*)(x23) = local_d0;
            x8 = (int64_t)(*(int64_t*)(local_50));
            if (x8 != 0) {
                local_50 = (int64_t)(x8);
            }
            sub_5ad004(local_58);
            local_60 = (int64_t)((local_60 + 1));
            x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
            if (x8 != 0) {
                loc_191efa4: // loop header
                int64_t prev_x8_15 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x26 = (int64_t)(prev_x8_15);
                if (x26 != 0) goto loc_191efa4;
                goto loc_191ef14;
            }
            loc_191efb4:
            x8 = (int64_t)((x26 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x26 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x26) goto loc_191ef10;
            do {
                bool cond_18 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_18 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x26 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_18) + 0x10)));
            } while (cond_18);
            goto loc_191ef14;
        }
        arg0->vfunc_13(/* sret_x8= */ &local_d0);
        EA_Nimble_Base_Log_write@plt(500, &local_d0, "No network connection.  Retrying when network returns...");
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) {
            if (arg1 == x0) goto loc_191f0e0;
            auto vcall_24_1 = x0->vfunc_2();
            local_m90 = (int64_t)(vcall_24_1);
            goto loc_191f0f8;
        }
        local_m90 = 0;
        loc_191f0f8:
        sub_191fd18(arg0, &local_mb0);
        x0 = (int64_t)(local_m90);
        if (&local_mb0 != x0) {
            if (x0 == 0) goto loc_191f99c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_191f12c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_191f12c:
        auto vcall_34_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_34_1);
        loc_191f99c:
        return x0;
        loc_191ef10: // loop header
        x26 = (int64_t)(x9);
        goto loc_191ef14;
        loc_191f040:
        local_d0 = 0;
        local_d8 = 0;
        local_d0 = 30;
        local_d8 = (int64_t)(*(int64_t*)((char*)("apple_auth_code") + 0x7));
        local_e0 = 0;
        *(int64_t*)((char*)(&local_d0) + 0x1) = *(int64_t*)("apple_auth_code");
        local_e0 = 0;
        auto call_25_1 = sub_5dc6b8(&local_50, &local_m80, &local_d0);
        x21 = (int64_t)(*(int64_t*)(call_25_1));
        x22 = (int64_t)(call_25_1);
        x26 = (int64_t)(&local_d0);
        if (x21 == 0) {
            auto call_26_1 = operator_new@plt(80);
            local_d8 = 0;
            local_e0 = 0;
            local_d0 = 0;
            *(int64_t*)((char*)(call_26_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_26_1) + 0x48) = 0;
            *(int64_t*)(call_26_1) = 0;
            *(int64_t*)((char*)(call_26_1) + 0x8) = 0;
            *(__int128*)((char*)(call_26_1) + 0x20) = *(__int128*)(&local_d0);
            *(int64_t*)((char*)(call_26_1) + 0x30) = local_e0;
            *(int64_t*)((char*)(call_26_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_26_1) + 0x10) = local_m80;
            *(int64_t*)(x22) = call_26_1;
            x8 = (int64_t)(*(int64_t*)(local_50));
            x21 = (int64_t)(call_26_1);
            if (x8 != 0) {
                local_50 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_58);
            local_60 = (int64_t)((local_60 + 1));
        }
        local_38 = 0;
        local_40 = 0;
        local_30 = 0;
        x8 = (int64_t)((x21 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_40 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(x8);
            if (((local_d0) & 1) != 0) {
                loc_191f178: // loop header
                operator_delete@plt(local_e0);
            }
            loc_191f180: // loop header
            if (((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38) == 0) goto loc_191f4c4;
            local_d0 = 0;
            local_d8 = 0;
            local_e0 = 0;
            local_d0 = 8;
            *(int32_t*)((char*)(x26) + 0x1) = 0x65646f63;
            sub_18f2028((arg0 + 24), &local_d0, &local_30);
            x21 = (int64_t)((arg0 + 24));
            if (((local_d0) & 1) != 0) {
                operator_delete@plt(local_e0);
            }
            local_d0 = 0;
            local_d8 = 0;
            local_d0 = 18;
            local_e0 = 0;
            *(uint16_t*)((char*)(x26) + 0x9) = 100;
            *(int64_t*)((char*)(x26) + 0x1) = *(int64_t*)("client_id");
            sub_18ea384(/* sret_x8= */ &local_m80);
            sub_18f2028(x21, &local_d0, &local_m80);
            if (((local_m80) & 1) != 0) {
                operator_delete@plt(local_m70);
            }
            if (((local_d0) & 1) != 0) {
                operator_delete@plt(local_e0);
            }
            local_d0 = 0;
            local_d8 = 0;
            local_e0 = 0;
            local_d0 = 26;
            *(int64_t*)((char*)(x26) + 0x6) = *(int64_t*)((char*)("client_secret") + 0x5);
            *(int64_t*)((char*)(x26) + 0x1) = *(int64_t*)("client_secret");
            sub_18ea4dc(/* sret_x8= */ &local_m80);
            sub_18f2028(x21, &local_d0, &local_m80);
            if (((local_m80) & 1) != 0) {
                operator_delete@plt(local_m70);
            }
            if (((local_d0) & 1) != 0) {
                operator_delete@plt(local_e0);
            }
            local_d0 = 0;
            local_d8 = 0;
            local_e0 = 0;
            local_m80 = 0;
            local_m78 = 0;
            local_d0 = 20;
            *(uint16_t*)((char*)(x26) + 0x9) = 25968;
            *(int64_t*)((char*)(x26) + 0x1) = *(int64_t*)("grant_type");
            local_m70 = 0;
            auto call_51_1 = operator_new@plt(32);
            local_m70 = (int64_t)(call_51_1);
            *(__int128*)(&local_m80) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
            *(int64_t*)((char*)(call_51_1) + 0x10) = *(int64_t*)((char*)("apple_authorization_code") + 0x10);
            *(__int128*)(call_51_1) = *(__int128*)("apple_authorization_code");
            *(uint8_t*)((char*)(call_51_1) + 0x18) = 0;
            sub_18f2028(x21, &local_d0, &local_m80);
            if (((local_m80) & 1) != 0) {
                operator_delete@plt(local_m70);
            }
            if (((local_d0) & 1) != 0) {
                operator_delete@plt(local_e0);
            }
            local_d0 = 0;
            local_d8 = 0;
            local_e0 = 0;
            local_e8 = 0;
            local_d0 = 24;
            *(int32_t*)((char*)(x26) + 0x9) = 0x65707954;
            *(int64_t*)((char*)(x26) + 0x1) = *(int64_t*)("Content-Type");
            local_f8 = 0;
            auto call_55_1 = operator_new@plt(48);
            local_f8 = (int64_t)(call_55_1);
            *(__int128*)((char*)(x26) + 0x18) = *(__int128*)(&local_0);
            *(uint8_t*)((char*)(call_55_1) + 0x20) = 100;
            *(__int128*)(call_55_1) = *(__int128*)("application/x-www-form-urlencoded");
            *(__int128*)((char*)(call_55_1) + 0x10) = *(__int128*)((char*)("application/x-www-form-urlencoded") + 0x10);
            *(uint8_t*)((char*)(call_55_1) + 0x21) = 0;
            auto call_55_2 = sub_5dc6b8((arg0 + 48), &local_m80, &local_d0);
            x22 = (int64_t)((arg0 + 48));
            x23 = (int64_t)(call_55_2);
            if (*(int64_t*)(x23) == 0) {
                auto call_56_1 = operator_new@plt(80);
                local_d8 = 0;
                local_e0 = 0;
                local_d0 = 0;
                *(__int128*)((char*)(call_56_1) + 0x20) = *(__int128*)(&local_d0);
                *(int64_t*)((char*)(((char*)(&local_d0) + 24)) + 0x8) = 0;
                *(int64_t*)((char*)(((char*)(&local_d0) + 24)) + 0x10) = 0;
                *(int64_t*)(((char*)(&local_d0) + 24)) = 0;
                *(int64_t*)((char*)(call_56_1) + 0x30) = local_e0;
                *(int64_t*)(call_56_1) = 0;
                *(int64_t*)((char*)(call_56_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_56_1) + 0x48) = *(int64_t*)((char*)(((char*)(&local_d0) + 24)) + 0x10);
                *(int64_t*)((char*)(call_56_1) + 0x10) = local_m80;
                *(__int128*)((char*)(call_56_1) + 0x38) = *(__int128*)(((char*)(&local_d0) + 24));
                *(int64_t*)(x23) = call_56_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x22)));
                if (x8 != 0) {
                    *(int64_t*)(x22) = x8;
                }
                sub_5ad004(*(int64_t*)((char*)(arg0) + 0x38));
                *(int64_t*)((char*)(arg0) + 0x40) = (*(int64_t*)((char*)(arg0) + 0x40) + 1);
            }
            if (((local_e8) & 1) != 0) {
                operator_delete@plt(local_f8);
            }
            if (((local_d0) & 1) != 0) {
                operator_delete@plt(local_e0);
            }
            EA_Nimble_Base_NimbleCppHttpRequest_NimbleCppHttpRequest_ctor@plt(&local_d0);
            local_e8 = 2;
            sub_18ea7e4(/* sret_x8= */ &local_90);
            sub_66f5bc(&local_90, "/extoken", /* sret_x8= */ &local_m80);
            if (((local_d0) & 1) != 0) goto loc_191f610;
            local_d0 = 0;
            goto loc_191f630;
        }
        x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x40));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x48));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((((int32_t)x22) << 1))));
                x23 = (int64_t)((&local_30 | 1));
                if (x22 != 0) goto loc_191f6b4;
                goto loc_191f6c4;
            }
            auto call_92_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_92_1);
            loc_191f6b4:
            memcpy@plt(x23, x21, x22);
            loc_191f6c4:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            if (((local_d0) & 1) != 0) goto loc_191f178;
            goto loc_191f180;
        }
        throw_length_error_0x5ac64c(&local_30);
        loc_191f0e0:
        local_m90 = (int64_t)(&local_mb0);
        x0->vfunc_3(&local_mb0);
        goto loc_191f0f8;
        loc_191f4c4:
        sub_5afa28(&local_68, "Missing in parameters: ", 23);
        auto call_69_2 = sub_60fb50(&local_68, "apple_auth_code", 15);
        x0 = (int64_t)(call_69_2);
        if (&local_68 != x0) {
            auto v70_1 = (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x0)) >> 1) : *(int64_t*)((char*)(x0) + 0x8));
            sub_5afa28(&local_68, (((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), v70_1);
        }
        arg0->vfunc_13(/* sret_x8= */ &local_d0);
        EA_Nimble_Base_Log_write@plt(500, &local_d0, ((((local_68) & 1) == 0) ? (&local_68 | 1) : local_78));
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_d0, 300, &local_68);
        local_m80 = 0;
        local_m78 = 0;
        local_m70 = 0;
        local_a0 = 0;
        local_90 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x20));
        if (x0 != 0) {
            x0->vfunc_6(&local_m80, &local_90, &local_d0);
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
            if (((local_m80) & 1) != 0) {
                operator_delete@plt(local_m70);
            }
            local_d0 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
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
                    if (((local_30) & 1) != 0) goto loc_191f940;
                    goto loc_191f948;
                }
            }
            loc_191f938:
            if (((local_30) & 1) != 0) {
                loc_191f940:
                operator_delete@plt(local_40);
            }
            loc_191f948:
            auto call_140_1 = sub_5afb78(&local_50, local_58);
            x0 = (int64_t)(call_140_1);
            if (((local_68) & 1) != 0) {
                auto call_141_1 = operator_delete@plt(local_78);
                x0 = (int64_t)(call_141_1);
            }
            loc_191f964:
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_144_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_144_1 - 1);
                    x9 = (int64_t)(excl_144_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    auto call_146_2 = std_shared_weak_count_release_weak@plt(x19);
                    x0 = (int64_t)(call_146_2);
                }
            }
            goto loc_191f99c;
        }
        auto call_151_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_151_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_151_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_191f610:
        *(uint8_t*)(local_e0) = 0;
        local_d8 = 0;
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
            local_d0 = 0;
        }
        loc_191f630:
        local_m80 = 0;
        local_m78 = 0;
        local_e0 = (int64_t)(local_m70);
        *(__int128*)(&local_d0) = *(__int128*)(&local_m80);
        local_m70 = 0;
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        x0 = (int64_t)(((char*)(&local_d0) + 56));
        x23 = (int64_t)(&local_d0);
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
        x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x20));
        if (x0 != 0) {
            if (x19 == x0) goto loc_191f738;
            auto vcall_99_1 = x0->vfunc_2();
            local_c0 = (int64_t)(vcall_99_1);
            x0 = (int64_t)(vcall_99_1);
            goto loc_191f754;
        }
        local_c0 = 0;
        loc_191f754:
        local_m80 = (int64_t)(local_90);
        if (x0 != 0) {
            if (((char*)(&local_90) + 16) == x0) goto loc_191f784;
            local_m50 = (int64_t)(x0);
            local_c0 = 0;
            goto loc_191f79c;
        }
        local_m50 = 0;
        loc_191f79c:
        local_m20 = 0;
        auto call_107_1 = operator_new@plt(80);
        auto v107_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusAppleAuthenticator_requestUserData_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_36_std_allocator_EA_Nimble_Nexus_NimbleCppNexusAppleAuthenticator_requestUserData_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_36_void_EA_Nimble_Base_NimbleCppHttpClient;
        *(int64_t*)(call_107_1) = v107_2;
        *(int64_t*)((char*)(call_107_1) + 0x10) = local_m80;
        x0 = (int64_t)(local_m50);
        x19 = (int64_t)(call_107_1);
        if (x0 != 0) {
            if (((char*)(&local_m80) + 16) == x0) goto loc_191f7ec;
            *(int64_t*)((char*)(x19) + 0x40) = x0;
            local_m50 = 0;
            goto loc_191f800;
        }
        *(int64_t*)((char*)(x19) + 0x40) = 0;
        loc_191f800:
        local_m20 = (int64_t)(x19);
        sub_1927414(&local_m40, ((char*)(&local_d0) + 320), /* sret_x8= */ &local_d0);
        x0 = (int64_t)(local_m20);
        x19 = (int64_t)(&local_m40);
        if (x19 != x0) {
            if (x0 == 0) goto loc_191f840;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_191f83c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_191f83c:
        ((auto(*)(...))(x8))(x0);
        loc_191f840:
        x0 = (int64_t)(local_m50);
        if (((char*)(&local_m80) + 16) != x0) {
            if (x0 == 0) goto loc_191f870;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_191f86c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_191f86c:
        ((auto(*)(...))(x8))(x0);
        loc_191f870:
        x0 = (int64_t)(local_c0);
        if (((char*)(&local_90) + 16) != x0) {
            if (x0 == 0) goto loc_191f8a0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_191f89c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_191f89c:
        ((auto(*)(...))(x8))(x0);
        loc_191f8a0:
        EA_Nimble_Base_NimbleCppNetworkService_getService@plt(/* sret_x8= */ &local_m80);
        local_m80->vfunc_3(&local_d0, /* sret_x8= */ &local_20);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_129_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_129_1 - 1);
                x9 = (int64_t)(excl_129_1);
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
                uint64_t excl_134_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_134_1 - 1);
                x9 = (int64_t)(excl_134_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        sub_16808d4(&local_d0);
        goto loc_191f938;
        loc_191f738:
        local_c0 = (int64_t)(((char*)(&local_90) + 16));
        x0->vfunc_3(((char*)(&local_90) + 16));
        x0 = (int64_t)(local_c0);
        goto loc_191f754;
        loc_191f784:
        local_m50 = (int64_t)(((char*)(&local_m80) + 16));
        x0->vfunc_3(((char*)(&local_m80) + 16));
        goto loc_191f79c;
        loc_191f7ec:
        *(int64_t*)((char*)(x19) + 0x40) = (x19 + 32);
        x0->vfunc_3((x19 + 32));
        goto loc_191f800;
        // 0x191edf8..0x191fd18: 968 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 233 basic blocks (23 unwind)
    }

    // helper @ 0x191fd18 (748 bytes, 187 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_191fd18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0;
        arg0->vfunc_13(/* sret_x8= */ &local_40);
        EA_Nimble_Base_Log_write@plt(200, &local_40, "setupNetworkListener called...");
        x21 = (int64_t)(arg1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x20 = (int64_t)((arg0 + 144));
        if (x0 != 0) {
            if (arg1 == x0) goto loc_191fda4;
            auto vcall_4_1 = x0->vfunc_2();
            local_60 = (int64_t)(vcall_4_1);
            goto loc_191fdbc;
        }
        local_60 = 0;
        loc_191fdbc:
        sub_194c824(&local_40, x20);
        x0 = (int64_t)(local_60);
        if (&local_40 != x0) {
            if (x0 == 0) goto loc_191fdf4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_191fdf0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_191fdf0:
        ((auto(*)(...))(x8))(x0);
        loc_191fdf4:
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x88))) != 0) {
            arg0->vfunc_13(/* sret_x8= */ &local_40);
            auto call_13_2 = EA_Nimble_Base_Log_write@plt(500, &local_40, "Network listener is already setup.");
            x0 = (int64_t)(call_13_2);
            if (((local_40) & 1) == 0) goto loc_191ff70;
            auto call_14_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_14_1);
            goto loc_191ff70;
        }
        *(uint8_t*)((char*)(arg0) + 0x88) = 1;
        *(__int128*)(&local_30) = simd_insert_u64(0.0, 0, g_data_0x1920a28);
        EA_Nimble_Base_NotificationListener_NotificationListener_ctor@plt(&local_40, &local_28);
        local_40 = 0;
        local_48 = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = local_40;
        *(int64_t*)((char*)(arg0) + 0x68) = local_48;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_17_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_17_1 - 1);
                x9 = (int64_t)(excl_17_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x80) = local_60;
        *(__int128*)((char*)(arg0) + 0x70) = *(__int128*)(&local_50);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_22_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_22_1 - 1);
                x9 = (int64_t)(excl_22_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_27_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_27_1 + 1);
            } while (0 != 0);
        }
        *(__int128*)(&local_10) = *(__int128*)((char*)(arg0) + 0x70);
        auto call_28_1 = EA_Nimble_Base_NotificationCenter_registerListener@plt(EA_Nimble_Base_NIMBLE_NOTIFICATION_NETWORK_STATUS_CHANGE, sp);
        x0 = (int64_t)(call_28_1);
        if (arg0 != 0) {
            x8 = (int64_t)((arg0 + 8));
            do {
                uint64_t excl_30_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_30_1 - 1);
                x9 = (int64_t)(excl_30_1);
            } while (0 != 0);
            if (x9 == 0) {
                arg0->vfunc_2();
                auto call_32_2 = std_shared_weak_count_release_weak@plt(arg0);
                x0 = (int64_t)(call_32_2);
            }
        }
        loc_191ff70:
        return x0;
        loc_191fda4:
        local_60 = (int64_t)(&local_40);
        x0->vfunc_3(&local_40);
        goto loc_191fdbc;
        // 0x191fd18..0x1920004: 187 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 43 basic blocks (1 unwind)
    }

    // helper @ 0x1920a28 (768 bytes, 192 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1920a28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_18 = 0, local_30 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_80 = 0;
        EA_Nimble_Base_Network_getComponent@plt(arg0, /* sret_x8= */ &local_60);
        auto call_0_2 = EA_Nimble_Base_Network_getNetworkStatus@plt(&local_60);
        x0 = (int64_t)(call_0_2);
        if (((int32_t)(x0)) == 3) {
            local_8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
            if (x8 != 0) {
                x8 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_3_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_3_1 + 1);
                } while (0 != 0);
            }
            *(__int128*)(&local_18) = *(__int128*)((char*)(arg0) + 0x70);
            EA_Nimble_Base_NotificationCenter_unregisterListener@plt(&local_8);
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_6_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_6_1 - 1);
                    x9 = (int64_t)(excl_6_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x20->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x20);
                }
            }
            *(uint8_t*)((char*)(arg0) + 0x88) = 0;
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
            if (x0 != 0) {
                x20 = (int64_t)((arg0 + 144));
                if (x20 == x0) goto loc_1920b44;
                auto vcall_11_1 = x0->vfunc_2();
                local_80 = (int64_t)(vcall_11_1);
                goto loc_1920b5c;
            }
            arg0->vfunc_13(/* sret_x8= */ &local_60);
            auto call_12_2 = EA_Nimble_Base_Log_write@plt(500, &local_60, "Unable to retry user data request, callback was null");
            x0 = (int64_t)(call_12_2);
            if (((local_60) & 1) != 0) {
                auto call_13_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_13_1);
            }
        }
        loc_1920c34:
        return x0;
        loc_1920b44:
        local_80 = (int64_t)(&local_60);
        x0->vfunc_3(&local_60);
        loc_1920b5c:
        *(int64_t*)((char*)(arg0) + 0xb0) = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
        if (x20 != x0) {
            if (x0 == 0) goto loc_1920b88;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1920b84;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1920b84:
        ((auto(*)(...))(x8))(x0);
        loc_1920b88:
        x0 = (int64_t)(local_80);
        if (x0 != 0) {
            if (&local_60 == x0) goto loc_1920bb8;
            auto vcall_22_1 = x0->vfunc_2();
            local_50 = (int64_t)(vcall_22_1);
            goto loc_1920bd0;
        }
        local_50 = 0;
        loc_1920bd0:
        sub_191edf8(arg0, &local_30);
        x0 = (int64_t)(local_50);
        if (&local_30 != x0) {
            if (x0 == 0) goto loc_1920c08;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1920c04;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1920c04:
        ((auto(*)(...))(x8))(x0);
        loc_1920c08:
        x0 = (int64_t)(local_80);
        if (&local_60 != x0) {
            if (x0 == 0) goto loc_1920c34;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1920c30;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1920c30:
        auto vcall_34_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_34_1);
        goto loc_1920c34;
        loc_1920bb8:
        local_50 = (int64_t)(&local_30);
        x0->vfunc_3(&local_30);
        goto loc_1920bd0;
        // 0x1920a28..0x1920d28: 192 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 54 basic blocks (2 unwind)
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

    // helper @ 0x194c824 (360 bytes, 90 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_194c824(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != x0) {
            bool cond_1 = (*(int64_t*)((char*)(x0) + 0x20) == x0);
            int64_t prev_x0_1 = x0;
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x20));
            x19 = (int64_t)(x1);
            x20 = (int64_t)(prev_x0_1);
            if (!cond_1) {
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x20));
                if (x19 == x8) goto loc_194c8b0;
                *(int64_t*)((char*)(x20) + 0x20) = x8;
                *(int64_t*)((char*)(x19) + 0x20) = x0;
                goto loc_194c95c;
            }
            if (*(int64_t*)((char*)(x19) + 0x20) != x19) {
                x0->vfunc_3(x19);
                auto vcall_5_2 = ((RtObject*)(*(int64_t*)((char*)(x20) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(x20) + 0x20) = *(int64_t*)((char*)(x19) + 0x20);
                x0 = (int64_t)(vcall_5_2);
            } else {
                x0->vfunc_3(sp);
                ((RtObject*)(*(int64_t*)((char*)(x20) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(x20) + 0x20) = 0;
                ((RtObject*)(*(int64_t*)((char*)(x19) + 0x20)))->vfunc_3(x20);
                ((RtObject*)(*(int64_t*)((char*)(x19) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(x19) + 0x20) = 0;
                *(int64_t*)((char*)(x20) + 0x20) = x20;
                sp->vfunc_3(x19);
                auto vcall_7_6 = sp->vfunc_4();
                x0 = (int64_t)(vcall_7_6);
            }
            *(int64_t*)((char*)(x19) + 0x20) = x19;
        }
        loc_194c95c:
        return x0;
        loc_194c8b0:
        x8->vfunc_3(x20);
        auto vcall_6_2 = ((RtObject*)(*(int64_t*)((char*)(x19) + 0x20)))->vfunc_4();
        *(int64_t*)((char*)(x19) + 0x20) = *(int64_t*)((char*)(x20) + 0x20);
        *(int64_t*)((char*)(x20) + 0x20) = x20;
        x0 = (int64_t)(vcall_6_2);
        goto loc_194c95c;
        // 0x194c824..0x194c98c: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24f8b08) ---
    //   [0] 0x194c98c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus32NimbleCppNexusAppleAuthenticator20retryUserDataRequestENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEESG_E4$_37NSA_ISL_EEFvvEEE
    //   [1] 0x194c9cc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus32NimbleCppNexusAppleAuthenticator20retryUserDataRequestENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEESG_E4$_37NSA_ISL_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0x194ca24  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus32NimbleCppNexusAppleAuthenticator20retryUserDataRequestENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEESG_E4$_37NSA_ISL_EEFvvEEE; deleting destructor (calls operator delete)
    //   [3] 0x194cabc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus32NimbleCppNexusAppleAuthenticator20retryUserDataRequestENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEESG_E4$_37NSA_ISL_EEFvvEEE
    //   [4] 0x194cb3c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus32NimbleCppNexusAppleAuthenticator20retryUserDataRequestENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEESG_E4$_37NSA_ISL_EEFvvEEE
    //   [5] 0x194cb70  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus32NimbleCppNexusAppleAuthenticator20retryUserDataRequestENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEESG_E4$_37NSA_ISL_EEFvvEEE
    //   [6] 0x194cbbc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus32NimbleCppNexusAppleAuthenticator20retryUserDataRequestENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEESG_E4$_37NSA_ISL_EEFvvEEE
    //   [7] 0x194ccc4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus32NimbleCppNexusAppleAuthenticator20retryUserDataRequestENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEESG_E4$_37NSA_ISL_EEFvvEEE
    //   [8] 0x194cce0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus32NimbleCppNexusAppleAuthenticator20retryUserDataRequestENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEESG_E4$_37NSA_ISL_EEFvvEEE
};
