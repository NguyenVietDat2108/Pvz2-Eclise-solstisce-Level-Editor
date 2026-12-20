// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk111__lookaheadIcNS_12regex_traitsIcEEEE | VTable: 0x24f6838 (4 virtual slots) | type_info 0x24f6860
// C++ name: std::__ndk1::__lookahead<char, std::__ndk1::regex_traits<char> >
// Inheritance (RTTI primary bases): NSt6__ndk111__lookaheadIcNS_12regex_traitsIcEEEE -> NSt6__ndk116__owns_one_stateIcEE -> NSt6__ndk115__has_one_stateIcEE -> NSt6__ndk16__nodeIcEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_lookahead_char_std_ndk1_regex_traits_char : public std_owns_one_state_char {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int32_t i32_2c; // +0x2c
    int64_t ptr_40; // +0x40
    int32_t i32_50; // +0x50
    uint8_t u8_54; // +0x54

    // vtable[0] @ 0x192a0f4 (144 bytes, 36 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        this->vtable = &vtable_std_lookahead_char_std_regex_traits_char;
        x20 = (int64_t)(this->ptr_40);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        std_locale_locale_dtor@plt((this + 16));
        this->vtable = &vtable_std_owns_one_state_char;
        x0 = (int64_t)(this->ptr_8);
        if (x0 != 0) {
            return x0->vfunc_1();
        }
        return x0;
        // 0x192a0f4..0x192a184: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x192a184 (140 bytes, 35 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        this->vtable = &vtable_std_lookahead_char_std_regex_traits_char;
        x20 = (int64_t)(this->ptr_40);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        std_locale_locale_dtor@plt((this + 16));
        this->vtable = &vtable_std_owns_one_state_char;
        x0 = (int64_t)(this->ptr_8);
        if (x0 != 0) {
            x0->vfunc_1();
        }
        return operator_delete@plt(this);
        // 0x192a184..0x192a210: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x192a210 (440 bytes, 110 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_8 = 0;
        local_48 = 0;
        local_60 = 0;
        local_50 = 0;
        local_68 = 0;
        local_8 = 0;
        local_10 = 0;
        local_30 = 0;
        local_20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        sub_192a904(&local_8, (((int32_t)(this->i32_2c)) + 1), ((char*)(&local_8) + 24));
        local_48 = 0;
        *(__int128*)(&local_50) = *(__int128*)(&local_20);
        local_60 = (int64_t)(((int32_t)(local_30)));
        local_68 = 1;
        x0 = (int64_t)((this + 16));
        x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        x2 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x5c))) != 0) {
        } else {
        }
        auto call_3_1 = sub_192a3c8(x0, x1, x2, &local_8);
        if (((int32_t)((((int32_t)(call_3_1)) & 1))) == ((int32_t)(this->u8_54))) {
            *(int32_t*)(arg1) = 0xfffffc1f;
            *(int64_t*)((char*)(arg1) + 0x50) = 0;
            x0 = (int64_t)(local_8);
        } else {
            *(int32_t*)(arg1) = -994;
            *(int64_t*)((char*)(arg1) + 0x50) = this->ptr_8;
            x0 = (int64_t)(local_8);
            x8 = (int64_t)((((int64_t)((local_10 - local_8)) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)((((int64_t)((local_10 - x0)) >> 3) * 0xaaaaaaaaaaaaaaab)) >= (uint64_t)(2)) {
                x9 = (int64_t)(this->i32_50);
                x10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                x11 = 2;
                x12 = 24;
                x13 = 1;
                do {
                    auto v7_1 = (x10 + ((uint64_t)(uint32_t)(((int32_t)((((int32_t)((((int32_t)x9) + ((int32_t)x11)))) - 2)))) * (uint64_t)(uint32_t)(((int32_t)x12))));
                    *(__int128*)(v7_1) = *(__int128*)((x0 + (x13 * x12)));
                    *(uint8_t*)((char*)(v7_1) + 0x10) = ((int32_t)(*(uint8_t*)((char*)((x0 + (x13 * x12))) + 0x10)));
                    bool cond_7 = ((uint64_t)(x8) > (uint64_t)(((int32_t)x11)));
                    int64_t prev_x11_7 = x11;
                    x11 = (int64_t)((((int32_t)x11) + 1));
                    x13 = (int64_t)(((int32_t)prev_x11_7));
                } while (cond_7);
                goto loc_192a378;
            }
        }
        if (x0 != 0) {
            loc_192a378:
            local_10 = (int64_t)(x0);
            auto call_10_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        // 0x192a210..0x192a3c8: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x192a3c8 (1340 bytes, 335 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_192a3c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_20 = 0, local_38 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_98 = 0;
        local_20 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x5 = (int64_t)(arg5);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x25 = (int64_t)(__tp_idr_el0());
        if (*(int64_t*)((char*)(x0) + 0x28) != 0) {
            local_98 = (int64_t)(x2);
            local_38 = 0;
            local_70 = 0;
            local_78 = 0;
            local_60 = 0;
            local_58 = 0;
            sub_192ac08(&local_20, &local_38);
            int64_t prev_x0_1 = x0;
            x0 = (int64_t)(local_70);
            x21 = (int64_t)(((int32_t)x4));
            x22 = (int64_t)(x2);
            x23 = (int64_t)(((int32_t)x5));
            x24 = (int64_t)(prev_x0_1);
            x27 = (int64_t)(x1);
            if (x24 != 0) {
                local_78 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_58);
            if (x0 != 0) {
                local_60 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            *(int32_t*)((char*)(x20) - 0x60) = 0;
            *(int64_t*)((char*)(x20) - 0x58) = x27;
            *(int64_t*)((char*)(x20) - 0x50) = x27;
            *(int64_t*)((char*)(x20) - 0x48) = x22;
            x0 = (int64_t)((x20 - 0x40));
            x8 = (int64_t)(*(int64_t*)((x20 - 0x40)));
            x9 = (int64_t)(*(int32_t*)((char*)(x24) + 0x1c));
            x10 = (int64_t)((((int64_t)((*(int64_t*)((char*)(x20) - 0x38) - *(int64_t*)((x20 - 0x40)))) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) - 0x38) - *(int64_t*)(x0))) >> 3) * 0xaaaaaaaaaaaaaaab)) < (uint64_t)(x9)) {
                sub_192adf4(x0, (x9 - x10), &local_98);
            } else {
                if ((nzcv & 6u) == 2u) {
                    *(int64_t*)((char*)(x20) - 0x38) = (x8 + (x9 * 24));
                }
            }
            x0 = (int64_t)((x20 - 0x28));
            x8 = (int64_t)(*(int64_t*)((x20 - 0x28)));
            x9 = (int64_t)(*(int32_t*)((char*)(x24) + 0x20));
            x10 = (int64_t)(((int64_t)((*(int64_t*)((char*)((x20 - 0x28)) + 0x8) - *(int64_t*)((x20 - 0x28)))) >> 4));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4)) < (uint64_t)(x9)) {
                sub_192af6c(x0, (x9 - x10));
            } else {
                if ((nzcv & 6u) == 2u) {
                    *(int64_t*)((char*)(x20) - 0x20) = (x8 + (x9 << 4));
                }
            }
            *(int64_t*)((char*)(x20) - 0x10) = x19;
            *(int32_t*)((char*)(x20) - 0x8) = ((int32_t)x21);
            *(uint8_t*)((char*)(x20) - 0x4) = ((int32_t)((((int32_t)x23) & 1)));
            x24 = (int64_t)((((int32_t)x22) - ((int32_t)x27)));
            x25 = (int64_t)(g_data_0x1c9261c);
            x26 = 1;
            loc_192a540: // loop header
            if ((((int32_t)x26) & 0xfff) == 0) {
                if (((int32_t)(((uint32_t)(((int32_t)x26)) >> 12))) >= ((int32_t)x24)) goto loc_192a80c;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x10));
            x23 = (int64_t)((x20 - 96));
            if (x0 != 0) {
                auto vcall_17_1 = x0->vfunc_2(x23);
                x0 = (int64_t)(vcall_17_1);
            }
            x8 = (int64_t)((((int32_t)(*(int32_t*)(x23))) + 1000));
            if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(9)) goto loc_192a7e0;
            return ((auto(*)(...))((*(int32_t*)((char*)(x25) + (x8 << 2)) + x25)))(x0);
        }
        loc_192a7ac:
        return ((int32_t)x19);
        loc_192a7e0:
        auto call_55_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_55_1, 16);
        __cxa_throw@plt(call_55_1, typeinfo_for_std_regex_error, std_regex_error_regex_error_dtor);
        loc_192a80c:
        auto call_56_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_56_1, 12);
        __cxa_throw@plt(call_56_1, typeinfo_for_std_regex_error, std_regex_error_regex_error_dtor);
        // 0x192a3c8..0x192a904: 335 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 31 stack-frame save/restore/adjust; 82 basic blocks (7 unwind)
    }

    // helper @ 0x192a904 (384 bytes, 96 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_192a904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xaaaaaaaaaaaaaaab;
        x21 = (int64_t)(arg1);
        if ((uint64_t)((((int64_t)((x8 - x0)) >> 3) * x9)) < (uint64_t)(x21)) {
            if (x0 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x0;
                operator_delete@plt(x0);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            x9 = 0xaaaaaaaaaaaaaaa;
            if ((uint64_t)(arg1) > (uint64_t)(x9)) goto loc_192aa7c;
            x8 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0x555555555555554)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(arg1)) ? arg1 : (x8 << 1)));
            }
            auto call_6_1 = operator_new@plt(((x9 + (x9 << 1)) << 3));
            *(int64_t*)(arg0) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_6_1 + ((x9 + (x9 << 1)) << 3));
            x0 = (int64_t)(call_6_1);
            do {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
                *(__int128*)(x0) = *(__int128*)(arg2);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                x21 = (int64_t)((x21 - 1));
            } while (x21 != 0);
            goto loc_192aa6c;
        }
        auto v9_1 = (((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x0)) >> 3) * x9)) < (uint64_t)(arg1)) ? (((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x0)) >> 3) * x9) : arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x0)) >> 3) * x9));
        if (v9_1 != 0) {
            x10 = (int64_t)(((((uint64_t)((~x9)) <= (uint64_t)((~arg1))) ? (~arg1) : (~x9)) + 1));
            x11 = (int64_t)(x0);
            do {
                *(__int128*)(x11) = *(__int128*)(arg2);
                *(uint8_t*)((char*)(x11) + 0x10) = ((int32_t)(*(uint8_t*)((char*)(arg2) + 0x10)));
                x10 = (int64_t)((x10 + 1));
                x11 = (int64_t)((x11 + 24));
            } while (x10 != 0);
        }
        x9 = (int64_t)((x9 - arg1));
        if ((uint64_t)((x9 - arg1)) < (uint64_t)(0)) {
            do {
                *(int64_t*)((char*)(x8) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
                *(__int128*)(x8) = *(__int128*)(arg2);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                x9 = (int64_t)((x9 + 1));
            } while (x9 != 0);
            goto loc_192aa6c;
        }
        *(int64_t*)((char*)(arg0) + 0x8) = (x0 + (arg1 * 24));
        loc_192aa6c:
        return x0;
        loc_192aa7c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x192a904..0x192aa84: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x192aa84 (388 bytes, 97 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_192aa84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(__int128*)(arg0) = *(__int128*)(arg1);
        *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
        *(int64_t*)((arg0 + 0x20)) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x28) - *(int64_t*)((char*)(arg1) + 0x20)));
        x20 = (int64_t)((arg0 + 0x20));
        if (x0 != 0) {
            x23 = (int64_t)((((int64_t)(x0) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x23) >= (uint64_t)(0xaaaaaaaaaaaaaab)) goto loc_192abb0;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x20) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x28) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (call_2_1 + (x23 * 24));
            x2 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x28) - *(int64_t*)((char*)(arg1) + 0x20)));
            x22 = (int64_t)(call_2_1);
            if (x2 >= 1) {
                auto v3_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x2) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
                memcpy@plt(x22);
                *(int64_t*)((char*)(arg0) + 0x28) = (x22 + (((uint64_t)(v3_1) >> 4) * 24));
            }
        }
        *(int64_t*)((arg0 + 0x38)) = 0;
        *(int64_t*)((char*)((arg0 + 0x38)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x38)) + 0x10) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x40) - *(int64_t*)((char*)(arg1) + 0x38)));
        x22 = (int64_t)((arg0 + 0x38));
        if (x0 != 0) {
            x24 = (int64_t)(((int64_t)(x0) >> 4));
            if (((uint64_t)(x24) >> 60) != 0) goto loc_192abb8;
            auto call_6_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x38) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x40) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x48) = (call_6_1 + (x24 << 4));
            x0 = (int64_t)(call_6_1);
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            x20 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x40) - *(int64_t*)((char*)(arg1) + 0x38)));
            x23 = (int64_t)(call_6_1);
            if ((*(int64_t*)((char*)(arg1) + 0x40) - x1) >= 1) {
                auto call_7_1 = memcpy@plt(x23, x1, x20);
                *(int64_t*)((char*)(arg0) + 0x40) = (x23 + x20);
                x0 = (int64_t)(call_7_1);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x55) = *(int64_t*)((char*)(arg1) + 0x55);
        *(int64_t*)((char*)(arg0) + 0x50) = *(int64_t*)((char*)(arg1) + 0x50);
        return x0;
        loc_192abb0:
        throw_length_error_0x5ac8b8(x20);
        loc_192abb8:
        throw_length_error_0x5ac8b8(x22);
        // 0x192aa84..0x192ac08: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x192ac08 (492 bytes, 123 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_192ac08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x21 = 0x2aaaaaaaaaaaaaa;
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)(x8) <= (uint64_t)(x21)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 5) * x10));
            x20 = (int64_t)(x1);
            if ((uint64_t)(x9) <= (uint64_t)(0x2055555555555554)) {
                x21 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x21 == 0) goto loc_192ade4;
            }
            auto call_3_1 = operator_new@plt(((x21 + (x21 << 1)) << 5));
            x0 = (int64_t)(call_3_1);
            loc_192ac8c: // loop header
            *(int64_t*)((char*)((x0 + (x22 * 96))) + 0x28) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 96))) + 0x30) = 0;
            *(__int128*)((x0 + (x22 * 96))) = *(__int128*)(x20);
            *(__int128*)((char*)((x0 + (x22 * 96))) + 0x10) = *(__int128*)((char*)(x20) + 0x10);
            *(__int128*)((char*)((x0 + (x22 * 96))) + 0x20) = *(__int128*)((char*)(x20) + 0x20);
            *(int64_t*)((char*)((x0 + (x22 * 96))) + 0x30) = *(int64_t*)((char*)(x20) + 0x30);
            *(int64_t*)((char*)(x20) + 0x28) = 0;
            *(int64_t*)((char*)(x20) + 0x30) = 0;
            *(int64_t*)((char*)(x20) + 0x20) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 96))) + 0x40) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 96))) + 0x48) = 0;
            *(__int128*)((char*)((x0 + (x22 * 96))) + 0x38) = *(__int128*)((char*)(x20) + 0x38);
            *(int64_t*)((char*)((x0 + (x22 * 96))) + 0x48) = *(int64_t*)((char*)(x20) + 0x48);
            *(int64_t*)((char*)(x20) + 0x40) = 0;
            *(int64_t*)((char*)(x20) + 0x48) = 0;
            *(int64_t*)((char*)(x20) + 0x38) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 96))) + 0x55) = *(int64_t*)((char*)(x20) + 0x55);
            *(int64_t*)((char*)((x0 + (x22 * 96))) + 0x50) = *(int64_t*)((char*)(x20) + 0x50);
            x8 = (int64_t)((x0 + (x22 * 96)));
            x9 = (int64_t)((x0 + (x21 * 96)));
            x10 = (int64_t)(((x0 + (x22 * 96)) + 96));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if (x12 != x22) {
                x11 = 0;
                x13 = (int64_t)((x22 - x12));
                do {
                    *(int64_t*)((char*)((x8 + x11)) - 0x38) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0x30) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0x40) = 0;
                    *(__int128*)((char*)((x8 + x11)) - 0x60) = *(__int128*)((char*)((x12 + x11)) - 0x60);
                    *(__int128*)((char*)((x8 + x11)) - 0x50) = *(__int128*)((char*)((x12 + x11)) - 0x50);
                    *(__int128*)((char*)((x8 + x11)) - 0x40) = *(__int128*)((char*)((x12 + x11)) - 0x40);
                    *(int64_t*)((char*)((x8 + x11)) - 0x30) = *(int64_t*)((char*)((x12 + x11)) - 0x30);
                    *(int64_t*)((char*)((x12 + x11)) - 0x38) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x30) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x40) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0x20) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0x18) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0x28) = 0;
                    *(__int128*)((char*)((x8 + x11)) - 0x28) = *(__int128*)((char*)((x12 + x11)) - 0x28);
                    *(int64_t*)((char*)((x8 + x11)) - 0x18) = *(int64_t*)((char*)((x12 + x11)) - 0x18);
                    *(int64_t*)((char*)((x12 + x11)) - 0x20) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x18) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x28) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0xb) = *(int64_t*)((char*)((x12 + x11)) - 0xb);
                    *(int64_t*)((char*)((x8 + x11)) - 0x10) = *(int64_t*)((char*)((x12 + x11)) - 0x10);
                    x11 = (int64_t)((x11 - 96));
                } while (x13 != x11);
                x8 = (int64_t)((x8 + x11));
                x20 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_192ad7c;
            }
            x20 = (int64_t)(x22);
            loc_192ad7c:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x22 != x20) {
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x28));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x22) - 0x20) = x0;
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x40));
                    x19 = (int64_t)((x22 - 96));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x22) - 0x38) = x0;
                        auto call_13_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_13_1);
                    }
                    x22 = (int64_t)(x19);
                } while (x20 != x22);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_192ade4:
        x0 = 0;
        goto loc_192ac8c;
        // 0x192ac08..0x192adf4: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 10 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x192adf4 (376 bytes, 94 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_192adf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x11 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x10) + arg1));
            x23 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x10));
            x24 = 0xaaaaaaaaaaaaaaa;
            if ((uint64_t)(((((int64_t)((x8 - x11)) >> 3) * x10) + arg1)) > (uint64_t)(x24)) goto loc_192af64;
            x8 = (int64_t)((((int64_t)((x9 - x11)) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0x555555555555554)) {
                x24 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x22)) ? x22 : (x8 << 1)));
                if (x24 == 0) goto loc_192af5c;
            }
            auto call_4_1 = operator_new@plt(((x24 + (x24 << 1)) << 3));
            x0 = (int64_t)(call_4_1);
            loc_192ae9c: // loop header
            x8 = (int64_t)((x0 + (x23 * 24)));
            x9 = (int64_t)((x0 + (x23 * 24)));
            x23 = (int64_t)((x0 + (x24 * 24)));
            do {
                *(int64_t*)((char*)(x9) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
                *(__int128*)(x9) = *(__int128*)(arg2);
                x9 = (int64_t)((x9 + 0x18));
                x20 = (int64_t)((x20 - 1));
            } while (x20 != 0);
            auto v7_1 = ((int64_t)(((__int128)(int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) * (__int128)0xd555555555555555) >> 64));
            x20 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)((x8 + ((((int64_t)(v7_1) >> 2) + ((uint64_t)(v7_1) >> 63)) * 24)));
            x22 = (int64_t)((x0 + (x22 * 24)));
            if ((*(int64_t*)((char*)(arg0) + 0x8) - x20) >= 1) {
                auto call_8_1 = memcpy@plt(x21, x20);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            if (x20 == 0) {
                loc_192af48:
                return x0;
            }
            return operator_delete@plt(x20);
        }
        do {
            *(int64_t*)((char*)(x8) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
            *(__int128*)(x8) = *(__int128*)(arg2);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        goto loc_192af48;
        loc_192af5c:
        x0 = 0;
        goto loc_192ae9c;
        loc_192af64:
        throw_length_error_0x5ac8b8(arg0);
        // 0x192adf4..0x192af6c: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x192af6c (376 bytes, 94 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_192af6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 4)) < (uint64_t)(x20)) {
            x21 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((x8 - *(int64_t*)(arg0)));
            x24 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 4) + arg1));
            x25 = (int64_t)(((int64_t)((x8 - *(int64_t*)(arg0))) >> 4));
            if (((uint64_t)((((int64_t)((x8 - x21)) >> 4) + arg1)) >> 60) != 0) goto loc_192b0c8;
            x8 = (int64_t)((x9 - x21));
            if ((uint64_t)(((int64_t)(x8) >> 4)) > (uint64_t)(0x7fffffffffffffe)) goto loc_192b040;
            x26 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 3)) < (uint64_t)(x24)) ? x24 : ((int64_t)(x8) >> 3)));
            if (x26 == 0) goto loc_192b0c0;
            if (((uint64_t)(x26) >> 60) == 0) goto loc_192b044;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        do {
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_192b0a8:
        return x0;
        loc_192b040:
        x26 = 0xfffffffffffffff;
        loc_192b044:
        auto call_9_1 = operator_new@plt((x26 << 4));
        x23 = (int64_t)(call_9_1);
        loc_192b050: // loop header
        auto call_10_1 = memset@plt((x23 + (x25 << 4)), 0, (arg1 << 4));
        x0 = (int64_t)(call_10_1);
        x20 = (int64_t)((x23 + (x24 << 4)));
        x25 = (int64_t)((x23 + (x26 << 4)));
        if (x22 >= 1) {
            auto call_11_1 = memcpy@plt(x23, x21, x22);
            x0 = (int64_t)(call_11_1);
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        if (x21 != 0) {
            return operator_delete@plt(x21);
        }
        goto loc_192b0a8;
        loc_192b0c0:
        x23 = 0;
        goto loc_192b050;
        loc_192b0c8:
        throw_length_error_0x5ac8b8(arg0);
        // 0x192af6c..0x192b0e4: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24f6838) ---
    //   [0] 0x192a0f4  own implementation (rendered above); introduced by NSt6__ndk116__owns_one_stateIcEE
    //   [1] 0x192a184  own implementation (rendered above); introduced by NSt6__ndk116__owns_one_stateIcEE; deleting destructor (calls operator delete)
    //   [2] 0x192a210  own implementation (rendered above); introduced by NSt6__ndk116__owns_one_stateIcEE; deleting destructor (calls operator delete)
    //   [3] 0x1929138  inherited, implemented by NSt6__ndk116__owns_one_stateIcEE; introduced by NSt6__ndk116__owns_one_stateIcEE
};
