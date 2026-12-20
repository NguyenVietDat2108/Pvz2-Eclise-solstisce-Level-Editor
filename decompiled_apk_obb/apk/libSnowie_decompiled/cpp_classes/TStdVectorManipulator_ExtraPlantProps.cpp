// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: 21TStdVectorManipulatorI15ExtraPlantPropsE | VTable: 0x0d0210 (4 virtual slots) | type_info 0x0d0230
// C++ name: TStdVectorManipulator<ExtraPlantProps>
// Inheritance (RTTI primary bases): 21TStdVectorManipulatorI15ExtraPlantPropsE
// Output group: other
#pragma once
#include "../arm64_intrinsics.h"

class TStdVectorManipulator_ExtraPlantProps {
public:
    // vtable[0] @ 0x055798 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x55798..0x5579c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x05579c (8 bytes, 2 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(arg1);
        // 0x5579c..0x557a4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x0557a4 (932 bytes, 233 instructions) - deleting destructor (calls operator delete)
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
                    if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_55944;
                    *(int64_t*)(x9) = x23;
                    *(int64_t*)((char*)(x22) + 0x18) = (x9 + 0x8);
                    goto loc_559e0;
                }
            }
            x19 = 0;
            goto loc_55aec;
        }
        auto call_6_1 = sub_adcdc(0x5b2440);
        ((auto(*)(...))(call_6_1))(*(int64_t*)((char*)(arg2) + 0x8), arg3, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5))) * 0xcccccccd), 253);
        x8 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (*(int64_t*)((char*)(arg1) + 0x8) != x8) {
            x23 = 0;
            x24 = 0;
            x25 = 0xcccccccccccccccd;
            loc_558cc:
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            x19->vfunc_11((x8 + x23), arg2, &local_8);
            if (((local_8) & 1) == 0) goto loc_558ac;
            operator_delete@plt(local_18);
            goto loc_558ac;
        }
        do {
            *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
            local_8 = 254;
            auto call_11_1 = sub_adcdc(0x14f8794);
            ((auto(*)(...))(call_11_1))(*(int64_t*)(x22), &local_8, 1);
            x19 = 1;
            loc_55aec:
            return ((int32_t)x19);
            loc_558ac: // loop header
            x8 = (int64_t)(*(int64_t*)(x20));
            x23 = (int64_t)((x23 + 160));
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 5) * x25)) <= (uint64_t)(x24));
        goto loc_558cc;
        loc_55944:
        int64_t prev_x9_12 = x9;
        x9 = (int64_t)((((int64_t)((x9 - *(int64_t*)((x22 + 16)))) >> 3) + 1));
        x24 = (int64_t)(*(int64_t*)((x22 + 16)));
        x25 = (int64_t)((prev_x9_12 - *(int64_t*)((x22 + 16))));
        x28 = (int64_t)(((int64_t)((prev_x9_12 - *(int64_t*)((x22 + 16)))) >> 3));
        if (((uint64_t)(x9) >> 61) == 0) {
            auto v13_1 = (((uint64_t)(0xfffffffffffffff) > (uint64_t)(((int64_t)((x8 - x24)) >> 3))) ? (((uint64_t)(((int64_t)((x8 - x24)) >> 2)) < (uint64_t)(x9)) ? x9 : ((int64_t)((x8 - x24)) >> 2)) : 0x1fffffffffffffff);
            x29 = (int64_t)(v13_1);
            if (x29 != 0) {
                if (((uint64_t)(x29) >> 61) != 0) goto loc_55b1c;
                auto call_15_1 = operator_new@plt((x29 << 3));
                x26 = (int64_t)(call_15_1);
                goto loc_559a0;
            }
            x26 = 0;
            loc_559a0:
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
            loc_559e0:
            auto call_21_1 = sub_adcdc((x25 + 56));
            auto vcall_21_2 = ((auto(*)(...))(call_21_1))(x22, x23);
            x22 = (int64_t)(vcall_21_2);
            if (((int32_t)(x22)) >= 1) {
                auto v22_1 = ((x22 & 0xffffffff) - (((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5) * 0xcccccccccccccccd));
                x8 = (int64_t)(*(int64_t*)(arg1));
                x9 = (int64_t)((x22 & 0xffffffff));
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)((x9 - (((int64_t)((x23 - x8)) >> 5) * 0xcccccccccccccccd))) > (uint64_t)(0)) {
                    sub_55b64(arg1);
                } else {
                    if ((nzcv & 2u) == 0u) {
                        x24 = (int64_t)((x8 + (x9 * 160)));
                        if (x23 != x24) {
                            do {
                                sub_52a84((x23 - 160));
                                x23 = (int64_t)((x23 - 160));
                            } while (x24 != x23);
                        }
                        *(int64_t*)((char*)(arg1) + 0x8) = x24;
                    }
                }
                x22 = (int64_t)((x22 & 0xffffffff));
                x23 = 0;
                x24 = 0;
                x25 = 0xcccccccccccccccd;
                loc_55a88:
                x8 = (int64_t)(*(int64_t*)(x20));
                if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 5) * x25)) <= (uint64_t)(x24)) goto loc_55b10;
                local_8 = 0;
                local_10 = 0;
                local_18 = 0;
                x19->vfunc_11((x8 + x23), arg2, &local_8);
                if (((local_8) & 1) == 0) goto loc_55a78;
                operator_delete@plt(local_18);
                goto loc_55a78;
            }
            loc_55ad8:
            *(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18) = (*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18) - 8);
            x19 = 1;
            goto loc_55aec;
        }
        loc_55b18:
        std_vector_base_common@plt();
        loc_55b1c:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        loc_55a78: // loop header
        x23 = (int64_t)((x23 + 160));
        x24 = (int64_t)((x24 + 1));
        if (x22 == x24) goto loc_55ad8;
        goto loc_55a88;
        loc_55b10:
        std_vector_base_common@plt(x20);
        goto loc_55b18;
        // 0x557a4..0x55b48: 233 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 41 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x055b48 (28 bytes, 7 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5))) * 0xcccccccd);
        // 0x55b48..0x55b64: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x052a84 (164 bytes, 41 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto sub_52a84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(int64_t*)(arg0) = &vtable_ExtraPlantProps;
        x20 = (int64_t)((arg0 + 0x88));
        if (*(int64_t*)(x20) != 0) {
            sub_52b28(arg0);
            operator_delete@plt(*(int64_t*)(arg0));
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x70));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x78) = x0;
            operator_delete@plt(x0);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) != 0) goto loc_52b00;
            loc_52ad8: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) != 0) goto loc_52b10;
            loc_52ae0: // loop header
            return sub_49cec(arg0);
        }
        operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x58));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) == 0) goto loc_52ad8;
        loc_52b00:
        operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x40));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) goto loc_52ae0;
        loc_52b10:
        operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
        return sub_49cec(arg0);
        // 0x52a84..0x52b28: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x052b28 (200 bytes, 50 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto sub_52b28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) == *(int64_t*)(x0)) {
            loc_52b48: // loop header
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            return x0;
        }
        loc_52b6c:
        x22 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
        if (x22 != 0) {
            x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
            if (x23 == x22) {
                x0 = (int64_t)(x22);
            } else {
                loc_52b94:
                if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x18))) & 1) == 0) {
                    x24 = (int64_t)((x23 - 48));
                    if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x30))) & 1) == 0) goto loc_52b88;
                    goto loc_52bc0;
                }
                operator_delete@plt(*(int64_t*)((char*)(x23) - 0x8));
                x24 = (int64_t)((x23 - 48));
                if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x30))) & 1) == 0) goto loc_52b88;
                loc_52bc0:
                operator_delete@plt(*(int64_t*)((char*)(x23) - 0x20));
                goto loc_52b88;
            }
            loc_52bd0:
            *(int64_t*)((char*)(x21) - 0x10) = x22;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x30));
        x22 = (int64_t)((x21 - 56));
        if (x0 == 0) goto loc_52b60;
        *(int64_t*)((char*)(x21) - 0x28) = x0;
        auto call_15_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_15_1);
        goto loc_52b60;
        loc_52b60: // loop header
        x21 = (int64_t)(x22);
        if (x21 == x20) goto loc_52b48;
        goto loc_52b6c;
        loc_52b88: // loop header
        x23 = (int64_t)(x24);
        if (x22 == x23) goto loc_52bcc;
        goto loc_52b94;
        loc_52bcc:
        x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
        goto loc_52bd0;
        // 0x52b28..0x52bf0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x055b64 (716 bytes, 179 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto sub_55b64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x20 = 0, x21 = 0, x22 = 0;
        double d0 = 0.0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 5) * 0xcccccccccccccccd);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x11 = 0xcccccccccccccccd;
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(arg0))) >> 5) * x11) + arg1));
            x9 = 0x199999999999999;
            x12 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((((int64_t)((prev_x8_1 - *(int64_t*)(arg0))) >> 5) * x11));
            if ((uint64_t)(x8) > (uint64_t)(x9)) goto loc_55e1c;
            auto v2_1 = (((uint64_t)(((((int64_t)((x10 - x12)) >> 5) * 0xcccccccccccccccd) << 1)) < (uint64_t)(x8)) ? x8 : ((((int64_t)((x10 - x12)) >> 5) * 0xcccccccccccccccd) << 1));
            auto v2_2 = (((uint64_t)((((int64_t)((x10 - x12)) >> 5) * 0xcccccccccccccccd)) < (uint64_t)(0xcccccccccccccc)) ? v2_1 : x9);
            x21 = (int64_t)(v2_2);
            if (x21 == 0) goto loc_55c6c;
            if ((uint64_t)(x21) > (uint64_t)(x9)) goto loc_55e24;
            auto call_4_1 = operator_new@plt(((x21 + (x21 << 2)) << 5));
            x0 = (int64_t)(call_4_1);
            goto loc_55c70;
        }
        if (arg1 != 0) {
            x9 = (int64_t)((x8 + (arg1 * 160)));
            x10 = (int64_t)(((arg1 + (arg1 << 2)) << 5));
            x11 = (int64_t)(&vtable_ExtraPlantProps);
            d0 = (double)(0.0);
            do {
                *(__int128*)((char*)(x8) + 0x58) = d0;
                *(int64_t*)((char*)(x8) + 0x68) = 0;
                *(__int128*)((char*)(x8) + 0x8) = d0;
                *(int64_t*)(x8) = x11;
                *(__int128*)((char*)(x8) + 0x18) = d0;
                *(__int128*)((char*)(x8) + 0x28) = d0;
                *(__int128*)((char*)(x8) + 0x38) = d0;
                *(__int128*)((char*)(x8) + 0x48) = d0;
                *(int64_t*)((char*)(x8) + 0x58) = 0;
                *(__int128*)((char*)(x8) + 0x70) = d0;
                *(__int128*)((char*)(x8) + 0x80) = d0;
                *(__int128*)((char*)(x8) + 0x90) = d0;
                x8 = (int64_t)((x8 + 160));
                x10 = (int64_t)((x10 - 160));
            } while (x10 != 0);
            x8 = (int64_t)(x9);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        loc_55e0c:
        return x0;
        loc_55c6c:
        x0 = 0;
        loc_55c70:
        x8 = (int64_t)(((x0 + (x22 * 160)) + ((arg1 + (arg1 << 2)) << 5)));
        x9 = (int64_t)((x0 + (x22 * 160)));
        x10 = (int64_t)(&vtable_ExtraPlantProps);
        x11 = (int64_t)(((arg1 + (arg1 << 2)) << 5));
        x12 = (int64_t)((x0 + (x22 * 160)));
        d0 = (double)(0.0);
        do {
            *(__int128*)((char*)(x12) + 0x58) = d0;
            *(int64_t*)((char*)(x12) + 0x68) = 0;
            *(__int128*)((char*)(x12) + 0x8) = d0;
            *(int64_t*)(x12) = x10;
            *(__int128*)((char*)(x12) + 0x18) = d0;
            *(__int128*)((char*)(x12) + 0x28) = d0;
            *(__int128*)((char*)(x12) + 0x38) = d0;
            *(__int128*)((char*)(x12) + 0x48) = d0;
            *(int64_t*)((char*)(x12) + 0x58) = 0;
            *(__int128*)((char*)(x12) + 0x70) = d0;
            *(__int128*)((char*)(x12) + 0x80) = d0;
            *(__int128*)((char*)(x12) + 0x90) = d0;
            x11 = (int64_t)((x11 - 160));
            x12 = (int64_t)((x12 + 160));
        } while (x11 != 0);
        x11 = (int64_t)((x0 + (x21 * 160)));
        x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (x12 != x20) {
            x13 = 0;
            x14 = (int64_t)((x20 - x12));
            x15 = (int64_t)(&vtable_GameObject);
            do {
                *(int64_t*)((char*)((x9 + x13)) - 0xa0) = x15;
                *(int64_t*)((char*)((x9 + x13)) - 0xa0) = x10;
                *(__int128*)((char*)((x9 + x13)) - 0x98) = *(__int128*)((char*)((x12 + x13)) - 0x98);
                *(int64_t*)((char*)((x9 + x13)) - 0x78) = *(int64_t*)((char*)((x12 + x13)) - 0x78);
                *(__int128*)((char*)((x9 + x13)) - 0x88) = *(__int128*)((char*)((x12 + x13)) - 0x88);
                *(int64_t*)((char*)((x12 + x13)) - 0x80) = 0;
                *(int64_t*)((char*)((x12 + x13)) - 0x78) = 0;
                *(int64_t*)((char*)((x12 + x13)) - 0x88) = 0;
                *(int64_t*)((char*)((x9 + x13)) - 0x60) = *(int64_t*)((char*)((x12 + x13)) - 0x60);
                *(__int128*)((char*)((x9 + x13)) - 0x70) = *(__int128*)((char*)((x12 + x13)) - 0x70);
                *(int64_t*)((char*)((x12 + x13)) - 0x68) = 0;
                *(int64_t*)((char*)((x12 + x13)) - 0x60) = 0;
                *(int64_t*)((char*)((x12 + x13)) - 0x70) = 0;
                *(int64_t*)((char*)((x9 + x13)) - 0x48) = *(int64_t*)((char*)((x12 + x13)) - 0x48);
                *(__int128*)((char*)((x9 + x13)) - 0x58) = *(__int128*)((char*)((x12 + x13)) - 0x58);
                *(int64_t*)((char*)((x12 + x13)) - 0x50) = 0;
                *(int64_t*)((char*)((x12 + x13)) - 0x48) = 0;
                *(int64_t*)((char*)((x12 + x13)) - 0x58) = 0;
                *(int64_t*)((char*)((x9 + x13)) - 0x28) = 0;
                *(int64_t*)((char*)((x9 + x13)) - 0x20) = 0;
                *(int64_t*)((char*)((x9 + x13)) - 0x30) = 0;
                *(int32_t*)((char*)((x9 + x13)) - 0x38) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x38)));
                *(int64_t*)((char*)((x9 + x13)) - 0x40) = *(int64_t*)((char*)((x12 + x13)) - 0x40);
                *(int64_t*)((char*)((x9 + x13)) - 0x30) = *(int64_t*)((char*)((x12 + x13)) - 0x30);
                *(int64_t*)((char*)((x9 + x13)) - 0x28) = *(int64_t*)((char*)((x12 + x13)) - 0x28);
                *(int64_t*)((char*)((x9 + x13)) - 0x20) = *(int64_t*)((char*)((x12 + x13)) - 0x20);
                *(int64_t*)((char*)((x12 + x13)) - 0x30) = 0;
                *(int64_t*)((char*)((x12 + x13)) - 0x28) = 0;
                *(int64_t*)((char*)((x12 + x13)) - 0x20) = 0;
                *(int64_t*)((char*)((x9 + x13)) - 0x18) = 0;
                *(int64_t*)((char*)((x9 + x13)) - 0x10) = 0;
                *(int64_t*)((char*)((x9 + x13)) - 0x8) = 0;
                *(int64_t*)((char*)((x9 + x13)) - 0x18) = *(int64_t*)((char*)((x12 + x13)) - 0x18);
                *(int64_t*)((char*)((x9 + x13)) - 0x10) = *(int64_t*)((char*)((x12 + x13)) - 0x10);
                *(int64_t*)((char*)((x9 + x13)) - 0x8) = *(int64_t*)((char*)((x12 + x13)) - 0x8);
                *(int64_t*)((char*)((x12 + x13)) - 0x18) = 0;
                *(int64_t*)((char*)((x12 + x13)) - 0x10) = 0;
                *(int64_t*)((char*)((x12 + x13)) - 0x8) = 0;
                x0 = (int64_t)(*(int64_t*)((char*)((x12 + x13)) - 0x8));
                x13 = (int64_t)((x13 - 160));
            } while (x14 != x13);
            *(int64_t*)(arg0) = (x9 + x13);
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            *(int64_t*)((char*)(arg0) + 0x10) = x11;
            x20 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 != x20) {
                do {
                    auto call_17_1 = sub_52a84((x21 - 160));
                    x0 = (int64_t)(call_17_1);
                    x21 = (int64_t)((x21 - 160));
                } while (x20 != x21);
            }
            if (x20 == 0) goto loc_55e0c;
            loc_55dec: // loop header
            return operator_delete@plt(x20);
        }
        *(int64_t*)(arg0) = x9;
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = x11;
        if (x20 != 0) goto loc_55dec;
        goto loc_55e0c;
        loc_55e1c:
        std_vector_base_common@plt(arg0);
        loc_55e24:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        // 0x55b64..0x55e30: 179 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0x0adf48 (8 bytes, 2 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    static auto sub_adf48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = arg1;
        return;
        // 0xadf48..0xadf50: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x0d0210) ---
    //   [0] 0x055798  own implementation (rendered above); introduced by 21TStdVectorManipulatorI15ExtraPlantPropsE
    //   [1] 0x05579c  own implementation (rendered above); introduced by 21TStdVectorManipulatorI15ExtraPlantPropsE; deleting destructor (calls operator delete)
    //   [2] 0x0557a4  own implementation (rendered above); introduced by 21TStdVectorManipulatorI15ExtraPlantPropsE; deleting destructor (calls operator delete)
    //   [3] 0x055b48  own implementation (rendered above); introduced by 21TStdVectorManipulatorI15ExtraPlantPropsE
};
