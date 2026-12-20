// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: 21TStdVectorManipulatorI9RtWeakPtrIN4Sexy8RtObjectEEE | VTable: 0x0d1658 (4 virtual slots) | type_info 0x0d1678
// C++ name: TStdVectorManipulator<RtWeakPtr<Sexy::RtObject> >
// Inheritance (RTTI primary bases): 21TStdVectorManipulatorI9RtWeakPtrIN4Sexy8RtObjectEEE
// Output group: other
#pragma once
#include "../arm64_intrinsics.h"

class TStdVectorManipulator_RtWeakPtr_Sexy_RtObject {
public:
    // vtable[0] @ 0x06c5e4 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6c5e4..0x6c5e8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x06c5e8 (8 bytes, 2 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(arg1);
        // 0x6c5e8..0x6c5f0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x06c5f0 (892 bytes, 223 instructions) - deleting destructor (calls operator delete)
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
                    if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_6c774;
                    *(int64_t*)(x9) = x23;
                    *(int64_t*)((char*)(x22) + 0x18) = (x9 + 0x8);
                    goto loc_6c810;
                }
            }
            x19 = 0;
            goto loc_6c90c;
        }
        auto call_6_1 = sub_adcdc(0x5b2440);
        ((auto(*)(...))(call_6_1))(*(int64_t*)((char*)(arg2) + 0x8), arg3, ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3), 253);
        x8 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (*(int64_t*)((char*)(arg1) + 0x8) != x8) {
            x23 = 0;
            x24 = 0;
            loc_6c6fc:
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            x19->vfunc_11((x8 + x23), arg2, &local_8);
            if (((local_8) & 1) == 0) goto loc_6c6e4;
            operator_delete@plt(local_18);
            goto loc_6c6e4;
        }
        do {
            *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
            local_8 = 254;
            auto call_11_1 = sub_adcdc(0x14f8794);
            ((auto(*)(...))(call_11_1))(*(int64_t*)(x22), &local_8, 1);
            x19 = 1;
            loc_6c90c:
            return ((int32_t)x19);
            loc_6c6e4: // loop header
            x8 = (int64_t)(*(int64_t*)(x20));
            x23 = (int64_t)((x23 + 8));
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)(x24) >= (uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 3)));
        goto loc_6c6fc;
        loc_6c774:
        int64_t prev_x9_12 = x9;
        x9 = (int64_t)((((int64_t)((x9 - *(int64_t*)((x22 + 16)))) >> 3) + 1));
        x24 = (int64_t)(*(int64_t*)((x22 + 16)));
        x25 = (int64_t)((prev_x9_12 - *(int64_t*)((x22 + 16))));
        x28 = (int64_t)(((int64_t)((prev_x9_12 - *(int64_t*)((x22 + 16)))) >> 3));
        if (((uint64_t)(x9) >> 61) == 0) {
            auto v13_1 = (((uint64_t)(0xfffffffffffffff) > (uint64_t)(((int64_t)((x8 - x24)) >> 3))) ? (((uint64_t)(((int64_t)((x8 - x24)) >> 2)) < (uint64_t)(x9)) ? x9 : ((int64_t)((x8 - x24)) >> 2)) : 0x1fffffffffffffff);
            x29 = (int64_t)(v13_1);
            if (x29 != 0) {
                if (((uint64_t)(x29) >> 61) != 0) goto loc_6c93c;
                auto call_15_1 = operator_new@plt((x29 << 3));
                x26 = (int64_t)(call_15_1);
                goto loc_6c7d0;
            }
            x26 = 0;
            loc_6c7d0:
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
            loc_6c810:
            auto call_21_1 = sub_adcdc((x25 + 56));
            auto vcall_21_2 = ((auto(*)(...))(call_21_1))(x22, x23);
            x22 = (int64_t)(vcall_21_2);
            if (((int32_t)(x22)) >= 1) {
                x8 = (int64_t)(*(int64_t*)(arg1));
                x9 = (int64_t)((x22 & 0xffffffff));
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)((x9 - ((int64_t)((x23 - x8)) >> 3))) > (uint64_t)(0)) {
                    sub_6c97c(arg1);
                } else {
                    if ((nzcv & 2u) == 0u) {
                        x24 = (int64_t)((x8 + (x9 << 3)));
                        loc_6c860: // loop header
                        if (x24 != x23) {
                            auto call_27_1 = sub_adcdc(0x14d8b08);
                            ((auto(*)(...))(call_27_1))((x23 - 8), 0);
                            x23 = (int64_t)((x23 - 8));
                            goto loc_6c860;
                        }
                        *(int64_t*)((char*)(arg1) + 0x8) = x24;
                    }
                }
                x22 = (int64_t)((x22 & 0xffffffff));
                x23 = 0;
                x24 = 0;
                loc_6c8b0:
                x8 = (int64_t)(*(int64_t*)(x20));
                if ((uint64_t)(x24) >= (uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 3))) goto loc_6c930;
                local_8 = 0;
                local_10 = 0;
                local_18 = 0;
                x19->vfunc_11((x8 + x23), arg2, &local_8);
                if (((local_8) & 1) == 0) goto loc_6c8a0;
                operator_delete@plt(local_18);
                goto loc_6c8a0;
            }
            loc_6c8f8:
            *(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18) = (*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18) - 8);
            x19 = 1;
            goto loc_6c90c;
        }
        loc_6c938:
        std_vector_base_common@plt();
        loc_6c93c:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        loc_6c8a0: // loop header
        x23 = (int64_t)((x23 + 8));
        x24 = (int64_t)((x24 + 1));
        if (x22 == x24) goto loc_6c8f8;
        goto loc_6c8b0;
        loc_6c930:
        std_vector_base_common@plt(x20);
        goto loc_6c938;
        // 0x6c5f0..0x6c96c: 223 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 42 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x06c96c (16 bytes, 4 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3);
        // 0x6c96c..0x6c97c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x06c97c (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto sub_6c97c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)(arg1);
        if ((uint64_t)(x21) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 3))) {
            x9 = (int64_t)((((int64_t)((x19 - *(int64_t*)(arg0))) >> 3) + arg1));
            x22 = (int64_t)(((int64_t)((x19 - *(int64_t*)(arg0))) >> 3));
            x23 = (int64_t)(*(int64_t*)(arg0));
            if (((uint64_t)(x9) >> 61) != 0) goto loc_6cac0;
            auto v2_1 = (((uint64_t)(0xfffffffffffffff) > (uint64_t)(((int64_t)((x8 - x23)) >> 3))) ? (((uint64_t)(((int64_t)((x8 - x23)) >> 2)) < (uint64_t)(x9)) ? x9 : ((int64_t)((x8 - x23)) >> 2)) : 0x1fffffffffffffff);
            x24 = (int64_t)(v2_1);
            if (x24 == 0) goto loc_6ca18;
            if (((uint64_t)(x24) >> 61) != 0) goto loc_6cac8;
            auto call_4_1 = operator_new@plt((x24 << 3));
            x0 = (int64_t)(call_4_1);
            goto loc_6ca1c;
        }
        if (arg1 != 0) {
            auto call_6_1 = memset@plt(x19, 0, (arg1 << 3));
            x0 = (int64_t)(call_6_1);
            x19 = (int64_t)(((arg1 << 3) + x19));
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x19;
        loc_6caac:
        return x0;
        loc_6ca18:
        x0 = 0;
        loc_6ca1c:
        auto call_9_1 = memset@plt((x0 + (x22 << 3)), 0, (arg1 << 3));
        int64_t prev_x0_9 = x0;
        x0 = (int64_t)(call_9_1);
        int64_t prev_x22_9 = x22;
        x22 = (int64_t)((prev_x0_9 + (x22 << 3)));
        x24 = (int64_t)((prev_x0_9 + (x24 << 3)));
        x25 = (int64_t)(((arg1 << 3) + (prev_x0_9 + (prev_x22_9 << 3))));
        if (x19 != x23) {
            do {
                *(int64_t*)((x22 - 0x8)) = *(int64_t*)((x19 - 0x8));
                x19 = (int64_t)((x19 - 0x8));
                x22 = (int64_t)((x22 - 0x8));
            } while (x23 != x19);
            x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg0));
            goto loc_6ca5c;
        }
        x21 = (int64_t)(x19);
        loc_6ca5c:
        *(int64_t*)(arg0) = x22;
        *(int64_t*)((char*)(arg0) + 0x8) = x25;
        *(int64_t*)((char*)(arg0) + 0x10) = x24;
        loc_6ca64: // loop header
        if (x21 != x19) {
            auto call_15_1 = sub_adcdc(0x14d8b08);
            auto vcall_15_2 = ((auto(*)(...))(call_15_1))((x19 - 8), 0);
            x0 = (int64_t)(vcall_15_2);
            x19 = (int64_t)((x19 - 8));
            goto loc_6ca64;
        }
        if (x21 != 0) {
            return operator_delete@plt(x21);
        }
        goto loc_6caac;
        loc_6cac0:
        std_vector_base_common@plt(arg0);
        loc_6cac8:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        // 0x6c97c..0x6cad8: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x0d1658) ---
    //   [0] 0x06c5e4  own implementation (rendered above); introduced by 21TStdVectorManipulatorI9RtWeakPtrIN4Sexy8RtObjectEEE
    //   [1] 0x06c5e8  own implementation (rendered above); introduced by 21TStdVectorManipulatorI9RtWeakPtrIN4Sexy8RtObjectEEE; deleting destructor (calls operator delete)
    //   [2] 0x06c5f0  own implementation (rendered above); introduced by 21TStdVectorManipulatorI9RtWeakPtrIN4Sexy8RtObjectEEE; deleting destructor (calls operator delete)
    //   [3] 0x06c96c  own implementation (rendered above); introduced by 21TStdVectorManipulatorI9RtWeakPtrIN4Sexy8RtObjectEEE
};
