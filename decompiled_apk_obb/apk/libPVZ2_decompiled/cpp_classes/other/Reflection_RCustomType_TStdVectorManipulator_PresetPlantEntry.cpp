// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI16PresetPlantEntryEE | VTable: 0x238c188 (4 virtual slots) | type_info 0x238c1b0
// C++ name: Reflection::RCustomType::TStdVectorManipulator<PresetPlantEntry>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI16PresetPlantEntryEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_PresetPlantEntry : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6cc358 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x6cc358..0x6cc35c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6cc35c (616 bytes, 154 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_6cc574;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_6cc494;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_6cc49c;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_6cc4a8;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5), 253);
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
                x23 = (int64_t)((x23 + 32));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_6cc5a0:
        x0 = 1;
        loc_6cc584:
        return x0;
        loc_6cc494:
        x0 = 0;
        loc_6cc574:
        goto loc_6cc584;
        loc_6cc49c:
        sub_5b2bb0((x22 + 16), sp);
        loc_6cc4a8:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x9 = (int64_t)(*(int64_t*)(arg1));
            x10 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5));
            x23 = (int64_t)(((int32_t)x0));
            if ((uint64_t)(((int64_t)((x8 - x9)) >> 5)) < (uint64_t)(x23)) {
                sub_6cc5d4(arg1, (x23 - x10));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x25 = (int64_t)((x9 + (x23 << 5)));
                    if (x25 != x8) {
                        x26 = (int64_t)(x8);
                        do {
                            x26 = (int64_t)((x26 - 0x20));
                            if ((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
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
                x25 = (int64_t)((x25 + 32));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_6cc574;
        // 0x6cc35c..0x6cc5c4: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 34 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x6cc5c4 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5);
        // 0x6cc5c4..0x6cc5d4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6cc5d4 (504 bytes, 126 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6cc5d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        double d0 = 0.0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 5)) < (uint64_t)(x20)) {
            x10 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)(((int64_t)((x8 - *(int64_t*)(arg0))) >> 5));
            x22 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 5) + arg1));
            if (((uint64_t)((((int64_t)((x8 - x10)) >> 5) + arg1)) >> 59) != 0) goto loc_6cc7b0;
            x8 = (int64_t)((x9 - x10));
            if ((uint64_t)(((int64_t)(x8) >> 5)) > (uint64_t)(0x3fffffffffffffe)) goto loc_6cc6b0;
            x23 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 4)) < (uint64_t)(x22)) ? x22 : ((int64_t)(x8) >> 4)));
            if (x23 == 0) goto loc_6cc7a8;
            if (((uint64_t)(x23) >> 59) == 0) goto loc_6cc6b4;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        d0 = (double)(simd_splat_imm(0xffffffffffffffff));
        do {
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(int64_t*)(x8) = 0;
            *(double*)((char*)(x8) + 0x18) = d0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 32);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 32));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_6cc794:
        return x0;
        loc_6cc6b0:
        x23 = 0x7ffffffffffffff;
        loc_6cc6b4:
        auto call_10_1 = operator_new@plt((x23 << 5));
        x0 = (int64_t)(call_10_1);
        loc_6cc6bc: // loop header
        x8 = (int64_t)((x0 + (x23 << 5)));
        x9 = (int64_t)((x0 + (x21 << 5)));
        x11 = (int64_t)((x0 + (x21 << 5)));
        d0 = (double)(simd_splat_imm(0xffffffffffffffff));
        do {
            *(int64_t*)(x9) = 0;
            *(int64_t*)((char*)(x9) + 0x8) = 0;
            *(int64_t*)((char*)(x9) + 0x10) = 0;
            *(double*)((char*)(x9) + 0x18) = d0;
            x9 = (int64_t)((x9 + 32));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = (int64_t)((x0 + (x22 << 5)));
        x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x12 != x9) {
            x11 = (int64_t)(((x21 - 1) - ((uint64_t)(((x12 - 32) - x9)) >> 5)));
            x13 = (int64_t)(((x0 + (x21 << 5)) - 8));
            do {
                *(int64_t*)((char*)(x13) - 0x8) = *(int64_t*)((char*)(x12) - 0x10);
                *(__int128*)((char*)(x13) - 0x18) = *(__int128*)((char*)(x12) - 0x20);
                *(int64_t*)((char*)(x12) - 0x18) = 0;
                *(int64_t*)((char*)(x12) - 0x10) = 0;
                *(int64_t*)((char*)(x12) - 0x20) = 0;
                *(int64_t*)(x13) = *(int64_t*)((char*)(x12) - 0x8);
                x12 = (int64_t)((x12 - 32));
                x13 = (int64_t)((x13 - 0x20));
            } while (x9 != x12);
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x11 = (int64_t)((x0 + (x11 << 5)));
            x20 = (int64_t)(*(int64_t*)(arg0));
            goto loc_6cc748;
        }
        x20 = (int64_t)(x9);
        loc_6cc748:
        *(int64_t*)(arg0) = x11;
        *(int64_t*)((char*)(arg0) + 0x8) = x10;
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        if (x9 != x20) {
            x19 = (int64_t)(x9);
            do {
                x19 = (int64_t)((x19 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                    auto call_21_1 = operator_delete@plt(*(int64_t*)((char*)(x9) - 0x10));
                    x0 = (int64_t)(call_21_1);
                }
                x9 = (int64_t)(x19);
            } while (x20 != x9);
        }
        if (x20 != 0) {
            return operator_delete@plt(x20);
        }
        goto loc_6cc794;
        loc_6cc7a8:
        x0 = 0;
        goto loc_6cc6bc;
        loc_6cc7b0:
        throw_length_error_0x5ac8b8(arg0);
        // 0x6cc5d4..0x6cc7cc: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x238c188) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI16PresetPlantEntryEE
    //   [1] 0x6cc358  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI16PresetPlantEntryEE; deleting destructor (calls operator delete)
    //   [2] 0x6cc35c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI16PresetPlantEntryEE; deleting destructor (calls operator delete)
    //   [3] 0x6cc5c4  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI16PresetPlantEntryEE
};
