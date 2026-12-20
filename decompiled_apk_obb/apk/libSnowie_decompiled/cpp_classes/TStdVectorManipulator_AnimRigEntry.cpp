// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: 21TStdVectorManipulatorI12AnimRigEntryE | VTable: 0x0cf4f0 (4 virtual slots) | type_info 0x0cf510
// C++ name: TStdVectorManipulator<AnimRigEntry>
// Inheritance (RTTI primary bases): 21TStdVectorManipulatorI12AnimRigEntryE
// Output group: other
#pragma once
#include "../arm64_intrinsics.h"

class TStdVectorManipulator_AnimRigEntry {
public:
    // vtable[0] @ 0x049670 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x49670..0x49674: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x049674 (8 bytes, 2 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(arg1);
        // 0x49674..0x4967c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x04967c (1012 bytes, 253 instructions) - deleting destructor (calls operator delete)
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
                    if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_49824;
                    *(int64_t*)(x9) = x23;
                    *(int64_t*)((char*)(x22) + 0x18) = (x9 + 0x8);
                    goto loc_498c0;
                }
            }
            x19 = 0;
            goto loc_49a14;
        }
        auto call_6_1 = sub_adcdc(0x5b2440);
        ((auto(*)(...))(call_6_1))(*(int64_t*)((char*)(arg2) + 0x8), arg3, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0x38e38e39), 253);
        x8 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (*(int64_t*)((char*)(arg1) + 0x8) != x8) {
            x23 = 0;
            x24 = 0;
            x25 = 0x8e38e38e38e38e39;
            loc_497ac:
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            x19->vfunc_11((x8 + x23), arg2, &local_8);
            if (((local_8) & 1) == 0) goto loc_4978c;
            operator_delete@plt(local_18);
            goto loc_4978c;
        }
        do {
            *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
            local_8 = 254;
            auto call_11_1 = sub_adcdc(0x14f8794);
            ((auto(*)(...))(call_11_1))(*(int64_t*)(x22), &local_8, 1);
            x19 = 1;
            loc_49a14:
            return ((int32_t)x19);
            loc_4978c: // loop header
            x8 = (int64_t)(*(int64_t*)(x20));
            x23 = (int64_t)((x23 + 72));
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 3) * x25)) <= (uint64_t)(x24));
        goto loc_497ac;
        loc_49824:
        int64_t prev_x9_12 = x9;
        x9 = (int64_t)((((int64_t)((x9 - *(int64_t*)((x22 + 16)))) >> 3) + 1));
        x24 = (int64_t)(*(int64_t*)((x22 + 16)));
        x25 = (int64_t)((prev_x9_12 - *(int64_t*)((x22 + 16))));
        x28 = (int64_t)(((int64_t)((prev_x9_12 - *(int64_t*)((x22 + 16)))) >> 3));
        if (((uint64_t)(x9) >> 61) == 0) {
            auto v13_1 = (((uint64_t)(0xfffffffffffffff) > (uint64_t)(((int64_t)((x8 - x24)) >> 3))) ? (((uint64_t)(((int64_t)((x8 - x24)) >> 2)) < (uint64_t)(x9)) ? x9 : ((int64_t)((x8 - x24)) >> 2)) : 0x1fffffffffffffff);
            x29 = (int64_t)(v13_1);
            if (x29 != 0) {
                if (((uint64_t)(x29) >> 61) != 0) goto loc_49a44;
                auto call_15_1 = operator_new@plt((x29 << 3));
                x26 = (int64_t)(call_15_1);
                goto loc_49880;
            }
            x26 = 0;
            loc_49880:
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
            loc_498c0:
            auto call_21_1 = sub_adcdc((x25 + 56));
            auto vcall_21_2 = ((auto(*)(...))(call_21_1))(x22, x23);
            x22 = (int64_t)(vcall_21_2);
            if (((int32_t)(x22)) >= 1) {
                auto v22_1 = ((x22 & 0xffffffff) - (((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * 0x8e38e38e38e38e39));
                x8 = (int64_t)(*(int64_t*)(arg1));
                x9 = (int64_t)((x22 & 0xffffffff));
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)((x9 - (((int64_t)((x23 - x8)) >> 3) * 0x8e38e38e38e38e39))) > (uint64_t)(0)) {
                    sub_49a8c(arg1);
                } else {
                    if ((nzcv & 2u) == 0u) {
                        x24 = (int64_t)((x8 + (x9 * 72)));
                        if (x23 != x24) {
                            x25 = (int64_t)(&vtable_AnimRigEntry);
                            x26 = (int64_t)(x23);
                            loc_49954:
                            *(int64_t*)((x26 - 0x48)) = x25;
                            x26 = (int64_t)((x26 - 0x48));
                            if ((((int32_t)(*(uint8_t*)((char*)(x26) + 0x30))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x23) - 0x8));
                            }
                            if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x30))) & 1) == 0) goto loc_49940;
                            operator_delete@plt(*(int64_t*)((char*)(x23) - 0x20));
                            goto loc_49940;
                        }
                        loc_4997c:
                        *(int64_t*)((char*)(x20) + 0x8) = x24;
                    }
                }
                x22 = (int64_t)((x22 & 0xffffffff));
                x23 = 0;
                x24 = 0;
                x25 = 0x8e38e38e38e38e39;
                loc_499b0:
                x8 = (int64_t)(*(int64_t*)(x20));
                if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 3) * x25)) <= (uint64_t)(x24)) goto loc_49a38;
                local_8 = 0;
                local_10 = 0;
                local_18 = 0;
                x19->vfunc_11((x8 + x23), arg2, &local_8);
                if (((local_8) & 1) == 0) goto loc_499a0;
                operator_delete@plt(local_18);
                goto loc_499a0;
            }
            loc_49a00:
            *(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18) = (*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18) - 8);
            x19 = 1;
            goto loc_49a14;
        }
        loc_49a40:
        std_vector_base_common@plt();
        loc_49a44:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        loc_49940: // loop header
        sub_49cec((x23 - 72));
        x23 = (int64_t)(x26);
        if (x24 == x23) goto loc_4997c;
        goto loc_49954;
        loc_499a0: // loop header
        x23 = (int64_t)((x23 + 72));
        x24 = (int64_t)((x24 + 1));
        if (x22 == x24) goto loc_49a00;
        goto loc_499b0;
        loc_49a38:
        std_vector_base_common@plt(x20);
        goto loc_49a40;
        // 0x4967c..0x49a70: 253 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 46 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x049a70 (28 bytes, 7 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0x38e38e39);
        // 0x49a70..0x49a8c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x049a8c (608 bytes, 152 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto sub_49a8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        double d0 = 0.0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0x8e38e38e38e38e39);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x11 = 0x8e38e38e38e38e39;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x11) + arg1));
            x9 = 0x38e38e38e38e38e;
            x12 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)((((int64_t)((prev_x8_1 - *(int64_t*)(arg0))) >> 3) * x11));
            if ((uint64_t)(x8) > (uint64_t)(x9)) goto loc_49cd8;
            auto v2_1 = (((uint64_t)(((((int64_t)((x10 - x12)) >> 3) * 0x8e38e38e38e38e39) << 1)) < (uint64_t)(x8)) ? x8 : ((((int64_t)((x10 - x12)) >> 3) * 0x8e38e38e38e38e39) << 1));
            auto v2_2 = (((uint64_t)((((int64_t)((x10 - x12)) >> 3) * 0x8e38e38e38e38e39)) < (uint64_t)(0x1c71c71c71c71c7)) ? v2_1 : x9);
            x22 = (int64_t)(v2_2);
            if (x22 == 0) goto loc_49b9c;
            if ((uint64_t)(x22) > (uint64_t)(x9)) goto loc_49ce0;
            auto call_4_1 = operator_new@plt(((x22 + (x22 << 3)) << 3));
            x0 = (int64_t)(call_4_1);
            goto loc_49ba0;
        }
        if (arg1 != 0) {
            x9 = (int64_t)((x8 + (arg1 * 72)));
            x10 = (int64_t)(&vtable_AnimRigEntry);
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
        loc_49cc8:
        return x0;
        loc_49b9c:
        x0 = 0;
        loc_49ba0:
        x8 = (int64_t)(((x0 + (x23 * 72)) + ((arg1 + (arg1 << 3)) << 3)));
        x9 = (int64_t)((x0 + (x23 * 72)));
        x10 = (int64_t)(((arg1 + (arg1 << 3)) << 3));
        x11 = (int64_t)((x0 + (x23 * 72)));
        x21 = (int64_t)(&vtable_AnimRigEntry);
        d0 = (double)(0.0);
        do {
            *(int64_t*)((char*)(x11) + 0x8) = 0;
            *(int64_t*)((char*)(x11) + 0x10) = 0;
            *(int64_t*)(x11) = x21;
            *(__int128*)((char*)(x11) + 0x18) = d0;
            *(__int128*)((char*)(x11) + 0x28) = d0;
            *(__int128*)((char*)(x11) + 0x38) = d0;
            x10 = (int64_t)((x10 - 72));
            x11 = (int64_t)((x11 + 72));
        } while (x10 != 0);
        x10 = (int64_t)((x0 + (x22 * 72)));
        x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (x11 != x20) {
            x12 = (int64_t)(&vtable_GameObject);
            do {
                *(int64_t*)((x9 - 0x48)) = x12;
                *(int64_t*)((x9 - 0x48)) = x21;
                *(__int128*)((char*)((x9 - 0x48)) + 0x8) = *(__int128*)((char*)(x11) - 0x40);
                *(int64_t*)((char*)((x9 - 0x48)) + 0x28) = *(int64_t*)((char*)(x11) - 0x20);
                *(__int128*)((char*)((x9 - 0x48)) + 0x18) = *(__int128*)((char*)(x11) - 0x30);
                *(int64_t*)((char*)(x11) - 0x28) = 0;
                *(int64_t*)((char*)(x11) - 0x20) = 0;
                *(int64_t*)((char*)(x11) - 0x30) = 0;
                *(int64_t*)((char*)((x9 - 0x48)) + 0x40) = *(int64_t*)((char*)(x11) - 0x8);
                *(__int128*)((char*)((x9 - 0x48)) + 0x30) = *(__int128*)((char*)(x11) - 0x18);
                *(int64_t*)((char*)(x11) - 0x10) = 0;
                *(int64_t*)((char*)(x11) - 0x8) = 0;
                *(int64_t*)((char*)(x11) - 0x18) = 0;
                x9 = (int64_t)((x9 - 0x48));
                x11 = (int64_t)((x11 - 72));
            } while (x20 != x11);
            *(int64_t*)(arg0) = x9;
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            *(int64_t*)((char*)(arg0) + 0x10) = x10;
            x20 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 == x20) goto loc_49cb0;
            x19 = (int64_t)(x22);
            loc_49c80:
            *(int64_t*)((x19 - 0x48)) = x21;
            x19 = (int64_t)((x19 - 0x48));
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x22) - 0x8));
            }
            if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x30))) & 1) == 0) goto loc_49c6c;
            operator_delete@plt(*(int64_t*)((char*)(x22) - 0x20));
            goto loc_49c6c;
        }
        *(int64_t*)(arg0) = x9;
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = x10;
        loc_49cb0:
        if (x20 != 0) {
            return operator_delete@plt(x20);
        }
        goto loc_49cc8;
        loc_49c6c: // loop header
        auto call_18_1 = sub_49cec((x22 - 72));
        x0 = (int64_t)(call_18_1);
        x22 = (int64_t)(x19);
        if (x20 == x22) goto loc_49cb0;
        goto loc_49c80;
        loc_49cd8:
        std_vector_base_common@plt(arg0);
        loc_49ce0:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        // 0x49a8c..0x49cec: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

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

    // --- Complete Virtual Slot Table (4 slots of 0x0cf4f0) ---
    //   [0] 0x049670  own implementation (rendered above); introduced by 21TStdVectorManipulatorI12AnimRigEntryE
    //   [1] 0x049674  own implementation (rendered above); introduced by 21TStdVectorManipulatorI12AnimRigEntryE; deleting destructor (calls operator delete)
    //   [2] 0x04967c  own implementation (rendered above); introduced by 21TStdVectorManipulatorI12AnimRigEntryE; deleting destructor (calls operator delete)
    //   [3] 0x049a70  own implementation (rendered above); introduced by 21TStdVectorManipulatorI12AnimRigEntryE
};
