// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: 21TStdVectorManipulatorI11VariantListE | VTable: 0x0d28c0 (4 virtual slots) | type_info 0x0d28e0
// C++ name: TStdVectorManipulator<VariantList>
// Inheritance (RTTI primary bases): 21TStdVectorManipulatorI11VariantListE
// Output group: other
#pragma once
#include "../arm64_intrinsics.h"

class TStdVectorManipulator_VariantList {
public:
    // vtable[0] @ 0x0aca58 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xaca58..0xaca5c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x0aca5c (8 bytes, 2 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(arg1);
        // 0xaca5c..0xaca64: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x0aca64 (932 bytes, 233 instructions) - deleting destructor (calls operator delete)
    // strings: ["allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size"]
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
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
                    if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_acc0c;
                    *(int64_t*)(x9) = x23;
                    *(int64_t*)((char*)(x22) + 0x18) = (x9 + 0x8);
                    goto loc_acca8;
                }
            }
            x19 = 0;
            goto loc_acdac;
        }
        auto call_6_1 = sub_adcdc(0x5b2440);
        ((auto(*)(...))(call_6_1))(*(int64_t*)((char*)(arg2) + 0x8), arg3, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0x38e38e39), 253);
        x8 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (*(int64_t*)((char*)(arg1) + 0x8) != x8) {
            x23 = 0;
            x24 = 0;
            x25 = 0x8e38e38e38e38e39;
            loc_acb94:
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            x19->vfunc_11((x8 + x23), arg2, &local_8);
            if (((local_8) & 1) == 0) goto loc_acb74;
            operator_delete@plt(local_18);
            goto loc_acb74;
        }
        do {
            *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
            local_8 = 254;
            auto call_11_1 = sub_adcdc(0x14f8794);
            ((auto(*)(...))(call_11_1))(*(int64_t*)(x22), &local_8, 1);
            x19 = 1;
            loc_acdac:
            return ((int32_t)x19);
            loc_acb74: // loop header
            x8 = (int64_t)(*(int64_t*)(x20));
            x23 = (int64_t)((x23 + 72));
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 3) * x25)) <= (uint64_t)(x24));
        goto loc_acb94;
        loc_acc0c:
        int64_t prev_x9_12 = x9;
        x9 = (int64_t)((((int64_t)((x9 - *(int64_t*)((x22 + 16)))) >> 3) + 1));
        x24 = (int64_t)(*(int64_t*)((x22 + 16)));
        x25 = (int64_t)((prev_x9_12 - *(int64_t*)((x22 + 16))));
        x28 = (int64_t)(((int64_t)((prev_x9_12 - *(int64_t*)((x22 + 16)))) >> 3));
        if (((uint64_t)(x9) >> 61) == 0) {
            auto v13_1 = (((uint64_t)(0xfffffffffffffff) > (uint64_t)(((int64_t)((x8 - x24)) >> 3))) ? (((uint64_t)(((int64_t)((x8 - x24)) >> 2)) < (uint64_t)(x9)) ? x9 : ((int64_t)((x8 - x24)) >> 2)) : 0x1fffffffffffffff);
            x29 = (int64_t)(v13_1);
            if (x29 != 0) {
                if (((uint64_t)(x29) >> 61) != 0) goto loc_acddc;
                auto call_15_1 = operator_new@plt((x29 << 3));
                x26 = (int64_t)(call_15_1);
                goto loc_acc68;
            }
            x26 = 0;
            loc_acc68:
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
            loc_acca8:
            auto call_21_1 = sub_adcdc((x25 + 56));
            auto vcall_21_2 = ((auto(*)(...))(call_21_1))(x22, x23);
            x22 = (int64_t)(vcall_21_2);
            if (((int32_t)(x22)) >= 1) {
                auto v22_1 = ((x22 & 0xffffffff) - (((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * 0x8e38e38e38e38e39));
                x8 = (int64_t)(*(int64_t*)(arg1));
                x9 = (int64_t)((x22 & 0xffffffff));
                if ((uint64_t)((x9 - (((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x8)) >> 3) * 0x8e38e38e38e38e39))) > (uint64_t)(0)) {
                    sub_ace24(arg1);
                } else {
                    if ((nzcv & 2u) == 0u) {
                        sub_ad07c(arg1, (x8 + (x9 * 72)));
                    }
                }
                x22 = (int64_t)((x22 & 0xffffffff));
                x23 = 0;
                x24 = 0;
                x25 = 0x8e38e38e38e38e39;
                loc_acd48:
                x8 = (int64_t)(*(int64_t*)(x20));
                if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 3) * x25)) <= (uint64_t)(x24)) goto loc_acdd0;
                local_8 = 0;
                local_10 = 0;
                local_18 = 0;
                x19->vfunc_11((x8 + x23), arg2, &local_8);
                if (((local_8) & 1) == 0) goto loc_acd38;
                operator_delete@plt(local_18);
                goto loc_acd38;
            }
            loc_acd98:
            *(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18) = (*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18) - 8);
            x19 = 1;
            goto loc_acdac;
        }
        loc_acdd8:
        std_vector_base_common@plt();
        loc_acddc:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        loc_acd38: // loop header
        x23 = (int64_t)((x23 + 72));
        x24 = (int64_t)((x24 + 1));
        if (x22 == x24) goto loc_acd98;
        goto loc_acd48;
        loc_acdd0:
        std_vector_base_common@plt(x20);
        goto loc_acdd8;
        // 0xaca64..0xace08: 233 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 39 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x0ace08 (28 bytes, 7 instructions)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0x38e38e39);
        // 0xace08..0xace24: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x0ace24 (600 bytes, 150 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    static auto sub_ace24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x21 = 0, x22 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0x8e38e38e38e38e39);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x11 = 0x8e38e38e38e38e39;
        if ((uint64_t)(v0_1) < (uint64_t)(arg1)) {
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x11) + arg1));
            x9 = 0x38e38e38e38e38e;
            x12 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)((((int64_t)((prev_x8_1 - *(int64_t*)(arg0))) >> 3) * x11));
            if ((uint64_t)(x8) > (uint64_t)(x9)) goto loc_ad068;
            auto v2_1 = (((uint64_t)(((((int64_t)((x10 - x12)) >> 3) * 0x8e38e38e38e38e39) << 1)) < (uint64_t)(x8)) ? x8 : ((((int64_t)((x10 - x12)) >> 3) * 0x8e38e38e38e38e39) << 1));
            auto v2_2 = (((uint64_t)((((int64_t)((x10 - x12)) >> 3) * 0x8e38e38e38e38e39)) < (uint64_t)(0x1c71c71c71c71c7)) ? v2_1 : x9);
            x22 = (int64_t)(v2_2);
            if (x22 == 0) goto loc_acf40;
            if ((uint64_t)(x22) > (uint64_t)(x9)) goto loc_ad070;
            auto call_4_1 = operator_new@plt(((x22 + (x22 << 3)) << 3));
            x0 = (int64_t)(call_4_1);
            goto loc_acf44;
        }
        if (arg1 != 0) {
            x9 = (int64_t)((x8 + (arg1 * 72)));
            x10 = (int64_t)(&vtable_VariantList);
            x11 = (int64_t)(((arg1 + (arg1 << 3)) << 3));
            d0 = (double)(0.0);
            do {
                *(int64_t*)((char*)(x8) + 0x8) = 0;
                *(int64_t*)((char*)(x8) + 0x10) = 0;
                *(int64_t*)(x8) = x10;
                *(__int128*)((char*)(x8) + 0x18) = d0;
                *(__int128*)((char*)(x8) + 0x28) = d0;
                *(__int128*)((char*)(x8) + 0x38) = d0;
                x8 = (int64_t)((x8 + 72));
                x11 = (int64_t)((x11 - 72));
            } while (x11 != 0);
            x8 = (int64_t)(x9);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        loc_ad054:
        return x0;
        loc_acf40:
        x0 = 0;
        loc_acf44:
        local_8 = (int64_t)(x0);
        local_10 = (int64_t)((x0 + (x21 * 72)));
        local_20 = (int64_t)((x0 + (x22 * 72)));
        x8 = (int64_t)((x0 + (x21 * 72)));
        x9 = (int64_t)(&vtable_VariantList);
        x10 = (int64_t)((x0 + (x22 * 72)));
        x11 = (int64_t)(((arg1 + (arg1 << 3)) << 3));
        x12 = (int64_t)(((x0 + (x21 * 72)) + ((arg1 + (arg1 << 3)) << 3)));
        x13 = (int64_t)((x0 + (x21 * 72)));
        d0 = (double)(0.0);
        do {
            *(int64_t*)((char*)(x13) + 0x8) = 0;
            *(int64_t*)((char*)(x13) + 0x10) = 0;
            *(int64_t*)(x13) = x9;
            *(__int128*)((char*)(x13) + 0x18) = d0;
            *(__int128*)((char*)(x13) + 0x28) = d0;
            *(__int128*)((char*)(x13) + 0x38) = d0;
            x11 = (int64_t)((x11 - 72));
            x13 = (int64_t)((x13 + 72));
        } while (x11 != 0);
        local_18 = (int64_t)(x12);
        x11 = (int64_t)(*(int64_t*)(arg0));
        x13 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x13 != x11) {
            x10 = (int64_t)(&vtable_GameObject);
            do {
                *(int64_t*)((char*)(x8) - 0x48) = x10;
                *(int64_t*)((char*)(x8) - 0x48) = x9;
                *(__int128*)((char*)(x8) - 0x40) = *(__int128*)((char*)(x13) - 0x40);
                *(int64_t*)((char*)(x8) - 0x20) = *(int64_t*)((char*)(x13) - 0x20);
                *(__int128*)((char*)(x8) - 0x30) = *(__int128*)((char*)(x13) - 0x30);
                *(int64_t*)((char*)(x13) - 0x28) = 0;
                *(int64_t*)((char*)(x13) - 0x20) = 0;
                *(int64_t*)((char*)(x13) - 0x30) = 0;
                *(int64_t*)((char*)(x8) - 0x18) = 0;
                *(int64_t*)((char*)(x8) - 0x10) = 0;
                *(int64_t*)((char*)(x8) - 0x8) = 0;
                *(int64_t*)((char*)(x8) - 0x18) = *(int64_t*)((char*)(x13) - 0x18);
                *(int64_t*)((char*)(x8) - 0x10) = *(int64_t*)((char*)(x13) - 0x10);
                *(int64_t*)((char*)(x8) - 0x8) = *(int64_t*)((char*)(x13) - 0x8);
                *(int64_t*)((char*)(x13) - 0x18) = 0;
                *(int64_t*)((char*)(x13) - 0x10) = 0;
                *(int64_t*)((char*)(x13) - 0x8) = 0;
                local_10 = (int64_t)((local_10 - 72));
                x8 = (int64_t)((local_10 - 72));
                x13 = (int64_t)((x13 - 72));
            } while (x11 != x13);
            x10 = (int64_t)(local_20);
            x12 = (int64_t)(local_18);
            d0 = (double)(*(__int128*)(arg0));
            goto loc_ad024;
        }
        d0 = (double)(simd_splat_gpr(x11));
        loc_ad024:
        *(int64_t*)(arg0) = x8;
        *(int64_t*)((char*)(arg0) + 0x8) = x12;
        *(__int128*)(&local_10) = d0;
        *(int64_t*)((char*)(arg0) + 0x10) = x10;
        local_20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        *(double*)(&local_8) = d0;
        sub_ad160(&local_8, std::bit_cast<uint64_t>(d0));
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            auto call_19_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_19_1);
        }
        goto loc_ad054;
        loc_ad068:
        std_vector_base_common@plt(arg0);
        loc_ad070:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        // 0xace24..0xad07c: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x0ad07c (228 bytes, 57 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    static auto sub_ad07c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != arg1) {
            x21 = (int64_t)(x24);
            x22 = (int64_t)(&vtable_VariantList);
            x23 = (int64_t)(&vtable_RandomTypeList);
            loc_ad0d0:
            *(int64_t*)((x21 - 0x48)) = x22;
            int64_t prev_x21_3 = x21;
            x21 = (int64_t)((x21 - 0x48));
            x25 = (int64_t)(*(int64_t*)((char*)((prev_x21_3 - 0x48)) + 0x30));
            if (*(int64_t*)((char*)(x21) + 0x30) != 0) {
                x27 = (int64_t)(*(int64_t*)((char*)(x24) - 0x10));
                if (x27 != x25) {
                    x26 = (int64_t)(x27);
                    loc_ad104:
                    *(int64_t*)((x26 - 0x38)) = x23;
                    x26 = (int64_t)((x26 - 0x38));
                    if ((((int32_t)(*(uint8_t*)((char*)(x26) + 0x18))) & 1) == 0) goto loc_ad0f0;
                    operator_delete@plt(*(int64_t*)((char*)(x27) - 0x10));
                    goto loc_ad0f0;
                }
                x0 = (int64_t)(x25);
                loc_ad128:
                *(int64_t*)((char*)(x24) - 0x10) = x25;
                operator_delete@plt(x0);
            }
            if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x30))) & 1) == 0) goto loc_ad0bc;
            operator_delete@plt(*(int64_t*)((char*)(x24) - 0x20));
            goto loc_ad0bc;
        }
        do {
            *(int64_t*)((char*)(arg0) + 0x8) = arg1;
            return x0;
            loc_ad0bc: // loop header
            auto call_2_1 = sub_49cec(x21);
            x0 = (int64_t)(call_2_1);
            x24 = (int64_t)(x21);
        } while (x24 == arg1);
        goto loc_ad0d0;
        loc_ad0f0: // loop header
        sub_49cec((x27 - 56));
        x27 = (int64_t)(x26);
        if (x25 == x27) goto loc_ad11c;
        goto loc_ad104;
        loc_ad11c:
        x0 = (int64_t)(*(int64_t*)((char*)(x24) - 0x18));
        goto loc_ad128;
        // 0xad07c..0xad160: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x0ad160 (228 bytes, 57 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    static auto sub_ad160(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) != x1) {
            x19 = (int64_t)(x0);
            x20 = (int64_t)(x1);
            x22 = (int64_t)(&vtable_VariantList);
            x23 = (int64_t)(&vtable_RandomTypeList);
            loc_ad1b0:
            *(int64_t*)((char*)(x19) + 0x10) = (x24 - 72);
            *(int64_t*)((char*)(x24) - 0x48) = x22;
            x21 = (int64_t)((x24 - 72));
            x25 = (int64_t)(*(int64_t*)((char*)(x24) - 0x18));
            if (x25 != 0) {
                x27 = (int64_t)(*(int64_t*)((char*)(x24) - 0x10));
                if (x27 != x25) {
                    x26 = (int64_t)(x27);
                    loc_ad1ec:
                    *(int64_t*)((x26 - 0x38)) = x23;
                    x26 = (int64_t)((x26 - 0x38));
                    if ((((int32_t)(*(uint8_t*)((char*)(x26) + 0x18))) & 1) == 0) goto loc_ad1d8;
                    operator_delete@plt(*(int64_t*)((char*)(x27) - 0x10));
                    goto loc_ad1d8;
                }
                x0 = (int64_t)(x25);
                loc_ad210:
                *(int64_t*)((char*)(x24) - 0x10) = x25;
                operator_delete@plt(x0);
            }
            if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x30))) & 1) == 0) goto loc_ad19c;
            operator_delete@plt(*(int64_t*)((char*)(x24) - 0x20));
            goto loc_ad19c;
        }
        do {
            return x0;
            loc_ad19c: // loop header
            auto call_2_1 = sub_49cec(x21);
            x0 = (int64_t)(call_2_1);
            x24 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        } while (x24 == x20);
        goto loc_ad1b0;
        loc_ad1d8: // loop header
        sub_49cec((x27 - 56));
        x27 = (int64_t)(x26);
        if (x25 == x27) goto loc_ad204;
        goto loc_ad1ec;
        loc_ad204:
        x0 = (int64_t)(*(int64_t*)((char*)(x24) - 0x18));
        goto loc_ad210;
        // 0xad160..0xad244: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x0adf48 (8 bytes, 2 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    static auto sub_adf48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = arg1;
        return;
        // 0xadf48..0xadf50: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x0d28c0) ---
    //   [0] 0x0aca58  own implementation (rendered above); introduced by 21TStdVectorManipulatorI11VariantListE
    //   [1] 0x0aca5c  own implementation (rendered above); introduced by 21TStdVectorManipulatorI11VariantListE; deleting destructor (calls operator delete)
    //   [2] 0x0aca64  own implementation (rendered above); introduced by 21TStdVectorManipulatorI11VariantListE; deleting destructor (calls operator delete)
    //   [3] 0x0ace08  own implementation (rendered above); introduced by 21TStdVectorManipulatorI11VariantListE
};
