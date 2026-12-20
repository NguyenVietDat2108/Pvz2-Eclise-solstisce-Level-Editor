// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI16SingleScreenFadeEE | VTable: 0x248bde8 (4 virtual slots) | type_info 0x248be10
// C++ name: Reflection::RCustomType::TStdVectorManipulator<SingleScreenFade>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI16SingleScreenFadeEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_SingleScreenFade : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1077ee8 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1077ee8..0x1077eec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1077eec (612 bytes, 153 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x8 = (int64_t)(arg3);
        x21 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x10))) != 0) {
            auto call_1_1 = sub_5b2aa4(*(int64_t*)(arg2), x8);
            x0 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)(arg2));
            x23 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_1078100;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_1078030;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_1078038;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_1078044;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 2))) * 0xb6db6db7), 253);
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
                x23 = (int64_t)((x23 + 28));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_107812c:
        x0 = 1;
        loc_1078110:
        return x0;
        loc_1078030:
        x0 = 0;
        loc_1078100:
        goto loc_1078110;
        loc_1078038:
        sub_5b2bb0((x22 + 16), sp);
        loc_1078044:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 2) * 0x6db6db6db6db6db7));
            x23 = (int64_t)(((int32_t)x0));
            if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x8)) >> 2) * 0x6db6db6db6db6db7)) < (uint64_t)(x23)) {
                sub_107816c(arg1, (x23 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    *(int64_t*)((char*)(arg1) + 0x8) = (x8 + (x23 * 28));
                }
            }
            x25 = 0;
            x26 = 0;
            do {
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                arg4->vfunc_11((*(int64_t*)(arg1) + x25), arg2, sp);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                x25 = (int64_t)((x25 + 28));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_1078100;
        // 0x1077eec..0x1078150: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x1078150 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 2))) * 0xb6db6db7);
        // 0x1078150..0x107816c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x107816c (500 bytes, 125 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_107816c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 2) * 0x6db6db6db6db6db7);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0x6db6db6db6db6db7;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)(((((int64_t)((x21 - *(int64_t*)(arg0))) >> 2) * x9) + arg1));
            x10 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((((int64_t)((x21 - *(int64_t*)(arg0))) >> 2) * prev_x9_1));
            x23 = 0x924924924924924;
            if ((uint64_t)(x9) > (uint64_t)(x23)) goto loc_1078334;
            x8 = (int64_t)((((int64_t)((x8 - x10)) >> 2) * 0x6db6db6db6db6db7));
            if ((uint64_t)(x8) <= (uint64_t)(0x492492492492491)) {
                x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x23 == 0) goto loc_107832c;
            }
            auto call_4_1 = operator_new@plt((x23 * 28));
            x21 = (int64_t)(call_4_1);
            loc_1078238: // loop header
            x8 = (int64_t)((x21 + (x22 * 28)));
            x23 = (int64_t)((x21 + (x23 * 28)));
            x24 = (int64_t)((x21 + (x22 * 28)));
            x26 = 0x100000000;
            do {
                *(int32_t*)(x8) = 0;
                sub_153bb8c((x8 + 0x4));
                *(int64_t*)((char*)(x8) + 0x14) = x26;
                int64_t prev_x8_6 = x8;
                x8 = (int64_t)(((x8 + 0x4) + 24));
                x20 = (int64_t)((x20 - 1));
                x25 = (int64_t)(prev_x8_6);
            } while (x20 != 0);
            x0 = (int64_t)(*(int64_t*)(arg0));
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 != x0) {
                x22 = 0;
                x26 = (int64_t)((x0 - x20));
                do {
                    *(int32_t*)((char*)((x24 + x22)) - 0x1c) = ((int32_t)(*(int32_t*)((char*)((x20 + x22)) - 0x1c)));
                    sub_153bb9c(((x24 + x22) - 24), ((x20 + x22) - 24));
                    *(int64_t*)((char*)((x24 + x22)) - 0x8) = *(int64_t*)((char*)((x20 + x22)) - 0x8);
                    x22 = (int64_t)((x22 - 28));
                } while (x26 != x22);
                x0 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)((x24 + x22));
            }
            *(int64_t*)(arg0) = x24;
            *(int64_t*)((char*)(arg0) + 0x8) = (x25 + 28);
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            if (x0 == 0) {
                loc_1078310:
                return x0;
            }
            return operator_delete@plt(x0);
        }
        x22 = 0x100000000;
        do {
            *(int32_t*)(x21) = 0;
            auto call_14_1 = sub_153bb8c((x21 + 4));
            *(int64_t*)((char*)(x21) + 0x14) = x22;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 28);
            x0 = (int64_t)(call_14_1);
            x20 = (int64_t)((x20 - 1));
            x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 28));
        } while (x20 != 0);
        goto loc_1078310;
        loc_107832c:
        x21 = 0;
        goto loc_1078238;
        loc_1078334:
        throw_length_error_0x5ac8b8(arg0);
        // 0x107816c..0x1078360: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x248bde8) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI16SingleScreenFadeEE
    //   [1] 0x1077ee8  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI16SingleScreenFadeEE; deleting destructor (calls operator delete)
    //   [2] 0x1077eec  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI16SingleScreenFadeEE; deleting destructor (calls operator delete)
    //   [3] 0x1078150  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI16SingleScreenFadeEE
};
