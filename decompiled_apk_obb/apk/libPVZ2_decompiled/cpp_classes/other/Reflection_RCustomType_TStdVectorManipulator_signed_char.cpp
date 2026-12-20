// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorIaEE | VTable: 0x238d308 (4 virtual slots) | type_info 0x238d330
// C++ name: Reflection::RCustomType::TStdVectorManipulator<signed char>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorIaEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_signed_char : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6da0c4 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x6da0c4..0x6da0c8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6da0c8 (564 bytes, 141 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x8 = (int64_t)(arg3);
        x21 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x10))) != 0) {
            auto call_1_1 = sub_5b2aa4(*(int64_t*)(arg2), x8);
            x0 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)(arg2));
            x23 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_6da2ac;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_6da200;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_6da208;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_6da214;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, (((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) - ((int32_t)(*(int32_t*)(arg1)))), 253);
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        x23 = (int64_t)(*(int64_t*)(arg1));
        if (x23 != x21) {
            do {
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                arg4->vfunc_11(x23, arg2, sp);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                x23 = (int64_t)((x23 + 1));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_6da2d8:
        x0 = 1;
        loc_6da2bc:
        return x0;
        loc_6da200:
        x0 = 0;
        loc_6da2ac:
        goto loc_6da2bc;
        loc_6da208:
        sub_5b2bb0((x22 + 16), sp);
        loc_6da214:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
            x23 = (int64_t)(((int32_t)x0));
            if ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x8)) < (uint64_t)(x23)) {
                sub_6da30c(arg1, (x23 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    *(int64_t*)((char*)(arg1) + 0x8) = (x8 + x23);
                }
            }
            x25 = 0;
            do {
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                arg4->vfunc_11((*(int64_t*)(arg1) + x25), arg2, sp);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                x25 = (int64_t)((x25 + 1));
            } while ((uint64_t)(x25) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_6da2ac;
        // 0x6da0c8..0x6da2fc: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x6da2fc (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) - ((int32_t)(*(int32_t*)(arg1))));
        // 0x6da2fc..0x6da30c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6da30c (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6da30c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) < (uint64_t)(x20)) {
            x9 = (int64_t)(((x25 - *(int64_t*)(arg0)) + arg1));
            x21 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((x25 - *(int64_t*)(arg0)));
            if (x9 < 0) goto loc_6da418;
            x8 = (int64_t)((x8 - x21));
            if ((uint64_t)(x8) > (uint64_t)(0x3ffffffffffffffe)) goto loc_6da390;
            x24 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
            if (x24 != 0) goto loc_6da394;
            x23 = 0;
            goto loc_6da3a0;
        }
        do {
            *(uint8_t*)(x25) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 1);
            x20 = (int64_t)((x20 - 1));
            x25 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 1));
        } while (x20 != 0);
        loc_6da400:
        return x0;
        loc_6da390:
        x24 = 0x7fffffffffffffff;
        loc_6da394:
        auto call_8_1 = operator_new@plt(x24);
        x23 = (int64_t)(call_8_1);
        loc_6da3a0:
        auto call_9_1 = memset@plt((x23 + x22), 0, arg1);
        x0 = (int64_t)(call_9_1);
        x20 = (int64_t)((x23 + ((x25 + arg1) - x21)));
        x24 = (int64_t)((x23 + x24));
        if (x22 >= 1) {
            auto call_10_1 = memcpy@plt(x23, x21, x22);
            x0 = (int64_t)(call_10_1);
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        *(int64_t*)((char*)(arg0) + 0x10) = x24;
        if (x21 != 0) {
            return operator_delete@plt(x21);
        }
        goto loc_6da400;
        loc_6da418:
        throw_length_error_0x5ac8b8(arg0);
        // 0x6da30c..0x6da420: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x238d308) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorIaEE
    //   [1] 0x6da0c4  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorIaEE; deleting destructor (calls operator delete)
    //   [2] 0x6da0c8  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorIaEE; deleting destructor (calls operator delete)
    //   [3] 0x6da2fc  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorIaEE
};
