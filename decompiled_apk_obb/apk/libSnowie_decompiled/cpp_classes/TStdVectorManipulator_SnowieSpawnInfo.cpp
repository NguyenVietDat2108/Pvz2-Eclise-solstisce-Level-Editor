// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: 21TStdVectorManipulatorI15SnowieSpawnInfoE | VTable: 0x0d2578 (4 virtual slots) | type_info 0x0d2598
// C++ name: TStdVectorManipulator<SnowieSpawnInfo>
// Inheritance (RTTI primary bases): 21TStdVectorManipulatorI15SnowieSpawnInfoE
// Output group: other
#pragma once
#include "../arm64_intrinsics.h"

class TStdVectorManipulator_SnowieSpawnInfo {
public:
    // vtable[0] @ 0x0a9b14 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa9b14..0xa9b18: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x0a9b18 (8 bytes, 2 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(arg1);
        // 0xa9b18..0xa9b20: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x0a9b20 (908 bytes, 227 instructions) - deleting destructor (calls operator delete)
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
                    if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_a9cc0;
                    *(int64_t*)(x9) = x23;
                    *(int64_t*)((char*)(x22) + 0x18) = (x9 + 0x8);
                    goto loc_a9d5c;
                }
            }
            x19 = 0;
            goto loc_a9e50;
        }
        auto call_6_1 = sub_adcdc(0x5b2440);
        ((auto(*)(...))(call_6_1))(*(int64_t*)((char*)(arg2) + 0x8), arg3, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xeeeeeeef), 253);
        x8 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (*(int64_t*)((char*)(arg1) + 0x8) != x8) {
            x23 = 0;
            x24 = 0;
            x25 = 0xeeeeeeeeeeeeeeef;
            loc_a9c48:
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            x19->vfunc_11((x8 + x23), arg2, &local_8);
            if (((local_8) & 1) == 0) goto loc_a9c28;
            operator_delete@plt(local_18);
            goto loc_a9c28;
        }
        do {
            *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
            local_8 = 254;
            auto call_11_1 = sub_adcdc(0x14f8794);
            ((auto(*)(...))(call_11_1))(*(int64_t*)(x22), &local_8, 1);
            x19 = 1;
            loc_a9e50:
            return ((int32_t)x19);
            loc_a9c28: // loop header
            x8 = (int64_t)(*(int64_t*)(x20));
            x23 = (int64_t)((x23 + 120));
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 3) * x25)) <= (uint64_t)(x24));
        goto loc_a9c48;
        loc_a9cc0:
        int64_t prev_x9_12 = x9;
        x9 = (int64_t)((((int64_t)((x9 - *(int64_t*)((x22 + 16)))) >> 3) + 1));
        x24 = (int64_t)(*(int64_t*)((x22 + 16)));
        x25 = (int64_t)((prev_x9_12 - *(int64_t*)((x22 + 16))));
        x28 = (int64_t)(((int64_t)((prev_x9_12 - *(int64_t*)((x22 + 16)))) >> 3));
        if (((uint64_t)(x9) >> 61) == 0) {
            auto v13_1 = (((uint64_t)(0xfffffffffffffff) > (uint64_t)(((int64_t)((x8 - x24)) >> 3))) ? (((uint64_t)(((int64_t)((x8 - x24)) >> 2)) < (uint64_t)(x9)) ? x9 : ((int64_t)((x8 - x24)) >> 2)) : 0x1fffffffffffffff);
            x29 = (int64_t)(v13_1);
            if (x29 != 0) {
                if (((uint64_t)(x29) >> 61) != 0) goto loc_a9e80;
                auto call_15_1 = operator_new@plt((x29 << 3));
                x26 = (int64_t)(call_15_1);
                goto loc_a9d1c;
            }
            x26 = 0;
            loc_a9d1c:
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
            loc_a9d5c:
            auto call_21_1 = sub_adcdc((x25 + 56));
            auto vcall_21_2 = ((auto(*)(...))(call_21_1))(x22, x23);
            x22 = (int64_t)(vcall_21_2);
            if (((int32_t)(x22)) >= 1) {
                auto v22_1 = ((x22 & 0xffffffff) - (((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * 0xeeeeeeeeeeeeeeef));
                x8 = (int64_t)(*(int64_t*)(arg1));
                x9 = (int64_t)((x22 & 0xffffffff));
                if ((uint64_t)((x9 - (((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x8)) >> 3) * 0xeeeeeeeeeeeeeeef))) > (uint64_t)(0)) {
                    sub_a9ec8(arg1);
                } else {
                    if ((nzcv & 2u) == 0u) {
                        sub_a8fdc(arg1, (x8 + (x9 * 120)));
                    }
                }
                x22 = (int64_t)((x22 & 0xffffffff));
                x23 = 0;
                x24 = 0;
                x25 = 0xeeeeeeeeeeeeeeef;
                loc_a9dec:
                x8 = (int64_t)(*(int64_t*)(x20));
                if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 3) * x25)) <= (uint64_t)(x24)) goto loc_a9e74;
                local_8 = 0;
                local_10 = 0;
                local_18 = 0;
                x19->vfunc_11((x8 + x23), arg2, &local_8);
                if (((local_8) & 1) == 0) goto loc_a9ddc;
                operator_delete@plt(local_18);
                goto loc_a9ddc;
            }
            loc_a9e3c:
            *(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18) = (*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18) - 8);
            x19 = 1;
            goto loc_a9e50;
        }
        loc_a9e7c:
        std_vector_base_common@plt();
        loc_a9e80:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        loc_a9ddc: // loop header
        x23 = (int64_t)((x23 + 120));
        x24 = (int64_t)((x24 + 1));
        if (x22 == x24) goto loc_a9e3c;
        goto loc_a9dec;
        loc_a9e74:
        std_vector_base_common@plt(x20);
        goto loc_a9e7c;
        // 0xa9b20..0xa9eac: 227 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 39 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x0a9eac (28 bytes, 7 instructions)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xeeeeeeef);
        // 0xa9eac..0xa9ec8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x0a8fdc (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    static auto sub_a8fdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != arg1) {
            x22 = 0;
            x23 = (int64_t)((arg1 - x21));
            x24 = (int64_t)(&vtable_SnowieSpawnInfo);
            loc_a902c:
            *(int64_t*)((char*)((x21 + x22)) - 0x78) = x24;
            x25 = (int64_t)((x21 + x22));
            if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x18))) & 1) == 0) {
                if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x30))) & 1) != 0) goto loc_a906c;
                loc_a9044: // loop header
                x25 = (int64_t)((x21 + x22));
                if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x48))) & 1) != 0) goto loc_a9084;
                loc_a9050: // loop header
                if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x60))) & 1) == 0) goto loc_a9014;
                goto loc_a9094;
            }
            operator_delete@plt(*(int64_t*)((char*)(x25) - 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x30))) & 1) == 0) goto loc_a9044;
            loc_a906c:
            operator_delete@plt(*(int64_t*)((char*)((x21 + x22)) - 0x20));
            x25 = (int64_t)((x21 + x22));
            if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x48))) & 1) == 0) goto loc_a9050;
            loc_a9084:
            operator_delete@plt(*(int64_t*)((char*)(x25) - 0x38));
            if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x60))) & 1) == 0) goto loc_a9014;
            loc_a9094:
            operator_delete@plt(*(int64_t*)((char*)((x21 + x22)) - 0x50));
            goto loc_a9014;
        }
        do {
            *(int64_t*)((char*)(arg0) + 0x8) = arg1;
            return x0;
            loc_a9014: // loop header
            auto call_2_1 = sub_49cec(((x21 + x22) - 120));
            x0 = (int64_t)(call_2_1);
            x22 = (int64_t)((x22 - 120));
        } while (x23 == x22);
        goto loc_a902c;
        // 0xa8fdc..0xa90bc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x0a9ec8 (620 bytes, 155 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    static auto sub_a9ec8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x21 = 0, x22 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xeeeeeeeeeeeeeeef);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x11 = 0xeeeeeeeeeeeeeeef;
        if ((uint64_t)(v0_1) < (uint64_t)(arg1)) {
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x11) + arg1));
            x9 = 0x222222222222222;
            x12 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)((((int64_t)((prev_x8_1 - *(int64_t*)(arg0))) >> 3) * x11));
            if ((uint64_t)(x8) > (uint64_t)(x9)) goto loc_aa120;
            auto v2_1 = (((uint64_t)(((((int64_t)((x10 - x12)) >> 3) * 0xeeeeeeeeeeeeeeef) << 1)) < (uint64_t)(x8)) ? x8 : ((((int64_t)((x10 - x12)) >> 3) * 0xeeeeeeeeeeeeeeef) << 1));
            auto v2_2 = (((uint64_t)((((int64_t)((x10 - x12)) >> 3) * 0xeeeeeeeeeeeeeeef)) < (uint64_t)(0x111111111111111)) ? v2_1 : x9);
            x22 = (int64_t)(v2_2);
            if (x22 == 0) goto loc_a9fd0;
            if ((uint64_t)(x22) > (uint64_t)(x9)) goto loc_aa128;
            auto call_4_1 = operator_new@plt((x22 * 120));
            x0 = (int64_t)(call_4_1);
            goto loc_a9fd4;
        }
        if (arg1 != 0) {
            x9 = (int64_t)((x8 + (arg1 * 120)));
            x10 = (int64_t)(&vtable_SnowieSpawnInfo);
            x11 = (int64_t)((arg1 * 120));
            d0 = (double)(0.0);
            do {
                *(int64_t*)((char*)(x8) + 0x8) = 0;
                *(int64_t*)((char*)(x8) + 0x10) = 0;
                *(int64_t*)(x8) = x10;
                *(__int128*)((char*)(x8) + 0x18) = d0;
                *(__int128*)((char*)(x8) + 0x28) = d0;
                *(__int128*)((char*)(x8) + 0x38) = d0;
                *(__int128*)((char*)(x8) + 0x48) = d0;
                *(__int128*)((char*)(x8) + 0x58) = d0;
                *(__int128*)((char*)(x8) + 0x68) = d0;
                x8 = (int64_t)((x8 + 120));
                x11 = (int64_t)((x11 - 120));
            } while (x11 != 0);
            x8 = (int64_t)(x9);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        loc_aa10c:
        return x0;
        loc_a9fd0:
        x0 = 0;
        loc_a9fd4:
        local_8 = (int64_t)(x0);
        local_10 = (int64_t)((x0 + (x21 * 120)));
        local_20 = (int64_t)((x0 + (x22 * 120)));
        x8 = (int64_t)((x0 + (x21 * 120)));
        x9 = (int64_t)(&vtable_SnowieSpawnInfo);
        x10 = (int64_t)((arg1 * 120));
        x11 = (int64_t)((x0 + (x22 * 120)));
        x12 = (int64_t)((x0 + (x21 * 120)));
        x13 = (int64_t)(((x0 + (x21 * 120)) + (arg1 * 120)));
        d0 = (double)(0.0);
        do {
            *(int64_t*)((char*)(x12) + 0x8) = 0;
            *(int64_t*)((char*)(x12) + 0x10) = 0;
            *(int64_t*)(x12) = x9;
            *(__int128*)((char*)(x12) + 0x18) = d0;
            *(__int128*)((char*)(x12) + 0x28) = d0;
            *(__int128*)((char*)(x12) + 0x38) = d0;
            *(__int128*)((char*)(x12) + 0x48) = d0;
            *(__int128*)((char*)(x12) + 0x58) = d0;
            *(__int128*)((char*)(x12) + 0x68) = d0;
            x10 = (int64_t)((x10 - 120));
            x12 = (int64_t)((x12 + 120));
        } while (x10 != 0);
        local_18 = (int64_t)(x13);
        x10 = (int64_t)(*(int64_t*)(arg0));
        x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x12 != x10) {
            x11 = (int64_t)(&vtable_GameObject);
            do {
                *(int64_t*)((char*)(x8) - 0x78) = x11;
                *(int64_t*)((char*)(x8) - 0x78) = x9;
                *(__int128*)((char*)(x8) - 0x70) = *(__int128*)((char*)(x12) - 0x70);
                *(int64_t*)((char*)(x8) - 0x50) = *(int64_t*)((char*)(x12) - 0x50);
                *(__int128*)((char*)(x8) - 0x60) = *(__int128*)((char*)(x12) - 0x60);
                *(int64_t*)((char*)(x12) - 0x58) = 0;
                *(int64_t*)((char*)(x12) - 0x50) = 0;
                *(int64_t*)((char*)(x12) - 0x60) = 0;
                *(int64_t*)((char*)(x8) - 0x38) = *(int64_t*)((char*)(x12) - 0x38);
                *(__int128*)((char*)(x8) - 0x48) = *(__int128*)((char*)(x12) - 0x48);
                *(int64_t*)((char*)(x12) - 0x40) = 0;
                *(int64_t*)((char*)(x12) - 0x38) = 0;
                *(int64_t*)((char*)(x12) - 0x48) = 0;
                *(int64_t*)((char*)(x8) - 0x20) = *(int64_t*)((char*)(x12) - 0x20);
                *(__int128*)((char*)(x8) - 0x30) = *(__int128*)((char*)(x12) - 0x30);
                *(int64_t*)((char*)(x12) - 0x28) = 0;
                *(int64_t*)((char*)(x12) - 0x20) = 0;
                *(int64_t*)((char*)(x12) - 0x30) = 0;
                *(int64_t*)((char*)(x8) - 0x8) = *(int64_t*)((char*)(x12) - 0x8);
                *(__int128*)((char*)(x8) - 0x18) = *(__int128*)((char*)(x12) - 0x18);
                *(int64_t*)((char*)(x12) - 0x18) = 0;
                *(int64_t*)((char*)(x12) - 0x10) = 0;
                *(int64_t*)((char*)(x12) - 0x8) = 0;
                local_10 = (int64_t)((local_10 - 120));
                x8 = (int64_t)((local_10 - 120));
                x12 = (int64_t)((x12 - 120));
            } while (x10 != x12);
            x11 = (int64_t)(local_20);
            x13 = (int64_t)(local_18);
            d0 = (double)(*(__int128*)(arg0));
            goto loc_aa0dc;
        }
        d0 = (double)(simd_splat_gpr(x10));
        loc_aa0dc:
        *(int64_t*)(arg0) = x8;
        *(int64_t*)((char*)(arg0) + 0x8) = x13;
        *(__int128*)(&local_10) = d0;
        *(int64_t*)((char*)(arg0) + 0x10) = x11;
        local_20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        *(double*)(&local_8) = d0;
        sub_aa134(&local_8, std::bit_cast<uint64_t>(d0));
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            auto call_19_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_19_1);
        }
        goto loc_aa10c;
        loc_aa120:
        std_vector_base_common@plt(arg0);
        loc_aa128:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        // 0xa9ec8..0xaa134: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x0aa134 (188 bytes, 47 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    static auto sub_aa134(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) != x1) {
            x19 = (int64_t)(x0);
            x20 = (int64_t)(x1);
            x22 = (int64_t)(&vtable_SnowieSpawnInfo);
            loc_aa174:
            *(int64_t*)((char*)(x19) + 0x10) = (x23 - 120);
            *(int64_t*)((char*)(x23) - 0x78) = x22;
            x21 = (int64_t)((x23 - 120));
            if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x18))) & 1) == 0) {
                if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x30))) & 1) != 0) goto loc_aa1b4;
                loc_aa190: // loop header
                if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x48))) & 1) != 0) goto loc_aa1c4;
                loc_aa198: // loop header
                if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x60))) & 1) == 0) goto loc_aa160;
                goto loc_aa1d4;
            }
            operator_delete@plt(*(int64_t*)((char*)(x23) - 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x30))) & 1) == 0) goto loc_aa190;
            loc_aa1b4:
            operator_delete@plt(*(int64_t*)((char*)(x23) - 0x20));
            if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x48))) & 1) == 0) goto loc_aa198;
            loc_aa1c4:
            operator_delete@plt(*(int64_t*)((char*)(x23) - 0x38));
            if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x60))) & 1) == 0) goto loc_aa160;
            loc_aa1d4:
            operator_delete@plt(*(int64_t*)((char*)(x23) - 0x50));
            goto loc_aa160;
        }
        do {
            return x0;
            loc_aa160: // loop header
            auto call_2_1 = sub_49cec(x21);
            x0 = (int64_t)(call_2_1);
            x23 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        } while (x23 == x20);
        goto loc_aa174;
        // 0xaa134..0xaa1f0: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x0adf48 (8 bytes, 2 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    static auto sub_adf48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = arg1;
        return;
        // 0xadf48..0xadf50: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x0d2578) ---
    //   [0] 0x0a9b14  own implementation (rendered above); introduced by 21TStdVectorManipulatorI15SnowieSpawnInfoE
    //   [1] 0x0a9b18  own implementation (rendered above); introduced by 21TStdVectorManipulatorI15SnowieSpawnInfoE; deleting destructor (calls operator delete)
    //   [2] 0x0a9b20  own implementation (rendered above); introduced by 21TStdVectorManipulatorI15SnowieSpawnInfoE; deleting destructor (calls operator delete)
    //   [3] 0x0a9eac  own implementation (rendered above); introduced by 21TStdVectorManipulatorI15SnowieSpawnInfoE
};
