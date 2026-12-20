// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: 21TStdVectorManipulatorI13ActionCommandE | VTable: 0x0d01d0 (4 virtual slots) | type_info 0x0d01f0
// C++ name: TStdVectorManipulator<ActionCommand>
// Inheritance (RTTI primary bases): 21TStdVectorManipulatorI13ActionCommandE
// Output group: other
#pragma once
#include "../arm64_intrinsics.h"

class TStdVectorManipulator_ActionCommand {
public:
    // vtable[0] @ 0x055184 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x55184..0x55188: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x055188 (8 bytes, 2 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(arg1);
        // 0x55188..0x55190: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x055190 (980 bytes, 245 instructions) - deleting destructor (calls operator delete)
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
                    if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_55330;
                    *(int64_t*)(x9) = x23;
                    *(int64_t*)((char*)(x22) + 0x18) = (x9 + 0x8);
                    goto loc_553cc;
                }
            }
            x19 = 0;
            goto loc_55508;
        }
        auto call_6_1 = sub_adcdc(0x5b2440);
        ((auto(*)(...))(call_6_1))(*(int64_t*)((char*)(arg2) + 0x8), arg3, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4))) * 0xaaaaaaab), 253);
        x8 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (*(int64_t*)((char*)(arg1) + 0x8) != x8) {
            x23 = 0;
            x24 = 0;
            x25 = 0xaaaaaaaaaaaaaaab;
            loc_552b8:
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            x19->vfunc_11((x8 + x23), arg2, &local_8);
            if (((local_8) & 1) == 0) goto loc_55298;
            operator_delete@plt(local_18);
            goto loc_55298;
        }
        do {
            *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
            local_8 = 254;
            auto call_11_1 = sub_adcdc(0x14f8794);
            ((auto(*)(...))(call_11_1))(*(int64_t*)(x22), &local_8, 1);
            x19 = 1;
            loc_55508:
            return ((int32_t)x19);
            loc_55298: // loop header
            x8 = (int64_t)(*(int64_t*)(x20));
            x23 = (int64_t)((x23 + 48));
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 4) * x25)) <= (uint64_t)(x24));
        goto loc_552b8;
        loc_55330:
        int64_t prev_x9_12 = x9;
        x9 = (int64_t)((((int64_t)((x9 - *(int64_t*)((x22 + 16)))) >> 3) + 1));
        x24 = (int64_t)(*(int64_t*)((x22 + 16)));
        x25 = (int64_t)((prev_x9_12 - *(int64_t*)((x22 + 16))));
        x28 = (int64_t)(((int64_t)((prev_x9_12 - *(int64_t*)((x22 + 16)))) >> 3));
        if (((uint64_t)(x9) >> 61) == 0) {
            auto v13_1 = (((uint64_t)(0xfffffffffffffff) > (uint64_t)(((int64_t)((x8 - x24)) >> 3))) ? (((uint64_t)(((int64_t)((x8 - x24)) >> 2)) < (uint64_t)(x9)) ? x9 : ((int64_t)((x8 - x24)) >> 2)) : 0x1fffffffffffffff);
            x29 = (int64_t)(v13_1);
            if (x29 != 0) {
                if (((uint64_t)(x29) >> 61) != 0) goto loc_55538;
                auto call_15_1 = operator_new@plt((x29 << 3));
                x26 = (int64_t)(call_15_1);
                goto loc_5538c;
            }
            x26 = 0;
            loc_5538c:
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
            loc_553cc:
            auto call_21_1 = sub_adcdc((x25 + 56));
            auto vcall_21_2 = ((auto(*)(...))(call_21_1))(x22, x23);
            x22 = (int64_t)(vcall_21_2);
            if (((int32_t)(x22)) >= 1) {
                auto v22_1 = ((x22 & 0xffffffff) - (((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4) * 0xaaaaaaaaaaaaaaab));
                x8 = (int64_t)(*(int64_t*)(arg1));
                x9 = (int64_t)((x22 & 0xffffffff));
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)((x9 - (((int64_t)((x23 - x8)) >> 4) * 0xaaaaaaaaaaaaaaab))) > (uint64_t)(0)) {
                    sub_55580(arg1);
                } else {
                    if ((nzcv & 2u) == 0u) {
                        x24 = (int64_t)((x8 + (x9 * 48)));
                        if (x23 != x24) goto loc_554bc;
                        loc_55434: // loop header
                        *(int64_t*)((char*)(x20) + 0x8) = x24;
                    }
                }
                x22 = (int64_t)((x22 & 0xffffffff));
                x23 = 0;
                x24 = 0;
                x25 = 0xaaaaaaaaaaaaaaab;
                loc_55460:
                x8 = (int64_t)(*(int64_t*)(x20));
                if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 4) * x25)) <= (uint64_t)(x24)) goto loc_5552c;
                local_8 = 0;
                local_10 = 0;
                local_18 = 0;
                x19->vfunc_11((x8 + x23), arg2, &local_8);
                if (((local_8) & 1) == 0) goto loc_55450;
                operator_delete@plt(local_18);
                goto loc_55450;
            }
            loc_554f4:
            *(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18) = (*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18) - 8);
            x19 = 1;
            goto loc_55508;
        }
        loc_55534:
        std_vector_base_common@plt();
        loc_55538:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        loc_55450: // loop header
        x23 = (int64_t)((x23 + 48));
        x24 = (int64_t)((x24 + 1));
        if (x22 == x24) goto loc_554f4;
        goto loc_55460;
        loc_554b0: // loop header
        x23 = (int64_t)(x25);
        if (x24 == x23) goto loc_55434;
        loc_554bc:
        if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x18))) & 1) == 0) {
            x25 = (int64_t)((x23 - 48));
            if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x30))) & 1) == 0) goto loc_554b0;
            goto loc_554e8;
        }
        operator_delete@plt(*(int64_t*)((char*)(x23) - 0x8));
        x25 = (int64_t)((x23 - 48));
        if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x30))) & 1) == 0) goto loc_554b0;
        loc_554e8:
        operator_delete@plt(*(int64_t*)((char*)(x23) - 0x20));
        goto loc_554b0;
        loc_5552c:
        std_vector_base_common@plt(x20);
        goto loc_55534;
        // 0x55190..0x55564: 245 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 46 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x055564 (28 bytes, 7 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4))) * 0xaaaaaaab);
        // 0x55564..0x55580: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x055580 (536 bytes, 134 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto sub_55580(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 4) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x21)) {
            x9 = 0x555555555555555;
            int64_t prev_x10_1 = x10;
            x10 = (int64_t)(((((int64_t)((x19 - *(int64_t*)(arg0))) >> 4) * x10) + arg1));
            x22 = (int64_t)((((int64_t)((x19 - *(int64_t*)(arg0))) >> 4) * prev_x10_1));
            x23 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x10) > (uint64_t)(x9)) goto loc_55784;
            auto v2_1 = (((uint64_t)(((((int64_t)((x8 - x23)) >> 4) * 0xaaaaaaaaaaaaaaab) << 1)) < (uint64_t)(x10)) ? x10 : ((((int64_t)((x8 - x23)) >> 4) * 0xaaaaaaaaaaaaaaab) << 1));
            auto v2_2 = (((uint64_t)((((int64_t)((x8 - x23)) >> 4) * 0xaaaaaaaaaaaaaaab)) < (uint64_t)(0x2aaaaaaaaaaaaaa)) ? v2_1 : x9);
            x24 = (int64_t)(v2_2);
            x25 = 0xaaaaaaaaaaaaaaab;
            if (x24 == 0) goto loc_5566c;
            if ((uint64_t)(x24) > (uint64_t)(x9)) goto loc_5578c;
            auto call_4_1 = operator_new@plt(((x24 + (x24 << 1)) << 4));
            x0 = (int64_t)(call_4_1);
            goto loc_55670;
        }
        if (arg1 != 0) {
            auto v6_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((arg1 * 48) - 48)) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
            auto call_6_2 = memset@plt(x19, 0, (48 + (((uint64_t)(v6_1) >> 5) * 48)));
            x0 = (int64_t)(call_6_2);
            x19 = (int64_t)((x19 + (48 + (((uint64_t)(v6_1) >> 5) * 48))));
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x19;
        loc_55770:
        return x0;
        loc_5566c:
        x0 = 0;
        loc_55670:
        auto v9_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((arg1 * 48) - 48)) * (unsigned __int128)(uint64_t)(x25)) >> 64));
        auto call_9_2 = memset@plt((x0 + (x22 * 48)), 0, (48 + (((uint64_t)(v9_1) >> 5) * 48)));
        int64_t prev_x0_9 = x0;
        x0 = (int64_t)(call_9_2);
        x8 = (int64_t)(((prev_x0_9 + (x22 * 48)) + (48 + (((uint64_t)(v9_1) >> 5) * 48))));
        x22 = (int64_t)((prev_x0_9 + (x22 * 48)));
        x24 = (int64_t)((prev_x0_9 + (x24 * 48)));
        if (x19 != x23) {
            do {
                *(int64_t*)((char*)(x22) - 0x20) = *(int64_t*)((char*)(x19) - 0x20);
                *(__int128*)((char*)(x22) - 0x30) = *(__int128*)((char*)(x19) - 0x30);
                *(int64_t*)((char*)(x19) - 0x28) = 0;
                *(int64_t*)((char*)(x19) - 0x20) = 0;
                *(int64_t*)((char*)(x19) - 0x30) = 0;
                *(int64_t*)((char*)(x22) - 0x8) = *(int64_t*)((char*)(x19) - 0x8);
                *(__int128*)((char*)(x22) - 0x18) = *(__int128*)((char*)(x19) - 0x18);
                *(int64_t*)((char*)(x19) - 0x10) = 0;
                *(int64_t*)((char*)(x19) - 0x8) = 0;
                *(int64_t*)((char*)(x19) - 0x18) = 0;
                x19 = (int64_t)((x19 - 48));
                x22 = (int64_t)((x22 - 48));
            } while (x23 != x19);
            *(int64_t*)(arg0) = x22;
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            *(int64_t*)((char*)(arg0) + 0x10) = x24;
            x19 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x19) {
                loc_55704: // loop header
                if (x19 == 0) goto loc_55770;
                loc_55708: // loop header
                return operator_delete@plt(x19);
            }
            loc_5572c:
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) == 0) {
                x20 = (int64_t)((x21 - 48));
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) == 0) goto loc_55720;
                goto loc_55758;
            }
            auto call_18_1 = operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
            x0 = (int64_t)(call_18_1);
            x20 = (int64_t)((x21 - 48));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) == 0) goto loc_55720;
            loc_55758:
            auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
            x0 = (int64_t)(call_19_1);
            goto loc_55720;
        }
        *(int64_t*)(arg0) = x22;
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = x24;
        if (x19 != 0) goto loc_55708;
        goto loc_55770;
        loc_55720: // loop header
        x21 = (int64_t)(x20);
        if (x19 == x21) goto loc_55704;
        goto loc_5572c;
        loc_55784:
        std_vector_base_common@plt(arg0);
        loc_5578c:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        // 0x55580..0x55798: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x0d01d0) ---
    //   [0] 0x055184  own implementation (rendered above); introduced by 21TStdVectorManipulatorI13ActionCommandE
    //   [1] 0x055188  own implementation (rendered above); introduced by 21TStdVectorManipulatorI13ActionCommandE; deleting destructor (calls operator delete)
    //   [2] 0x055190  own implementation (rendered above); introduced by 21TStdVectorManipulatorI13ActionCommandE; deleting destructor (calls operator delete)
    //   [3] 0x055564  own implementation (rendered above); introduced by 21TStdVectorManipulatorI13ActionCommandE
};
