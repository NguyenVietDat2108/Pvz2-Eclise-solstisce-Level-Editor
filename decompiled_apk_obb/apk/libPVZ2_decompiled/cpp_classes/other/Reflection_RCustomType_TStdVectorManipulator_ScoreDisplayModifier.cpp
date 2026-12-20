// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI20ScoreDisplayModifierEE | VTable: 0x238e068 (4 virtual slots) | type_info 0x238e090
// C++ name: Reflection::RCustomType::TStdVectorManipulator<ScoreDisplayModifier>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI20ScoreDisplayModifierEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_ScoreDisplayModifier : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6e7d60 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x6e7d60..0x6e7d64: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6e7d64 (612 bytes, 153 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_6e7f78;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_6e7ea8;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_6e7eb0;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_6e7ebc;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 2))) * 0xba2e8ba3), 253);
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
                x23 = (int64_t)((x23 + 44));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_6e7fa4:
        x0 = 1;
        loc_6e7f88:
        return x0;
        loc_6e7ea8:
        x0 = 0;
        loc_6e7f78:
        goto loc_6e7f88;
        loc_6e7eb0:
        sub_5b2bb0((x22 + 16), sp);
        loc_6e7ebc:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 2) * 0x2e8ba2e8ba2e8ba3));
            x23 = (int64_t)(((int32_t)x0));
            if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x8)) >> 2) * 0x2e8ba2e8ba2e8ba3)) < (uint64_t)(x23)) {
                sub_6e7fe4(arg1, (x23 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    *(int64_t*)((char*)(arg1) + 0x8) = (x8 + (x23 * 44));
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
                x25 = (int64_t)((x25 + 44));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_6e7f78;
        // 0x6e7d64..0x6e7fc8: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x6e7fc8 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 2))) * 0xba2e8ba3);
        // 0x6e7fc8..0x6e7fe4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6e7fe4 (568 bytes, 142 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6e7fe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 2) * 0x2e8ba2e8ba2e8ba3);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0x2e8ba2e8ba2e8ba3;
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(arg0))) >> 2) * x10) + arg1));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((((int64_t)((prev_x8_1 - *(int64_t*)(arg0))) >> 2) * x10));
            x25 = 0x5d1745d1745d174;
            if ((uint64_t)(x8) > (uint64_t)(x25)) goto loc_6e81f0;
            x9 = (int64_t)((((int64_t)((x9 - x11)) >> 2) * 0x2e8ba2e8ba2e8ba3));
            if ((uint64_t)(x9) <= (uint64_t)(0x2e8ba2e8ba2e8b9)) {
                x25 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x25 == 0) goto loc_6e81e8;
            }
            auto call_4_1 = operator_new@plt((x25 * 44));
            x21 = (int64_t)(call_4_1);
            loc_6e80b0: // loop header
            *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1b9d6f0) /* rodata 0x1b9d6f0: f32x4={1.0f, 2.0f, 0.5f, 1.0f} */;
            int64_t prev_x22_5 = x22;
            x22 = (int64_t)((x21 + (x25 * 44)));
            x23 = (int64_t)((x21 + (prev_x22_5 * 44)));
            x24 = (int64_t)((prev_x22_5 * 44));
            x25 = 0x3f99999a; /* 1.2f */
            do {
                *(int64_t*)(((x21 + x24) + 0x1c)) = 0;
                *(int64_t*)((char*)((x21 + x24)) + 0x24) = 0;
                *(__int128*)((x21 + x24)) = *(__int128*)(&local_0);
                *(int64_t*)((char*)((x21 + x24)) + 0x10) = x25;
                *(int32_t*)((char*)((x21 + x24)) + 0x18) = 0;
                sub_153bc90(((x21 + x24) + 0x1c), 1);
                x20 = (int64_t)((x20 - 1));
                x24 = (int64_t)((x24 + 44));
            } while (x20 != 0);
            x0 = (int64_t)(*(int64_t*)(arg0));
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 != x0) {
                x25 = 0;
                x26 = (int64_t)((x0 - x20));
                do {
                    *(__int128*)((char*)((x23 + x25)) - 0x20) = *(__int128*)((char*)((x20 + x25)) - 0x20);
                    *(__int128*)((char*)((x23 + x25)) - 0x2c) = *(__int128*)((char*)((x20 + x25)) - 0x2c);
                    sub_153bb9c(((x23 + x25) - 16), ((x20 + x25) - 16));
                    x25 = (int64_t)((x25 - 44));
                } while (x26 != x25);
                x0 = (int64_t)(*(int64_t*)(arg0));
                x23 = (int64_t)((x23 + x25));
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = (x21 + x24);
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x0 == 0) {
                loc_6e81cc:
                return x0;
            }
            return operator_delete@plt(x0);
        }
        *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1b9d6f0) /* rodata 0x1b9d6f0: f32x4={1.0f, 2.0f, 0.5f, 1.0f} */;
        x21 = 0x3f99999a; /* 1.2f */
        do {
            *(int64_t*)((x8 + 0x1c)) = 0;
            *(int64_t*)((char*)(x8) + 0x24) = 0;
            *(__int128*)(x8) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(x8) + 0x10) = x21;
            *(int32_t*)((char*)(x8) + 0x18) = 0;
            auto call_14_1 = sub_153bc90((x8 + 0x1c), 1);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 44);
            x0 = (int64_t)(call_14_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 44));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        goto loc_6e81cc;
        loc_6e81e8:
        x21 = 0;
        goto loc_6e80b0;
        loc_6e81f0:
        throw_length_error_0x5ac8b8(arg0);
        // 0x6e7fe4..0x6e821c: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x238e068) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI20ScoreDisplayModifierEE
    //   [1] 0x6e7d60  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI20ScoreDisplayModifierEE; deleting destructor (calls operator delete)
    //   [2] 0x6e7d64  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI20ScoreDisplayModifierEE; deleting destructor (calls operator delete)
    //   [3] 0x6e7fc8  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI20ScoreDisplayModifierEE
};
