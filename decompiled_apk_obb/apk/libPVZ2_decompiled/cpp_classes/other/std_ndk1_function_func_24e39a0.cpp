// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN4Sexy20NimbleWebTransactionC1EPNS2_20INimbleNetworkDriverENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESB_NS_8functionIFvRKNS2_14StructuredDataEEEEE3$_1NS9_ISI_EEFvRN2EA6Nimble4Base19NimbleCppHttpClientEEEE | VTable: 0x24e3958 (9 virtual slots) | type_info 0x24e39a0
// C++ name: std::__ndk1::__function::__func<Sexy::NimbleWebTransaction::NimbleWebTransaction(Sexy::INimbleNetworkDriver*, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, std::__ndk1::function<void (Sexy::StructuredData const&)>)::$_1, std::__ndk1::allocator<Sexy::NimbleWebTransaction::NimbleWebTransaction(Sexy::INimbleNetworkDriver*, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, std::__ndk1::function<void (Sexy::StructuredData const&)>)::$_1>, void (EA::Nimble::Base::NimbleCppHttpClient&)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN4Sexy20NimbleWebTransactionC1EPNS2_20INimbleNetworkDriverENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESB_NS_8functionIFvRKNS2_14StructuredDataEEEEE3$_1NS9_ISI_EEFvRN2EA6Nimble4Base19NimbleCppHttpClientEEEE -> NSt6__ndk110__function6__baseIFvRN2EA6Nimble4Base19NimbleCppHttpClientEEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_Sexy_NimbleWebTransaction_NimbleWebTransaction_Sexy_INimbleNetworkDriver_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_std_ndk1_function_void_Sexy_StructuredData_const_1_std_ndk1_allocator_Sexy_NimbleWebTransaction_NimbleWebTransaction_Sexy_INimbleNetworkDriver_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_std_ndk1_function_void_Sexy_StructuredData_const_1_void_EA_Nimble_Base_NimbleCppHttpClient : public std_function_base_F_void_EA_Nimble_Base_NimbleCppHttpClient {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0x1682464 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1682464..0x1682468: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x16823d0 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x16823d0..0x16823d4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x16823d4 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_Sexy_NimbleWebTransaction_NimbleWebTransaction_Sexy_INimbleNetworkDriver_std_string_std_string_std_function_void_Sexy_StructuredData_const_1_std_allocator_Sexy_NimbleWebTransaction_NimbleWebTransaction_Sexy_INimbleNetworkDriver_std_string_std_string_std_function_void_Sexy_StructuredData_const_1_void_EA_Nimble_Base_NimbleCppHttpClient;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        return call_0_1;
        // 0x16823d4..0x1682410: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1682410 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_Sexy_NimbleWebTransaction_NimbleWebTransaction_Sexy_INimbleNetworkDriver_std_string_std_string_std_function_void_Sexy_StructuredData_const_1_std_allocator_Sexy_NimbleWebTransaction_NimbleWebTransaction_Sexy_INimbleNetworkDriver_std_string_std_string_std_function_void_Sexy_StructuredData_const_1_void_EA_Nimble_Base_NimbleCppHttpClient;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        return;
        // 0x1682410..0x168242c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x168242c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x168242c..0x1682430: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x1682430 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1682430..0x1682434: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1682434 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1680be8(this->ptr_8);
        // 0x1682434..0x168243c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x168243c (28 bytes, 7 instructions)
    // strings: ["ZN4Sexy20NimbleWebTransactionC1EPNS_20INimbleNetworkDriverENSt6__ndk112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEES9_NS3_8functionIFvRKNS_14StructuredDataEEEEE3$_1"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN4Sexy20NimbleWebTransactionC1EPNS_20INimbleNetworkDriverENSt6__ndk112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEES9_NS3_8functionIFvRKNS_14StructuredDataEEEEE3$_1") ? (this + 8) : 0);
        return v0_1;
        // 0x168243c..0x1682458: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1682458 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x1682458..0x1682464: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x16335c0 (40 bytes, 10 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16335c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1633150(arg0, arg1, 4);
        *(uint8_t*)((char*)(call_0_1) + 0x10) = ((int32_t)((((int32_t)(arg2)) & 1)));
        return call_0_1;
        // 0x16335c0..0x16335e8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1634438 (16 bytes, 4 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1634438(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x38) - *(int64_t*)((char*)(arg0) + 0x30))) >> 5);
        // 0x1634438..0x1634448: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1634448 (80 bytes, 20 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1634448(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x38) - *(int64_t*)((char*)(x0) + 0x30))) >> 5)) > (uint64_t)(x20)) {
            do {
                auto call_1_1 = sub_1634498(arg0);
                x0 = (int64_t)(call_1_1);
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x38) - *(int64_t*)((char*)(arg0) + 0x30))) >> 5)) > (uint64_t)(x20));
        }
        return x0;
        // 0x1634448..0x1634498: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1680a7c (364 bytes, 91 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1680a7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_5();
        x0 = (int64_t)(vcall_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        x20 = (int64_t)(vcall_0_1);
        x22 = (int64_t)(*(int64_t*)(vcall_0_1));
        if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x8)) > (uint64_t)(*(int64_t*)(x0))) {
            x23 = (int64_t)(x22);
            do {
                if (*(int64_t*)(x22) == arg0) {
                    *(int64_t*)(x23) = 0;
                    *(int64_t*)((char*)(x22) + 0x8) = 0;
                    x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
                    if (x21 != 0) {
                        x8 = (int64_t)((x21 + 8));
                        do {
                            uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                            *(volatile uint64_t*)(x8) = (excl_5_1 - 1);
                            x9 = (int64_t)(excl_5_1);
                        } while (0 != 0);
                        if (x9 == 0) {
                            x21->vfunc_2();
                            auto call_7_2 = std_shared_weak_count_release_weak@plt(x21);
                            x0 = (int64_t)(call_7_2);
                        }
                    }
                    x24 = (int64_t)((x23 + 16));
                    x25 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                    if (x24 != x25) {
                        do {
                            *(int64_t*)(x24) = 0;
                            *(int64_t*)((char*)(x24) + 0x8) = 0;
                            *(int64_t*)(x23) = *(int64_t*)(x24);
                            *(int64_t*)((char*)(x23) + 0x8) = *(int64_t*)((char*)(x24) + 0x8);
                            x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                            if (x21 != 0) {
                                x8 = (int64_t)((x21 + 8));
                                do {
                                    uint64_t excl_11_1 = *(volatile uint64_t*)(x8);
                                    *(volatile uint64_t*)(x8) = (excl_11_1 - 1);
                                    x9 = (int64_t)(excl_11_1);
                                } while (0 != 0);
                                if (x9 == 0) {
                                    x21->vfunc_2();
                                    auto call_13_2 = std_shared_weak_count_release_weak@plt(x21);
                                    x0 = (int64_t)(call_13_2);
                                }
                            }
                            x23 = (int64_t)((x23 + 16));
                            x24 = (int64_t)((x24 + 16));
                        } while (x24 != x25);
                        x24 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                        loc_1680b70: // loop header
                        if (x24 == x23) goto loc_1680bb8;
                    }
                    bool cond_17 = (*(int64_t*)((char*)(x24) - 0x8) == 0);
                    x21 = (int64_t)(*(int64_t*)((char*)(x24) - 0x8));
                    x24 = (int64_t)((x24 - 16));
                    if (cond_17) goto loc_1680b70;
                    x8 = (int64_t)((x21 + 8));
                    do {
                        uint64_t excl_19_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_19_1 - 1);
                        x9 = (int64_t)(excl_19_1);
                    } while (0 != 0);
                    if (x9 != 0) goto loc_1680b70;
                    x21->vfunc_2();
                    auto call_21_2 = std_shared_weak_count_release_weak@plt(x21);
                    x0 = (int64_t)(call_21_2);
                    goto loc_1680b70;
                }
                loc_1680bc0:
                int64_t prev_x22_23 = x22;
                x22 = (int64_t)((x22 + 16));
                x23 = (int64_t)((prev_x22_23 + 16));
            } while ((uint64_t)(x8) > (uint64_t)(x22));
        }
        return x0;
        loc_1680bb8:
        *(int64_t*)((char*)(x20) + 0x8) = x23;
        x8 = (int64_t)(x23);
        goto loc_1680bc0;
        // 0x1680a7c..0x1680be8: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x1680be8 (1728 bytes, 432 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1680be8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_138 = 0, local_148 = 0, local_160 = 0, local_20 = 0, local_200 = 0, local_238 = 0, local_248 = 0, local_268 = 0, local_28 = 0, local_290 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_80 = 0, local_a0 = 0, local_a8 = 0, local_c8 = 0, local_d8 = 0, local_e0 = 0, local_f0 = 0, local_f8 = 0, local_m28 = 0, local_m50 = 0, local_m80 = 0;
        auto vcall_0_1 = arg1->vfunc_3();
        sub_16812a8(&local_58, vcall_0_1);
        sub_1631fd8(&local_m80);
        auto call_0_4 = EA_Nimble_Base_NimbleCppError@plt(((char*)(&local_58) + 88));
        x20 = (int64_t)(&local_58);
        x21 = (int64_t)(((char*)(&local_58) + 88));
        if (((call_0_4) & 1) != 0) {
            EA_Nimble_Base_NimbleCppError_getReason@plt(x21, /* sret_x8= */ &local_e0);
            EA_Nimble_Base_NimbleCppError_getDomain@plt(x21, /* sret_x8= */ &local_238);
            sub_14d5a1c("NimbleWebTransaction: Error on Response: StatusCode[%li] %s %s\n", x20, ((((local_e0) & 1) == 0) ? (&local_e0 | 1) : x22), ((((local_238) & 1) == 0) ? (&local_238 | 1) : local_248));
            if (((local_238) & 1) != 0) {
                operator_delete@plt(local_248);
            }
            if (((local_e0) & 1) != 0) {
                operator_delete@plt(local_f0);
            }
            sub_16335e8(&local_m80, *(int64_t*)(0x25a0428));
            sub_16335c0(&local_m80, "hasError", 1);
            sub_16322c8(&local_m80);
            goto loc_1680f44;
        }
        sub_14d5a1c("NimbleWebTransaction: ResponseData[%s]\n", local_a0);
        sub_1631fd8(&local_238);
        sub_169f670(&local_200);
        auto call_6_4 = sub_169f774(&local_200, local_a0, (local_a0 + local_a8), &local_m80, &local_238);
        if (((call_6_4) & 1) == 0) {
            sub_16a1d28(&local_10, 1);
            auto v7_2 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 64);
            auto v7_3 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 24);
            local_160 = (int64_t)(v7_2);
            *(__int128*)(&local_e0) = simd_insert_u64(0.0, 0, v7_3);
            std_ios_base_init@plt(((char*)(&local_e0) + 128), ((char*)(&local_e0) + 24));
            double fv7_5 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_stringstream_char + 64)), 1, (vtable_for_std_basic_streambuf_char + 16));
            local_e0 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
            local_160 = (int64_t)((vtable_for_std_basic_stringstream_char + 104));
            *(__int128*)(&local_f0) = fv7_5;
            std_locale_locale_ctor@plt(((char*)(&local_e0) + 32));
            local_c8 = 0;
            *(__int128*)((char*)(&local_e0) + 0x48) = 0.0;
            *(__int128*)((char*)(&local_e0) + 0x38) = 0.0;
            *(__int128*)((char*)(&local_e0) + 0x28) = 0.0;
            local_f8 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
            *(__int128*)((char*)(&local_e0) + 0x68) = 0.0;
            *(__int128*)((char*)(&local_e0) + 0x58) = 0.0;
            local_d8 = 0;
            sub_637210(((char*)(&local_e0) + 24), &local_c8);
            x20 = (int64_t)(((char*)(&local_e0) + 128));
            x21 = (int64_t)(((char*)(&local_e0) + 32));
            x22 = (int64_t)(((char*)(&local_e0) + 24));
            x25 = (int64_t)(vtable_for_std_basic_streambuf_char);
            x26 = (int64_t)(vtable_for_std_basic_stringstream_char);
            x27 = (int64_t)(vtable_for_std_basic_stringbuf_char);
            if (((local_c8) & 1) != 0) {
                operator_delete@plt(local_d8);
            }
            auto call_9_1 = sub_1632674(&local_238);
            sub_16a1db4(&local_10, ((char*)(&local_e0) + 16), call_9_1, /* sret_x8= */ &local_e0);
            sub_637518(x22, /* sret_x8= */ &local_c8);
            sub_14d5a1c("NimbleWebTransaction: Error reading response body: %s\n", ((((local_c8) & 1) == 0) ? (&local_c8 | 1) : local_d8));
            if (((local_c8) & 1) != 0) {
                operator_delete@plt(local_d8);
            }
            sub_16335e8(&local_m80, *(int64_t*)(0x25a0428));
            sub_16335c0(&local_m80, "hasError", 1);
            sub_16322c8(&local_m80);
            local_e0 = (int64_t)((x26 + 24));
            local_160 = (int64_t)((x26 + 104));
            local_f0 = (int64_t)((x26 + 64));
            local_f8 = (int64_t)((x27 + 16));
            if (((local_138) & 1) != 0) {
                operator_delete@plt(local_148);
            }
            local_f8 = (int64_t)((x25 + 16));
            std_locale_locale_dtor@plt(x21);
            std_ios_base_ios_base_dtor@plt(x20);
            if (((local_40) & 1) != 0) goto loc_1681024;
            if (((local_28) & 1) != 0) goto loc_1681034;
            loc_1680f0c: // loop header
            if (((local_10) & 1) != 0) {
                loc_1680f14: // loop header
                operator_delete@plt(local_20);
            }
        }
        loc_1680f1c: // loop header
        x0 = (int64_t)(local_290);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_268);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        Sexy_Buffer_vfunc_0_0x153c1bc(&local_238);
        loc_1680f44:
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        if (x0 != 0) {
            x0->vfunc_6(&local_m80);
            sub_1680a7c(arg0);
            x0 = (int64_t)(local_m28);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_m50);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            Sexy_Buffer_vfunc_0_0x153c1bc(&local_m80);
            if (arg0 != 0) {
                x8 = (int64_t)((arg0 + 8));
                do {
                    uint64_t excl_29_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_29_1 - 1);
                    x9 = (int64_t)(excl_29_1);
                } while (0 != 0);
                if (x9 == 0) {
                    arg0->vfunc_2();
                    std_shared_weak_count_release_weak@plt(arg0);
                }
            }
            auto call_32_1 = sub_5afb78(((char*)(&local_58) + 32), local_80, /* sret_x8= */ &local_58);
            x0 = (int64_t)(call_32_1);
            if (((local_58) & 1) != 0) {
                auto call_33_1 = operator_delete@plt(local_68);
                x0 = (int64_t)(call_33_1);
            }
            return x0;
        }
        auto call_39_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_39_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_39_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_1681024:
        operator_delete@plt(local_50);
        if (((local_28) & 1) == 0) goto loc_1680f0c;
        loc_1681034:
        operator_delete@plt(local_38);
        if (((local_10) & 1) != 0) goto loc_1680f14;
        goto loc_1680f1c;
        // 0x1680be8..0x16812a8: 432 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 93 basic blocks (11 unwind)
    }

    // helper @ 0x16812a8 (612 bytes, 153 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16812a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_16814dc;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_168134c;
                goto loc_168135c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_168134c:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_168135c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) - 0x10) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)((arg0 + 0x28)) - 0x8) = (arg0 + 0x28);
        x21 = (int64_t)((arg0 + 0x28));
        x26 = (int64_t)((arg1 + 40));
        x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x27 != x26) {
            x22 = (int64_t)((x21 - 8));
            loc_1681388: // loop header
            auto call_11_1 = sub_655e70(x22, x21, &local_8, sp, (x27 + 32));
            x0 = (int64_t)(call_11_1);
            x23 = (int64_t)(call_11_1);
            x24 = (int64_t)((x27 + 32));
            if (*(int64_t*)(x0) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                if (x8 != 0) goto loc_168140c;
                goto loc_168141c;
            }
            sub_656138(x22, x24, /* sret_x8= */ &local_10);
            *(int64_t*)(local_10) = 0;
            *(int64_t*)((char*)(local_10) + 0x8) = 0;
            *(int64_t*)((char*)(local_10) + 0x10) = local_8;
            *(int64_t*)(x23) = local_10;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x22)));
            if (x8 != 0) {
                *(int64_t*)(x22) = x8;
            }
            auto call_16_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x28));
            *(int64_t*)((char*)(arg0) + 0x30) = (*(int64_t*)((char*)(arg0) + 0x30) + 1);
            x0 = (int64_t)(call_16_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
            if (x8 != 0) {
                loc_168140c: // loop header
                int64_t prev_x8_17 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x27 = (int64_t)(prev_x8_17);
                if (x27 != 0) goto loc_168140c;
                goto loc_1681448;
            }
            loc_168141c:
            x8 = (int64_t)((x27 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x27 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x27) {
                do {
                    bool cond_20 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_20 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x27 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_20) + 0x10)));
                } while (cond_20);
                loc_1681448:
                if (x27 != x26) goto loc_1681388;
                goto loc_1681460;
            }
            x27 = (int64_t)(x9);
            if (x27 != x26) goto loc_1681388;
        }
        loc_1681460:
        *(__int128*)((char*)(arg0) + 0x48) = *(__int128*)((char*)(arg1) + 0x48);
        *(int64_t*)((char*)(arg0) + 0x58) = &vtable_EA_Nimble_Base_NimbleCppError;
        *(__int128*)((char*)(arg0) + 0x38) = *(__int128*)((char*)(arg1) + 0x38);
        *(int64_t*)((char*)(arg0) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
        *(int64_t*)((char*)(arg0) + 0x68) = *(int64_t*)((char*)(arg1) + 0x68);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_26_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_26_1 + 1);
            } while (0 != 0);
        }
        return x0;
        loc_16814dc:
        throw_length_error_0x5ac64c(arg0);
        // 0x16812a8..0x168150c: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // helper @ 0x169f670 (4 bytes, 1 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_169f670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x169f670..0x169f674: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x169f774 (276 bytes, 69 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_169f774(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x4 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = arg1;
        *(int64_t*)((char*)(arg0) + 0x18) = arg2;
        *(int64_t*)((char*)(arg0) + 0x20) = arg1;
        *(int64_t*)(arg0) = arg3;
        *(int64_t*)((char*)(arg0) + 0x8) = arg4;
        *(double*)((char*)(arg0) + 0x28) = simd_splat_imm(0x100000001);
        *(uint8_t*)((char*)(arg0) + 0x30) = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x4 = (int64_t)(arg4);
        if (x4 != 0) {
            auto call_1_1 = sub_1634438(x4);
            sub_163367c(*(int64_t*)((char*)(arg0) + 0x8), "jsonParseErrors");
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x20 = (int64_t)(((int32_t)(call_1_1)));
        } else {
            x20 = 0;
        }
        if ((x2 - x1) >= 3) {
            if (((int32_t)(*(uint8_t*)((char*)(x1) + 0x2))) == 191) {
                if (((int32_t)(*(uint8_t*)((char*)(x1) + 0x1))) == 187) {
                    if (((int32_t)(*(uint8_t*)(x1))) == 239) {
                        *(int64_t*)((char*)(arg0) + 0x20) = (x1 + 3);
                    }
                }
            }
        }
        auto call_8_1 = sub_169f8c8(arg0, 0);
        x21 = (int64_t)(((int32_t)(call_8_1)));
        do {
            sub_16a0578(arg0, &local_8);
        } while (((int32_t)(local_8)) == 12);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x0 != 0) {
            if ((((int32_t)x21) & 1) != 0) {
                sub_1634448(x0, ((int32_t)x20));
            } else {
                sub_1632328();
            }
        }
        return (((int32_t)x21) & 1);
        // 0x169f774..0x169f888: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x169f8c8 (472 bytes, 118 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_169f8c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        x19 = (int64_t)(arg0);
        x22 = (int64_t)(g_data_0x1c5d128);
        loc_169f8f8:
        sub_16a0578(arg0, &local_18);
        x8 = (int64_t)((((int32_t)(local_18)) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(11)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(x22) + (x8 << 2)) + x22)))))) { // jump table @ 0x1c5d128
                case 0: goto loc_169f920;
                case 1: case 3: case 9: case 10: goto loc_169f948;
                case 2: goto loc_169f9a4;
                case 4: goto loc_169fa10;
                case 5: goto loc_169fa44;
                case 6: goto loc_169f9e0;
                case 7: goto loc_169f9f8;
                case 8: goto loc_169f9cc;
                case 11: goto loc_169f8f8;
                default: goto loc_169f948;
            }
            loc_169f920:
            sub_16335e8(*(int64_t*)(arg0), arg1);
            auto call_3_2 = sub_169fb68(arg0);
            sub_16322c8(*(int64_t*)(arg0));
            x19 = (int64_t)(((int32_t)(call_3_2)));
            goto loc_169fa58;
        }
        loc_169f948:
        auto call_4_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1be1210: i32x4={49, 0, 46, 0} */;
        *(__int128*)((char*)(call_4_1) + 0x1e) = *(__int128*)((char*)("Syntax error: value, object or array expected.") + 0x1e);
        *(__int128*)(call_4_1) = *(__int128*)("Syntax error: value, object or array expected.");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("Syntax error: value, object or array expected.") + 0x10);
        *(uint8_t*)((char*)(call_4_1) + 0x2e) = 0;
        sub_16a0490(arg0, sp, &local_18, 0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        loc_169fa3c:
        x19 = 0;
        loc_169fa58:
        return (((int32_t)x19) & 1);
        loc_169f9a4:
        sub_163367c(*(int64_t*)(arg0), arg1);
        auto call_6_2 = sub_169ff28(arg0);
        sub_1632328(*(int64_t*)(arg0));
        x19 = (int64_t)(((int32_t)(call_6_2)));
        goto loc_169fa58;
        loc_169f9cc:
        sub_16334f8(*(int64_t*)(arg0), arg1);
        x19 = 1;
        goto loc_169fa58;
        loc_169f9e0:
        sub_16335c0(*(int64_t*)(arg0), arg1, 1);
        x19 = 1;
        goto loc_169fa58;
        loc_169f9f8:
        sub_16335c0(*(int64_t*)(arg0), arg1, 0);
        x19 = 1;
        goto loc_169fa58;
        loc_169fa10:
        auto call_10_1 = sub_16a0914(arg0, &local_18, sp);
        if (((call_10_1) & 1) != 0) {
            sub_1633500(*(int64_t*)(arg0), arg1, local_0);
            x19 = 1;
            goto loc_169fa58;
        }
        goto loc_169fa3c;
        loc_169fa44:
        auto call_13_1 = sub_16a0094(arg0, &local_18, arg1);
        x19 = (int64_t)(((int32_t)(call_13_1)));
        goto loc_169fa58;
        // 0x169f8c8..0x169faa0: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x16a0578 (924 bytes, 231 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a0578(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (*(int64_t*)((char*)(x0) + 0x20) != *(int64_t*)((char*)(x0) + 0x18)) {
            x9 = (int64_t)((arg0 + 40));
            x10 = (int64_t)(x11);
            x12 = 1;
            x14 = 0x100002600;
            do {
                x11 = (int64_t)(*(uint8_t*)(x10));
                if (((int32_t)(x11)) != 13) {
                    if (((int32_t)x11) == 10) {
                        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) != 13) goto loc_16a05d8;
                    }
                    x13 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) + 1));
                    goto loc_16a05e8;
                }
                loc_16a05d8:
                *(int32_t*)(x9) = ((int32_t)((((int32_t)(*(int32_t*)(x9))) + 1)));
                x13 = 1;
                loc_16a05e8:
                *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)x13);
                *(uint8_t*)((char*)(arg0) + 0x30) = ((int32_t)x11);
                if ((uint64_t)(((int32_t)x11)) > (uint64_t)(32)) goto loc_16a062c;
                if (((x12 << (x11 & 63)) & x14) == 0) goto loc_16a062c;
                *(int64_t*)((char*)(arg0) + 0x20) = (x10 + 1);
                x10 = (int64_t)((x10 + 1));
            } while (x8 != x10);
            x11 = (int64_t)(x8);
            goto loc_16a0630;
        }
        x9 = (int64_t)((arg0 + 40));
        x10 = (int64_t)(x11);
        x13 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
        loc_16a0630:
        *(int64_t*)((char*)(arg1) + 0x8) = x10;
        *(int32_t*)((char*)(arg1) + 0x18) = ((int32_t)(*(int32_t*)(x9)));
        *(int32_t*)((char*)(arg1) + 0x1c) = ((int32_t)x13);
        x12 = (int64_t)(*(int32_t*)(x9));
        if ((uint64_t)(x11) < (uint64_t)(x8)) {
            *(int64_t*)((char*)(arg0) + 0x20) = (x11 + 1);
            x10 = (int64_t)((x11 + 1));
            x14 = (int64_t)(*(uint8_t*)(x11));
            if (((int32_t)(x14)) != 13) {
                if (((int32_t)x14) == 10) {
                    if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) != 13) goto loc_16a0674;
                }
                x13 = (int64_t)((((int32_t)x13) + 1));
                goto loc_16a0680;
            }
            loc_16a0674:
            *(int32_t*)(x9) = ((int32_t)((((int32_t)x12) + 1)));
            x12 = (int64_t)((((int32_t)x12) + 1));
            x13 = 1;
            loc_16a0680:
            *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)x13);
            *(uint8_t*)((char*)(arg0) + 0x30) = ((int32_t)x14);
            if ((uint64_t)(((int32_t)x14)) > (uint64_t)(125)) goto loc_16a08e8;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c5d1c4) + (x14 << 2)) + g_data_0x1c5d1c4)))))) { // jump table @ 0x1c5d1c4
                case 0: goto loc_16a06fc;
                case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 46: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 92: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 111: case 112: case 113: case 114: case 115: case 117: case 118: case 119: case 120: case 121: case 122: case 124: goto loc_16a08e8;
                case 34: goto loc_16a0754;
                case 44: goto loc_16a0830;
                case 45: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: goto loc_16a06a4;
                case 47: goto loc_16a0838;
                case 58: goto loc_16a0850;
                case 91: goto loc_16a0858;
                case 93: goto loc_16a0860;
                case 102: goto loc_16a0704;
                case 110: goto loc_16a0868;
                case 116: goto loc_16a08a4;
                case 123: goto loc_16a0904;
                case 125: goto loc_16a090c;
                default: goto loc_16a08e8;
            }
        }
        loc_16a06fc:
        *(int32_t*)(arg1) = 0;
        loc_16a08f0:
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg0) + 0x20);
        return x0;
        loc_16a062c:
        x11 = (int64_t)(x10);
        goto loc_16a0630;
        loc_16a06a4:
        *(int32_t*)(arg1) = 6;
        if (x10 != x8) {
            x9 = 1;
            x11 = 0x40000000400000d;
            do {
                x12 = (int64_t)(*(uint8_t*)(x10));
                if ((uint64_t)(((int32_t)((((int32_t)(x12)) - 48)))) >= (uint64_t)(10)) {
                    x12 = (int64_t)((((int32_t)x12) - 43));
                    if ((uint64_t)(((int32_t)(x12))) > (uint64_t)(58)) goto loc_16a08f0;
                    if (((x9 << (x12 & 63)) & x11) == 0) goto loc_16a08f0;
                }
                *(int64_t*)((char*)(arg0) + 0x20) = (x10 + 1);
                x10 = (int64_t)((x10 + 1));
            } while (x8 != x10);
        }
        goto loc_16a08f0;
        loc_16a0704:
        *(int32_t*)(arg1) = 8;
        if ((x8 - x10) >= 4) {
            if (((int32_t)(*(uint8_t*)((char*)(x11) + 0x4))) == 101) {
                if (((int32_t)(*(uint8_t*)((char*)(x11) + 0x3))) == 115) {
                    if (((int32_t)(*(uint8_t*)((char*)(x11) + 0x2))) == 108) {
                        if (((int32_t)(*(uint8_t*)(x10))) == 97) {
                            *(int64_t*)((char*)(arg0) + 0x20) = (x11 + 5);
                            goto loc_16a08f0;
                        }
                    }
                }
            }
        }
        loc_16a08e8:
        x8 = 13;
        loc_16a08ec: // loop header
        *(int32_t*)(arg1) = ((int32_t)x8);
        goto loc_16a08f0;
        loc_16a0754:
        *(int32_t*)(arg1) = 5;
        if (x10 != x8) {
            x15 = 34;
            do {
                if ((uint64_t)(x10) < (uint64_t)(x8)) {
                    *(int64_t*)((char*)(arg0) + 0x20) = (x10 + 1);
                    x11 = (int64_t)((x10 + 1));
                    x14 = (int64_t)(*(uint8_t*)(x10));
                    if (((int32_t)(x14)) == 13) goto loc_16a07ac;
                    if (((int32_t)x14) == 10) {
                        if (((int32_t)((((int32_t)x15) & 255))) != 13) goto loc_16a07ac;
                    }
                    x13 = (int64_t)((((int32_t)x13) + 1));
                    goto loc_16a07b8;
                }
                x11 = (int64_t)(x10);
                x14 = (int64_t)(((int32_t)x15));
                loc_16a081c:
                x10 = (int64_t)(x11);
                x15 = (int64_t)(((int32_t)x14));
            } while (x10 != x8);
        }
        goto loc_16a08e8;
        loc_16a07ac:
        *(int32_t*)(x9) = ((int32_t)((((int32_t)x12) + 1)));
        x12 = (int64_t)((((int32_t)x12) + 1));
        x13 = 1;
        loc_16a07b8:
        *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)x13);
        *(uint8_t*)((char*)(arg0) + 0x30) = ((int32_t)x14);
        if (((int32_t)x14) != 92) {
            if (((int32_t)x14) != 34) goto loc_16a081c;
            goto loc_16a08f0;
        }
        if ((uint64_t)(x11) < (uint64_t)(x8)) {
            *(int64_t*)((char*)(arg0) + 0x20) = (x10 + 2);
            x11 = (int64_t)((x10 + 2));
            x14 = (int64_t)(*(uint8_t*)((char*)(x10) + 0x1));
            if (((int32_t)(x14)) != 13) {
                if (((int32_t)x14) != 10) goto loc_16a0810;
            }
            *(int32_t*)(x9) = ((int32_t)((((int32_t)x12) + 1)));
            x12 = (int64_t)((((int32_t)x12) + 1));
            x13 = 1;
            goto loc_16a0814;
        }
        x14 = 92;
        goto loc_16a081c;
        loc_16a0810:
        x13 = (int64_t)((((int32_t)x13) + 1));
        loc_16a0814:
        *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)x13);
        *(uint8_t*)((char*)(arg0) + 0x30) = ((int32_t)x14);
        goto loc_16a081c;
        loc_16a0830:
        x8 = 10;
        goto loc_16a08ec;
        loc_16a0838:
        *(int32_t*)(arg1) = 12;
        auto call_57_1 = sub_16a124c(arg0);
        x0 = (int64_t)(call_57_1);
        if (((x0) & 1) != 0) {
            goto loc_16a08f0;
        }
        goto loc_16a08e8;
        loc_16a0850:
        x8 = 11;
        goto loc_16a08ec;
        loc_16a0858:
        x8 = 3;
        goto loc_16a08ec;
        loc_16a0860:
        x8 = 4;
        goto loc_16a08ec;
        loc_16a0868:
        *(int32_t*)(arg1) = 9;
        if ((x8 - x10) >= 3) {
            if (((int32_t)(*(uint8_t*)((char*)(x11) + 0x3))) == 108) {
                if (((int32_t)(*(uint8_t*)((char*)(x11) + 0x2))) == 108) {
                    if (((int32_t)(*(uint8_t*)(x10))) != 117) {
                    } else {
                        loc_16a08dc:
                        *(int64_t*)((char*)(arg0) + 0x20) = (x11 + 4);
                        goto loc_16a08f0;
                    }
                }
            }
        }
        goto loc_16a08e8;
        loc_16a08a4:
        *(int32_t*)(arg1) = 7;
        if ((x8 - x10) >= 3) {
            if (((int32_t)(*(uint8_t*)((char*)(x11) + 0x3))) == 101) {
                if (((int32_t)(*(uint8_t*)((char*)(x11) + 0x2))) == 117) {
                    if (((int32_t)(*(uint8_t*)(x10))) != 114) goto loc_16a08e8;
                    goto loc_16a08dc;
                }
            }
        }
        goto loc_16a08e8;
        loc_16a0904:
        x8 = 1;
        goto loc_16a08ec;
        loc_16a090c:
        x8 = 2;
        goto loc_16a08ec;
        // 0x16a0578..0x16a0914: 231 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 77 basic blocks (0 unwind)
    }

    // helper @ 0x16a1c90 (152 bytes, 38 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a1c90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(arg1)) != 0) {
            sub_5afa28(arg0, " : ", 3);
            sub_5afa28((arg0 + 24), "\n", 1);
        } else {
            sub_5afa28(arg0, ":", 1);
            sub_5afa28((arg0 + 24), g_data_0x1c7dc30, 0);
        }
        auto call_3_1 = sub_5afa28();
        return call_3_1;
        // 0x16a1c90..0x16a1d28: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x16a1d28 (140 bytes, 35 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a1d28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        memset@plt(arg0, 0, 72);
        auto call_0_2 = sub_16a1c90(arg0, ((int32_t)(((int32_t)(arg1)))));
        return call_0_2;
        // 0x16a1d28..0x16a1db4: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x16a1db4 (180 bytes, 45 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a1db4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        sub_16a1e68(arg0, arg1, arg2, sp, 0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto v2_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? (arg0 + 25) : *(int64_t*)((char*)(arg0) + 0x28));
        auto v2_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x18)) >> 1) : *(int64_t*)((char*)(arg0) + 0x20));
        auto call_2_3 = sub_66fbc0(arg1, v2_1, v2_2);
        x0 = (int64_t)(call_2_3);
        return x0;
        // 0x16a1db4..0x16a1e68: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x16a1e68 (1060 bytes, 265 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a1e68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_34 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
        auto call_0_2 = sub_66fbc0(arg1, (((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)), v0_1);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(arg3);
        if ((((int32_t)(((int32_t)(arg4)))) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if (x8 != 0) {
                if (((int32_t)(*(uint8_t*)(x8))) != 0) {
                    local_34 = 34;
                    auto call_3_1 = sub_66fbc0(arg1, &local_34, 1);
                    auto call_3_2 = strlen@plt(*(int64_t*)((char*)(arg2) + 0x8));
                    auto call_3_3 = sub_66fbc0(call_3_1, *(int64_t*)((char*)(arg2) + 0x8), call_3_2);
                    local_34 = 34;
                    auto call_3_4 = sub_66fbc0(call_3_3, &local_34, 1);
                    auto v3_5 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                    auto call_3_6 = sub_66fbc0(call_3_4, (((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), v3_5);
                    x0 = (int64_t)(call_3_6);
                }
            }
        }
        x8 = (int64_t)(*(int32_t*)(arg2));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(7)) {
            x27 = (int64_t)((arg3 + 1));
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c5d52c) + (x8 << 2)) + g_data_0x1c5d52c)))))) { // jump table @ 0x1c5d52c
                case 0: goto loc_16a1f64;
                case 1: goto loc_16a1fb0;
                case 2: goto loc_16a1fa0;
                case 3: goto loc_16a1fc0;
                case 4: goto loc_16a1f74;
                case 5: goto loc_16a1fec;
                case 6: goto loc_16a2108;
                case 7: goto loc_16a1fd0;
                default: goto loc_16a2228;
            }
            loc_16a1f64:
            loc_16a1f98:
            loc_16a2224:
            auto call_36_1 = sub_66fbc0();
            x0 = (int64_t)(call_36_1);
        }
        loc_16a2228:
        return x0;
        loc_16a1f74:
        goto loc_16a1f98;
        loc_16a1fa0:
        auto call_9_1 = sub_163645c(arg1, *(double*)((char*)(arg2) + 0x10));
        x0 = (int64_t)(call_9_1);
        goto loc_16a2228;
        loc_16a1fb0:
        auto call_10_1 = sub_16a24e0(x0, arg1, *(int64_t*)((char*)(arg2) + 0x10));
        x0 = (int64_t)(call_10_1);
        goto loc_16a2228;
        loc_16a1fc0:
        auto call_11_1 = sub_c6fc8c(arg1, *(int64_t*)((char*)(arg2) + 0x10));
        x0 = (int64_t)(call_11_1);
        goto loc_16a2228;
        loc_16a1fd0:
        strlen@plt(*(int64_t*)((char*)(arg2) + 0x10));
        goto loc_16a2224;
        loc_16a1fec:
        auto call_13_1 = sub_66fbc0(arg1, "{", 1);
        auto v13_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? (arg0 + 25) : *(int64_t*)((char*)(arg0) + 0x28));
        auto v13_3 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x18)) >> 1) : *(int64_t*)((char*)(arg0) + 0x20));
        sub_66fbc0(call_13_1, v13_2, v13_3);
        x28 = (int64_t)((arg0 + 25));
        if (((int32_t)(*(int32_t*)((char*)(arg2) + 0x10))) != 0) {
            x23 = (int64_t)((arg2 + 32));
            x24 = (int64_t)((arg0 + 48));
            x25 = 0;
            do {
                sub_655b84(arg3, x24, /* sret_x8= */ &local_18);
                sub_16a1e68(arg0, arg1, x23, &local_18, 1);
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
                x25 = (int64_t)((((int32_t)x25) + 1));
                if ((uint64_t)(((int32_t)(x25))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x10))))) {
                    sub_66fbc0(arg1, ",", 1);
                }
                auto v19_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x18)) >> 1) : *(int64_t*)((char*)(arg0) + 0x20));
                sub_66fbc0(arg1, (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? x28 : *(int64_t*)((char*)(arg0) + 0x28)), v19_1);
                if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x23))) - 5)))) <= (uint64_t)(1)) {
                    x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x14));
                } else {
                    x8 = 1;
                }
                x23 = (int64_t)((x23 + (x8 << 5)));
            } while ((uint64_t)(((int32_t)x25)) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x10)))));
        }
        auto v23_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
        sub_66fbc0(arg1, (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? x27 : *(int64_t*)((char*)(arg3) + 0x10)), v23_1);
        loc_16a2220:
        goto loc_16a2224;
        loc_16a2108:
        auto call_24_1 = sub_66fbc0(arg1, "[", 1);
        auto v24_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? (arg0 + 25) : *(int64_t*)((char*)(arg0) + 0x28));
        auto v24_3 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x18)) >> 1) : *(int64_t*)((char*)(arg0) + 0x20));
        sub_66fbc0(call_24_1, v24_2, v24_3);
        x28 = (int64_t)((arg0 + 25));
        if (((int32_t)(*(int32_t*)((char*)(arg2) + 0x10))) != 0) {
            x23 = (int64_t)((arg2 + 32));
            x24 = (int64_t)((arg0 + 48));
            x25 = 0;
            do {
                sub_655b84(arg3, x24, /* sret_x8= */ sp);
                sub_16a1e68(arg0, arg1, x23, sp, 1);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                x25 = (int64_t)((((int32_t)x25) + 1));
                if ((uint64_t)(((int32_t)(x25))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x10))))) {
                    sub_66fbc0(arg1, ",", 1);
                }
                auto v30_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x18)) >> 1) : *(int64_t*)((char*)(arg0) + 0x20));
                sub_66fbc0(arg1, (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? x28 : *(int64_t*)((char*)(arg0) + 0x28)), v30_1);
                if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x23))) - 5)))) <= (uint64_t)(1)) {
                    x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x14));
                } else {
                    x8 = 1;
                }
                x23 = (int64_t)((x23 + (x8 << 5)));
            } while ((uint64_t)(((int32_t)x25)) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x10)))));
        }
        auto v34_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
        sub_66fbc0(arg1, (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? x27 : *(int64_t*)((char*)(arg3) + 0x10)), v34_1);
        goto loc_16a2220;
        // 0x16a1e68..0x16a228c: 265 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 45 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24e3958) ---
    //   [0] 0x1682464  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy20NimbleWebTransactionC1EPNS2_20INimbleNetworkDriverENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESB_NS_8functionIFvRKNS2_14StructuredDataEEEEE3$_1NS9_ISI_EEFvRN2EA6Nimble4Base19NimbleCppHttpClientEEEE
    //   [1] 0x16823d0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy20NimbleWebTransactionC1EPNS2_20INimbleNetworkDriverENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESB_NS_8functionIFvRKNS2_14StructuredDataEEEEE3$_1NS9_ISI_EEFvRN2EA6Nimble4Base19NimbleCppHttpClientEEEE; deleting destructor (calls operator delete)
    //   [2] 0x16823d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy20NimbleWebTransactionC1EPNS2_20INimbleNetworkDriverENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESB_NS_8functionIFvRKNS2_14StructuredDataEEEEE3$_1NS9_ISI_EEFvRN2EA6Nimble4Base19NimbleCppHttpClientEEEE
    //   [3] 0x1682410  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy20NimbleWebTransactionC1EPNS2_20INimbleNetworkDriverENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESB_NS_8functionIFvRKNS2_14StructuredDataEEEEE3$_1NS9_ISI_EEFvRN2EA6Nimble4Base19NimbleCppHttpClientEEEE
    //   [4] 0x168242c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy20NimbleWebTransactionC1EPNS2_20INimbleNetworkDriverENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESB_NS_8functionIFvRKNS2_14StructuredDataEEEEE3$_1NS9_ISI_EEFvRN2EA6Nimble4Base19NimbleCppHttpClientEEEE
    //   [5] 0x1682430  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy20NimbleWebTransactionC1EPNS2_20INimbleNetworkDriverENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESB_NS_8functionIFvRKNS2_14StructuredDataEEEEE3$_1NS9_ISI_EEFvRN2EA6Nimble4Base19NimbleCppHttpClientEEEE
    //   [6] 0x1682434  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy20NimbleWebTransactionC1EPNS2_20INimbleNetworkDriverENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESB_NS_8functionIFvRKNS2_14StructuredDataEEEEE3$_1NS9_ISI_EEFvRN2EA6Nimble4Base19NimbleCppHttpClientEEEE
    //   [7] 0x168243c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy20NimbleWebTransactionC1EPNS2_20INimbleNetworkDriverENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESB_NS_8functionIFvRKNS2_14StructuredDataEEEEE3$_1NS9_ISI_EEFvRN2EA6Nimble4Base19NimbleCppHttpClientEEEE
    //   [8] 0x1682458  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy20NimbleWebTransactionC1EPNS2_20INimbleNetworkDriverENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESB_NS_8functionIFvRKNS2_14StructuredDataEEEEE3$_1NS9_ISI_EEFvRN2EA6Nimble4Base19NimbleCppHttpClientEEEE
};
