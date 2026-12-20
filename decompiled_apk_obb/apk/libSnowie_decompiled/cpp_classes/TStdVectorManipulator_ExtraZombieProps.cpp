// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: 21TStdVectorManipulatorI16ExtraZombiePropsE | VTable: 0x0d0250 (4 virtual slots) | type_info 0x0d0270
// C++ name: TStdVectorManipulator<ExtraZombieProps>
// Inheritance (RTTI primary bases): 21TStdVectorManipulatorI16ExtraZombiePropsE
// Output group: other
#pragma once
#include "../arm64_intrinsics.h"

class TStdVectorManipulator_ExtraZombieProps {
public:
    // vtable[0] @ 0x055e30 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x55e30..0x55e34: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x055e34 (8 bytes, 2 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(arg1);
        // 0x55e34..0x55e3c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x055e3c (880 bytes, 220 instructions) - deleting destructor (calls operator delete)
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
                    if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_55fc0;
                    *(int64_t*)(x9) = x23;
                    *(int64_t*)((char*)(x22) + 0x18) = (x9 + 0x8);
                    goto loc_5605c;
                }
            }
            x19 = 0;
            goto loc_56150;
        }
        auto call_6_1 = sub_adcdc(0x5b2440);
        ((auto(*)(...))(call_6_1))(*(int64_t*)((char*)(arg2) + 0x8), arg3, ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 7), 253);
        x8 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (*(int64_t*)((char*)(arg1) + 0x8) != x8) {
            x23 = 0;
            x24 = 0;
            loc_55f48:
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            x19->vfunc_11((x8 + x23), arg2, &local_8);
            if (((local_8) & 1) == 0) goto loc_55f30;
            operator_delete@plt(local_18);
            goto loc_55f30;
        }
        do {
            *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
            local_8 = 254;
            auto call_11_1 = sub_adcdc(0x14f8794);
            ((auto(*)(...))(call_11_1))(*(int64_t*)(x22), &local_8, 1);
            x19 = 1;
            loc_56150:
            return ((int32_t)x19);
            loc_55f30: // loop header
            x8 = (int64_t)(*(int64_t*)(x20));
            x23 = (int64_t)((x23 + 128));
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)(x24) >= (uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 7)));
        goto loc_55f48;
        loc_55fc0:
        int64_t prev_x9_12 = x9;
        x9 = (int64_t)((((int64_t)((x9 - *(int64_t*)((x22 + 16)))) >> 3) + 1));
        x24 = (int64_t)(*(int64_t*)((x22 + 16)));
        x25 = (int64_t)((prev_x9_12 - *(int64_t*)((x22 + 16))));
        x28 = (int64_t)(((int64_t)((prev_x9_12 - *(int64_t*)((x22 + 16)))) >> 3));
        if (((uint64_t)(x9) >> 61) == 0) {
            auto v13_1 = (((uint64_t)(0xfffffffffffffff) > (uint64_t)(((int64_t)((x8 - x24)) >> 3))) ? (((uint64_t)(((int64_t)((x8 - x24)) >> 2)) < (uint64_t)(x9)) ? x9 : ((int64_t)((x8 - x24)) >> 2)) : 0x1fffffffffffffff);
            x29 = (int64_t)(v13_1);
            if (x29 != 0) {
                if (((uint64_t)(x29) >> 61) != 0) goto loc_56180;
                auto call_15_1 = operator_new@plt((x29 << 3));
                x26 = (int64_t)(call_15_1);
                goto loc_5601c;
            }
            x26 = 0;
            loc_5601c:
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
            loc_5605c:
            auto call_21_1 = sub_adcdc((x25 + 56));
            auto vcall_21_2 = ((auto(*)(...))(call_21_1))(x22, x23);
            x22 = (int64_t)(vcall_21_2);
            if (((int32_t)(x22)) >= 1) {
                x8 = (int64_t)(*(int64_t*)(arg1));
                x9 = (int64_t)((x22 & 0xffffffff));
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)((x9 - ((int64_t)((x23 - x8)) >> 7))) > (uint64_t)(0)) {
                    sub_561bc(arg1);
                } else {
                    if ((nzcv & 2u) == 0u) {
                        x25 = (int64_t)((x8 + (x9 << 7)));
                        if (x23 != x25) {
                            x24 = (int64_t)((arg1 + 16));
                            do {
                                sub_56468(x24, (x23 - 128));
                                x23 = (int64_t)((x23 - 128));
                            } while (x25 != x23);
                        }
                        *(int64_t*)((char*)(arg1) + 0x8) = x25;
                    }
                }
                x22 = (int64_t)((x22 & 0xffffffff));
                x23 = 0;
                x24 = 0;
                loc_560f4:
                x8 = (int64_t)(*(int64_t*)(x20));
                if ((uint64_t)(x24) >= (uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 7))) goto loc_56174;
                local_8 = 0;
                local_10 = 0;
                local_18 = 0;
                x19->vfunc_11((x8 + x23), arg2, &local_8);
                if (((local_8) & 1) == 0) goto loc_560e4;
                operator_delete@plt(local_18);
                goto loc_560e4;
            }
            loc_5613c:
            *(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18) = (*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18) - 8);
            x19 = 1;
            goto loc_56150;
        }
        loc_5617c:
        std_vector_base_common@plt();
        loc_56180:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        loc_560e4: // loop header
        x23 = (int64_t)((x23 + 128));
        x24 = (int64_t)((x24 + 1));
        if (x22 == x24) goto loc_5613c;
        goto loc_560f4;
        loc_56174:
        std_vector_base_common@plt(x20);
        goto loc_5617c;
        // 0x55e3c..0x561ac: 220 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 42 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x0561ac (16 bytes, 4 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 7);
        // 0x561ac..0x561bc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x0561bc (684 bytes, 171 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto sub_561bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        double d0 = 0.0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x21 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(x21) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 7))) {
            x9 = (int64_t)((((int64_t)((x23 - *(int64_t*)(arg0))) >> 7) + arg1));
            x20 = (int64_t)((arg0 + 0x10));
            x24 = (int64_t)((x23 - *(int64_t*)(arg0)));
            x25 = (int64_t)(*(int64_t*)(arg0));
            x26 = (int64_t)(((int64_t)((x23 - *(int64_t*)(arg0))) >> 7));
            if (((uint64_t)(x9) >> 57) != 0) goto loc_56454;
            auto v2_1 = (((uint64_t)(0xffffffffffffff) > (uint64_t)(((int64_t)((x8 - x25)) >> 7))) ? (((uint64_t)(((int64_t)((x8 - x25)) >> 6)) < (uint64_t)(x9)) ? x9 : ((int64_t)((x8 - x25)) >> 6)) : 0x1ffffffffffffff);
            x22 = (int64_t)(v2_1);
            if (x22 == 0) goto loc_562a0;
            if (((uint64_t)(x22) >> 57) != 0) goto loc_5645c;
            auto call_4_1 = operator_new@plt((x22 << 7));
            x0 = (int64_t)(call_4_1);
            goto loc_562a4;
        }
        if (arg1 != 0) {
            x8 = (int64_t)((x23 + (arg1 << 7)));
            x9 = (int64_t)((arg1 << 7));
            x10 = (int64_t)((x23 + 72));
            x11 = (int64_t)(&vtable_ExtraZombieProps);
            d0 = (double)(0.0);
            do {
                *(__int128*)(x10) = d0;
                *(__int128*)((char*)(x10) + 0x10) = d0;
                *(__int128*)((char*)(x10) - 0x20) = d0;
                *(__int128*)((char*)(x10) - 0x10) = d0;
                *(__int128*)((char*)(x10) - 0x40) = d0;
                *(__int128*)((char*)(x10) - 0x30) = d0;
                *(int64_t*)((char*)(x10) - 0x48) = x11;
                *(int64_t*)((char*)(x10) - 0x30) = 0;
                *(int64_t*)((char*)(x10) - 0x28) = 0;
                *(int64_t*)((char*)(x10) - 0x20) = 0;
                *(uint16_t*)((char*)(x10) - 0x18) = 0;
                *(uint16_t*)(x10) = 0;
                *(int64_t*)((char*)(x10) + 0x28) = 0;
                *(int64_t*)((char*)(x10) + 0x30) = 0;
                *(int64_t*)((char*)(x10) + 0x20) = 0;
                x9 = (int64_t)((x9 - 128));
                x10 = (int64_t)((x10 + 128));
            } while (x9 != 0);
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            goto loc_5643c;
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x23;
        loc_5643c:
        return x0;
        loc_562a0:
        x0 = 0;
        loc_562a4:
        auto v11_1 = (((((x24 >= 0) ? x24 : (~0)) < 1) ? ((x24 >= 0) ? x24 : (~0)) : (0 + 1)) * ((uint64_t)((((x25 - x23) > x24) ? (x25 - x23) : x24)) >> 7));
        x8 = (int64_t)((x0 + (x26 << 7)));
        x9 = (int64_t)(((x0 + (x26 << 7)) + (arg1 << 7)));
        x10 = (int64_t)(&vtable_ExtraZombieProps);
        x11 = (int64_t)((arg1 << 7));
        x12 = (int64_t)(((x0 + (v11_1 << 7)) + 72));
        d0 = (double)(0.0);
        do {
            *(__int128*)(x12) = d0;
            *(__int128*)((char*)(x12) + 0x10) = d0;
            *(__int128*)((char*)(x12) - 0x20) = d0;
            *(__int128*)((char*)(x12) - 0x10) = d0;
            *(__int128*)((char*)(x12) - 0x40) = d0;
            *(__int128*)((char*)(x12) - 0x30) = d0;
            *(int64_t*)((char*)(x12) - 0x48) = x10;
            *(int64_t*)((char*)(x12) - 0x30) = 0;
            *(int64_t*)((char*)(x12) - 0x28) = 0;
            *(int64_t*)((char*)(x12) - 0x20) = 0;
            *(uint16_t*)((char*)(x12) - 0x18) = 0;
            *(uint16_t*)(x12) = 0;
            *(int64_t*)((char*)(x12) + 0x28) = 0;
            *(int64_t*)((char*)(x12) + 0x30) = 0;
            *(int64_t*)((char*)(x12) + 0x20) = 0;
            x11 = (int64_t)((x11 - 128));
            x12 = (int64_t)((x12 + 128));
        } while (x11 != 0);
        x11 = (int64_t)((x0 + (x22 << 7)));
        x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (x12 != x21) {
            x13 = 0;
            x14 = (int64_t)((x21 - x12));
            x15 = (int64_t)(&vtable_GameObject);
            do {
                *(int64_t*)((char*)((x8 + x13)) - 0x80) = x15;
                *(int64_t*)((char*)((x8 + x13)) - 0x80) = x10;
                *(__int128*)((char*)((x8 + x13)) - 0x78) = *(__int128*)((char*)((x12 + x13)) - 0x78);
                *(int64_t*)((char*)((x8 + x13)) - 0x58) = *(int64_t*)((char*)((x12 + x13)) - 0x58);
                *(__int128*)((char*)((x8 + x13)) - 0x68) = *(__int128*)((char*)((x12 + x13)) - 0x68);
                *(int64_t*)((char*)((x12 + x13)) - 0x60) = 0;
                *(int64_t*)((char*)((x12 + x13)) - 0x58) = 0;
                *(int64_t*)((char*)((x12 + x13)) - 0x68) = 0;
                *(int64_t*)((char*)((x8 + x13)) - 0x40) = *(int64_t*)((char*)((x12 + x13)) - 0x40);
                *(__int128*)((char*)((x8 + x13)) - 0x50) = *(__int128*)((char*)((x12 + x13)) - 0x50);
                *(int64_t*)((char*)((x12 + x13)) - 0x48) = 0;
                *(int64_t*)((char*)((x12 + x13)) - 0x40) = 0;
                *(int64_t*)((char*)((x12 + x13)) - 0x50) = 0;
                *(int64_t*)((char*)((x8 + x13)) - 0x28) = *(int64_t*)((char*)((x12 + x13)) - 0x28);
                *(__int128*)((char*)((x8 + x13)) - 0x38) = *(__int128*)((char*)((x12 + x13)) - 0x38);
                *(int64_t*)((char*)((x12 + x13)) - 0x30) = 0;
                *(int64_t*)((char*)((x12 + x13)) - 0x28) = 0;
                *(int64_t*)((char*)((x12 + x13)) - 0x38) = 0;
                *(int64_t*)((char*)((x8 + x13)) - 0x10) = 0;
                *(int64_t*)((char*)((x8 + x13)) - 0x8) = 0;
                *(int64_t*)((char*)((x8 + x13)) - 0x18) = 0;
                *(uint8_t*)((char*)((x8 + x13)) - 0x1e) = ((int32_t)(*(uint8_t*)((char*)((x12 + x13)) - 0x1e)));
                *(uint16_t*)((char*)((x8 + x13)) - 0x20) = ((int32_t)(*(uint16_t*)((char*)((x12 + x13)) - 0x20)));
                *(int64_t*)((char*)((x8 + x13)) - 0x18) = *(int64_t*)((char*)((x12 + x13)) - 0x18);
                *(int64_t*)((char*)((x8 + x13)) - 0x10) = *(int64_t*)((char*)((x12 + x13)) - 0x10);
                *(int64_t*)((char*)((x8 + x13)) - 0x8) = *(int64_t*)((char*)((x12 + x13)) - 0x8);
                *(int64_t*)((char*)((x12 + x13)) - 0x18) = 0;
                *(int64_t*)((char*)((x12 + x13)) - 0x10) = 0;
                *(int64_t*)((char*)((x12 + x13)) - 0x8) = 0;
                x0 = (int64_t)(*(int64_t*)((char*)((x12 + x13)) - 0x8));
                x13 = (int64_t)((x13 - 128));
            } while (x14 != x13);
            *(int64_t*)(arg0) = (x8 + x13);
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x11;
            x21 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 != x21) {
                do {
                    auto call_17_1 = sub_56468(x20, (x22 - 128));
                    x0 = (int64_t)(call_17_1);
                    x22 = (int64_t)((x22 - 128));
                } while (x21 != x22);
            }
            if (x21 == 0) goto loc_5643c;
            loc_56414: // loop header
            return operator_delete@plt(x21);
        }
        *(int64_t*)(arg0) = x8;
        *(int64_t*)((char*)(arg0) + 0x8) = x9;
        *(int64_t*)((char*)(arg0) + 0x10) = x11;
        if (x21 != 0) goto loc_56414;
        goto loc_5643c;
        loc_56454:
        std_vector_base_common@plt(arg0);
        loc_5645c:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        // 0x561bc..0x56468: 171 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0x056468 (148 bytes, 37 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto sub_56468(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        *(int64_t*)(arg1) = &vtable_ExtraZombieProps;
        x20 = (int64_t)((arg1 + 0x68));
        if (*(int64_t*)(x20) != 0) {
            sub_52b28(arg1);
            operator_delete@plt(*(int64_t*)(arg1));
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x48))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x30))) & 1) != 0) goto loc_564d4;
            loc_564ac: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) != 0) goto loc_564e4;
            loc_564b4: // loop header
            return sub_49cec(arg1);
        }
        operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x58));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x30))) & 1) == 0) goto loc_564ac;
        loc_564d4:
        operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x40));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) == 0) goto loc_564b4;
        loc_564e4:
        operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x28));
        return sub_49cec(arg1);
        // 0x56468..0x564fc: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x0adf48 (8 bytes, 2 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    static auto sub_adf48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = arg1;
        return;
        // 0xadf48..0xadf50: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x0d0250) ---
    //   [0] 0x055e30  own implementation (rendered above); introduced by 21TStdVectorManipulatorI16ExtraZombiePropsE
    //   [1] 0x055e34  own implementation (rendered above); introduced by 21TStdVectorManipulatorI16ExtraZombiePropsE; deleting destructor (calls operator delete)
    //   [2] 0x055e3c  own implementation (rendered above); introduced by 21TStdVectorManipulatorI16ExtraZombiePropsE; deleting destructor (calls operator delete)
    //   [3] 0x0561ac  own implementation (rendered above); introduced by 21TStdVectorManipulatorI16ExtraZombiePropsE
};
