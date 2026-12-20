// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: 21TStdVectorManipulatorI11UpgradeInfoE | VTable: 0x0d32e0 (4 virtual slots) | type_info 0x0d3300
// C++ name: TStdVectorManipulator<UpgradeInfo>
// Inheritance (RTTI primary bases): 21TStdVectorManipulatorI11UpgradeInfoE
// Output group: other
#pragma once
#include "../arm64_intrinsics.h"

class TStdVectorManipulator_UpgradeInfo {
public:
    // vtable[0] @ 0x0b90ac (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb90ac..0xb90b0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x0b90b0 (8 bytes, 2 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(arg1);
        // 0xb90b0..0xb90b8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x0b90b8 (988 bytes, 247 instructions) - deleting destructor (calls operator delete)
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
                    if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_b9258;
                    *(int64_t*)(x9) = x23;
                    *(int64_t*)((char*)(x22) + 0x18) = (x9 + 0x8);
                    goto loc_b92f4;
                }
            }
            x19 = 0;
            goto loc_b9438;
        }
        auto call_6_1 = sub_adcdc(0x5b2440);
        ((auto(*)(...))(call_6_1))(*(int64_t*)((char*)(arg2) + 0x8), arg3, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4))) * 0xcccccccd), 253);
        x8 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (*(int64_t*)((char*)(arg1) + 0x8) != x8) {
            x23 = 0;
            x24 = 0;
            x25 = 0xcccccccccccccccd;
            loc_b91e0:
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            x19->vfunc_11((x8 + x23), arg2, &local_8);
            if (((local_8) & 1) == 0) goto loc_b91c0;
            operator_delete@plt(local_18);
            goto loc_b91c0;
        }
        do {
            *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
            local_8 = 254;
            auto call_11_1 = sub_adcdc(0x14f8794);
            ((auto(*)(...))(call_11_1))(*(int64_t*)(x22), &local_8, 1);
            x19 = 1;
            loc_b9438:
            return ((int32_t)x19);
            loc_b91c0: // loop header
            x8 = (int64_t)(*(int64_t*)(x20));
            x23 = (int64_t)((x23 + 80));
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 4) * x25)) <= (uint64_t)(x24));
        goto loc_b91e0;
        loc_b9258:
        int64_t prev_x9_12 = x9;
        x9 = (int64_t)((((int64_t)((x9 - *(int64_t*)((x22 + 16)))) >> 3) + 1));
        x24 = (int64_t)(*(int64_t*)((x22 + 16)));
        x25 = (int64_t)((prev_x9_12 - *(int64_t*)((x22 + 16))));
        x28 = (int64_t)(((int64_t)((prev_x9_12 - *(int64_t*)((x22 + 16)))) >> 3));
        if (((uint64_t)(x9) >> 61) == 0) {
            auto v13_1 = (((uint64_t)(0xfffffffffffffff) > (uint64_t)(((int64_t)((x8 - x24)) >> 3))) ? (((uint64_t)(((int64_t)((x8 - x24)) >> 2)) < (uint64_t)(x9)) ? x9 : ((int64_t)((x8 - x24)) >> 2)) : 0x1fffffffffffffff);
            x29 = (int64_t)(v13_1);
            if (x29 != 0) {
                if (((uint64_t)(x29) >> 61) != 0) goto loc_b9468;
                auto call_15_1 = operator_new@plt((x29 << 3));
                x26 = (int64_t)(call_15_1);
                goto loc_b92b4;
            }
            x26 = 0;
            loc_b92b4:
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
            loc_b92f4:
            auto call_21_1 = sub_adcdc((x25 + 56));
            auto vcall_21_2 = ((auto(*)(...))(call_21_1))(x22, x23);
            x22 = (int64_t)(vcall_21_2);
            if (((int32_t)(x22)) >= 1) {
                auto v22_1 = ((x22 & 0xffffffff) - (((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4) * 0xcccccccccccccccd));
                x8 = (int64_t)(*(int64_t*)(arg1));
                x9 = (int64_t)((x22 & 0xffffffff));
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)((x9 - (((int64_t)((x23 - x8)) >> 4) * 0xcccccccccccccccd))) > (uint64_t)(0)) {
                    sub_b94b0(arg1);
                } else {
                    if ((nzcv & 2u) == 0u) {
                        x24 = (int64_t)((x8 + (x9 * 80)));
                        if (x23 != x24) {
                            x25 = (int64_t)(&vtable_UpgradeInfo);
                            x26 = (int64_t)(x23);
                            loc_b9380:
                            *(int64_t*)((x26 - 0x50)) = x25;
                            x26 = (int64_t)((x26 - 0x50));
                            if ((((int32_t)(*(uint8_t*)((char*)(x26) + 0x30))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x23) - 0x10));
                            }
                            if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x38))) & 1) == 0) goto loc_b936c;
                            operator_delete@plt(*(int64_t*)((char*)(x23) - 0x28));
                            goto loc_b936c;
                        }
                        loc_b93a8:
                        *(int64_t*)((char*)(x20) + 0x8) = x24;
                    }
                }
                x22 = (int64_t)((x22 & 0xffffffff));
                x23 = 0;
                x24 = 0;
                x25 = 0xcccccccccccccccd;
                loc_b93d4:
                x8 = (int64_t)(*(int64_t*)(x20));
                if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 4) * x25)) <= (uint64_t)(x24)) goto loc_b945c;
                local_8 = 0;
                local_10 = 0;
                local_18 = 0;
                x19->vfunc_11((x8 + x23), arg2, &local_8);
                if (((local_8) & 1) == 0) goto loc_b93c4;
                operator_delete@plt(local_18);
                goto loc_b93c4;
            }
            loc_b9424:
            *(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18) = (*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18) - 8);
            x19 = 1;
            goto loc_b9438;
        }
        loc_b9464:
        std_vector_base_common@plt();
        loc_b9468:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        loc_b936c: // loop header
        sub_49cec((x23 - 80));
        x23 = (int64_t)(x26);
        if (x24 == x23) goto loc_b93a8;
        goto loc_b9380;
        loc_b93c4: // loop header
        x23 = (int64_t)((x23 + 80));
        x24 = (int64_t)((x24 + 1));
        if (x22 == x24) goto loc_b9424;
        goto loc_b93d4;
        loc_b945c:
        std_vector_base_common@plt(x20);
        goto loc_b9464;
        // 0xb90b8..0xb9494: 247 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 46 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x0b9494 (28 bytes, 7 instructions)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4))) * 0xcccccccd);
        // 0xb9494..0xb94b0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x0adf48 (8 bytes, 2 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    static auto sub_adf48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = arg1;
        return;
        // 0xadf48..0xadf50: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x0b94b0 (616 bytes, 154 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    static auto sub_b94b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        double d0 = 0.0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 4) * 0xcccccccccccccccd);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x11 = 0xcccccccccccccccd;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(arg0))) >> 4) * x11) + arg1));
            x9 = 0x333333333333333;
            x12 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)((((int64_t)((prev_x8_1 - *(int64_t*)(arg0))) >> 4) * x11));
            if ((uint64_t)(x8) > (uint64_t)(x9)) goto loc_b9704;
            auto v2_1 = (((uint64_t)(((((int64_t)((x10 - x12)) >> 4) * 0xcccccccccccccccd) << 1)) < (uint64_t)(x8)) ? x8 : ((((int64_t)((x10 - x12)) >> 4) * 0xcccccccccccccccd) << 1));
            auto v2_2 = (((uint64_t)((((int64_t)((x10 - x12)) >> 4) * 0xcccccccccccccccd)) < (uint64_t)(0x199999999999999)) ? v2_1 : x9);
            x22 = (int64_t)(v2_2);
            if (x22 == 0) goto loc_b95a8;
            if ((uint64_t)(x22) > (uint64_t)(x9)) goto loc_b970c;
            auto call_4_1 = operator_new@plt(((x22 + (x22 << 2)) << 4));
            x0 = (int64_t)(call_4_1);
            goto loc_b95ac;
        }
        if (arg1 != 0) {
            x9 = (int64_t)((x8 + (arg1 * 80)));
            x10 = (int64_t)(((arg1 + (arg1 << 2)) << 4));
            x11 = (int64_t)(&vtable_UpgradeInfo);
            d0 = (double)(0.0);
            do {
                *(int64_t*)((char*)(x8) + 0x48) = 0;
                *(__int128*)((char*)(x8) + 0x8) = d0;
                *(int64_t*)(x8) = x11;
                *(__int128*)((char*)(x8) + 0x18) = d0;
                *(__int128*)((char*)(x8) + 0x28) = d0;
                *(__int128*)((char*)(x8) + 0x38) = d0;
                *(int32_t*)((char*)(x8) + 0x48) = 0;
                x8 = (int64_t)((x8 + 80));
                x10 = (int64_t)((x10 - 80));
            } while (x10 != 0);
            x8 = (int64_t)(x9);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        loc_b96f4:
        return x0;
        loc_b95a8:
        x0 = 0;
        loc_b95ac:
        x8 = (int64_t)(((x0 + (x21 * 80)) + ((arg1 + (arg1 << 2)) << 4)));
        x9 = (int64_t)((x0 + (x21 * 80)));
        x10 = (int64_t)(((arg1 + (arg1 << 2)) << 4));
        x11 = (int64_t)((x0 + (x21 * 80)));
        x21 = (int64_t)(&vtable_UpgradeInfo);
        d0 = (double)(0.0);
        do {
            *(int64_t*)((char*)(x11) + 0x48) = 0;
            *(__int128*)((char*)(x11) + 0x8) = d0;
            *(int64_t*)(x11) = x21;
            *(__int128*)((char*)(x11) + 0x18) = d0;
            *(__int128*)((char*)(x11) + 0x28) = d0;
            *(__int128*)((char*)(x11) + 0x38) = d0;
            *(int32_t*)((char*)(x11) + 0x48) = 0;
            x10 = (int64_t)((x10 - 80));
            x11 = (int64_t)((x11 + 80));
        } while (x10 != 0);
        x10 = (int64_t)((x0 + (x22 * 80)));
        x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (x11 != x20) {
            x12 = 0;
            x13 = (int64_t)((x20 - x11));
            x14 = (int64_t)(&vtable_GameObject);
            do {
                *(int64_t*)((char*)((x9 + x12)) - 0x50) = x14;
                *(int64_t*)((char*)((x9 + x12)) - 0x50) = x21;
                *(__int128*)((char*)((x9 + x12)) - 0x48) = *(__int128*)((char*)((x11 + x12)) - 0x48);
                *(int64_t*)((char*)((x9 + x12)) - 0x28) = *(int64_t*)((char*)((x11 + x12)) - 0x28);
                *(__int128*)((char*)((x9 + x12)) - 0x38) = *(__int128*)((char*)((x11 + x12)) - 0x38);
                *(int64_t*)((char*)((x11 + x12)) - 0x30) = 0;
                *(int64_t*)((char*)((x11 + x12)) - 0x28) = 0;
                *(int64_t*)((char*)((x11 + x12)) - 0x38) = 0;
                *(int64_t*)((char*)((x9 + x12)) - 0x10) = *(int64_t*)((char*)((x11 + x12)) - 0x10);
                *(__int128*)((char*)((x9 + x12)) - 0x20) = *(__int128*)((char*)((x11 + x12)) - 0x20);
                *(int64_t*)((char*)((x11 + x12)) - 0x18) = 0;
                *(int64_t*)((char*)((x11 + x12)) - 0x10) = 0;
                *(int64_t*)((char*)((x11 + x12)) - 0x20) = 0;
                *(int32_t*)((char*)((x9 + x12)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x11 + x12)) - 0x8)));
                x12 = (int64_t)((x12 - 80));
            } while (x13 != x12);
            *(int64_t*)(arg0) = (x9 + x12);
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            *(int64_t*)((char*)(arg0) + 0x10) = x10;
            x20 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 == x20) goto loc_b96dc;
            x19 = (int64_t)(x22);
            loc_b96ac:
            *(int64_t*)((x19 - 0x50)) = x21;
            x19 = (int64_t)((x19 - 0x50));
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x22) - 0x10));
            }
            if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x38))) & 1) == 0) goto loc_b9698;
            operator_delete@plt(*(int64_t*)((char*)(x22) - 0x28));
            goto loc_b9698;
        }
        *(int64_t*)(arg0) = x9;
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = x10;
        loc_b96dc:
        if (x20 != 0) {
            return operator_delete@plt(x20);
        }
        goto loc_b96f4;
        loc_b9698: // loop header
        auto call_18_1 = sub_49cec((x22 - 80));
        x0 = (int64_t)(call_18_1);
        x22 = (int64_t)(x19);
        if (x20 == x22) goto loc_b96dc;
        goto loc_b96ac;
        loc_b9704:
        std_vector_base_common@plt(arg0);
        loc_b970c:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        // 0xb94b0..0xb9718: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x0d32e0) ---
    //   [0] 0x0b90ac  own implementation (rendered above); introduced by 21TStdVectorManipulatorI11UpgradeInfoE
    //   [1] 0x0b90b0  own implementation (rendered above); introduced by 21TStdVectorManipulatorI11UpgradeInfoE; deleting destructor (calls operator delete)
    //   [2] 0x0b90b8  own implementation (rendered above); introduced by 21TStdVectorManipulatorI11UpgradeInfoE; deleting destructor (calls operator delete)
    //   [3] 0x0b9494  own implementation (rendered above); introduced by 21TStdVectorManipulatorI11UpgradeInfoE
};
