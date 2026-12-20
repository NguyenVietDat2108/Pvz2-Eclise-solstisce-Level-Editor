// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI18ConveyorPlantEntryEE | VTable: 0x23b4a28 (4 virtual slots) | type_info 0x23b4a50
// C++ name: Reflection::RCustomType::TStdVectorManipulator<ConveyorPlantEntry>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI18ConveyorPlantEntryEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_ConveyorPlantEntry : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x934ce0 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x934ce0..0x934ce4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x934ce4 (652 bytes, 163 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x8 = (int64_t)(arg3);
        x21 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x10))) != 0) {
            auto call_1_1 = sub_5b2aa4(*(int64_t*)(arg2), x8);
            x0 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)(arg2));
            x23 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_934f20;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_934e28;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_934e30;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_934e3c;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0x38e38e39), 253);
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
                x23 = (int64_t)((x23 + 72));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_934f4c:
        x0 = 1;
        loc_934f30:
        return x0;
        loc_934e28:
        x0 = 0;
        loc_934f20:
        goto loc_934f30;
        loc_934e30:
        sub_5b2bb0((x22 + 16), sp);
        loc_934e3c:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x9 = (int64_t)(*(int64_t*)(arg1));
            x10 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * 0x8e38e38e38e38e39));
            x23 = (int64_t)(((int32_t)x0));
            if ((uint64_t)((((int64_t)((x8 - x9)) >> 3) * 0x8e38e38e38e38e39)) < (uint64_t)(x23)) {
                sub_934f8c(arg1, (x23 - x10));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x25 = (int64_t)((x9 + (x23 * 72)));
                    if (x25 != x8) {
                        x26 = (int64_t)(x8);
                        do {
                            x26 = (int64_t)((x26 - 0x48));
                            if ((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x38));
                            }
                            x8 = (int64_t)(x26);
                        } while (x25 != x8);
                    }
                    *(int64_t*)((char*)(arg1) + 0x8) = x25;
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
                x25 = (int64_t)((x25 + 72));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_934f20;
        // 0x934ce4..0x934f70: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 34 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x934f70 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0x38e38e39);
        // 0x934f70..0x934f8c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x934f8c (580 bytes, 145 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_934f8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0x8e38e38e38e38e39);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0x8e38e38e38e38e39;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x11 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x10) + arg1));
            x22 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x10));
            x23 = 0x38e38e38e38e38e;
            if ((uint64_t)(((((int64_t)((x8 - x11)) >> 3) * x10) + arg1)) > (uint64_t)(x23)) goto loc_9351c8;
            x8 = (int64_t)((((int64_t)((x9 - x11)) >> 3) * 0x8e38e38e38e38e39));
            if ((uint64_t)(x8) <= (uint64_t)(0x1c71c71c71c71c6)) {
                x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x21)) ? x21 : (x8 << 1)));
                if (x23 == 0) goto loc_9351c0;
            }
            auto call_4_1 = operator_new@plt(((x23 + (x23 << 3)) << 3));
            x0 = (int64_t)(call_4_1);
            loc_93504c: // loop header
            x8 = (int64_t)((x0 + (x23 * 72)));
            x9 = (int64_t)((x0 + (x22 * 72)));
            x10 = 0x41200000;
            x11 = 0x3dcccccd; /* 0.1f */
            x12 = (int64_t)((x0 + (x22 * 72)));
            d0 = (double)(4.94e-321);
            d1 = (double)(simd_splat_imm(0xffffffff00000000));
            d2 = (double)(simd_splat_imm(0xffffffffffffffff));
            do {
                *(int64_t*)(x12) = 0;
                *(int64_t*)((char*)(x12) + 0x8) = 0;
                *(int64_t*)((char*)(x12) + 0x10) = 0;
                *(double*)((char*)(x12) + 0x18) = d0;
                *(int64_t*)((char*)(x12) + 0x20) = x10;
                *(int32_t*)((char*)(x12) + 0x28) = ((int32_t)x11);
                *(double*)((char*)(x12) + 0x2c) = d1;
                *(uint8_t*)((char*)(x12) + 0x3c) = 0;
                *(int64_t*)((char*)(x12) + 0x34) = 0;
                *(double*)((char*)(x12) + 0x40) = d2;
                x12 = (int64_t)((x12 + 72));
                x20 = (int64_t)((x20 - 1));
            } while (x20 != 0);
            x10 = (int64_t)(*(int64_t*)(arg0));
            x11 = (int64_t)((x0 + (x21 * 72)));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x12 == x10) goto loc_93515c;
            do {
                *(int64_t*)((char*)(x9) - 0x38) = *(int64_t*)((char*)(x12) - 0x38);
                *(__int128*)((char*)(x9) - 0x48) = *(__int128*)((char*)(x12) - 0x48);
                *(int64_t*)((char*)(x12) - 0x40) = 0;
                *(int64_t*)((char*)(x12) - 0x38) = 0;
                *(int64_t*)((char*)(x12) - 0x48) = 0;
                *(__int128*)((char*)(x9) - 0x10) = *(__int128*)((char*)(x12) - 0x10);
                *(__int128*)((char*)(x9) - 0x20) = *(__int128*)((char*)(x12) - 0x20);
                *(__int128*)((char*)(x9) - 0x30) = *(__int128*)((char*)(x12) - 0x30);
                x9 = (int64_t)((x9 - 72));
                x12 = (int64_t)((x12 - 72));
            } while (x10 != x12);
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(*(int64_t*)(arg0));
            goto loc_935160;
        }
        x9 = 0x41200000;
        x10 = 0x3dcccccd; /* 0.1f */
        d0 = (double)(4.94e-321);
        d1 = (double)(simd_splat_imm(0xffffffff00000000));
        d2 = (double)(simd_splat_imm(0xffffffffffffffff));
        do {
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(double*)((char*)(x8) + 0x18) = d0;
            *(int64_t*)((char*)(x8) + 0x20) = x9;
            *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)x10);
            *(double*)((char*)(x8) + 0x2c) = d1;
            *(uint8_t*)((char*)(x8) + 0x3c) = 0;
            *(int64_t*)((char*)(x8) + 0x34) = 0;
            *(double*)((char*)(x8) + 0x40) = d2;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 72);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 72));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_9351ac:
        return x0;
        loc_93515c:
        x20 = (int64_t)(x10);
        loc_935160:
        *(int64_t*)(arg0) = x9;
        *(int64_t*)((char*)(arg0) + 0x8) = x11;
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        if (x10 != x20) {
            x19 = (int64_t)(x10);
            do {
                x19 = (int64_t)((x19 - 0x48));
                if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                    auto call_17_1 = operator_delete@plt(*(int64_t*)((char*)(x10) - 0x38));
                    x0 = (int64_t)(call_17_1);
                }
                x10 = (int64_t)(x19);
            } while (x20 != x10);
        }
        if (x20 != 0) {
            return operator_delete@plt(x20);
        }
        goto loc_9351ac;
        loc_9351c0:
        x0 = 0;
        goto loc_93504c;
        loc_9351c8:
        throw_length_error_0x5ac8b8(arg0);
        // 0x934f8c..0x9351d0: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x23b4a28) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI18ConveyorPlantEntryEE
    //   [1] 0x934ce0  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI18ConveyorPlantEntryEE; deleting destructor (calls operator delete)
    //   [2] 0x934ce4  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI18ConveyorPlantEntryEE; deleting destructor (calls operator delete)
    //   [3] 0x934f70  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI18ConveyorPlantEntryEE
};
