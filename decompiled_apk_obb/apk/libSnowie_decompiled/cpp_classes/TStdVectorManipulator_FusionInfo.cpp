// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: 21TStdVectorManipulatorI10FusionInfoE | VTable: 0x0d0440 (4 virtual slots) | type_info 0x0d0460
// C++ name: TStdVectorManipulator<FusionInfo>
// Inheritance (RTTI primary bases): 21TStdVectorManipulatorI10FusionInfoE
// Output group: other
#pragma once
#include "../arm64_intrinsics.h"

class TStdVectorManipulator_FusionInfo {
public:
    // vtable[0] @ 0x059f9c (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x59f9c..0x59fa0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x059fa0 (8 bytes, 2 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(arg1);
        // 0x59fa0..0x59fa8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x059fa8 (1052 bytes, 263 instructions) - deleting destructor (calls operator delete)
    // strings: ["allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size"]
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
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
                    if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_5a148;
                    *(int64_t*)(x9) = x23;
                    *(int64_t*)((char*)(x22) + 0x18) = (x9 + 0x8);
                    goto loc_5a1e4;
                }
            }
            x19 = 0;
            goto loc_5a368;
        }
        auto call_6_1 = sub_adcdc(0x5b2440);
        ((auto(*)(...))(call_6_1))(*(int64_t*)((char*)(arg2) + 0x8), arg3, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5))) * 0xaaaaaaab), 253);
        x8 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (*(int64_t*)((char*)(arg1) + 0x8) != x8) {
            x23 = 0;
            x24 = 0;
            x25 = 0xaaaaaaaaaaaaaaab;
            loc_5a0d0:
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            x19->vfunc_11((x8 + x23), arg2, &local_8);
            if (((local_8) & 1) == 0) goto loc_5a0b0;
            operator_delete@plt(local_18);
            goto loc_5a0b0;
        }
        do {
            *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
            local_8 = 254;
            auto call_11_1 = sub_adcdc(0x14f8794);
            ((auto(*)(...))(call_11_1))(*(int64_t*)(x22), &local_8, 1);
            x19 = 1;
            loc_5a368:
            return ((int32_t)x19);
            loc_5a0b0: // loop header
            x8 = (int64_t)(*(int64_t*)(x20));
            x23 = (int64_t)((x23 + 96));
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 5) * x25)) <= (uint64_t)(x24));
        goto loc_5a0d0;
        loc_5a148:
        int64_t prev_x9_12 = x9;
        x9 = (int64_t)((((int64_t)((x9 - *(int64_t*)((x22 + 16)))) >> 3) + 1));
        x24 = (int64_t)(*(int64_t*)((x22 + 16)));
        x25 = (int64_t)((prev_x9_12 - *(int64_t*)((x22 + 16))));
        x28 = (int64_t)(((int64_t)((prev_x9_12 - *(int64_t*)((x22 + 16)))) >> 3));
        if (((uint64_t)(x9) >> 61) == 0) {
            auto v13_1 = (((uint64_t)(0xfffffffffffffff) > (uint64_t)(((int64_t)((x8 - x24)) >> 3))) ? (((uint64_t)(((int64_t)((x8 - x24)) >> 2)) < (uint64_t)(x9)) ? x9 : ((int64_t)((x8 - x24)) >> 2)) : 0x1fffffffffffffff);
            x29 = (int64_t)(v13_1);
            if (x29 != 0) {
                if (((uint64_t)(x29) >> 61) != 0) goto loc_5a398;
                auto call_15_1 = operator_new@plt((x29 << 3));
                x26 = (int64_t)(call_15_1);
                goto loc_5a1a4;
            }
            x26 = 0;
            loc_5a1a4:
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
            loc_5a1e4:
            auto call_21_1 = sub_adcdc((x25 + 56));
            auto vcall_21_2 = ((auto(*)(...))(call_21_1))(x22, x23);
            x22 = (int64_t)(vcall_21_2);
            if (((int32_t)(x22)) >= 1) {
                auto v22_1 = ((x22 & 0xffffffff) - (((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5) * 0xaaaaaaaaaaaaaaab));
                x8 = (int64_t)(*(int64_t*)(arg1));
                x9 = (int64_t)((x22 & 0xffffffff));
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)((x9 - (((int64_t)((x23 - x8)) >> 5) * 0xaaaaaaaaaaaaaaab))) > (uint64_t)(0)) {
                    sub_5a3e0(arg1);
                } else {
                    if ((nzcv & 2u) == 0u) {
                        x24 = (int64_t)((x8 + (x9 * 96)));
                        if (x23 != x24) {
                            x25 = 0;
                            x26 = (int64_t)(((x8 + (x9 * 96)) - x23));
                            x27 = (int64_t)(&vtable_FusionInfo);
                            loc_5a27c:
                            *(int64_t*)((char*)((x23 + x25)) - 0x60) = x27;
                            x28 = (int64_t)((x23 + x25));
                            if ((((int32_t)(*(uint8_t*)((char*)(x28) - 0x18))) & 1) == 0) {
                                if ((((int32_t)(*(uint8_t*)((char*)(x28) - 0x30))) & 1) != 0) goto loc_5a2b4;
                                loc_5a294: // loop header
                                x28 = (int64_t)((x23 + x25));
                                if ((((int32_t)(*(uint8_t*)((char*)(x28) - 0x48))) & 1) == 0) goto loc_5a268;
                                goto loc_5a2cc;
                            }
                            operator_delete@plt(*(int64_t*)((char*)(x28) - 0x8));
                            if ((((int32_t)(*(uint8_t*)((char*)(x28) - 0x30))) & 1) == 0) goto loc_5a294;
                            loc_5a2b4:
                            operator_delete@plt(*(int64_t*)((char*)((x23 + x25)) - 0x20));
                            x28 = (int64_t)((x23 + x25));
                            if ((((int32_t)(*(uint8_t*)((char*)(x28) - 0x48))) & 1) == 0) goto loc_5a268;
                            loc_5a2cc:
                            operator_delete@plt(*(int64_t*)((char*)(x28) - 0x38));
                            goto loc_5a268;
                        }
                        loc_5a2d8:
                        *(int64_t*)((char*)(x20) + 0x8) = x24;
                    }
                }
                x22 = (int64_t)((x22 & 0xffffffff));
                x23 = 0;
                x24 = 0;
                x25 = 0xaaaaaaaaaaaaaaab;
                loc_5a304:
                x8 = (int64_t)(*(int64_t*)(x20));
                if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 5) * x25)) <= (uint64_t)(x24)) goto loc_5a38c;
                local_8 = 0;
                local_10 = 0;
                local_18 = 0;
                x19->vfunc_11((x8 + x23), arg2, &local_8);
                if (((local_8) & 1) == 0) goto loc_5a2f4;
                operator_delete@plt(local_18);
                goto loc_5a2f4;
            }
            loc_5a354:
            *(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18) = (*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18) - 8);
            x19 = 1;
            goto loc_5a368;
        }
        loc_5a394:
        std_vector_base_common@plt();
        loc_5a398:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        loc_5a268: // loop header
        sub_49cec((x28 - 96));
        x25 = (int64_t)((x25 - 96));
        if (x26 == x25) goto loc_5a2d8;
        goto loc_5a27c;
        loc_5a2f4: // loop header
        x23 = (int64_t)((x23 + 96));
        x24 = (int64_t)((x24 + 1));
        if (x22 == x24) goto loc_5a354;
        goto loc_5a304;
        loc_5a38c:
        std_vector_base_common@plt(x20);
        goto loc_5a394;
        // 0x59fa8..0x5a3c4: 263 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 49 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x05a3c4 (28 bytes, 7 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5))) * 0xaaaaaaab);
        // 0x5a3c4..0x5a3e0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x049cec (156 bytes, 39 instructions, role=helper_d1, classCallers=14)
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

    // helper @ 0x049d88 (48 bytes, 12 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto sub_49d88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_adcdc(0x14d8b08);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(arg0, 0);
        return vcall_0_2;
        // 0x49d88..0x49db8: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x0598e0 (184 bytes, 46 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto sub_598e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x23 != x21) {
            x22 = (int64_t)(&vtable_FusionInfo);
            loc_5991c:
            *(int64_t*)((char*)(arg0) + 0x10) = (x23 - 96);
            *(int64_t*)((char*)(x23) - 0x60) = x22;
            x20 = (int64_t)((x23 - 96));
            if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x18))) & 1) == 0) {
                if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x30))) & 1) != 0) goto loc_59954;
                loc_59938: // loop header
                if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x48))) & 1) == 0) goto loc_59908;
                goto loc_59964;
            }
            operator_delete@plt(*(int64_t*)((char*)(x23) - 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x30))) & 1) == 0) goto loc_59938;
            loc_59954:
            operator_delete@plt(*(int64_t*)((char*)(x23) - 0x20));
            if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x48))) & 1) == 0) goto loc_59908;
            loc_59964:
            operator_delete@plt(*(int64_t*)((char*)(x23) - 0x38));
            goto loc_59908;
        }
        do {
            x0 = (int64_t)(*(int64_t*)(arg0));
            if (x0 != 0) {
                return operator_delete@plt(x0);
            }
            return x0;
            loc_59908: // loop header
            sub_49cec(x20);
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        } while (x23 == x21);
        goto loc_5991c;
        // 0x598e0..0x59998: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x05a3e0 (576 bytes, 144 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto sub_5a3e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x21 = 0, x22 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 5) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x11 = 0xaaaaaaaaaaaaaaab;
        if ((uint64_t)(v0_1) < (uint64_t)(arg1)) {
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(arg0))) >> 5) * x11) + arg1));
            x9 = 0x2aaaaaaaaaaaaaa;
            x12 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)((((int64_t)((prev_x8_1 - *(int64_t*)(arg0))) >> 5) * x11));
            if ((uint64_t)(x8) > (uint64_t)(x9)) goto loc_5a60c;
            auto v2_1 = (((uint64_t)(((((int64_t)((x10 - x12)) >> 5) * 0xaaaaaaaaaaaaaaab) << 1)) < (uint64_t)(x8)) ? x8 : ((((int64_t)((x10 - x12)) >> 5) * 0xaaaaaaaaaaaaaaab) << 1));
            auto v2_2 = (((uint64_t)((((int64_t)((x10 - x12)) >> 5) * 0xaaaaaaaaaaaaaaab)) < (uint64_t)(0x155555555555555)) ? v2_1 : x9);
            x22 = (int64_t)(v2_2);
            if (x22 == 0) goto loc_5a4e4;
            if ((uint64_t)(x22) > (uint64_t)(x9)) goto loc_5a614;
            auto call_4_1 = operator_new@plt(((x22 + (x22 << 1)) << 5));
            x0 = (int64_t)(call_4_1);
            goto loc_5a4e8;
        }
        if (arg1 != 0) {
            x9 = (int64_t)((x8 + (arg1 * 96)));
            x10 = (int64_t)(&vtable_FusionInfo);
            x11 = (int64_t)(((arg1 + (arg1 << 1)) << 5));
            d0 = (double)(0.0);
            do {
                *(int64_t*)((char*)(x8) + 0x8) = 0;
                *(int64_t*)((char*)(x8) + 0x10) = 0;
                *(int64_t*)(x8) = x10;
                *(__int128*)((char*)(x8) + 0x18) = d0;
                *(__int128*)((char*)(x8) + 0x28) = d0;
                *(__int128*)((char*)(x8) + 0x38) = d0;
                *(__int128*)((char*)(x8) + 0x48) = d0;
                *(int64_t*)((char*)(x8) + 0x58) = 0;
                x8 = (int64_t)((x8 + 96));
                x11 = (int64_t)((x11 - 96));
            } while (x11 != 0);
            x8 = (int64_t)(x9);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        loc_5a5f8:
        return x0;
        loc_5a4e4:
        x0 = 0;
        loc_5a4e8:
        local_8 = (int64_t)(x0);
        local_10 = (int64_t)((x0 + (x21 * 96)));
        local_20 = (int64_t)((x0 + (x22 * 96)));
        x8 = (int64_t)((x0 + (x21 * 96)));
        x9 = (int64_t)(&vtable_FusionInfo);
        x10 = (int64_t)((x0 + (x22 * 96)));
        x11 = (int64_t)(((arg1 + (arg1 << 1)) << 5));
        x12 = (int64_t)(((x0 + (x21 * 96)) + ((arg1 + (arg1 << 1)) << 5)));
        x13 = (int64_t)((x0 + (x21 * 96)));
        d0 = (double)(0.0);
        do {
            *(int64_t*)((char*)(x13) + 0x8) = 0;
            *(int64_t*)((char*)(x13) + 0x10) = 0;
            *(int64_t*)(x13) = x9;
            *(__int128*)((char*)(x13) + 0x18) = d0;
            *(__int128*)((char*)(x13) + 0x28) = d0;
            *(__int128*)((char*)(x13) + 0x38) = d0;
            *(__int128*)((char*)(x13) + 0x48) = d0;
            *(int64_t*)((char*)(x13) + 0x58) = 0;
            x11 = (int64_t)((x11 - 96));
            x13 = (int64_t)((x13 + 96));
        } while (x11 != 0);
        local_18 = (int64_t)(x12);
        x11 = (int64_t)(*(int64_t*)(arg0));
        x13 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x13 != x11) {
            x10 = (int64_t)(&vtable_GameObject);
            do {
                *(int64_t*)((char*)(x8) - 0x60) = x10;
                *(int64_t*)((char*)(x8) - 0x60) = x9;
                *(__int128*)((char*)(x8) - 0x58) = *(__int128*)((char*)(x13) - 0x58);
                *(int64_t*)((char*)(x8) - 0x38) = *(int64_t*)((char*)(x13) - 0x38);
                *(__int128*)((char*)(x8) - 0x48) = *(__int128*)((char*)(x13) - 0x48);
                *(int64_t*)((char*)(x13) - 0x40) = 0;
                *(int64_t*)((char*)(x13) - 0x38) = 0;
                *(int64_t*)((char*)(x13) - 0x48) = 0;
                *(int64_t*)((char*)(x8) - 0x20) = *(int64_t*)((char*)(x13) - 0x20);
                *(__int128*)((char*)(x8) - 0x30) = *(__int128*)((char*)(x13) - 0x30);
                *(int64_t*)((char*)(x13) - 0x28) = 0;
                *(int64_t*)((char*)(x13) - 0x20) = 0;
                *(int64_t*)((char*)(x13) - 0x30) = 0;
                *(int64_t*)((char*)(x8) - 0x8) = *(int64_t*)((char*)(x13) - 0x8);
                *(__int128*)((char*)(x8) - 0x18) = *(__int128*)((char*)(x13) - 0x18);
                *(int64_t*)((char*)(x13) - 0x10) = 0;
                *(int64_t*)((char*)(x13) - 0x8) = 0;
                *(int64_t*)((char*)(x13) - 0x18) = 0;
                local_10 = (int64_t)((local_10 - 96));
                x8 = (int64_t)((local_10 - 96));
                x13 = (int64_t)((x13 - 96));
            } while (x11 != x13);
            x10 = (int64_t)(local_20);
            x12 = (int64_t)(local_18);
            d0 = (double)(*(__int128*)(arg0));
            goto loc_5a5d8;
        }
        d0 = (double)(simd_splat_gpr(x11));
        loc_5a5d8:
        *(int64_t*)(arg0) = x8;
        *(int64_t*)((char*)(arg0) + 0x8) = x12;
        *(__int128*)(&local_10) = d0;
        *(int64_t*)((char*)(arg0) + 0x10) = x10;
        *(double*)(&local_8) = d0;
        local_20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        auto call_18_1 = sub_598e0(&local_8);
        x0 = (int64_t)(call_18_1);
        goto loc_5a5f8;
        loc_5a60c:
        std_vector_base_common@plt(arg0);
        loc_5a614:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        // 0x5a3e0..0x5a620: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0x0adf48 (8 bytes, 2 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    static auto sub_adf48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = arg1;
        return;
        // 0xadf48..0xadf50: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x0d0440) ---
    //   [0] 0x059f9c  own implementation (rendered above); introduced by 21TStdVectorManipulatorI10FusionInfoE
    //   [1] 0x059fa0  own implementation (rendered above); introduced by 21TStdVectorManipulatorI10FusionInfoE; deleting destructor (calls operator delete)
    //   [2] 0x059fa8  own implementation (rendered above); introduced by 21TStdVectorManipulatorI10FusionInfoE; deleting destructor (calls operator delete)
    //   [3] 0x05a3c4  own implementation (rendered above); introduced by 21TStdVectorManipulatorI10FusionInfoE
};
