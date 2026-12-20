// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN4Sexy20NimblePurchaseDriver26onMtxTransactionsRecoveredERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKN2EA6Nimble4Json5ValueERKNSD_4Base20NotificationListenerEE3$_3NS7_ISM_EEFvvEEE | VTable: 0x24eada8 (9 virtual slots) | type_info 0x24eadf0
// C++ name: std::__ndk1::__function::__func<Sexy::NimblePurchaseDriver::onMtxTransactionsRecovered(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, EA::Nimble::Json::Value const&, EA::Nimble::Base::NotificationListener const&)::$_3, std::__ndk1::allocator<Sexy::NimblePurchaseDriver::onMtxTransactionsRecovered(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, EA::Nimble::Json::Value const&, EA::Nimble::Base::NotificationListener const&)::$_3>, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN4Sexy20NimblePurchaseDriver26onMtxTransactionsRecoveredERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKN2EA6Nimble4Json5ValueERKNSD_4Base20NotificationListenerEE3$_3NS7_ISM_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_Sexy_NimblePurchaseDriver_onMtxTransactionsRecovered_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_EA_Nimble_Json_Value_const_EA_Nimble_Base_NotificationListener_const_3_std_ndk1_allocator_Sexy_NimblePurchaseDriver_onMtxTransactionsRecovered_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_EA_Nimble_Json_Value_const_EA_Nimble_Base_NotificationListener_const_3_void : public std_function_base_F_void_void {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0x7201d4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7201d4..0x7201d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x176c6f4 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x176c6f4..0x176c6f8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x176c6f8 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_Sexy_NimblePurchaseDriver_onMtxTransactionsRecovered_std_string_const_EA_Nimble_Json_Value_const_EA_Nimble_Base_NotificationListener_const_3_std_allocator_Sexy_NimblePurchaseDriver_onMtxTransactionsRecovered_std_string_const_EA_Nimble_Json_Value_const_EA_Nimble_Base_NotificationListener_const_3_void;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        return call_0_1;
        // 0x176c6f8..0x176c734: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x176c734 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_Sexy_NimblePurchaseDriver_onMtxTransactionsRecovered_std_string_const_EA_Nimble_Json_Value_const_EA_Nimble_Base_NotificationListener_const_3_std_allocator_Sexy_NimblePurchaseDriver_onMtxTransactionsRecovered_std_string_const_EA_Nimble_Json_Value_const_EA_Nimble_Base_NotificationListener_const_3_void;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        return;
        // 0x176c734..0x176c750: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x176c750 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x176c750..0x176c754: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x176c754 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x176c754..0x176c758: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x176c758 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_4 = 0;
        auto call_0_1 = sub_1769e88(this->ptr_8, &local_4);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x176c758..0x176c7a4: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x176c7a4 (28 bytes, 7 instructions)
    // strings: ["ZN4Sexy20NimblePurchaseDriver26onMtxTransactionsRecoveredERKNSt6__ndk112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKN2EA6Nimble4Json5ValueERKNSB_4Base20NotificationListenerEE3$_3"]
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN4Sexy20NimblePurchaseDriver26onMtxTransactionsRecoveredERKNSt6__ndk112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKN2EA6Nimble4Json5ValueERKNSB_4Base20NotificationListenerEE3$_3") ? (this + 8) : 0);
        return v0_1;
        // 0x176c7a4..0x176c7c0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x176c7c0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x176c7c0..0x176c7cc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1768888 (616 bytes, 154 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1768888(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_90 = 0;
        auto v0_1 = (ZTCNSt6_ndk119basic_ostringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_ostreamIcS2_EE + 24);
        auto v0_2 = (ZTCNSt6_ndk119basic_ostringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_ostreamIcS2_EE + 64);
        local_20 = (int64_t)(v0_1);
        local_90 = (int64_t)(v0_2);
        std_ios_base_init@plt(((char*)(&local_20) + 112), (&local_20 | 8));
        double fv0_4 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_ostringstream_char + 24)), 1, (vtable_for_std_basic_streambuf_char + 16));
        local_90 = (int64_t)((vtable_for_std_basic_ostringstream_char + 64));
        *(__int128*)(&local_20) = fv0_4;
        std_locale_locale_ctor@plt(((char*)(&local_20) + 16));
        local_8 = 0;
        *(__int128*)(&local_58) = 0.0;
        *(__int128*)(&local_48) = 0.0;
        *(__int128*)(&local_38) = 0.0;
        local_28 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        *(__int128*)(&local_78) = 0.0;
        *(__int128*)(&local_68) = 0.0;
        local_18 = 0;
        sub_637210((&local_20 | 8), &local_8);
        x19 = (int64_t)(((char*)(&local_20) + 112));
        x20 = (int64_t)(((char*)(&local_20) + 16));
        x22 = (int64_t)((&local_20 | 8));
        x24 = (int64_t)(vtable_for_std_basic_streambuf_char);
        x26 = (int64_t)(vtable_for_std_basic_ostringstream_char);
        x27 = (int64_t)(vtable_for_std_basic_stringbuf_char);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_2_1 = EA_Nimble_Base_NimbleCppError_isNull@plt(arg1);
        if (((call_2_1) & 1) != 0) {
            sub_66fbc0(&local_20, "none", 4);
        } else {
            EA_Nimble_Base_operator@plt(&local_20, arg1);
        }
        sub_637518(x22, /* sret_x8= */ sret_x8);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) != 0) {
            if ((uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x8)) >= (uint64_t)(1025)) {
                *(uint8_t*)((char*)(*(int64_t*)((char*)(sret_x8) + 0x10)) + 0x400) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0x400;
                sub_60fb50(sret_x8, "...", 3);
            }
        }
        local_20 = (int64_t)((x26 + 24));
        local_28 = (int64_t)((x27 + 16));
        local_90 = (int64_t)((x26 + 64));
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        local_28 = (int64_t)((x24 + 16));
        std_locale_locale_dtor@plt(x20);
        auto call_10_2 = std_ios_base_ios_base_dtor@plt(x19);
        x0 = (int64_t)(call_10_2);
        return x0;
        // 0x1768888..0x1768af0: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 24 basic blocks (4 unwind)
    }

    // helper @ 0x1769e88 (1540 bytes, 385 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1769e88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_100 = 0, local_108 = 0, local_118 = 0, local_120 = 0, local_128 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_c0 = 0, local_d8 = 0, local_f0 = 0, local_f8 = 0;
        local_20 = (int64_t)((&local_60 | 1));
        local_18 = (int64_t)((&local_48 | 1));
        *(int32_t*)(arg1) = 6;
        x21 = (int64_t)((arg0 + 240));
        x22 = (int64_t)((arg0 + 184));
        x25 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        x27 = (int64_t)(&local_a8);
        do {
            sub_19b6458(/* sret_x8= */ &local_108);
            sub_198d2c0(&local_108, /* sret_x8= */ &local_120);
            x24 = (int64_t)(local_120);
            if (x24 != local_128) {
                sub_198ec68(x24, /* sret_x8= */ &local_108);
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) goto loc_1769f64;
                *(uint16_t*)(x21) = 0;
                goto loc_1769f70;
            }
            x23 = 1;
            loc_176a218:
            x24 = 0;
            x28 = (int64_t)(local_120);
            if (x28 != 0) {
                loc_176a224:
                x26 = (int64_t)(local_128);
                if (x26 != x28) {
                    do {
                        *(int64_t*)(*(int64_t*)((char*)(x26) - 0x10)) = (*(int64_t*)(*(int64_t*)((char*)(x26) - 0x10)) - 1);
                        x0 = (int64_t)(*(int64_t*)((char*)(x26) - 0x10));
                        if ((*(int64_t*)(x0) - 1) == 0) {
                            x8 = (int64_t)(*(int64_t*)((char*)(x26) - 0x8));
                            if (x8 != 0) {
                                ((auto(*)(...))(x8))(*(int64_t*)((char*)(x26) - 0x18));
                                x0 = (int64_t)(*(int64_t*)((char*)(x26) - 0x10));
                            }
                            if (x0 != 0) {
                                operator_delete@plt(x0);
                            }
                        }
                        x26 = (int64_t)((x26 - 24));
                    } while (x28 != x26);
                    x0 = (int64_t)(local_120);
                    goto loc_176a278;
                }
                x0 = (int64_t)(x28);
                loc_176a278:
                local_128 = (int64_t)(x28);
                operator_delete@plt(x0);
            }
            loc_176a280:
        } while (((int32_t)((((int32_t)x23) | ((int32_t)((((int32_t)x24) != 0)))))) != 1);
        x0 = (int64_t)((((int32_t)x24) != 0));
        return x0;
        loc_1769efc: // loop header
        x24->vfunc_2();
        std_shared_weak_count_release_weak@plt(x24);
        if (((local_60) & 1) == 0) {
        } else {
            loc_176a1a4:
            operator_delete@plt(local_70);
        }
        loc_176a1ac:
        if (((local_f0) & 1) != 0) {
            operator_delete@plt(local_100);
        }
        x23 = 1;
        x26 = 0;
        loc_176a1c4:
        local_108 = (int64_t)(x25);
        x24 = (int64_t)(local_118);
        if (x24 != 0) {
            x8 = (int64_t)((x24 + 8));
            do {
                uint64_t excl_34_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_34_1 - 1);
                x9 = (int64_t)(excl_34_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_176a1fc;
        }
        if (((int32_t)x26) != 0) {
            loc_176a1ec: // loop header
            x24 = 1;
            x28 = (int64_t)(local_120);
            if (x28 != 0) goto loc_176a224;
            goto loc_176a280;
        }
        goto loc_176a218;
        loc_1769f64:
        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x100)) = 0;
        *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        loc_1769f70:
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = local_118;
        *(__int128*)(x21) = *(__int128*)((char*)(x27) + 0x60);
        sub_19b6458(/* sret_x8= */ &local_78);
        sub_198ec68(x24, /* sret_x8= */ &local_f0);
        *(__int128*)(&local_98) = simd_insert_u64(0.0, 0, g_data_0x1769be4);
        *(__int128*)((char*)(x27) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x1768184);
        local_d8 = (int64_t)(arg0);
        *(__int128*)((char*)(x27) + 0x20) = simd_insert_u64(0.0, 0, g_data_0x17682b0);
        *(__int128*)((char*)(x27) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x1769aa8);
        sub_198d71c(&local_78, &local_f0, &local_d8, &local_c0, &local_a8, &local_90, /* sret_x8= */ &local_108);
        if (((local_f0) & 1) != 0) {
            operator_delete@plt(local_100);
        }
        auto call_10_1 = EA_Nimble_Base_NimbleCppError_isNull@plt(&local_108);
        if (((call_10_1) & 1) != 0) {
            x23 = 0;
            x26 = 1;
        } else {
            local_f0 = 0;
            local_f8 = 0;
            local_100 = 0;
            EA_Nimble_Base_NimbleCppError_getReason@plt(&local_108, /* sret_x8= */ &local_78);
            if (((local_f0) & 1) == 0) {
                local_f0 = 0;
            } else {
                *(uint8_t*)(local_100) = 0;
                local_f8 = 0;
            }
            sub_5c4644(&local_f0, 0);
            local_100 = (int64_t)(local_88);
            *(__int128*)(&local_f0) = *(__int128*)(&local_78);
            *(int32_t*)(arg1) = 0;
            auto call_15_2 = sub_198ed80(x24, /* sret_x8= */ &local_60);
            local_30 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            x0 = (int64_t)(call_15_2);
            x8 = (int64_t)(local_118);
            x24 = (int64_t)(((((local_60) & 1) == 0) ? local_20 : local_70));
            if (x8 != 0) {
                x8 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_17_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_17_1 + 1);
                } while (0 != 0);
            }
            sub_1768888(x0, &local_30, /* sret_x8= */ &local_48);
            sub_14d5764("RecoverNextTransaction SKU: %s   Failure Reason: %s", x24, ((((local_48) & 1) == 0) ? local_18 : local_58), /* sret_x8= */ &local_78);
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                *(uint16_t*)(x22) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0xc8)) = 0;
                *(int64_t*)((char*)(arg0) + 0xc0) = 0;
            }
            sub_5c4644(x22, 0);
            *(int64_t*)((char*)(x22) + 0x10) = local_88;
            *(__int128*)(x22) = *(__int128*)(&local_78);
            local_78 = 0;
            local_88 = 0;
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            local_30 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (x24 != 0) {
                x8 = (int64_t)((x24 + 8));
                do {
                    uint64_t excl_25_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_25_1 - 1);
                    x9 = (int64_t)(excl_25_1);
                } while (0 != 0);
                if (x9 == 0) goto loc_1769efc;
            }
            if (((local_60) & 1) == 0) goto loc_176a1ac;
            goto loc_176a1a4;
        }
        goto loc_176a1c4;
        loc_176a1fc:
        x24->vfunc_2();
        std_shared_weak_count_release_weak@plt(x24);
        if (((int32_t)x26) != 0) goto loc_176a1ec;
        goto loc_176a218;
        // 0x1769e88..0x176a48c: 385 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 97 basic blocks (9 unwind)
    }

    // helper @ 0x198bb50 (4 bytes, 1 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_198bb50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x198bb50..0x198bb54: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x198d2c0 (1116 bytes, 279 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_198d2c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x21 = (int64_t)(EA_Nimble_JavaClassManager_s_instance);
        if (*(int64_t*)(x21) == 0) {
            auto call_1_1 = operator_new@plt(24);
            *(int64_t*)((call_1_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)(call_1_1) = (call_1_1 + 0x8);
            *(int64_t*)(x21) = call_1_1;
        }
        auto call_2_1 = sub_19a5cb0();
        x8 = (int64_t)(*(int64_t*)(x21));
        x23 = (int64_t)(call_2_1);
        if (x8 == 0) {
            auto call_3_1 = operator_new@plt(24);
            *(int64_t*)((call_3_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x10) = 0;
            *(int64_t*)(call_3_1) = (call_3_1 + 0x8);
            *(int64_t*)(x21) = call_3_1;
            x8 = (int64_t)(call_3_1);
        }
        auto call_4_1 = sub_19a5f2c(x8);
        x8 = (int64_t)(*(int64_t*)(x21));
        x22 = (int64_t)(call_4_1);
        if (x8 == 0) {
            auto call_5_1 = operator_new@plt(24);
            *(int64_t*)((call_5_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x10) = 0;
            *(int64_t*)(call_5_1) = (call_5_1 + 0x8);
            *(int64_t*)(x21) = call_5_1;
            x8 = (int64_t)(call_5_1);
        }
        auto call_6_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_IteratorBridge@plt(x8);
        x8 = (int64_t)(*(int64_t*)(x21));
        x20 = (int64_t)(call_6_1);
        if (x8 == 0) {
            auto call_7_1 = operator_new@plt(24);
            *(int64_t*)((call_7_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_7_1) + 0x10) = 0;
            *(int64_t*)(call_7_1) = (call_7_1 + 0x8);
            *(int64_t*)(x21) = call_7_1;
            x8 = (int64_t)(call_7_1);
        }
        auto call_8_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_ListBridge@plt(x8);
        auto call_8_2 = EA_Nimble_getEnv@plt();
        call_8_2->vfunc_19(16);
        auto call_8_4 = EA_Nimble_JavaClass_callStaticObjectMethod@plt(x23, call_8_2, 0);
        x21 = (int64_t)(call_8_2);
        x23 = (int64_t)(call_8_4);
        x24 = (int64_t)(call_8_1);
        if (x23 == 0) {
            std::string sso_0 = "CppBridge";
            EA_Nimble_Base_Log_write@plt(600, sp, "MTX component not registered. Make sure it is declared in components.xml");
        }
        auto call_11_1 = EA_Nimble_JavaClass_callObjectMethod@plt(x22, x21, x23, 6);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_11_1);
        if (x0 != 0) {
            auto call_12_1 = EA_Nimble_JavaClass_callObjectMethod@plt(x24, x21, x0, 1);
            x24 = (int64_t)(call_12_1);
            x27 = 1;
            x28 = (int64_t)(g_data_0x198b92c);
            loc_198d494: // loop header
            auto call_14_1 = EA_Nimble_JavaClass_callBooleanMethod@plt(x20, x21, x24, 0);
            if ((((int32_t)(call_14_1)) & 255) != 0) {
                auto call_15_1 = EA_Nimble_JavaClass_callObjectMethod@plt(x20, x21, x24, 1);
                auto call_15_2 = operator_new@plt(8);
                *(int64_t*)(call_15_2) = 0;
                auto call_15_3 = operator_new@plt(8);
                *(int64_t*)(call_15_3) = x27;
                auto vcall_15_4 = x21->vfunc_21(call_15_1);
                *(int64_t*)(call_15_2) = vcall_15_4;
                *(int64_t*)(call_15_3) = (*(int64_t*)(call_15_3) + 1);
                x8 = (int64_t)(*(int64_t*)(call_15_3));
                x9 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                x22 = (int64_t)(call_15_2);
                x23 = (int64_t)(call_15_3);
                if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                    *(int64_t*)(x9) = x22;
                    *(int64_t*)((char*)(x9) + 0x8) = x23;
                    *(int64_t*)((char*)(x9) + 0x10) = x28;
                    *(int64_t*)(x23) = (x8 + 2);
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (x9 + 24);
                } else {
                    sub_19a6434(sret_x8, sp);
                }
                *(int64_t*)(local_8) = (*(int64_t*)(local_8) - 1);
                x0 = (int64_t)(local_8);
                if ((*(int64_t*)(x0) - 1) == 0) {
                    x8 = (int64_t)(local_10);
                    if (x8 != 0) {
                        ((auto(*)(...))(x8))(local_0);
                        x0 = (int64_t)(local_8);
                    }
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                }
                *(int64_t*)(x23) = (*(int64_t*)(x23) - 1);
                if ((*(int64_t*)(x23) - 1) != 0) goto loc_198d494;
                if (*(int64_t*)(x22) == 0) goto loc_198d484;
                auto call_25_1 = EA_Nimble_getEnv@plt();
                call_25_1->vfunc_22(*(int64_t*)(x22));
                goto loc_198d484;
            }
        }
        auto vcall_26_1 = x21->vfunc_20(0);
        x0 = (int64_t)(vcall_26_1);
        return x0;
        loc_198d484: // loop header
        operator_delete@plt(x22);
        operator_delete@plt(x23);
        goto loc_198d494;
        // 0x198d2c0..0x198d71c: 279 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 60 basic blocks (9 unwind)
    }

    // helper @ 0x198d71c (1208 bytes, 302 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_198d71c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        x21 = (int64_t)(EA_Nimble_JavaClassManager_s_instance);
        x23 = (int64_t)(arg1);
        x25 = (int64_t)(arg5);
        x26 = (int64_t)(arg4);
        x27 = (int64_t)(arg3);
        x28 = (int64_t)(arg2);
        if (*(int64_t*)(x21) == 0) {
            auto call_1_1 = operator_new@plt(24);
            *(int64_t*)((call_1_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)(call_1_1) = (call_1_1 + 0x8);
            *(int64_t*)(x21) = call_1_1;
        }
        auto call_2_1 = sub_19a5cb0();
        x8 = (int64_t)(*(int64_t*)(x21));
        x22 = (int64_t)(call_2_1);
        if (x8 == 0) {
            auto call_3_1 = operator_new@plt(24);
            *(int64_t*)((call_3_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x10) = 0;
            *(int64_t*)(call_3_1) = (call_3_1 + 0x8);
            *(int64_t*)(x21) = call_3_1;
            x8 = (int64_t)(call_3_1);
        }
        auto call_4_1 = sub_19a5f2c(x8);
        local_8 = (int64_t)(call_4_1);
        auto call_4_2 = EA_Nimble_getEnv@plt();
        call_4_2->vfunc_19(16);
        auto call_4_4 = operator_new@plt(56);
        *(int64_t*)(call_4_4) = &vtable_EA_Nimble_MTX_BridgePurchaseCallback;
        *(int64_t*)((char*)(call_4_4) + 0x18) = *(int64_t*)((char*)(arg2) + 0x10);
        *(__int128*)((char*)(call_4_4) + 0x8) = *(__int128*)(arg2);
        *(int64_t*)((char*)(call_4_4) + 0x30) = *(int64_t*)((char*)(arg3) + 0x10);
        *(__int128*)((char*)(call_4_4) + 0x20) = *(__int128*)(arg3);
        x20 = (int64_t)(call_4_2);
        x24 = (int64_t)(call_4_4);
        x28 = (int64_t)(*(int64_t*)(arg4));
        if (x28 != 0) {
            loc_198d824: // loop header
            auto call_5_1 = operator_new@plt(32);
            *(int64_t*)(call_5_1) = &vtable_EA_Nimble_MTX_BridgeMTXCallback;
            *(int64_t*)((char*)(call_5_1) + 0x8) = x28;
            *(int64_t*)((char*)(call_5_1) + 0x10) = *(int64_t*)((char*)(arg4) + 0x8);
            *(int64_t*)((char*)(call_5_1) + 0x18) = *(int64_t*)((char*)(arg4) + 0x10);
            x27 = (int64_t)(call_5_1);
            if (*(int64_t*)(x21) == 0) {
                auto call_6_1 = operator_new@plt(24);
                *(int64_t*)((call_6_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_6_1) + 0x10) = 0;
                *(int64_t*)(call_6_1) = (call_6_1 + 0x8);
                *(int64_t*)(x21) = call_6_1;
            }
            auto call_7_1 = sub_19a61b8();
            auto call_7_2 = EA_Nimble_createCallbackObjectImpl@plt(x20, x27, call_7_1, 0);
            x26 = (int64_t)(call_7_2);
            x28 = (int64_t)(*(int64_t*)(arg5));
            if (x28 == 0) goto loc_198db3c;
            loc_198d88c: // loop header
            auto call_8_1 = operator_new@plt(32);
            *(int64_t*)(call_8_1) = &vtable_EA_Nimble_MTX_BridgeMTXCallback;
            *(int64_t*)((char*)(call_8_1) + 0x8) = x28;
            *(int64_t*)((char*)(call_8_1) + 0x10) = *(int64_t*)((char*)(arg5) + 0x8);
            *(int64_t*)((char*)(call_8_1) + 0x18) = *(int64_t*)((char*)(arg5) + 0x10);
            x27 = (int64_t)(call_8_1);
            if (*(int64_t*)(x21) == 0) {
                auto call_9_1 = operator_new@plt(24);
                *(int64_t*)((call_9_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_9_1) + 0x10) = 0;
                *(int64_t*)(call_9_1) = (call_9_1 + 0x8);
                *(int64_t*)(x21) = call_9_1;
            }
            auto call_10_1 = sub_19a61b8();
            auto call_10_2 = EA_Nimble_createCallbackObjectImpl@plt(x20, x27, call_10_1, 0);
            x25 = (int64_t)(call_10_2);
            loc_198d8ec: // loop header
            auto vcall_11_1 = x20->vfunc_167((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x8 = (int64_t)(*(int64_t*)(x21));
            x23 = (int64_t)(vcall_11_1);
            if (x8 == 0) {
                auto call_12_1 = operator_new@plt(24);
                *(int64_t*)((call_12_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_12_1) + 0x10) = 0;
                *(int64_t*)(call_12_1) = (call_12_1 + 0x8);
                *(int64_t*)(x21) = call_12_1;
                x8 = (int64_t)(call_12_1);
            }
            auto call_13_1 = sub_19a61b8(x8);
            auto call_13_2 = EA_Nimble_createCallbackObjectImpl@plt(x20, x24, call_13_1, 0);
            auto call_13_3 = EA_Nimble_JavaClass_callStaticObjectMethod@plt(x22, x20, 0);
            x22 = (int64_t)(call_13_3);
            x24 = (int64_t)(call_13_2);
            if (x22 == 0) {
                std::string sso_10 = "CppBridge";
                EA_Nimble_Base_Log_write@plt(600, &sso_10, "MTX component not registered. Make sure it is declared in components.xml");
            }
            auto call_16_1 = EA_Nimble_JavaClass_callObjectMethod@plt(local_8, x20, x22, 7, x23, x24, x26);
            auto call_16_2 = operator_new@plt(8);
            *(int64_t*)(call_16_2) = 0;
            auto call_16_3 = operator_new@plt(32);
            *(int64_t*)((char*)(call_16_3) + 0x10) = 0;
            *(int64_t*)((char*)(call_16_3) + 0x18) = call_16_2;
            auto v16_4 = &vtable_std_shared_ptr_pointer_EA_Nimble_Base_NimbleCppErrorBridge_std_default_delete_EA_Nimble_Base_NimbleCppErrorBridge_std_allocator_EA_Nimble_Base_NimbleCppErrorBridge;
            *(int64_t*)((call_16_3 + 0x8)) = 0;
            *(int64_t*)(call_16_3) = v16_4;
            x21 = (int64_t)(call_16_3);
            x22 = (int64_t)(call_16_2);
            x23 = (int64_t)(call_16_1);
            x24 = (int64_t)((call_16_3 + 0x8));
            if (x23 != 0) {
                auto vcall_17_1 = x20->vfunc_21(x23);
                *(int64_t*)(x22) = vcall_17_1;
            }
            auto vcall_18_1 = x20->vfunc_20(0);
            x0 = (int64_t)(vcall_18_1);
            do {
                uint64_t excl_19_1 = *(volatile uint64_t*)(x24);
                *(volatile uint64_t*)(x24) = (excl_19_1 + 1);
            } while (0 != 0);
            *(int64_t*)((char*)(sret_x8) + 0x10) = x21;
            *(int64_t*)(sret_x8) = &vtable_EA_Nimble_Base_NimbleCppError;
            *(int64_t*)((char*)(sret_x8) + 0x8) = x22;
            do {
                uint64_t excl_21_1 = *(volatile uint64_t*)(x24);
                *(volatile uint64_t*)(x24) = (excl_21_1 + 1);
            } while (0 != 0);
            do {
                uint64_t excl_22_1 = *(volatile uint64_t*)(x24);
                *(volatile uint64_t*)(x24) = (excl_22_1 - 1);
                x8 = (int64_t)(excl_22_1);
            } while (0 != 0);
            if (x8 == 0) {
                x21->vfunc_2();
                auto call_24_2 = std_shared_weak_count_release_weak@plt(x21);
                x0 = (int64_t)(call_24_2);
            }
            do {
                uint64_t excl_25_1 = *(volatile uint64_t*)(x24);
                *(volatile uint64_t*)(x24) = (excl_25_1 - 1);
                x8 = (int64_t)(excl_25_1);
            } while (0 != 0);
            if (x8 == 0) {
                x21->vfunc_2();
                auto call_27_2 = std_shared_weak_count_release_weak@plt(x21);
                x0 = (int64_t)(call_27_2);
            }
            return x0;
        }
        x8 = (int64_t)((*(int64_t*)((char*)(arg4) + 0x10) == 0));
        x9 = (int64_t)((((*(int64_t*)((char*)(arg4) + 0x10) & 1) | *(int64_t*)((char*)(arg4) + 0x8)) == 0));
        if (*(int64_t*)((char*)(arg4) + 0x8) != 0) goto loc_198d824;
        if ((((int32_t)((((int32_t)x8) | ((int32_t)x9)))) & 1) == 0) goto loc_198d824;
        x26 = 0;
        x28 = (int64_t)(*(int64_t*)(arg5));
        if (x28 != 0) goto loc_198d88c;
        loc_198db3c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg5) + 0x10) == 0));
        x9 = (int64_t)((((*(int64_t*)((char*)(arg5) + 0x10) & 1) | *(int64_t*)((char*)(arg5) + 0x8)) == 0));
        if (*(int64_t*)((char*)(arg5) + 0x8) != 0) goto loc_198d88c;
        if ((((int32_t)((((int32_t)x8) | ((int32_t)x9)))) & 1) == 0) goto loc_198d88c;
        x25 = 0;
        goto loc_198d8ec;
        // 0x198d71c..0x198dbd4: 302 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 45 basic blocks (3 unwind)
    }

    // helper @ 0x198ec68 (280 bytes, 70 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_198ec68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x20 = (int64_t)(EA_Nimble_JavaClassManager_s_instance);
        x21 = (int64_t)(arg0);
        if (*(int64_t*)(x20) == 0) {
            auto call_1_1 = operator_new@plt(24);
            *(int64_t*)((call_1_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)(call_1_1) = (call_1_1 + 0x8);
            *(int64_t*)(x20) = call_1_1;
        }
        auto call_2_1 = sub_19a6c40();
        auto call_2_2 = EA_Nimble_getEnv@plt();
        call_2_2->vfunc_19(16);
        auto call_2_4 = EA_Nimble_JavaClass_callObjectMethod@plt(call_2_1, call_2_2, *(int64_t*)(*(int64_t*)(arg0)), 0);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_2_4);
        x20 = (int64_t)(call_2_2);
        if (x0 != 0) {
            auto vcall_3_1 = x20->vfunc_169(x0, 0);
            auto call_3_2 = strlen@plt(vcall_3_1);
            sub_5afa28(sret_x8, vcall_3_1, call_3_2);
            x20->vfunc_170(x0, vcall_3_1);
        }
        auto vcall_4_1 = x20->vfunc_20(0);
        return vcall_4_1;
        // 0x198ec68..0x198ed80: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x198ed80 (280 bytes, 70 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_198ed80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x20 = (int64_t)(EA_Nimble_JavaClassManager_s_instance);
        x21 = (int64_t)(arg0);
        if (*(int64_t*)(x20) == 0) {
            auto call_1_1 = operator_new@plt(24);
            *(int64_t*)((call_1_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)(call_1_1) = (call_1_1 + 0x8);
            *(int64_t*)(x20) = call_1_1;
        }
        auto call_2_1 = sub_19a6c40();
        auto call_2_2 = EA_Nimble_getEnv@plt();
        call_2_2->vfunc_19(16);
        auto call_2_4 = EA_Nimble_JavaClass_callObjectMethod@plt(call_2_1, call_2_2, *(int64_t*)(*(int64_t*)(arg0)), 1);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_2_4);
        x20 = (int64_t)(call_2_2);
        if (x0 != 0) {
            auto vcall_3_1 = x20->vfunc_169(x0, 0);
            auto call_3_2 = strlen@plt(vcall_3_1);
            sub_5afa28(sret_x8, vcall_3_1, call_3_2);
            x20->vfunc_170(x0, vcall_3_1);
        }
        auto vcall_4_1 = x20->vfunc_20(0);
        return vcall_4_1;
        // 0x198ed80..0x198ee98: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x19a5cb0 (636 bytes, 159 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19a5cb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x21 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        x23 = (int64_t)((arg0 + 0x8));
        if (x21 != 0) {
            x8 = 0x1ca93c3;
            x22 = (int64_t)((arg0 + 8));
            loc_19a5cf0: // loop header
            x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
            if ((uint64_t)(x8) < (uint64_t)(x9)) {
                x9 = (int64_t)(*(int64_t*)(x21));
                if (x9 != 0) goto loc_19a5ce8;
                goto loc_19a5d40;
            }
            if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_19a5d2c;
            x9 = (int64_t)(*(int64_t*)((x21 + 0x8)));
            x22 = (int64_t)((x21 + 0x8));
            if (x9 == 0) goto loc_19a5d2c;
            x21 = (int64_t)(x9);
            goto loc_19a5cf0;
        }
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg0);
        loc_19a5d2c:
        x20 = (int64_t)(*(int64_t*)(x22));
        if (x20 != 0) {
            loc_19a5d34: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
            if (x0 != 0) {
                loc_19a5f00:
                return x0;
            }
            goto loc_19a5da8;
        }
        loc_19a5d4c:
        auto call_14_1 = operator_new@plt(48);
        *(int64_t*)(call_14_1) = 0;
        *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_14_1) + 0x10) = x21;
        *(int64_t*)((char*)(call_14_1) + 0x20) = 0x1ca93c3;
        *(int64_t*)((char*)(call_14_1) + 0x28) = 0;
        *(int64_t*)(x22) = call_14_1;
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        x20 = (int64_t)(call_14_1);
        if (x8 != 0) {
            *(int64_t*)(arg0) = x8;
        } else {
        }
        sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        if (x0 == 0) {
            loc_19a5da8:
            auto call_18_1 = operator_new@plt(80);
            *(int32_t*)((char*)(call_18_1) + 0x10) = 1;
            *(int64_t*)(call_18_1) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x8) = 0x1ca93c3;
            *(__int128*)((char*)(call_18_1) + 0x18) = simd_insert_u64(std::bit_cast<double>(0x1ca53ba), 1, 0x1ca93df);
            auto call_18_2 = operator_new_array@plt(8);
            *(int64_t*)(call_18_2) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x28) = call_18_2;
            *(int32_t*)((char*)(call_18_1) + 0x30) = 0;
            *(__int128*)((char*)(call_18_1) + 0x38) = simd_insert_u64(std::bit_cast<double>(g_data_0x2610858), 1, g_data_0x2610858);
            auto call_18_3 = operator_new_array@plt(0);
            *(int64_t*)((char*)(call_18_1) + 0x48) = call_18_3;
            auto call_18_4 = EA_Nimble_findClass@plt(0x1ca93c3);
            *(int64_t*)(call_18_1) = call_18_4;
            *(int64_t*)((char*)(x20) + 0x28) = call_18_1;
            x8 = (int64_t)(*(int64_t*)(x23));
            x21 = (int64_t)(call_18_1);
            if (x8 != 0) {
                x9 = (int64_t)(*(int64_t*)((char*)(x24) + 0xb30));
                x25 = (int64_t)((arg0 + 8));
                loc_19a5e48:
                x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x20));
                if ((uint64_t)(x9) < (uint64_t)(x10)) {
                    x10 = (int64_t)(*(int64_t*)(x8));
                    if (x10 == 0) goto loc_19a5e98;
                    x25 = (int64_t)(x8);
                    goto loc_19a5e44;
                }
                if ((uint64_t)(x10) < (uint64_t)(x9)) {
                    x10 = (int64_t)(*(int64_t*)((x8 + 0x8)));
                    x25 = (int64_t)((x8 + 0x8));
                    if (x10 != 0) goto loc_19a5e44;
                }
                x22 = (int64_t)(*(int64_t*)(x25));
                x23 = (int64_t)(x8);
                if (x22 != 0) goto loc_19a5ef8;
                goto loc_19a5ea8;
            }
            x22 = (int64_t)(*(int64_t*)(x23));
            x25 = (int64_t)(x23);
            if (x22 == 0) {
                loc_19a5ea8:
                auto call_31_1 = operator_new@plt(48);
                *(int64_t*)(call_31_1) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x10) = x23;
                *(int64_t*)((char*)(call_31_1) + 0x20) = *(int64_t*)((char*)(x24) + 0xb30);
                *(int64_t*)((char*)(call_31_1) + 0x28) = 0;
                *(int64_t*)(x25) = call_31_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                x22 = (int64_t)(call_31_1);
                if (x8 != 0) {
                    *(int64_t*)(arg0) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
            }
            loc_19a5ef8:
            *(int64_t*)((char*)(x22) + 0x28) = x21;
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        }
        goto loc_19a5f00;
        loc_19a5ce8: // loop header
        int64_t prev_x21_2 = x21;
        x21 = (int64_t)(x9);
        x22 = (int64_t)(prev_x21_2);
        goto loc_19a5cf0;
        loc_19a5d40:
        x20 = (int64_t)(*(int64_t*)(x21));
        x22 = (int64_t)(x21);
        if (x20 != 0) goto loc_19a5d34;
        goto loc_19a5d4c;
        loc_19a5e44: // loop header
        x8 = (int64_t)(x10);
        goto loc_19a5e48;
        loc_19a5e98:
        x22 = (int64_t)(*(int64_t*)(x8));
        x23 = (int64_t)(x8);
        x25 = (int64_t)(x8);
        if (x22 != 0) goto loc_19a5ef8;
        goto loc_19a5ea8;
        // 0x19a5cb0..0x19a5f2c: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // helper @ 0x19a5f2c (652 bytes, 163 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19a5f2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x21 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        x23 = (int64_t)((arg0 + 0x8));
        if (x21 != 0) {
            x8 = 0x1ca9081;
            x22 = (int64_t)((arg0 + 8));
            loc_19a5f6c: // loop header
            x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
            if ((uint64_t)(x8) < (uint64_t)(x9)) {
                x9 = (int64_t)(*(int64_t*)(x21));
                if (x9 != 0) goto loc_19a5f64;
                goto loc_19a5fbc;
            }
            if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_19a5fa8;
            x9 = (int64_t)(*(int64_t*)((x21 + 0x8)));
            x22 = (int64_t)((x21 + 0x8));
            if (x9 == 0) goto loc_19a5fa8;
            x21 = (int64_t)(x9);
            goto loc_19a5f6c;
        }
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg0);
        loc_19a5fa8:
        x20 = (int64_t)(*(int64_t*)(x22));
        if (x20 != 0) {
            loc_19a5fb0: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
            if (x0 != 0) {
                loc_19a618c:
                return x0;
            }
            goto loc_19a6024;
        }
        loc_19a5fc8:
        auto call_14_1 = operator_new@plt(48);
        *(int64_t*)(call_14_1) = 0;
        *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_14_1) + 0x10) = x21;
        *(int64_t*)((char*)(call_14_1) + 0x20) = 0x1ca9081;
        *(int64_t*)((char*)(call_14_1) + 0x28) = 0;
        *(int64_t*)(x22) = call_14_1;
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        x20 = (int64_t)(call_14_1);
        if (x8 != 0) {
            *(int64_t*)(arg0) = x8;
        } else {
        }
        sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        if (x0 == 0) {
            loc_19a6024:
            auto call_18_1 = operator_new@plt(80);
            *(int32_t*)((char*)(call_18_1) + 0x10) = 11;
            *(int64_t*)(call_18_1) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x8) = 0x1ca9081;
            *(__int128*)((char*)(call_18_1) + 0x18) = simd_insert_u64(std::bit_cast<double>(0x1ca909e), 1, 0x1ca918f);
            auto call_18_2 = operator_new_array@plt(88);
            *(__int128*)((char*)(call_18_2) + 0x30) = 0.0;
            *(__int128*)((char*)(call_18_2) + 0x40) = 0.0;
            *(__int128*)((char*)(call_18_2) + 0x10) = 0.0;
            *(__int128*)((char*)(call_18_2) + 0x20) = 0.0;
            *(__int128*)(call_18_2) = 0.0;
            *(int64_t*)((char*)(call_18_2) + 0x50) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x28) = call_18_2;
            *(int32_t*)((char*)(call_18_1) + 0x30) = 0;
            *(__int128*)((char*)(call_18_1) + 0x38) = simd_insert_u64(std::bit_cast<double>(g_data_0x2610858), 1, g_data_0x2610858);
            auto call_18_3 = operator_new_array@plt(0);
            *(int64_t*)((char*)(call_18_1) + 0x48) = call_18_3;
            auto call_18_4 = EA_Nimble_findClass@plt(0x1ca9081);
            *(int64_t*)(call_18_1) = call_18_4;
            *(int64_t*)((char*)(x20) + 0x28) = call_18_1;
            x8 = (int64_t)(*(int64_t*)(x23));
            x21 = (int64_t)(call_18_1);
            if (x8 != 0) {
                x9 = (int64_t)(*(int64_t*)((char*)(x24) + 0xa78));
                x25 = (int64_t)((arg0 + 8));
                loc_19a60d4:
                x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x20));
                if ((uint64_t)(x9) < (uint64_t)(x10)) {
                    x10 = (int64_t)(*(int64_t*)(x8));
                    if (x10 == 0) goto loc_19a6124;
                    x25 = (int64_t)(x8);
                    goto loc_19a60d0;
                }
                if ((uint64_t)(x10) < (uint64_t)(x9)) {
                    x10 = (int64_t)(*(int64_t*)((x8 + 0x8)));
                    x25 = (int64_t)((x8 + 0x8));
                    if (x10 != 0) goto loc_19a60d0;
                }
                x22 = (int64_t)(*(int64_t*)(x25));
                x23 = (int64_t)(x8);
                if (x22 != 0) goto loc_19a6184;
                goto loc_19a6134;
            }
            x22 = (int64_t)(*(int64_t*)(x23));
            x25 = (int64_t)(x23);
            if (x22 == 0) {
                loc_19a6134:
                auto call_31_1 = operator_new@plt(48);
                *(int64_t*)(call_31_1) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x10) = x23;
                *(int64_t*)((char*)(call_31_1) + 0x20) = *(int64_t*)((char*)(x24) + 0xa78);
                *(int64_t*)((char*)(call_31_1) + 0x28) = 0;
                *(int64_t*)(x25) = call_31_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                x22 = (int64_t)(call_31_1);
                if (x8 != 0) {
                    *(int64_t*)(arg0) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
            }
            loc_19a6184:
            *(int64_t*)((char*)(x22) + 0x28) = x21;
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        }
        goto loc_19a618c;
        loc_19a5f64: // loop header
        int64_t prev_x21_2 = x21;
        x21 = (int64_t)(x9);
        x22 = (int64_t)(prev_x21_2);
        goto loc_19a5f6c;
        loc_19a5fbc:
        x20 = (int64_t)(*(int64_t*)(x21));
        x22 = (int64_t)(x21);
        if (x20 != 0) goto loc_19a5fb0;
        goto loc_19a5fc8;
        loc_19a60d0: // loop header
        x8 = (int64_t)(x10);
        goto loc_19a60d4;
        loc_19a6124:
        x22 = (int64_t)(*(int64_t*)(x8));
        x23 = (int64_t)(x8);
        x25 = (int64_t)(x8);
        if (x22 != 0) goto loc_19a6184;
        goto loc_19a6134;
        // 0x19a5f2c..0x19a61b8: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // helper @ 0x19a61b8 (636 bytes, 159 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19a61b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x21 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        x23 = (int64_t)((arg0 + 0x8));
        if (x21 != 0) {
            x8 = 0x1ca4c0b;
            x22 = (int64_t)((arg0 + 8));
            loc_19a61f8: // loop header
            x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
            if ((uint64_t)(x8) < (uint64_t)(x9)) {
                x9 = (int64_t)(*(int64_t*)(x21));
                if (x9 != 0) goto loc_19a61f0;
                goto loc_19a6248;
            }
            if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_19a6234;
            x9 = (int64_t)(*(int64_t*)((x21 + 0x8)));
            x22 = (int64_t)((x21 + 0x8));
            if (x9 == 0) goto loc_19a6234;
            x21 = (int64_t)(x9);
            goto loc_19a61f8;
        }
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg0);
        loc_19a6234:
        x20 = (int64_t)(*(int64_t*)(x22));
        if (x20 != 0) {
            loc_19a623c: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
            if (x0 != 0) {
                loc_19a6408:
                return x0;
            }
            goto loc_19a62b0;
        }
        loc_19a6254:
        auto call_14_1 = operator_new@plt(48);
        *(int64_t*)(call_14_1) = 0;
        *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_14_1) + 0x10) = x21;
        *(int64_t*)((char*)(call_14_1) + 0x20) = 0x1ca4c0b;
        *(int64_t*)((char*)(call_14_1) + 0x28) = 0;
        *(int64_t*)(x22) = call_14_1;
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        x20 = (int64_t)(call_14_1);
        if (x8 != 0) {
            *(int64_t*)(arg0) = x8;
        } else {
        }
        sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        if (x0 == 0) {
            loc_19a62b0:
            auto call_18_1 = operator_new@plt(80);
            *(int32_t*)((char*)(call_18_1) + 0x10) = 1;
            *(int64_t*)(call_18_1) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x8) = 0x1ca4c0b;
            *(__int128*)((char*)(call_18_1) + 0x18) = simd_insert_u64(std::bit_cast<double>(0x1c381e2), 1, 0x1c578d5);
            auto call_18_2 = operator_new_array@plt(8);
            double fv18_3 = simd_insert_u64(std::bit_cast<double>(EA_Nimble_BooleanBridge_fieldNames_0x2610418), 1, EA_Nimble_BooleanBridge_fieldNames_0x2610418);
            *(int64_t*)(call_18_2) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x28) = call_18_2;
            *(int32_t*)((char*)(call_18_1) + 0x30) = 0;
            *(__int128*)((char*)(call_18_1) + 0x38) = fv18_3;
            auto call_18_4 = operator_new_array@plt(0);
            *(int64_t*)((char*)(call_18_1) + 0x48) = call_18_4;
            auto call_18_5 = EA_Nimble_findClass@plt(0x1ca4c0b);
            *(int64_t*)(call_18_1) = call_18_5;
            *(int64_t*)((char*)(x20) + 0x28) = call_18_1;
            x8 = (int64_t)(*(int64_t*)(x23));
            x21 = (int64_t)(call_18_1);
            if (x8 != 0) {
                x9 = (int64_t)(*(int64_t*)((char*)(x24) + 0xdf8));
                x25 = (int64_t)((arg0 + 8));
                loc_19a6350:
                x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x20));
                if ((uint64_t)(x9) < (uint64_t)(x10)) {
                    x10 = (int64_t)(*(int64_t*)(x8));
                    if (x10 == 0) goto loc_19a63a0;
                    x25 = (int64_t)(x8);
                    goto loc_19a634c;
                }
                if ((uint64_t)(x10) < (uint64_t)(x9)) {
                    x10 = (int64_t)(*(int64_t*)((x8 + 0x8)));
                    x25 = (int64_t)((x8 + 0x8));
                    if (x10 != 0) goto loc_19a634c;
                }
                x22 = (int64_t)(*(int64_t*)(x25));
                x23 = (int64_t)(x8);
                if (x22 != 0) goto loc_19a6400;
                goto loc_19a63b0;
            }
            x22 = (int64_t)(*(int64_t*)(x23));
            x25 = (int64_t)(x23);
            if (x22 == 0) {
                loc_19a63b0:
                auto call_31_1 = operator_new@plt(48);
                *(int64_t*)(call_31_1) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x10) = x23;
                *(int64_t*)((char*)(call_31_1) + 0x20) = *(int64_t*)((char*)(x24) + 0xdf8);
                *(int64_t*)((char*)(call_31_1) + 0x28) = 0;
                *(int64_t*)(x25) = call_31_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                x22 = (int64_t)(call_31_1);
                if (x8 != 0) {
                    *(int64_t*)(arg0) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
            }
            loc_19a6400:
            *(int64_t*)((char*)(x22) + 0x28) = x21;
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        }
        goto loc_19a6408;
        loc_19a61f0: // loop header
        int64_t prev_x21_2 = x21;
        x21 = (int64_t)(x9);
        x22 = (int64_t)(prev_x21_2);
        goto loc_19a61f8;
        loc_19a6248:
        x20 = (int64_t)(*(int64_t*)(x21));
        x22 = (int64_t)(x21);
        if (x20 != 0) goto loc_19a623c;
        goto loc_19a6254;
        loc_19a634c: // loop header
        x8 = (int64_t)(x10);
        goto loc_19a6350;
        loc_19a63a0:
        x22 = (int64_t)(*(int64_t*)(x8));
        x23 = (int64_t)(x8);
        x25 = (int64_t)(x8);
        if (x22 != 0) goto loc_19a6400;
        goto loc_19a63b0;
        // 0x19a61b8..0x19a6434: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // helper @ 0x19a6434 (388 bytes, 97 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19a6434(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = 0xaaaaaaaaaaaaaaa;
        x24 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x19)) >> 3) * x9));
            x21 = (int64_t)(x1);
            if ((uint64_t)(x9) <= (uint64_t)(0x555555555555554)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_19a65a4;
            }
            auto call_3_1 = operator_new@plt(((x23 + (x23 << 1)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_19a64bc: // loop header
            *(int64_t*)((x0 + (x24 * 24))) = *(int64_t*)(x21);
            *(__int128*)((char*)((x0 + (x24 * 24))) + 0x8) = *(__int128*)((char*)(x21) + 0x8);
            *(int64_t*)(std::bit_cast<uint64_t>(*(__int128*)((char*)(x21) + 0x8))) = (*(int64_t*)(std::bit_cast<uint64_t>(*(__int128*)((char*)(x21) + 0x8))) + 1);
            x8 = (int64_t)((x0 + (x24 * 24)));
            x9 = (int64_t)((x0 + (x23 * 24)));
            x10 = (int64_t)(((x0 + (x24 * 24)) + 24));
            if (x22 != x19) {
                do {
                    *(int64_t*)((x8 - 0x18)) = *(int64_t*)((x22 - 0x18));
                    *(__int128*)((char*)((x8 - 0x18)) + 0x8) = *(__int128*)((char*)((x22 - 0x18)) + 0x8);
                    *(int64_t*)(std::bit_cast<uint64_t>(*(__int128*)((char*)((x22 - 0x18)) + 0x8))) = (*(int64_t*)(std::bit_cast<uint64_t>(*(__int128*)((char*)((x22 - 0x18)) + 0x8))) + 1);
                    x8 = (int64_t)((x8 - 0x18));
                    x22 = (int64_t)((x22 - 0x18));
                } while (x19 != x22);
                x19 = (int64_t)(*(int64_t*)(arg0));
            }
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 != x19) {
                do {
                    *(int64_t*)(*(int64_t*)((char*)(x21) - 0x10)) = (*(int64_t*)(*(int64_t*)((char*)(x21) - 0x10)) - 1);
                    x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                    if ((*(int64_t*)(x0) - 1) == 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x8));
                        if (x8 != 0) {
                            ((auto(*)(...))(x8))(*(int64_t*)((char*)(x21) - 0x18));
                            x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                        }
                        if (x0 != 0) {
                            auto call_12_1 = operator_delete@plt(x0);
                            x0 = (int64_t)(call_12_1);
                        }
                    }
                    x21 = (int64_t)((x21 - 24));
                } while (x19 != x21);
            }
            if (x19 != 0) {
                return operator_delete@plt(x19);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_19a65a4:
        x0 = 0;
        goto loc_19a64bc;
        // 0x19a6434..0x19a65b8: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x19a6c40 (648 bytes, 162 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19a6c40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x21 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        x23 = (int64_t)((arg0 + 0x8));
        if (x21 != 0) {
            x8 = 0x1ca95bc;
            x22 = (int64_t)((arg0 + 8));
            loc_19a6c80: // loop header
            x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
            if ((uint64_t)(x8) < (uint64_t)(x9)) {
                x9 = (int64_t)(*(int64_t*)(x21));
                if (x9 != 0) goto loc_19a6c78;
                goto loc_19a6cd0;
            }
            if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_19a6cbc;
            x9 = (int64_t)(*(int64_t*)((x21 + 0x8)));
            x22 = (int64_t)((x21 + 0x8));
            if (x9 == 0) goto loc_19a6cbc;
            x21 = (int64_t)(x9);
            goto loc_19a6c80;
        }
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg0);
        loc_19a6cbc:
        x20 = (int64_t)(*(int64_t*)(x22));
        if (x20 != 0) {
            loc_19a6cc4: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
            if (x0 != 0) {
                loc_19a6e9c:
                return x0;
            }
            goto loc_19a6d38;
        }
        loc_19a6cdc:
        auto call_14_1 = operator_new@plt(48);
        *(int64_t*)(call_14_1) = 0;
        *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_14_1) + 0x10) = x21;
        *(int64_t*)((char*)(call_14_1) + 0x20) = 0x1ca95bc;
        *(int64_t*)((char*)(call_14_1) + 0x28) = 0;
        *(int64_t*)(x22) = call_14_1;
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        x20 = (int64_t)(call_14_1);
        if (x8 != 0) {
            *(int64_t*)(arg0) = x8;
        } else {
        }
        sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        if (x0 == 0) {
            loc_19a6d38:
            auto call_18_1 = operator_new@plt(80);
            *(int32_t*)((char*)(call_18_1) + 0x10) = 10;
            *(int64_t*)(call_18_1) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x8) = 0x1ca95bc;
            *(__int128*)((char*)(call_18_1) + 0x18) = simd_insert_u64(std::bit_cast<double>(0x1ca95e3), 1, 0x1c56ec1);
            auto call_18_2 = operator_new_array@plt(80);
            *(__int128*)((char*)(call_18_2) + 0x30) = 0.0;
            *(__int128*)((char*)(call_18_2) + 0x40) = 0.0;
            *(__int128*)((char*)(call_18_2) + 0x10) = 0.0;
            *(__int128*)((char*)(call_18_2) + 0x20) = 0.0;
            *(__int128*)(call_18_2) = 0.0;
            *(int64_t*)((char*)(call_18_1) + 0x28) = call_18_2;
            *(int32_t*)((char*)(call_18_1) + 0x30) = 0;
            *(__int128*)((char*)(call_18_1) + 0x38) = simd_insert_u64(std::bit_cast<double>(g_data_0x2610870), 1, g_data_0x2610870);
            auto call_18_3 = operator_new_array@plt(0);
            *(int64_t*)((char*)(call_18_1) + 0x48) = call_18_3;
            auto call_18_4 = EA_Nimble_findClass@plt(0x1ca95bc);
            *(int64_t*)(call_18_1) = call_18_4;
            *(int64_t*)((char*)(x20) + 0x28) = call_18_1;
            x8 = (int64_t)(*(int64_t*)(x23));
            x21 = (int64_t)(call_18_1);
            if (x8 != 0) {
                x9 = (int64_t)(*(int64_t*)((char*)(x24) + 0xc18));
                x25 = (int64_t)((arg0 + 8));
                loc_19a6de4:
                x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x20));
                if ((uint64_t)(x9) < (uint64_t)(x10)) {
                    x10 = (int64_t)(*(int64_t*)(x8));
                    if (x10 == 0) goto loc_19a6e34;
                    x25 = (int64_t)(x8);
                    goto loc_19a6de0;
                }
                if ((uint64_t)(x10) < (uint64_t)(x9)) {
                    x10 = (int64_t)(*(int64_t*)((x8 + 0x8)));
                    x25 = (int64_t)((x8 + 0x8));
                    if (x10 != 0) goto loc_19a6de0;
                }
                x22 = (int64_t)(*(int64_t*)(x25));
                x23 = (int64_t)(x8);
                if (x22 != 0) goto loc_19a6e94;
                goto loc_19a6e44;
            }
            x22 = (int64_t)(*(int64_t*)(x23));
            x25 = (int64_t)(x23);
            if (x22 == 0) {
                loc_19a6e44:
                auto call_31_1 = operator_new@plt(48);
                *(int64_t*)(call_31_1) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x10) = x23;
                *(int64_t*)((char*)(call_31_1) + 0x20) = *(int64_t*)((char*)(x24) + 0xc18);
                *(int64_t*)((char*)(call_31_1) + 0x28) = 0;
                *(int64_t*)(x25) = call_31_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                x22 = (int64_t)(call_31_1);
                if (x8 != 0) {
                    *(int64_t*)(arg0) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
            }
            loc_19a6e94:
            *(int64_t*)((char*)(x22) + 0x28) = x21;
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        }
        goto loc_19a6e9c;
        loc_19a6c78: // loop header
        int64_t prev_x21_2 = x21;
        x21 = (int64_t)(x9);
        x22 = (int64_t)(prev_x21_2);
        goto loc_19a6c80;
        loc_19a6cd0:
        x20 = (int64_t)(*(int64_t*)(x21));
        x22 = (int64_t)(x21);
        if (x20 != 0) goto loc_19a6cc4;
        goto loc_19a6cdc;
        loc_19a6de0: // loop header
        x8 = (int64_t)(x10);
        goto loc_19a6de4;
        loc_19a6e34:
        x22 = (int64_t)(*(int64_t*)(x8));
        x23 = (int64_t)(x8);
        x25 = (int64_t)(x8);
        if (x22 != 0) goto loc_19a6e94;
        goto loc_19a6e44;
        // 0x19a6c40..0x19a6ec8: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // helper @ 0x19b6458 (8 bytes, 2 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19b6458(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        return sub_198bb50(sret_x8);
        // 0x19b6458..0x19b6460: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24eada8) ---
    //   [0] 0x7201d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy20NimblePurchaseDriver26onMtxTransactionsRecoveredERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKN2EA6Nimble4Json5ValueERKNSD_4Base20NotificationListenerEE3$_3NS7_ISM_EEFvvEEE
    //   [1] 0x176c6f4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy20NimblePurchaseDriver26onMtxTransactionsRecoveredERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKN2EA6Nimble4Json5ValueERKNSD_4Base20NotificationListenerEE3$_3NS7_ISM_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0x176c6f8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy20NimblePurchaseDriver26onMtxTransactionsRecoveredERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKN2EA6Nimble4Json5ValueERKNSD_4Base20NotificationListenerEE3$_3NS7_ISM_EEFvvEEE
    //   [3] 0x176c734  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy20NimblePurchaseDriver26onMtxTransactionsRecoveredERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKN2EA6Nimble4Json5ValueERKNSD_4Base20NotificationListenerEE3$_3NS7_ISM_EEFvvEEE
    //   [4] 0x176c750  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy20NimblePurchaseDriver26onMtxTransactionsRecoveredERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKN2EA6Nimble4Json5ValueERKNSD_4Base20NotificationListenerEE3$_3NS7_ISM_EEFvvEEE
    //   [5] 0x176c754  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy20NimblePurchaseDriver26onMtxTransactionsRecoveredERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKN2EA6Nimble4Json5ValueERKNSD_4Base20NotificationListenerEE3$_3NS7_ISM_EEFvvEEE
    //   [6] 0x176c758  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy20NimblePurchaseDriver26onMtxTransactionsRecoveredERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKN2EA6Nimble4Json5ValueERKNSD_4Base20NotificationListenerEE3$_3NS7_ISM_EEFvvEEE
    //   [7] 0x176c7a4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy20NimblePurchaseDriver26onMtxTransactionsRecoveredERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKN2EA6Nimble4Json5ValueERKNSD_4Base20NotificationListenerEE3$_3NS7_ISM_EEFvvEEE
    //   [8] 0x176c7c0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy20NimblePurchaseDriver26onMtxTransactionsRecoveredERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKN2EA6Nimble4Json5ValueERKNSD_4Base20NotificationListenerEE3$_3NS7_ISM_EEFvvEEE
};
