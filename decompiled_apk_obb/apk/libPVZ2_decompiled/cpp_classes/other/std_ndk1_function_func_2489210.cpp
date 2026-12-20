// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN12PromoManager15PersistentAdSet5FetchEPS2_NS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESA_E3$_4NS8_ISB_EEFvN6PopCap15ServicePlatform12DRAPER_ERROREEEE | VTable: 0x24891c8 (9 virtual slots) | type_info 0x2489210
// C++ name: std::__ndk1::__function::__func<PromoManager::PersistentAdSet::Fetch(PromoManager*, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >)::$_4, std::__ndk1::allocator<PromoManager::PersistentAdSet::Fetch(PromoManager*, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >)::$_4>, void (PopCap::ServicePlatform::DRAPER_ERROR)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN12PromoManager15PersistentAdSet5FetchEPS2_NS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESA_E3$_4NS8_ISB_EEFvN6PopCap15ServicePlatform12DRAPER_ERROREEEE -> NSt6__ndk110__function6__baseIFvN6PopCap15ServicePlatform12DRAPER_ERROREEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_PromoManager_PersistentAdSet_Fetch_PromoManager_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_4_std_ndk1_allocator_PromoManager_PersistentAdSet_Fetch_PromoManager_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_4_void_PopCap_ServicePlatform_DRAPER_ERROR : public std_function_base_F_void_PopCap_ServicePlatform_DRAPER_ERROR {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    uint8_t u8_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20

    // vtable[0] @ 0x105335c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = &vtable_std_function_func_PromoManager_PersistentAdSet_Fetch_PromoManager_std_string_std_string_4_std_allocator_PromoManager_PersistentAdSet_Fetch_PromoManager_std_string_std_string_4_void_PopCap_ServicePlatform_DRAPER_ERROR;
        this->vtable = (v0_1 + 16);
        x0 = (int64_t)(this);
        if (((x0->u8_10) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0x20));
        // 0x105335c..0x1053380: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1053380 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_PromoManager_PersistentAdSet_Fetch_PromoManager_std_string_std_string_4_std_allocator_PromoManager_PersistentAdSet_Fetch_PromoManager_std_string_std_string_4_void_PopCap_ServicePlatform_DRAPER_ERROR;
        this->vtable = (v0_1 + 16);
        if (((this->u8_10) & 1) != 0) {
            operator_delete@plt(this->ptr_20);
        }
        return operator_delete@plt(this);
        // 0x1053380..0x10533c0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10533c0 (244 bytes, 61 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = operator_new@plt(40);
        auto v0_2 = &vtable_std_function_func_PromoManager_PersistentAdSet_Fetch_PromoManager_std_string_std_string_4_std_allocator_PromoManager_PersistentAdSet_Fetch_PromoManager_std_string_std_string_4_void_PopCap_ServicePlatform_DRAPER_ERROR;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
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
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_105349c;
            x21 = (int64_t)(this->ptr_20);
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x19) + 0x10) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((x19 + 17));
                if (x20 != 0) goto loc_1053470;
                goto loc_1053480;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x19) + 0x18) = x20;
            *(int64_t*)((char*)(x19) + 0x20) = call_6_1;
            *(int64_t*)((char*)(x19) + 0x10) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_6_1);
            loc_1053470:
            memcpy@plt(x22, x21, x20);
            loc_1053480:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        return x19;
        loc_105349c:
        throw_length_error_0x5ac64c();
        // 0x10533c0..0x10534b4: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10534b4 (212 bytes, 53 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        auto v0_1 = &vtable_std_function_func_PromoManager_PersistentAdSet_Fetch_PromoManager_std_string_std_string_4_std_allocator_PromoManager_PersistentAdSet_Fetch_PromoManager_std_string_std_string_4_void_PopCap_ServicePlatform_DRAPER_ERROR;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((arg1 + 0x10)) = 0;
        *(int64_t*)((char*)((arg1 + 0x10)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 0x10)) + 0x10) = 0;
        *(int64_t*)((char*)((arg1 + 0x10)) - 0x8) = this->ptr_8;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this + 0x10));
        x19 = (int64_t)((arg1 + 0x10));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x10)))) & 1) == 0) {
            *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg1) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1053580;
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x20));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(arg1) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((arg1 + 0x1));
                if (x20 != 0) goto loc_1053558;
                goto loc_1053568;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg1) + 0x18) = x20;
            *(int64_t*)((char*)(arg1) + 0x20) = call_6_1;
            *(int64_t*)((char*)(arg1) + 0x10) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_1053558:
            auto call_7_1 = memcpy@plt(x19, x22, x20);
            x0 = (int64_t)(call_7_1);
            loc_1053568:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_1053580:
        throw_length_error_0x5ac64c(arg1);
        // 0x10534b4..0x1053588: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x1053588 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((x0->u8_10) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0x20));
        // 0x1053588..0x105359c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x105359c (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((this->u8_10) & 1) != 0) {
            operator_delete@plt(this->ptr_20);
        }
        return operator_delete@plt(this);
        // 0x105359c..0x10535cc: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x10535cc (200 bytes, 50 instructions)
    // strings: ["Failed"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(int32_t*)((char*)(this->ptr_8) + 0x1c) = 5;
        sub_66f5bc((this + 16), "Failed", /* sret_x8= */ sp);
        auto call_0_2 = sub_10536bc(*(int64_t*)(0x2513070), g_data_0x1045670, g_data_0x1c7dc30, ((int32_t)(*(int32_t*)(arg1))), sp);
        x0 = (int64_t)(call_0_2);
        x22 = (int64_t)(this->ptr_8);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        *(uint8_t*)((char*)(x22) + 0x18) = 0;
        return x0;
        // 0x10535cc..0x1053694: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[7] @ 0x1053694 (28 bytes, 7 instructions)
    // strings: ["ZN12PromoManager15PersistentAdSet5FetchEPS_NSt6__ndk112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEES8_E3$_4"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN12PromoManager15PersistentAdSet5FetchEPS_NSt6__ndk112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEES8_E3$_4") ? (this + 8) : 0);
        return v0_1;
        // 0x1053694..0x10536b0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x10536b0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x10536b0..0x10536bc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x10536bc (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10536bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        local_10 = 0;
        local_0 = 0;
        x19 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(vcall_0_1);
        x25 = (int64_t)(arg4);
        if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg4);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_10537f4;
            x25 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x24 << 1))));
                x26 = (int64_t)((sp | 1));
                if (x24 != 0) goto loc_1053780;
                goto loc_1053790;
            }
            auto call_6_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_6_1);
            loc_1053780:
            memcpy@plt(x26, x25, x24);
            loc_1053790:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        auto call_9_1 = sub_1053818(arg0, arg1, x23, arg2, ((int32_t)x19), sp);
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_10537f4:
        throw_length_error_0x5ac64c(sp);
        // 0x10536bc..0x1053818: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x1053818 (372 bytes, 93 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1053818(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0;
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        x21 = (int64_t)(((int32_t)(arg4)));
        x22 = (int64_t)(*(int64_t*)(arg2));
        x24 = (int64_t)(__tp_idr_el0());
        x28 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x22 != x28) {
            x27 = (int64_t)((&local_10 | 1));
            do {
                local_10 = 0;
                local_20 = 0;
                auto call_2_1 = strlen@plt(arg3);
                x24 = (int64_t)(call_2_1);
                if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_1053964;
                if ((uint64_t)(x24) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((x24 << 1))));
                    x25 = (int64_t)(x27);
                    if (x24 != 0) goto loc_10538d0;
                    goto loc_10538e0;
                }
                auto call_6_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                x25 = (int64_t)(call_6_1);
                loc_10538d0:
                memcpy@plt(x25, arg3, x24);
                loc_10538e0:
                *(uint8_t*)((char*)(x25) + x24) = 0;
                auto vcall_8_1 = x22->vfunc_5(&local_10, ((int32_t)x21), arg5);
                x0 = (int64_t)(vcall_8_1);
                if (((local_10) & 1) != 0) {
                    auto call_9_1 = operator_delete@plt(local_20);
                    x0 = (int64_t)(call_9_1);
                }
                x22 = (int64_t)((x22 + 48));
            } while (x28 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_13_1 = sub_96c98c(arg0);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        loc_1053964:
        throw_length_error_0x5ac64c(&local_10);
        // 0x1053818..0x105398c: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24891c8) ---
    //   [0] 0x105335c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN12PromoManager15PersistentAdSet5FetchEPS2_NS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESA_E3$_4NS8_ISB_EEFvN6PopCap15ServicePlatform12DRAPER_ERROREEEE; deleting destructor (calls operator delete)
    //   [1] 0x1053380  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN12PromoManager15PersistentAdSet5FetchEPS2_NS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESA_E3$_4NS8_ISB_EEFvN6PopCap15ServicePlatform12DRAPER_ERROREEEE; deleting destructor (calls operator delete)
    //   [2] 0x10533c0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN12PromoManager15PersistentAdSet5FetchEPS2_NS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESA_E3$_4NS8_ISB_EEFvN6PopCap15ServicePlatform12DRAPER_ERROREEEE; deleting destructor (calls operator delete)
    //   [3] 0x10534b4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN12PromoManager15PersistentAdSet5FetchEPS2_NS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESA_E3$_4NS8_ISB_EEFvN6PopCap15ServicePlatform12DRAPER_ERROREEEE
    //   [4] 0x1053588  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN12PromoManager15PersistentAdSet5FetchEPS2_NS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESA_E3$_4NS8_ISB_EEFvN6PopCap15ServicePlatform12DRAPER_ERROREEEE
    //   [5] 0x105359c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN12PromoManager15PersistentAdSet5FetchEPS2_NS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESA_E3$_4NS8_ISB_EEFvN6PopCap15ServicePlatform12DRAPER_ERROREEEE
    //   [6] 0x10535cc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN12PromoManager15PersistentAdSet5FetchEPS2_NS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESA_E3$_4NS8_ISB_EEFvN6PopCap15ServicePlatform12DRAPER_ERROREEEE
    //   [7] 0x1053694  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN12PromoManager15PersistentAdSet5FetchEPS2_NS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESA_E3$_4NS8_ISB_EEFvN6PopCap15ServicePlatform12DRAPER_ERROREEEE
    //   [8] 0x10536b0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN12PromoManager15PersistentAdSet5FetchEPS2_NS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESA_E3$_4NS8_ISB_EEFvN6PopCap15ServicePlatform12DRAPER_ERROREEEE
};
