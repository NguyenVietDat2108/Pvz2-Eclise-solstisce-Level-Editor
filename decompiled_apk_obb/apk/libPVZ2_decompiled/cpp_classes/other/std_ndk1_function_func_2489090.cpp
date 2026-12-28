// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN12PromoManager16FetchImmediateAdERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_1NS6_ISB_EEFvbEEE | VTable: 0x2489048 (9 virtual slots) | type_info 0x2489090
// C++ name: std::__ndk1::__function::__func<PromoManager::FetchImmediateAd(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&)::$_1, std::__ndk1::allocator<PromoManager::FetchImmediateAd(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&)::$_1>, void (bool)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN12PromoManager16FetchImmediateAdERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_1NS6_ISB_EEFvbEEE -> NSt6__ndk110__function6__baseIFvbEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_PromoManager_FetchImmediateAd_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_1_std_ndk1_allocator_PromoManager_FetchImmediateAd_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_1_void_bool : public std_function_base_F_void_bool {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0xcb4fcc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xcb4fcc..0xcb4fd0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1052050 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1052050..0x1052054: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1052054 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_PromoManager_FetchImmediateAd_std_string_const_1_std_allocator_PromoManager_FetchImmediateAd_std_string_const_1_void_bool;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        return call_0_1;
        // 0x1052054..0x1052090: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1052090 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_PromoManager_FetchImmediateAd_std_string_const_1_std_allocator_PromoManager_FetchImmediateAd_std_string_const_1_void_bool;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        return;
        // 0x1052090..0x10520ac: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x10520ac (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10520ac..0x10520b0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x10520b0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x10520b0..0x10520b4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x10520b4 (360 bytes, 90 instructions)
    // strings: ["ImmediateReceived","ImmediateNoAds"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x19 = (int64_t)(this->ptr_8);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x22 = (int64_t)(*(uint8_t*)(arg1));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_1_1);
        }
        *(int32_t*)((char*)(x19) + 0x170) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x24)));
        if (((int32_t)x22) != 0) {
            sub_104da84(x19, /* sret_x8= */ sp);
            auto call_3_2 = sub_7fdd54(*(int64_t*)(0x2513070), g_data_0x1045670, sp, 0, "ImmediateReceived");
            x0 = (int64_t)(call_3_2);
            if (((local_0) & 1) != 0) {
                auto call_4_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_4_1);
            }
            *(uint8_t*)((char*)(x19) + 0x10c) = 0;
            *(int32_t*)((char*)(x19) + 0x108) = 7;
            goto loc_10521d4;
        }
        *(uint8_t*)((char*)(x19) + 0x10c) = 0;
        *(int32_t*)((char*)(x19) + 0x108) = 6;
        auto vcall_6_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x1045670);
        auto call_6_2 = sub_8f5670(*(int64_t*)(0x2513070), g_data_0x1045670, vcall_6_1, g_data_0x1c7dc30, 0, "ImmediateNoAds");
        x0 = (int64_t)(call_6_2);
        loc_10521d4:
        return x0;
        // 0x10520b4..0x105221c: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // vtable[7] @ 0x105221c (28 bytes, 7 instructions)
    // strings: ["ZN12PromoManager16FetchImmediateAdERKNSt6__ndk112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEE3$_1"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN12PromoManager16FetchImmediateAdERKNSt6__ndk112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEE3$_1") ? (this + 8) : 0);
        return v0_1;
        // 0x105221c..0x1052238: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1052238 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x1052238..0x1052244: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7fdd54 (348 bytes, 87 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7fdd54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        local_10 = 0;
        local_0 = 0;
        x20 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(vcall_0_1);
        x25 = (int64_t)(arg2);
        if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg2);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_7fde8c;
            x25 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x24 << 1))));
                x26 = (int64_t)((sp | 1));
                if (x24 != 0) goto loc_7fde18;
                goto loc_7fde28;
            }
            auto call_6_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_6_1);
            loc_7fde18:
            memcpy@plt(x26, x25, x24);
            loc_7fde28:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        auto call_9_1 = sub_7ffb84(arg0, arg1, x23, sp, ((int32_t)x20), arg4);
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_7fde8c:
        throw_length_error_0x5ac64c(sp);
        // 0x7fdd54..0x7fdeb0: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x7ffb84 (372 bytes, 93 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7ffb84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                auto call_2_1 = strlen@plt(arg5);
                x24 = (int64_t)(call_2_1);
                if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_7ffcd0;
                if ((uint64_t)(x24) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((x24 << 1))));
                    x25 = (int64_t)(x27);
                    if (x24 != 0) goto loc_7ffc3c;
                    goto loc_7ffc4c;
                }
                auto call_6_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                x25 = (int64_t)(call_6_1);
                loc_7ffc3c:
                memcpy@plt(x25, arg5, x24);
                loc_7ffc4c:
                *(uint8_t*)((char*)(x25) + x24) = 0;
                auto vcall_8_1 = x22->vfunc_5(arg3, ((int32_t)x21), &local_10);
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
        loc_7ffcd0:
        throw_length_error_0x5ac64c(&local_10);
        // 0x7ffb84..0x7ffcf8: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x8f5670 (556 bytes, 139 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f5670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        x19 = (int64_t)(__tp_idr_el0());
        x21 = (int64_t)(((int32_t)(arg4)));
        x22 = (int64_t)(*(int64_t*)(arg2));
        x28 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x22 != x28) {
            local_8 = (int64_t)(x0);
            local_10 = (int64_t)(x19);
            x19 = (int64_t)((&local_18 | 1));
            x27 = (int64_t)((&local_30 | 1));
            do {
                local_30 = 0;
                local_40 = 0;
                auto call_2_1 = strlen@plt(arg3);
                x24 = (int64_t)(call_2_1);
                if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_8f5838;
                if ((uint64_t)(x24) < (uint64_t)(23)) {
                    local_30 = (int64_t)(((int32_t)((x24 << 1))));
                    x25 = (int64_t)(x27);
                    if (x24 != 0) goto loc_8f572c;
                    goto loc_8f573c;
                }
                auto call_6_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                local_30 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                x25 = (int64_t)(call_6_1);
                loc_8f572c:
                memcpy@plt(x25, arg3, x24);
                loc_8f573c:
                *(uint8_t*)((char*)(x25) + x24) = 0;
                local_18 = 0;
                local_28 = 0;
                auto call_8_1 = strlen@plt(arg5);
                x24 = (int64_t)(call_8_1);
                if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_8f5840;
                if ((uint64_t)(x24) < (uint64_t)(23)) {
                    local_18 = (int64_t)(((int32_t)((x24 << 1))));
                    x25 = (int64_t)(x19);
                    if (x24 != 0) goto loc_8f5798;
                    goto loc_8f57a8;
                }
                auto call_12_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                local_18 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                x25 = (int64_t)(call_12_1);
                loc_8f5798:
                memcpy@plt(x25, arg5, x24);
                loc_8f57a8:
                *(uint8_t*)((char*)(x25) + x24) = 0;
                x22->vfunc_5(&local_30, ((int32_t)x21), &local_18);
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
                x22 = (int64_t)((x22 + 48));
            } while (x28 != x22);
            x0 = (int64_t)(local_8);
            x8 = (int64_t)(*(int32_t*)((char*)(local_8) + 0x50));
            x19 = (int64_t)(local_10);
        }
        *(int32_t*)((char*)(x0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_21_1 = sub_96c98c();
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        loc_8f5838:
        throw_length_error_0x5ac64c(&local_30);
        loc_8f5840:
        throw_length_error_0x5ac64c(&local_18);
        // 0x8f5670..0x8f589c: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // helper @ 0x104da84 (272 bytes, 68 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_104da84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        if (x0 != 0) {
            x0->vfunc_4(/* sret_x8= */ &local_8);
            x0 = (int64_t)(local_8);
            if (x0 == 0) goto loc_104daec;
            auto vcall_2_1 = x0->vfunc_6(/* sret_x8= */ sret_x8);
            x0 = (int64_t)(vcall_2_1);
            if (sret_x8 != 0) goto loc_104dafc;
            goto loc_104db2c;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_104db2c:
        return x0;
        loc_104daec:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        if (sret_x8 != 0) {
            loc_104dafc:
            x8 = (int64_t)((sret_x8 + 8));
            do {
                uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_7_1 - 1);
                x9 = (int64_t)(excl_7_1);
            } while (0 != 0);
            if (x9 == 0) {
                sret_x8->vfunc_2();
                auto call_9_2 = std_shared_weak_count_release_weak@plt(sret_x8);
                x0 = (int64_t)(call_9_2);
            }
        }
        goto loc_104db2c;
        // 0x104da84..0x104db94: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x2489048) ---
    //   [0] 0xcb4fcc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN12PromoManager16FetchImmediateAdERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_1NS6_ISB_EEFvbEEE
    //   [1] 0x1052050  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN12PromoManager16FetchImmediateAdERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_1NS6_ISB_EEFvbEEE; deleting destructor (calls operator delete)
    //   [2] 0x1052054  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN12PromoManager16FetchImmediateAdERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_1NS6_ISB_EEFvbEEE
    //   [3] 0x1052090  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN12PromoManager16FetchImmediateAdERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_1NS6_ISB_EEFvbEEE
    //   [4] 0x10520ac  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN12PromoManager16FetchImmediateAdERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_1NS6_ISB_EEFvbEEE
    //   [5] 0x10520b0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN12PromoManager16FetchImmediateAdERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_1NS6_ISB_EEFvbEEE
    //   [6] 0x10520b4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN12PromoManager16FetchImmediateAdERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_1NS6_ISB_EEFvbEEE
    //   [7] 0x105221c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN12PromoManager16FetchImmediateAdERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_1NS6_ISB_EEFvbEEE
    //   [8] 0x1052238  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN12PromoManager16FetchImmediateAdERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_1NS6_ISB_EEFvbEEE
};
