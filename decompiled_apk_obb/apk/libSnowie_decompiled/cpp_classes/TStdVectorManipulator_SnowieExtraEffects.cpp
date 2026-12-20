// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: 21TStdVectorManipulatorI18SnowieExtraEffectsE | VTable: 0x0d30f0 (4 virtual slots) | type_info 0x0d3110
// C++ name: TStdVectorManipulator<SnowieExtraEffects>
// Inheritance (RTTI primary bases): 21TStdVectorManipulatorI18SnowieExtraEffectsE
// Output group: other
#pragma once
#include "../arm64_intrinsics.h"

class TStdVectorManipulator_SnowieExtraEffects {
public:
    // vtable[0] @ 0x0b45f8 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb45f8..0xb45fc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x0b45fc (8 bytes, 2 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(arg1);
        // 0xb45fc..0xb4604: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x0b4604 (956 bytes, 239 instructions) - deleting destructor (calls operator delete)
    // strings: ["allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size"]
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0, x29 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x8 = 0x5b2440;
        x19 = (int64_t)(arg4);
        x20 = (int64_t)(arg1);
        x23 = (int64_t)(arg3);
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x10))) != 0) {
            auto call_1_1 = sub_adcdc((x8 + 1636));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(*(int64_t*)(arg2), arg3);
            auto call_1_3 = sub_adcdc(0x14fedcc);
            x0 = (int64_t)(call_1_3);
            x22 = (int64_t)(*(int64_t*)(arg2));
            x23 = (int64_t)(vcall_1_2);
            x25 = 0x14fedcc;
            if (((int32_t)(x23)) != 0) {
                auto vcall_2_1 = ((auto(*)(...))(x0))(x22, (x23 & 0xffffffff));
                x23 = (int64_t)((x23 & 0xffffffff));
                if (vcall_2_1 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x20));
                    x9 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
                    if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_b47ac;
                    *(int64_t*)(x9) = x23;
                    *(int64_t*)((char*)(x22) + 0x18) = (x9 + 0x8);
                    goto loc_b4848;
                }
            }
            x19 = 0;
            goto loc_b4964;
        }
        auto call_6_1 = sub_adcdc(0x5b2440);
        ((auto(*)(...))(call_6_1))(*(int64_t*)((char*)(arg2) + 0x8), arg3, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5))) * 0xba2e8ba3), 253);
        x8 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (*(int64_t*)((char*)(arg1) + 0x8) != x8) {
            x23 = 0;
            x24 = 0;
            x25 = 0x2e8ba2e8ba2e8ba3;
            loc_b4734:
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            x19->vfunc_11((x8 + x23), arg2, &local_8);
            if (((local_8) & 1) == 0) goto loc_b4714;
            operator_delete@plt(local_18);
            goto loc_b4714;
        }
        do {
            *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
            local_8 = 254;
            auto call_11_1 = sub_adcdc(0x14f8794);
            ((auto(*)(...))(call_11_1))(*(int64_t*)(x22), &local_8, 1);
            x19 = 1;
            loc_b4964:
            return ((int32_t)x19);
            loc_b4714: // loop header
            x8 = (int64_t)(*(int64_t*)(x20));
            x23 = (int64_t)((x23 + 352));
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 5) * x25)) <= (uint64_t)(x24));
        goto loc_b4734;
        loc_b47ac:
        int64_t prev_x9_12 = x9;
        x9 = (int64_t)((((int64_t)((x9 - *(int64_t*)((x22 + 16)))) >> 3) + 1));
        x24 = (int64_t)(*(int64_t*)((x22 + 16)));
        x25 = (int64_t)((prev_x9_12 - *(int64_t*)((x22 + 16))));
        x28 = (int64_t)(((int64_t)((prev_x9_12 - *(int64_t*)((x22 + 16)))) >> 3));
        if (((uint64_t)(x9) >> 61) == 0) {
            auto v13_1 = (((uint64_t)(0xfffffffffffffff) > (uint64_t)(((int64_t)((x8 - x24)) >> 3))) ? (((uint64_t)(((int64_t)((x8 - x24)) >> 2)) < (uint64_t)(x9)) ? x9 : ((int64_t)((x8 - x24)) >> 2)) : 0x1fffffffffffffff);
            x29 = (int64_t)(v13_1);
            if (x29 != 0) {
                if (((uint64_t)(x29) >> 61) != 0) goto loc_b4994;
                auto call_15_1 = operator_new@plt((x29 << 3));
                x26 = (int64_t)(call_15_1);
                goto loc_b4808;
            }
            x26 = 0;
            loc_b4808:
            *(int64_t*)((x26 + (x28 << 3))) = x23;
            x27 = (int64_t)(((x26 + (x28 << 3)) + 0x8));
            x28 = (int64_t)((x26 + (x29 << 3)));
            if (x25 >= 1) {
                memcpy@plt(x26, x24, x25);
            }
            *(int64_t*)((char*)(x22) + 0x10) = x26;
            *(int64_t*)((char*)(x22) + 0x18) = x27;
            *(int64_t*)((char*)(x22) + 0x20) = x28;
            x25 = 0x14fedcc;
            if (x24 != 0) {
                operator_delete@plt(x24);
            }
            loc_b4848:
            auto call_21_1 = sub_adcdc((x25 + 56));
            auto vcall_21_2 = ((auto(*)(...))(call_21_1))(x22, x23);
            x22 = (int64_t)(vcall_21_2);
            if (((int32_t)(x22)) >= 1) {
                auto v22_1 = ((x22 & 0xffffffff) - (((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5) * 0x2e8ba2e8ba2e8ba3));
                x8 = (int64_t)(*(int64_t*)(arg1));
                x9 = (int64_t)((x22 & 0xffffffff));
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)((x9 - (((int64_t)((x23 - x8)) >> 5) * 0x2e8ba2e8ba2e8ba3))) > (uint64_t)(0)) {
                    sub_b49dc(arg1);
                } else {
                    if ((nzcv & 2u) == 0u) {
                        x24 = (int64_t)((x8 + (x9 * 352)));
                        if (x23 != x24) {
                            do {
                                sub_b4df8((x23 - 352));
                                x23 = (int64_t)((x23 - 352));
                            } while (x24 != x23);
                        }
                        *(int64_t*)((char*)(arg1) + 0x8) = x24;
                    }
                }
                x22 = (int64_t)((x22 & 0xffffffff));
                x23 = 0;
                x24 = 0;
                x25 = 0x2e8ba2e8ba2e8ba3;
                loc_b4900:
                x8 = (int64_t)(*(int64_t*)(x20));
                if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 5) * x25)) <= (uint64_t)(x24)) goto loc_b4988;
                local_8 = 0;
                local_10 = 0;
                local_18 = 0;
                x19->vfunc_11((x8 + x23), arg2, &local_8);
                if (((local_8) & 1) == 0) goto loc_b48f0;
                operator_delete@plt(local_18);
                goto loc_b48f0;
            }
            loc_b4950:
            *(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18) = (*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18) - 8);
            x19 = 1;
            goto loc_b4964;
        }
        loc_b4990:
        std_vector_base_common@plt();
        loc_b4994:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        loc_b48f0: // loop header
        x23 = (int64_t)((x23 + 352));
        x24 = (int64_t)((x24 + 1));
        if (x22 == x24) goto loc_b4950;
        goto loc_b4900;
        loc_b4988:
        std_vector_base_common@plt(x20);
        goto loc_b4990;
        // 0xb4604..0xb49c0: 239 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 41 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x0b49c0 (28 bytes, 7 instructions)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5))) * 0xba2e8ba3);
        // 0xb49c0..0xb49dc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x049cec (156 bytes, 39 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto sub_49cec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_GameObject;
        auto call_0_1 = sub_adcdc(0x23aa3b0);
        sub_adf48(arg0, call_0_1);
        auto call_0_3 = sub_addc0(0x2513070);
        auto call_0_4 = sub_adcdc(0x96cad4);
        ((auto(*)(...))(call_0_4))(*(int64_t*)(call_0_3), arg0);
        auto call_0_6 = sub_adcdc(0x14d8b08);
        auto vcall_0_7 = ((auto(*)(...))(call_0_6))((arg0 + 8), 0);
        return vcall_0_7;
        // 0x49cec..0x49d88: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x049d88 (48 bytes, 12 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto sub_49d88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_adcdc(0x14d8b08);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(arg0, 0);
        return vcall_0_2;
        // 0x49d88..0x49db8: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x0adf48 (8 bytes, 2 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    static auto sub_adf48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = arg1;
        return;
        // 0xadf48..0xadf50: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x0b49dc (1052 bytes, 263 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    static auto sub_b49dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x20 = 0, x21 = 0, x22 = 0;
        double d0 = 0.0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 5) * 0x2e8ba2e8ba2e8ba3);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x11 = 0x2e8ba2e8ba2e8ba3;
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(arg0))) >> 5) * x11) + arg1));
            x9 = 0xba2e8ba2e8ba2e;
            x12 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((((int64_t)((prev_x8_1 - *(int64_t*)(arg0))) >> 5) * x11));
            if ((uint64_t)(x8) > (uint64_t)(x9)) goto loc_b4de4;
            auto v2_1 = (((uint64_t)(((((int64_t)((x10 - x12)) >> 5) * 0x2e8ba2e8ba2e8ba3) << 1)) < (uint64_t)(x8)) ? x8 : ((((int64_t)((x10 - x12)) >> 5) * 0x2e8ba2e8ba2e8ba3) << 1));
            auto v2_2 = (((uint64_t)((((int64_t)((x10 - x12)) >> 5) * 0x2e8ba2e8ba2e8ba3)) < (uint64_t)(0x5d1745d1745d17)) ? v2_1 : x9);
            x21 = (int64_t)(v2_2);
            if (x21 == 0) goto loc_b4b30;
            if ((uint64_t)(x21) > (uint64_t)(x9)) goto loc_b4dec;
            auto call_4_1 = operator_new@plt((x21 * 352));
            x0 = (int64_t)(call_4_1);
            goto loc_b4b34;
        }
        if (arg1 != 0) {
            int64_t prev_x8_6 = x8;
            x8 = (int64_t)((x8 + (arg1 * 352)));
            x9 = (int64_t)((prev_x8_6 + 256));
            x10 = (int64_t)(&vtable_SnowieExtraEffects);
            x11 = (int64_t)((arg1 * 352));
            x12 = (int64_t)(&vtable_SnowieRestrictionList);
            d0 = (double)(0.0);
            do {
                *(__int128*)((char*)(x9) - 0x18) = d0;
                *(int64_t*)((char*)(x9) - 0x10) = 0;
                *(int64_t*)((char*)(x9) - 0x8) = 0;
                *(__int128*)((char*)(x9) - 0x28) = d0;
                *(__int128*)((char*)(x9) - 0xf8) = d0;
                *(int64_t*)((char*)(x9) - 0x100) = x10;
                *(__int128*)((char*)(x9) - 0xe8) = d0;
                *(__int128*)((char*)(x9) - 0xd8) = d0;
                *(__int128*)((char*)(x9) - 0xc8) = d0;
                *(__int128*)((char*)(x9) - 0xb8) = d0;
                *(__int128*)((char*)(x9) - 0xa8) = d0;
                *(__int128*)((char*)(x9) - 0x98) = d0;
                *(__int128*)((char*)(x9) - 0x88) = d0;
                *(__int128*)((char*)(x9) - 0x78) = d0;
                *(__int128*)((char*)(x9) - 0x68) = d0;
                *(__int128*)((char*)(x9) - 0x58) = d0;
                *(__int128*)((char*)(x9) - 0x48) = d0;
                *(__int128*)((char*)(x9) - 0x38) = d0;
                *(int64_t*)((char*)(x9) - 0x18) = x12;
                *(__int128*)((char*)(x9) + 0x40) = d0;
                *(__int128*)((char*)(x9) + 0x50) = d0;
                *(__int128*)((char*)(x9) + 0x20) = d0;
                *(__int128*)((char*)(x9) + 0x30) = d0;
                *(__int128*)(x9) = d0;
                *(__int128*)((char*)(x9) + 0x10) = d0;
                x9 = (int64_t)((x9 + 0x160));
                x11 = (int64_t)((x11 - 352));
            } while (x11 != 0);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        loc_b4dd4:
        return x0;
        loc_b4b30:
        x0 = 0;
        loc_b4b34:
        x8 = (int64_t)(((x0 + (x22 * 352)) + (arg1 * 352)));
        x9 = (int64_t)((x0 + (x22 * 352)));
        x10 = (int64_t)(&vtable_SnowieExtraEffects);
        x11 = (int64_t)(&vtable_SnowieRestrictionList);
        x12 = (int64_t)((arg1 * 352));
        x13 = (int64_t)(((x0 + (x22 * 352)) + 256));
        d0 = (double)(0.0);
        do {
            *(__int128*)((char*)(x13) - 0x18) = d0;
            *(int64_t*)((char*)(x13) - 0x10) = 0;
            *(int64_t*)((char*)(x13) - 0x8) = 0;
            *(__int128*)((char*)(x13) - 0x28) = d0;
            *(__int128*)((char*)(x13) - 0xf8) = d0;
            *(int64_t*)((char*)(x13) - 0x100) = x10;
            *(__int128*)((char*)(x13) - 0xe8) = d0;
            *(__int128*)((char*)(x13) - 0xd8) = d0;
            *(__int128*)((char*)(x13) - 0xc8) = d0;
            *(__int128*)((char*)(x13) - 0xb8) = d0;
            *(__int128*)((char*)(x13) - 0xa8) = d0;
            *(__int128*)((char*)(x13) - 0x98) = d0;
            *(__int128*)((char*)(x13) - 0x88) = d0;
            *(__int128*)((char*)(x13) - 0x78) = d0;
            *(__int128*)((char*)(x13) - 0x68) = d0;
            *(__int128*)((char*)(x13) - 0x58) = d0;
            *(__int128*)((char*)(x13) - 0x48) = d0;
            *(__int128*)((char*)(x13) - 0x38) = d0;
            *(int64_t*)((char*)(x13) - 0x18) = x11;
            *(__int128*)((char*)(x13) + 0x40) = d0;
            *(__int128*)((char*)(x13) + 0x50) = d0;
            *(__int128*)((char*)(x13) + 0x20) = d0;
            *(__int128*)((char*)(x13) + 0x30) = d0;
            *(__int128*)(x13) = d0;
            *(__int128*)((char*)(x13) + 0x10) = d0;
            x12 = (int64_t)((x12 - 352));
            x13 = (int64_t)((x13 + 0x160));
        } while (x12 != 0);
        x12 = (int64_t)((x0 + (x21 * 352)));
        x13 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (x13 != x20) {
            x14 = 0;
            x15 = (int64_t)((x20 - x13));
            x16 = (int64_t)(&vtable_GameObject);
            do {
                *(int64_t*)(((x9 + x14) - 352)) = x16;
                *(__int128*)(((x9 + x14) - 344)) = *(__int128*)(((x13 + x14) - 344));
                *(int64_t*)(((x9 + x14) - 352)) = x10;
                *(int64_t*)((char*)(((x9 + x14) - 328)) + 0x10) = *(int64_t*)((char*)(((x13 + x14) - 328)) + 0x10);
                *(__int128*)(((x9 + x14) - 328)) = *(__int128*)(((x13 + x14) - 328));
                *(int64_t*)((char*)(((x13 + x14) - 328)) + 0x8) = 0;
                *(int64_t*)((char*)(((x13 + x14) - 328)) + 0x10) = 0;
                *(int64_t*)(((x13 + x14) - 328)) = 0;
                *(int64_t*)((char*)(((x9 + x14) - 304)) + 0x10) = *(int64_t*)((char*)(((x13 + x14) - 304)) + 0x10);
                *(__int128*)(((x9 + x14) - 304)) = *(__int128*)(((x13 + x14) - 304));
                *(int64_t*)((char*)(((x13 + x14) - 304)) + 0x8) = 0;
                *(int64_t*)((char*)(((x13 + x14) - 304)) + 0x10) = 0;
                *(int64_t*)(((x13 + x14) - 304)) = 0;
                *(int64_t*)((char*)(((x9 + x14) - 280)) + 0x10) = *(int64_t*)((char*)(((x13 + x14) - 280)) + 0x10);
                *(__int128*)(((x9 + x14) - 280)) = *(__int128*)(((x13 + x14) - 280));
                *(int64_t*)((char*)(((x13 + x14) - 280)) + 0x8) = 0;
                *(int64_t*)((char*)(((x13 + x14) - 280)) + 0x10) = 0;
                *(int64_t*)(((x13 + x14) - 280)) = 0;
                *(int64_t*)((char*)((x9 + x14)) - 0xf0) = *(int64_t*)((char*)((x13 + x14)) - 0xf0);
                *(__int128*)((char*)((x9 + x14)) - 0x100) = *(__int128*)((char*)((x13 + x14)) - 0x100);
                *(int64_t*)((char*)((x13 + x14)) - 0x100) = 0;
                *(int64_t*)((char*)((x13 + x14)) - 0xf8) = 0;
                *(int64_t*)((char*)((x13 + x14)) - 0xf0) = 0;
                *(__int128*)((char*)((x9 + x14)) - 0xe8) = *(__int128*)((char*)((x13 + x14)) - 0xe8);
                *(int64_t*)((char*)((x9 + x14)) - 0xd8) = *(int64_t*)((char*)((x13 + x14)) - 0xd8);
                *(int64_t*)((char*)((x13 + x14)) - 0xe8) = 0;
                *(int64_t*)((char*)((x13 + x14)) - 0xe0) = 0;
                *(int64_t*)((char*)((x13 + x14)) - 0xd8) = 0;
                *(__int128*)((char*)((x9 + x14)) - 0xd0) = *(__int128*)((char*)((x13 + x14)) - 0xd0);
                *(int64_t*)((char*)((x9 + x14)) - 0xc0) = *(int64_t*)((char*)((x13 + x14)) - 0xc0);
                *(int64_t*)((char*)((x13 + x14)) - 0xd0) = 0;
                *(int64_t*)((char*)((x13 + x14)) - 0xc8) = 0;
                *(int64_t*)((char*)((x13 + x14)) - 0xc0) = 0;
                *(__int128*)((char*)((x9 + x14)) - 0xb8) = *(__int128*)((char*)((x13 + x14)) - 0xb8);
                *(int64_t*)((char*)((x9 + x14)) - 0xa8) = *(int64_t*)((char*)((x13 + x14)) - 0xa8);
                *(int64_t*)((char*)((x13 + x14)) - 0xb8) = 0;
                *(int64_t*)((char*)((x13 + x14)) - 0xb0) = 0;
                *(int64_t*)((char*)((x13 + x14)) - 0xa8) = 0;
                *(__int128*)((char*)((x9 + x14)) - 0xa0) = *(__int128*)((char*)((x13 + x14)) - 0xa0);
                *(int64_t*)((char*)((x9 + x14)) - 0x90) = *(int64_t*)((char*)((x13 + x14)) - 0x90);
                *(int64_t*)((char*)((x13 + x14)) - 0xa0) = 0;
                *(int64_t*)((char*)((x13 + x14)) - 0x98) = 0;
                *(int64_t*)((char*)((x13 + x14)) - 0x90) = 0;
                *(int64_t*)((char*)((x9 + x14)) - 0x78) = x16;
                *(int32_t*)((char*)((x9 + x14)) - 0x80) = ((int32_t)(*(int32_t*)((char*)((x13 + x14)) - 0x80)));
                *(int64_t*)((char*)((x9 + x14)) - 0x88) = *(int64_t*)((char*)((x13 + x14)) - 0x88);
                *(int64_t*)((char*)((x9 + x14)) - 0x78) = x11;
                *(__int128*)((char*)((x9 + x14)) - 0x70) = *(__int128*)((char*)((x13 + x14)) - 0x70);
                *(int64_t*)((char*)((x9 + x14)) - 0x50) = *(int64_t*)((char*)((x13 + x14)) - 0x50);
                *(__int128*)((char*)((x9 + x14)) - 0x60) = *(__int128*)((char*)((x13 + x14)) - 0x60);
                *(int64_t*)((char*)((x13 + x14)) - 0x58) = 0;
                *(int64_t*)((char*)((x13 + x14)) - 0x50) = 0;
                *(int64_t*)((char*)((x13 + x14)) - 0x60) = 0;
                *(int64_t*)((char*)((x9 + x14)) - 0x38) = *(int64_t*)((char*)((x13 + x14)) - 0x38);
                *(__int128*)((char*)((x9 + x14)) - 0x48) = *(__int128*)((char*)((x13 + x14)) - 0x48);
                *(int64_t*)((char*)((x13 + x14)) - 0x40) = 0;
                *(int64_t*)((char*)((x13 + x14)) - 0x38) = 0;
                *(int64_t*)((char*)((x13 + x14)) - 0x48) = 0;
                *(int64_t*)((char*)((x9 + x14)) - 0x30) = 0;
                *(int64_t*)((char*)((x9 + x14)) - 0x28) = 0;
                *(int64_t*)((char*)((x9 + x14)) - 0x20) = 0;
                *(int64_t*)((char*)((x9 + x14)) - 0x30) = *(int64_t*)((char*)((x13 + x14)) - 0x30);
                *(int64_t*)((char*)((x9 + x14)) - 0x28) = *(int64_t*)((char*)((x13 + x14)) - 0x28);
                *(int64_t*)((char*)((x9 + x14)) - 0x20) = *(int64_t*)((char*)((x13 + x14)) - 0x20);
                *(int64_t*)((char*)((x13 + x14)) - 0x30) = 0;
                *(int64_t*)((char*)((x13 + x14)) - 0x28) = 0;
                *(int64_t*)((char*)((x13 + x14)) - 0x20) = 0;
                *(int64_t*)((char*)((x9 + x14)) - 0x18) = 0;
                *(int64_t*)((char*)((x9 + x14)) - 0x10) = 0;
                *(int64_t*)((char*)((x9 + x14)) - 0x8) = 0;
                *(int64_t*)((char*)((x9 + x14)) - 0x18) = *(int64_t*)((char*)((x13 + x14)) - 0x18);
                *(int64_t*)((char*)((x9 + x14)) - 0x10) = *(int64_t*)((char*)((x13 + x14)) - 0x10);
                *(int64_t*)((char*)((x9 + x14)) - 0x8) = *(int64_t*)((char*)((x13 + x14)) - 0x8);
                *(int64_t*)((char*)((x13 + x14)) - 0x18) = 0;
                *(int64_t*)((char*)((x13 + x14)) - 0x10) = 0;
                *(int64_t*)((char*)((x13 + x14)) - 0x8) = 0;
                x0 = (int64_t)((x13 + x14));
                x14 = (int64_t)((x14 - 352));
            } while (x15 != x14);
            *(int64_t*)(arg0) = (x9 + x14);
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            *(int64_t*)((char*)(arg0) + 0x10) = x12;
            x20 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 != x20) {
                do {
                    auto call_16_1 = sub_b4df8((x21 - 352));
                    x0 = (int64_t)(call_16_1);
                    x21 = (int64_t)((x21 - 352));
                } while (x20 != x21);
            }
            if (x20 == 0) goto loc_b4dd4;
            loc_b4db4: // loop header
            return operator_delete@plt(x20);
        }
        *(int64_t*)(arg0) = x9;
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = x12;
        if (x20 != 0) goto loc_b4db4;
        goto loc_b4dd4;
        loc_b4de4:
        std_vector_base_common@plt(arg0);
        loc_b4dec:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        // 0xb49dc..0xb4df8: 263 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x0b4df8 (476 bytes, 119 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    static auto sub_b4df8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)(arg0) = &vtable_SnowieExtraEffects;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x148));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x150));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                loc_b4e3c:
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) goto loc_b4e30;
                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                goto loc_b4e30;
            }
            x0 = (int64_t)(x20);
            loc_b4e5c:
            *(int64_t*)((char*)(arg0) + 0x150) = x20;
            operator_delete@plt(x0);
        }
        *(int64_t*)((arg0 + 0xe8)) = &vtable_SnowieRestrictionList;
        x20 = (int64_t)((arg0 + 0xe8));
        x21 = (int64_t)(*(int64_t*)((char*)((arg0 + 0xe8)) + 0x48));
        if (*(int64_t*)((char*)(x20) + 0x48) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x138));
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                loc_b4e9c:
                x22 = (int64_t)((x22 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) goto loc_b4e90;
                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                goto loc_b4e90;
            }
            x0 = (int64_t)(x21);
            loc_b4ebc:
            *(int64_t*)((char*)(arg0) + 0x138) = x21;
            operator_delete@plt(x0);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x118))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x100))) & 1) != 0) goto loc_b4f48;
            loc_b4ed4: // loop header
            sub_49cec(x20);
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc0))) & 1) != 0) goto loc_b4f60;
            loc_b4ee4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa8))) & 1) != 0) goto loc_b4f70;
            loc_b4eec: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x90))) & 1) != 0) goto loc_b4f80;
            loc_b4ef4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) & 1) != 0) goto loc_b4f90;
            loc_b4efc: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) & 1) != 0) goto loc_b4fa0;
            loc_b4f04: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) != 0) goto loc_b4fb0;
            loc_b4f0c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) != 0) goto loc_b4fc0;
            loc_b4f14: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) != 0) {
                loc_b4f1c: // loop header
                operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
            }
            loc_b4f24: // loop header
            return sub_49cec(arg0);
        }
        operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x128));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x100))) & 1) == 0) goto loc_b4ed4;
        loc_b4f48:
        operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x110));
        sub_49cec(x20);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc0))) & 1) == 0) goto loc_b4ee4;
        loc_b4f60:
        operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xd0));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa8))) & 1) == 0) goto loc_b4eec;
        loc_b4f70:
        operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xb8));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x90))) & 1) == 0) goto loc_b4ef4;
        loc_b4f80:
        operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xa0));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) & 1) == 0) goto loc_b4efc;
        loc_b4f90:
        operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x88));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) & 1) == 0) goto loc_b4f04;
        loc_b4fa0:
        operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x70));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) == 0) goto loc_b4f0c;
        loc_b4fb0:
        operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x58));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) == 0) goto loc_b4f14;
        loc_b4fc0:
        operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x40));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) != 0) goto loc_b4f1c;
        goto loc_b4f24;
        loc_b4e30: // loop header
        x8 = (int64_t)(x21);
        if (x20 == x8) goto loc_b4e50;
        goto loc_b4e3c;
        loc_b4e50:
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x148));
        goto loc_b4e5c;
        loc_b4e90: // loop header
        x8 = (int64_t)(x22);
        if (x21 == x8) goto loc_b4eb0;
        goto loc_b4e9c;
        loc_b4eb0:
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
        goto loc_b4ebc;
        // 0xb4df8..0xb4fd4: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 40 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x0d30f0) ---
    //   [0] 0x0b45f8  own implementation (rendered above); introduced by 21TStdVectorManipulatorI18SnowieExtraEffectsE
    //   [1] 0x0b45fc  own implementation (rendered above); introduced by 21TStdVectorManipulatorI18SnowieExtraEffectsE; deleting destructor (calls operator delete)
    //   [2] 0x0b4604  own implementation (rendered above); introduced by 21TStdVectorManipulatorI18SnowieExtraEffectsE; deleting destructor (calls operator delete)
    //   [3] 0x0b49c0  own implementation (rendered above); introduced by 21TStdVectorManipulatorI18SnowieExtraEffectsE
};
