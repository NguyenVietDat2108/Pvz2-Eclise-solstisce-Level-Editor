// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: 21TStdVectorManipulatorI16ActionEventPropsE | VTable: 0x0d00c0 (4 virtual slots) | type_info 0x0d00e0
// C++ name: TStdVectorManipulator<ActionEventProps>
// Inheritance (RTTI primary bases): 21TStdVectorManipulatorI16ActionEventPropsE
// Output group: other
#pragma once
#include "../arm64_intrinsics.h"

class TStdVectorManipulator_ActionEventProps {
public:
    // vtable[0] @ 0x052318 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x52318..0x5231c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x05231c (8 bytes, 2 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(arg1);
        // 0x5231c..0x52324: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x052324 (932 bytes, 233 instructions) - deleting destructor (calls operator delete)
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
                    if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_524cc;
                    *(int64_t*)(x9) = x23;
                    *(int64_t*)((char*)(x22) + 0x18) = (x9 + 0x8);
                    goto loc_52568;
                }
            }
            x19 = 0;
            goto loc_5266c;
        }
        auto call_6_1 = sub_adcdc(0x5b2440);
        ((auto(*)(...))(call_6_1))(*(int64_t*)((char*)(arg2) + 0x8), arg3, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xb6db6db7), 253);
        x8 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (*(int64_t*)((char*)(arg1) + 0x8) != x8) {
            x23 = 0;
            x24 = 0;
            x25 = 0x6db6db6db6db6db7;
            loc_52454:
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            x19->vfunc_11((x8 + x23), arg2, &local_8);
            if (((local_8) & 1) == 0) goto loc_52434;
            operator_delete@plt(local_18);
            goto loc_52434;
        }
        do {
            *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
            local_8 = 254;
            auto call_11_1 = sub_adcdc(0x14f8794);
            ((auto(*)(...))(call_11_1))(*(int64_t*)(x22), &local_8, 1);
            x19 = 1;
            loc_5266c:
            return ((int32_t)x19);
            loc_52434: // loop header
            x8 = (int64_t)(*(int64_t*)(x20));
            x23 = (int64_t)((x23 + 56));
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 3) * x25)) <= (uint64_t)(x24));
        goto loc_52454;
        loc_524cc:
        int64_t prev_x9_12 = x9;
        x9 = (int64_t)((((int64_t)((x9 - *(int64_t*)((x22 + 16)))) >> 3) + 1));
        x24 = (int64_t)(*(int64_t*)((x22 + 16)));
        x25 = (int64_t)((prev_x9_12 - *(int64_t*)((x22 + 16))));
        x28 = (int64_t)(((int64_t)((prev_x9_12 - *(int64_t*)((x22 + 16)))) >> 3));
        if (((uint64_t)(x9) >> 61) == 0) {
            auto v13_1 = (((uint64_t)(0xfffffffffffffff) > (uint64_t)(((int64_t)((x8 - x24)) >> 3))) ? (((uint64_t)(((int64_t)((x8 - x24)) >> 2)) < (uint64_t)(x9)) ? x9 : ((int64_t)((x8 - x24)) >> 2)) : 0x1fffffffffffffff);
            x29 = (int64_t)(v13_1);
            if (x29 != 0) {
                if (((uint64_t)(x29) >> 61) != 0) goto loc_5269c;
                auto call_15_1 = operator_new@plt((x29 << 3));
                x26 = (int64_t)(call_15_1);
                goto loc_52528;
            }
            x26 = 0;
            loc_52528:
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
            loc_52568:
            auto call_21_1 = sub_adcdc((x25 + 56));
            auto vcall_21_2 = ((auto(*)(...))(call_21_1))(x22, x23);
            x22 = (int64_t)(vcall_21_2);
            if (((int32_t)(x22)) >= 1) {
                auto v22_1 = ((x22 & 0xffffffff) - (((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * 0x6db6db6db6db6db7));
                x8 = (int64_t)(*(int64_t*)(arg1));
                x9 = (int64_t)((x22 & 0xffffffff));
                if ((uint64_t)((x9 - (((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x8)) >> 3) * 0x6db6db6db6db6db7))) > (uint64_t)(0)) {
                    sub_526e4(arg1);
                } else {
                    if ((nzcv & 2u) == 0u) {
                        sub_529b8(arg1, (x8 + (x9 * 56)));
                    }
                }
                x22 = (int64_t)((x22 & 0xffffffff));
                x23 = 0;
                x24 = 0;
                x25 = 0x6db6db6db6db6db7;
                loc_52608:
                x8 = (int64_t)(*(int64_t*)(x20));
                if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 3) * x25)) <= (uint64_t)(x24)) goto loc_52690;
                local_8 = 0;
                local_10 = 0;
                local_18 = 0;
                x19->vfunc_11((x8 + x23), arg2, &local_8);
                if (((local_8) & 1) == 0) goto loc_525f8;
                operator_delete@plt(local_18);
                goto loc_525f8;
            }
            loc_52658:
            *(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18) = (*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18) - 8);
            x19 = 1;
            goto loc_5266c;
        }
        loc_52698:
        std_vector_base_common@plt();
        loc_5269c:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        loc_525f8: // loop header
        x23 = (int64_t)((x23 + 56));
        x24 = (int64_t)((x24 + 1));
        if (x22 == x24) goto loc_52658;
        goto loc_52608;
        loc_52690:
        std_vector_base_common@plt(x20);
        goto loc_52698;
        // 0x52324..0x526c8: 233 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 39 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x0526c8 (28 bytes, 7 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xb6db6db7);
        // 0x526c8..0x526e4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x0526e4 (724 bytes, 181 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto sub_526e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0x6db6db6db6db6db7);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0x6db6db6db6db6db7;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x21)) {
            x9 = 0x492492492492492;
            int64_t prev_x10_1 = x10;
            x10 = (int64_t)(((((int64_t)((x19 - *(int64_t*)(arg0))) >> 3) * x10) + arg1));
            x22 = (int64_t)((((int64_t)((x19 - *(int64_t*)(arg0))) >> 3) * prev_x10_1));
            x24 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x10) > (uint64_t)(x9)) goto loc_529a4;
            auto v2_1 = (((uint64_t)(((((int64_t)((x8 - x24)) >> 3) * 0x6db6db6db6db6db7) << 1)) < (uint64_t)(x10)) ? x10 : ((((int64_t)((x8 - x24)) >> 3) * 0x6db6db6db6db6db7) << 1));
            auto v2_2 = (((uint64_t)((((int64_t)((x8 - x24)) >> 3) * 0x6db6db6db6db6db7)) < (uint64_t)(0x249249249249249)) ? v2_1 : x9);
            x23 = (int64_t)(v2_2);
            if (x23 == 0) goto loc_527f8;
            if ((uint64_t)(x23) > (uint64_t)(x9)) goto loc_529ac;
            auto call_4_1 = operator_new@plt((x23 * 56));
            x0 = (int64_t)(call_4_1);
            goto loc_527fc;
        }
        if (arg1 != 0) {
            auto v6_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(((arg1 * 56) - 56)) >> 3)) * (unsigned __int128)(uint64_t)(0x2492492492492493)) >> 64));
            auto call_6_2 = memset@plt(x19, 0, (56 + (v6_1 * 56)));
            x0 = (int64_t)(call_6_2);
            x19 = (int64_t)((x19 + (56 + (v6_1 * 56))));
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x19;
        loc_52990:
        return x0;
        loc_527f8:
        x0 = 0;
        loc_527fc:
        auto v9_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(((arg1 * 56) - 56)) >> 3)) * (unsigned __int128)(uint64_t)(0x2492492492492493)) >> 64));
        auto call_9_2 = memset@plt((x0 + (x22 * 56)), 0, (56 + (v9_1 * 56)));
        int64_t prev_x0_9 = x0;
        x0 = (int64_t)(call_9_2);
        x8 = (int64_t)(((prev_x0_9 + (x22 * 56)) + (56 + (v9_1 * 56))));
        x22 = (int64_t)((prev_x0_9 + (x22 * 56)));
        x23 = (int64_t)((prev_x0_9 + (x23 * 56)));
        if (x19 != x24) {
            x9 = 0;
            x10 = (int64_t)((x24 - x19));
            do {
                *(int64_t*)((char*)((x22 + x9)) - 0x28) = 0;
                *(int64_t*)((char*)((x22 + x9)) - 0x20) = 0;
                *(int64_t*)((char*)((x22 + x9)) - 0x30) = 0;
                *(int32_t*)((char*)((x22 + x9)) - 0x38) = ((int32_t)(*(int32_t*)((char*)((x19 + x9)) - 0x38)));
                *(int64_t*)((char*)((x22 + x9)) - 0x30) = *(int64_t*)((char*)((x19 + x9)) - 0x30);
                *(int64_t*)((char*)((x22 + x9)) - 0x28) = *(int64_t*)((char*)((x19 + x9)) - 0x28);
                *(int64_t*)((char*)((x22 + x9)) - 0x20) = *(int64_t*)((char*)((x19 + x9)) - 0x20);
                *(int64_t*)((char*)((x19 + x9)) - 0x30) = 0;
                *(int64_t*)((char*)((x19 + x9)) - 0x28) = 0;
                *(int64_t*)((char*)((x19 + x9)) - 0x20) = 0;
                *(int64_t*)((char*)((x22 + x9)) - 0x18) = 0;
                *(int64_t*)((char*)((x22 + x9)) - 0x10) = 0;
                *(int64_t*)((char*)((x22 + x9)) - 0x8) = 0;
                *(int64_t*)((char*)((x22 + x9)) - 0x18) = *(int64_t*)((char*)((x19 + x9)) - 0x18);
                *(int64_t*)((char*)((x22 + x9)) - 0x10) = *(int64_t*)((char*)((x19 + x9)) - 0x10);
                *(int64_t*)((char*)((x22 + x9)) - 0x8) = *(int64_t*)((char*)((x19 + x9)) - 0x8);
                *(int64_t*)((char*)((x19 + x9)) - 0x18) = 0;
                *(int64_t*)((char*)((x19 + x9)) - 0x10) = 0;
                *(int64_t*)((char*)((x19 + x9)) - 0x8) = 0;
                x9 = (int64_t)((x9 - 56));
            } while (x10 != x9);
            *(int64_t*)(arg0) = (x22 + x9);
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            x19 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x19) {
                loc_528d8: // loop header
                if (x19 == 0) goto loc_52990;
                loc_528dc: // loop header
                return operator_delete@plt(x19);
            }
            loc_52900:
            x20 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
            if (x20 != 0) {
                x22 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                if (x22 == x20) {
                    x0 = (int64_t)(x20);
                } else {
                    loc_52928:
                    if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x18))) & 1) == 0) {
                        x23 = (int64_t)((x22 - 48));
                        if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x30))) & 1) == 0) goto loc_5291c;
                        goto loc_52954;
                    }
                    operator_delete@plt(*(int64_t*)((char*)(x22) - 0x8));
                    x23 = (int64_t)((x22 - 48));
                    if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x30))) & 1) == 0) goto loc_5291c;
                    loc_52954:
                    operator_delete@plt(*(int64_t*)((char*)(x22) - 0x20));
                    goto loc_5291c;
                }
                loc_52964:
                *(int64_t*)((char*)(x21) - 0x10) = x20;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x30));
            x20 = (int64_t)((x21 - 56));
            if (x0 == 0) goto loc_528f4;
            *(int64_t*)((char*)(x21) - 0x28) = x0;
            auto call_28_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_28_1);
            goto loc_528f4;
        }
        *(int64_t*)(arg0) = x22;
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = x23;
        if (x19 != 0) goto loc_528dc;
        goto loc_52990;
        loc_528f4: // loop header
        x21 = (int64_t)(x20);
        if (x21 == x19) goto loc_528d8;
        goto loc_52900;
        loc_5291c: // loop header
        x22 = (int64_t)(x23);
        if (x20 == x22) goto loc_52960;
        goto loc_52928;
        loc_52960:
        x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
        goto loc_52964;
        loc_529a4:
        std_vector_base_common@plt(arg0);
        loc_529ac:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        // 0x526e4..0x529b8: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 33 basic blocks (0 unwind)
    }

    // helper @ 0x0529b8 (204 bytes, 51 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto sub_529b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) == arg1) {
            loc_529dc: // loop header
            *(int64_t*)((char*)(arg0) + 0x8) = arg1;
            return x0;
        }
        loc_52a00:
        x22 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
        if (x22 != 0) {
            x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
            if (x23 == x22) {
                x0 = (int64_t)(x22);
            } else {
                loc_52a28:
                if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x18))) & 1) == 0) {
                    x24 = (int64_t)((x23 - 48));
                    if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x30))) & 1) == 0) goto loc_52a1c;
                    goto loc_52a54;
                }
                operator_delete@plt(*(int64_t*)((char*)(x23) - 0x8));
                x24 = (int64_t)((x23 - 48));
                if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x30))) & 1) == 0) goto loc_52a1c;
                loc_52a54:
                operator_delete@plt(*(int64_t*)((char*)(x23) - 0x20));
                goto loc_52a1c;
            }
            loc_52a64:
            *(int64_t*)((char*)(x21) - 0x10) = x22;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x30));
        x22 = (int64_t)((x21 - 56));
        if (x0 == 0) goto loc_529f4;
        *(int64_t*)((char*)(x21) - 0x28) = x0;
        auto call_15_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_15_1);
        goto loc_529f4;
        loc_529f4: // loop header
        x21 = (int64_t)(x22);
        if (x21 == arg1) goto loc_529dc;
        goto loc_52a00;
        loc_52a1c: // loop header
        x23 = (int64_t)(x24);
        if (x22 == x23) goto loc_52a60;
        goto loc_52a28;
        loc_52a60:
        x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
        goto loc_52a64;
        // 0x529b8..0x52a84: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x0d00c0) ---
    //   [0] 0x052318  own implementation (rendered above); introduced by 21TStdVectorManipulatorI16ActionEventPropsE
    //   [1] 0x05231c  own implementation (rendered above); introduced by 21TStdVectorManipulatorI16ActionEventPropsE; deleting destructor (calls operator delete)
    //   [2] 0x052324  own implementation (rendered above); introduced by 21TStdVectorManipulatorI16ActionEventPropsE; deleting destructor (calls operator delete)
    //   [3] 0x0526c8  own implementation (rendered above); introduced by 21TStdVectorManipulatorI16ActionEventPropsE
};
