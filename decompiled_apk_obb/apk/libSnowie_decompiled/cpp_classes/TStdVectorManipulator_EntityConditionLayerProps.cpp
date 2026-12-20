// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: 21TStdVectorManipulatorI25EntityConditionLayerPropsE | VTable: 0x0d2900 (4 virtual slots) | type_info 0x0d2920
// C++ name: TStdVectorManipulator<EntityConditionLayerProps>
// Inheritance (RTTI primary bases): 21TStdVectorManipulatorI25EntityConditionLayerPropsE
// Output group: other
#pragma once
#include "../arm64_intrinsics.h"

class TStdVectorManipulator_EntityConditionLayerProps {
public:
    // vtable[0] @ 0x0ad244 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xad244..0xad248: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x0ad248 (8 bytes, 2 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(arg1);
        // 0xad248..0xad250: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x0ad250 (964 bytes, 241 instructions) - deleting destructor (calls operator delete)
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
                    if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_ad3f8;
                    *(int64_t*)(x9) = x23;
                    *(int64_t*)((char*)(x22) + 0x18) = (x9 + 0x8);
                    goto loc_ad494;
                }
            }
            x19 = 0;
            goto loc_ad5b8;
        }
        auto call_6_1 = sub_adcdc(0x5b2440);
        auto v6_2 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * ((int32_t)(0xc4ec4ec5 /* -1890.4615f */)));
        ((auto(*)(...))(call_6_1))(*(int64_t*)((char*)(arg2) + 0x8), arg3, v6_2, 253);
        x8 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (*(int64_t*)((char*)(arg1) + 0x8) != x8) {
            x23 = 0;
            x24 = 0;
            x25 = 0x4ec4ec4ec4ec4ec5;
            loc_ad380:
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            x19->vfunc_11((x8 + x23), arg2, &local_8);
            if (((local_8) & 1) == 0) goto loc_ad360;
            operator_delete@plt(local_18);
            goto loc_ad360;
        }
        do {
            *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
            local_8 = 254;
            auto call_11_1 = sub_adcdc(0x14f8794);
            ((auto(*)(...))(call_11_1))(*(int64_t*)(x22), &local_8, 1);
            x19 = 1;
            loc_ad5b8:
            return ((int32_t)x19);
            loc_ad360: // loop header
            x8 = (int64_t)(*(int64_t*)(x20));
            x23 = (int64_t)((x23 + 104));
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 3) * x25)) <= (uint64_t)(x24));
        goto loc_ad380;
        loc_ad3f8:
        int64_t prev_x9_12 = x9;
        x9 = (int64_t)((((int64_t)((x9 - *(int64_t*)((x22 + 16)))) >> 3) + 1));
        x24 = (int64_t)(*(int64_t*)((x22 + 16)));
        x25 = (int64_t)((prev_x9_12 - *(int64_t*)((x22 + 16))));
        x28 = (int64_t)(((int64_t)((prev_x9_12 - *(int64_t*)((x22 + 16)))) >> 3));
        if (((uint64_t)(x9) >> 61) == 0) {
            auto v13_1 = (((uint64_t)(0xfffffffffffffff) > (uint64_t)(((int64_t)((x8 - x24)) >> 3))) ? (((uint64_t)(((int64_t)((x8 - x24)) >> 2)) < (uint64_t)(x9)) ? x9 : ((int64_t)((x8 - x24)) >> 2)) : 0x1fffffffffffffff);
            x29 = (int64_t)(v13_1);
            if (x29 != 0) {
                if (((uint64_t)(x29) >> 61) != 0) goto loc_ad5e8;
                auto call_15_1 = operator_new@plt((x29 << 3));
                x26 = (int64_t)(call_15_1);
                goto loc_ad454;
            }
            x26 = 0;
            loc_ad454:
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
            loc_ad494:
            auto call_21_1 = sub_adcdc((x25 + 56));
            auto vcall_21_2 = ((auto(*)(...))(call_21_1))(x22, x23);
            x22 = (int64_t)(vcall_21_2);
            if (((int32_t)(x22)) >= 1) {
                auto v22_1 = ((x22 & 0xffffffff) - (((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * 0x4ec4ec4ec4ec4ec5));
                x8 = (int64_t)(*(int64_t*)(arg1));
                x9 = (int64_t)((x22 & 0xffffffff));
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)((x9 - (((int64_t)((x23 - x8)) >> 3) * 0x4ec4ec4ec4ec4ec5))) > (uint64_t)(0)) {
                    sub_ad630(arg1);
                } else {
                    if ((nzcv & 2u) == 0u) {
                        x25 = (int64_t)((x8 + (x9 * 104)));
                        if (x23 != x25) {
                            x24 = (int64_t)((arg1 + 16));
                            do {
                                sub_ab574(x24, (x23 - 104));
                                x23 = (int64_t)((x23 - 104));
                            } while (x25 != x23);
                        }
                        *(int64_t*)((char*)(arg1) + 0x8) = x25;
                    }
                }
                x22 = (int64_t)((x22 & 0xffffffff));
                x23 = 0;
                x24 = 0;
                x25 = 0x4ec4ec4ec4ec4ec5;
                loc_ad554:
                x8 = (int64_t)(*(int64_t*)(x20));
                if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 3) * x25)) <= (uint64_t)(x24)) goto loc_ad5dc;
                local_8 = 0;
                local_10 = 0;
                local_18 = 0;
                x19->vfunc_11((x8 + x23), arg2, &local_8);
                if (((local_8) & 1) == 0) goto loc_ad544;
                operator_delete@plt(local_18);
                goto loc_ad544;
            }
            loc_ad5a4:
            *(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18) = (*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18) - 8);
            x19 = 1;
            goto loc_ad5b8;
        }
        loc_ad5e4:
        std_vector_base_common@plt();
        loc_ad5e8:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        loc_ad544: // loop header
        x23 = (int64_t)((x23 + 104));
        x24 = (int64_t)((x24 + 1));
        if (x22 == x24) goto loc_ad5a4;
        goto loc_ad554;
        loc_ad5dc:
        std_vector_base_common@plt(x20);
        goto loc_ad5e4;
        // 0xad250..0xad614: 241 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 42 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x0ad614 (28 bytes, 7 instructions)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * ((int32_t)(0xc4ec4ec5 /* -1890.4615f */)));
        return v0_1;
        // 0xad614..0xad630: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x0ab574 (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    static auto sub_ab574(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        *(int64_t*)(arg1) = &vtable_EntityConditionLayerProps;
        x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x58));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                loc_ab5b4:
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) goto loc_ab5a8;
                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                goto loc_ab5a8;
            }
            x0 = (int64_t)(x20);
            loc_ab5d4:
            *(int64_t*)((char*)(arg1) + 0x58) = x20;
            operator_delete@plt(x0);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x30))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) != 0) goto loc_ab60c;
            loc_ab5ec: // loop header
            return sub_49cec(arg1);
        }
        operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x40));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) == 0) goto loc_ab5ec;
        loc_ab60c:
        operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x28));
        return sub_49cec(arg1);
        loc_ab5a8: // loop header
        x8 = (int64_t)(x21);
        if (x20 == x8) goto loc_ab5c8;
        goto loc_ab5b4;
        loc_ab5c8:
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
        goto loc_ab5d4;
        // 0xab574..0xab624: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x0ad630 (648 bytes, 162 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    static auto sub_ad630(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        double d0 = 0.0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0x4ec4ec4ec4ec4ec5);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x11 = 0x4ec4ec4ec4ec4ec5;
        x21 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x21)) {
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x11) + arg1));
            x10 = 0x276276276276276;
            x12 = (int64_t)(*(int64_t*)(arg0));
            x20 = (int64_t)((arg0 + 0x10));
            x23 = (int64_t)((((int64_t)((prev_x8_1 - *(int64_t*)(arg0))) >> 3) * x11));
            if ((uint64_t)(x8) > (uint64_t)(x10)) goto loc_ad8a4;
            auto v2_1 = (((uint64_t)(((((int64_t)((x9 - x12)) >> 3) * 0x4ec4ec4ec4ec4ec5) << 1)) < (uint64_t)(x8)) ? x8 : ((((int64_t)((x9 - x12)) >> 3) * 0x4ec4ec4ec4ec4ec5) << 1));
            auto v2_2 = (((uint64_t)((((int64_t)((x9 - x12)) >> 3) * 0x4ec4ec4ec4ec4ec5)) < (uint64_t)(0x13b13b13b13b13b)) ? v2_1 : x10);
            x22 = (int64_t)(v2_2);
            if (x22 == 0) goto loc_ad74c;
            if ((uint64_t)(x22) > (uint64_t)(x10)) goto loc_ad8ac;
            auto call_4_1 = operator_new@plt((x22 * 104));
            x0 = (int64_t)(call_4_1);
            goto loc_ad750;
        }
        if (arg1 != 0) {
            x9 = (int64_t)((x8 + (arg1 * 104)));
            x10 = (int64_t)((arg1 * 104));
            x11 = (int64_t)(&vtable_EntityConditionLayerProps);
            d0 = (double)(0.0);
            do {
                *(int64_t*)((char*)(x8) + 0x48) = 0;
                *(int64_t*)((char*)(x8) + 0x50) = 0;
                *(__int128*)((char*)(x8) + 0x8) = d0;
                *(int64_t*)(x8) = x11;
                *(int64_t*)((char*)(x8) + 0x58) = 0;
                *(int64_t*)((char*)(x8) + 0x60) = 0;
                *(__int128*)((char*)(x8) + 0x18) = d0;
                *(__int128*)((char*)(x8) + 0x28) = d0;
                *(__int128*)((char*)(x8) + 0x38) = d0;
                x8 = (int64_t)((x8 + 104));
                x10 = (int64_t)((x10 - 104));
            } while (x10 != 0);
            x8 = (int64_t)(x9);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        loc_ad894:
        return x0;
        loc_ad74c:
        x0 = 0;
        loc_ad750:
        x8 = (int64_t)(((x0 + (x23 * 104)) + (arg1 * 104)));
        x9 = (int64_t)((x0 + (x23 * 104)));
        x10 = (int64_t)(&vtable_EntityConditionLayerProps);
        x11 = (int64_t)((arg1 * 104));
        x12 = (int64_t)((x0 + (x23 * 104)));
        d0 = (double)(0.0);
        do {
            *(int64_t*)((char*)(x12) + 0x48) = 0;
            *(int64_t*)((char*)(x12) + 0x50) = 0;
            *(__int128*)((char*)(x12) + 0x8) = d0;
            *(int64_t*)(x12) = x10;
            *(int64_t*)((char*)(x12) + 0x58) = 0;
            *(int64_t*)((char*)(x12) + 0x60) = 0;
            *(__int128*)((char*)(x12) + 0x18) = d0;
            *(__int128*)((char*)(x12) + 0x28) = d0;
            *(__int128*)((char*)(x12) + 0x38) = d0;
            x11 = (int64_t)((x11 - 104));
            x12 = (int64_t)((x12 + 104));
        } while (x11 != 0);
        x11 = (int64_t)((x0 + (x22 * 104)));
        x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (x12 != x21) {
            x13 = 0;
            x14 = (int64_t)((x21 - x12));
            x15 = (int64_t)(&vtable_GameObject);
            do {
                *(int64_t*)((char*)((x9 + x13)) - 0x68) = x15;
                *(int64_t*)((char*)((x9 + x13)) - 0x68) = x10;
                *(__int128*)((char*)((x9 + x13)) - 0x60) = *(__int128*)((char*)((x12 + x13)) - 0x60);
                *(int64_t*)((char*)((x9 + x13)) - 0x40) = *(int64_t*)((char*)((x12 + x13)) - 0x40);
                *(__int128*)((char*)((x9 + x13)) - 0x50) = *(__int128*)((char*)((x12 + x13)) - 0x50);
                *(int64_t*)((char*)((x12 + x13)) - 0x48) = 0;
                *(int64_t*)((char*)((x12 + x13)) - 0x40) = 0;
                *(int64_t*)((char*)((x12 + x13)) - 0x50) = 0;
                *(int64_t*)((char*)((x9 + x13)) - 0x28) = *(int64_t*)((char*)((x12 + x13)) - 0x28);
                *(__int128*)((char*)((x9 + x13)) - 0x38) = *(__int128*)((char*)((x12 + x13)) - 0x38);
                *(int64_t*)((char*)((x12 + x13)) - 0x30) = 0;
                *(int64_t*)((char*)((x12 + x13)) - 0x28) = 0;
                *(int64_t*)((char*)((x12 + x13)) - 0x38) = 0;
                *(int64_t*)((char*)((x9 + x13)) - 0x10) = 0;
                *(int64_t*)((char*)((x9 + x13)) - 0x8) = 0;
                *(int64_t*)((char*)((x9 + x13)) - 0x18) = 0;
                *(int32_t*)((char*)((x9 + x13)) - 0x20) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x20)));
                *(int64_t*)((char*)((x9 + x13)) - 0x18) = *(int64_t*)((char*)((x12 + x13)) - 0x18);
                *(int64_t*)((char*)((x9 + x13)) - 0x10) = *(int64_t*)((char*)((x12 + x13)) - 0x10);
                *(int64_t*)((char*)((x9 + x13)) - 0x8) = *(int64_t*)((char*)((x12 + x13)) - 0x8);
                *(int64_t*)((char*)((x12 + x13)) - 0x18) = 0;
                *(int64_t*)((char*)((x12 + x13)) - 0x10) = 0;
                *(int64_t*)((char*)((x12 + x13)) - 0x8) = 0;
                x0 = (int64_t)(*(int64_t*)((char*)((x12 + x13)) - 0x8));
                x13 = (int64_t)((x13 - 104));
            } while (x14 != x13);
            *(int64_t*)(arg0) = (x9 + x13);
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            *(int64_t*)((char*)(arg0) + 0x10) = x11;
            x21 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 != x21) {
                do {
                    auto call_17_1 = sub_ab574(x20, (x22 - 104));
                    x0 = (int64_t)(call_17_1);
                    x22 = (int64_t)((x22 - 104));
                } while (x21 != x22);
            }
            if (x21 == 0) goto loc_ad894;
            loc_ad874: // loop header
            return operator_delete@plt(x21);
        }
        *(int64_t*)(arg0) = x9;
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = x11;
        if (x21 != 0) goto loc_ad874;
        goto loc_ad894;
        loc_ad8a4:
        std_vector_base_common@plt(arg0);
        loc_ad8ac:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        // 0xad630..0xad8b8: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0x0adf48 (8 bytes, 2 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    static auto sub_adf48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = arg1;
        return;
        // 0xadf48..0xadf50: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x0d2900) ---
    //   [0] 0x0ad244  own implementation (rendered above); introduced by 21TStdVectorManipulatorI25EntityConditionLayerPropsE
    //   [1] 0x0ad248  own implementation (rendered above); introduced by 21TStdVectorManipulatorI25EntityConditionLayerPropsE; deleting destructor (calls operator delete)
    //   [2] 0x0ad250  own implementation (rendered above); introduced by 21TStdVectorManipulatorI25EntityConditionLayerPropsE; deleting destructor (calls operator delete)
    //   [3] 0x0ad614  own implementation (rendered above); introduced by 21TStdVectorManipulatorI25EntityConditionLayerPropsE
};
