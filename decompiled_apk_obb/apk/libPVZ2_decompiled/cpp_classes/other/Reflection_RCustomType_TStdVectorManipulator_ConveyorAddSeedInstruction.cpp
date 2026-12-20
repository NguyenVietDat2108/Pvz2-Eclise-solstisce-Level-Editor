// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI26ConveyorAddSeedInstructionEE | VTable: 0x23b4a78 (4 virtual slots) | type_info 0x23b4aa0
// C++ name: Reflection::RCustomType::TStdVectorManipulator<ConveyorAddSeedInstruction>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI26ConveyorAddSeedInstructionEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_ConveyorAddSeedInstruction : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x9353e0 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x9353e0..0x9353e4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x9353e4 (624 bytes, 156 instructions) - deleting destructor (calls operator delete)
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_935604;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_93551c;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_935524;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_935530;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 6), 253);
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
                x23 = (int64_t)((x23 + 64));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_935630:
        x0 = 1;
        loc_935614:
        return x0;
        loc_93551c:
        x0 = 0;
        loc_935604:
        goto loc_935614;
        loc_935524:
        sub_5b2bb0((x22 + 16), sp);
        loc_935530:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x9 = (int64_t)(*(int64_t*)(arg1));
            x10 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 6));
            x25 = (int64_t)(((int32_t)x0));
            if ((uint64_t)(((int64_t)((x8 - x9)) >> 6)) < (uint64_t)(x25)) {
                sub_935664(arg1, (x25 - x10));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x26 = (int64_t)((x9 + (x25 << 6)));
                    if (x26 != x8) {
                        do {
                            x23 = (int64_t)((x8 - 64));
                            if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x38))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x28));
                            }
                            RtWeakPtr_Reset_0x14d9154(x23);
                            x8 = (int64_t)(x23);
                        } while (x26 != x8);
                    }
                    *(int64_t*)((char*)(arg1) + 0x8) = x26;
                }
            }
            x23 = 0;
            x26 = 0;
            do {
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                arg4->vfunc_11((*(int64_t*)(arg1) + x23), arg2, sp);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                x23 = (int64_t)((x23 + 64));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x25));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_935604;
        // 0x9353e4..0x935654: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x935654 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 6);
        // 0x935654..0x935664: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x935664 (644 bytes, 161 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_935664(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(((int64_t)((x9 - *(int64_t*)((char*)(x19) + 0x8))) >> 6)) < (uint64_t)(x20)) {
            x8 = (int64_t)((arg0 + 0x10));
            x10 = (int64_t)((((int64_t)((x21 - *(int64_t*)(arg0))) >> 6) + arg1));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)(((int64_t)((x21 - *(int64_t*)(arg0))) >> 6));
            if (((uint64_t)(x10) >> 58) != 0) goto loc_935870;
            x9 = (int64_t)((x9 - x11));
            if ((uint64_t)(((int64_t)(x9) >> 6)) >= (uint64_t)(0x1ffffffffffffff)) goto loc_935780;
            local_28 = 0;
            local_30 = (int64_t)(x8);
            x23 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 5)) < (uint64_t)(x10)) ? x10 : ((int64_t)(x9) >> 5)));
            if (x23 == 0) goto loc_935864;
            if (((uint64_t)(x23) >> 58) == 0) goto loc_935788;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1bba860) /* rodata 0x1bba860: i32x4={1000, 0, 0, -1} */;
        d8 = (double)(simd_pack_f32x2(10.0f, 0.1f)); /* rodata 0x1bba878 */
        do {
            auto call_7_1 = RtWeakPtr_InitNull_0x14d90dc(x21);
            *(int64_t*)((char*)(x21) + 0x10) = 0;
            *(int64_t*)((char*)(x21) + 0x18) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            *(double*)((char*)(x21) + 0x30) = d8;
            *(int32_t*)((char*)(x21) + 0x38) = 0;
            *(__int128*)((char*)(x21) + 0x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 64);
            x0 = (int64_t)(call_7_1);
            x20 = (int64_t)((x20 - 1));
            x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 64));
        } while (x20 != 0);
        loc_935838:
        return x0;
        loc_935780:
        local_28 = 0;
        local_30 = (int64_t)(x8);
        x23 = 0x3ffffffffffffff;
        loc_935788:
        auto call_10_1 = operator_new@plt((x23 << 6));
        x0 = (int64_t)(call_10_1);
        loc_935790: // loop header
        *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1bba860) /* rodata 0x1bba860: i32x4={1000, 0, 0, -1} */;
        local_10 = (int64_t)(x0);
        x21 = (int64_t)((x0 + (x21 << 6)));
        d8 = (double)(simd_pack_f32x2(10.0f, 0.1f)); /* rodata 0x1bba878 */
        do {
            RtWeakPtr_InitNull_0x14d90dc(x21);
            *(int64_t*)((char*)(x21) + 0x10) = 0;
            *(int64_t*)((char*)(x21) + 0x18) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            *(double*)((char*)(x21) + 0x30) = d8;
            *(int32_t*)((char*)(x21) + 0x38) = 0;
            *(__int128*)((char*)(x21) + 0x20) = *(__int128*)(&local_0);
            x20 = (int64_t)((x20 - 1));
            x21 = (int64_t)((local_20 + 64));
        } while (x20 != 0);
        sub_9358e8(arg0, &local_10);
        loc_935804:
        x8 = (int64_t)(local_20);
        if (x8 != x20) {
            x19 = (int64_t)((x8 - 64));
            if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x38))) & 1) == 0) goto loc_9357fc;
            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x28));
            goto loc_9357fc;
        }
        x0 = (int64_t)(local_10);
        if (x0 != 0) {
            auto call_19_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_19_1);
        }
        goto loc_935838;
        loc_9357fc: // loop header
        RtWeakPtr_Reset_0x14d9154(x19);
        goto loc_935804;
        loc_935864:
        x0 = 0;
        goto loc_935790;
        loc_935870:
        throw_length_error_0x5ac8b8(arg0);
        // 0x935664..0x9358e8: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 33 basic blocks (2 unwind)
    }

    // helper @ 0x9358e8 (392 bytes, 98 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9358e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x27 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            local_8 = (int64_t)(x0);
            x28 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            do {
                RtWeakPtr_InitNull_0x14d90dc((x28 - 64));
                RtWeakPtr_CopyAssign_0x14d920c((x28 - 64), (x21 - 64));
                *(int64_t*)((x28 - 0x38)) = 0;
                *(int64_t*)((char*)((x28 - 0x38)) + 0x8) = 0;
                *(int64_t*)((char*)((x28 - 0x38)) + 0x10) = 0;
                x8 = (int64_t)((x21 - 0x38));
                x19 = (int64_t)((x21 - 64));
                x23 = (int64_t)((x28 - 0x38));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                    *(__int128*)(x23) = *(__int128*)(x8);
                } else {
                    x24 = (int64_t)(*(int64_t*)((char*)(x21) - 0x30));
                    if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_935a4c;
                    x25 = (int64_t)(*(int64_t*)((char*)(x21) - 0x28));
                    if ((uint64_t)(x24) < (uint64_t)(23)) {
                        *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                        x23 = (int64_t)((x23 + 0x1));
                        if (x24 != 0) goto loc_9359b0;
                        goto loc_9359c0;
                    }
                    auto call_8_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                    *(int64_t*)((char*)(x28) - 0x30) = x24;
                    *(int64_t*)((char*)(x28) - 0x28) = call_8_1;
                    *(int64_t*)((char*)(x28) - 0x38) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
                    x23 = (int64_t)(call_8_1);
                    loc_9359b0:
                    memcpy@plt(x23, x25, x24);
                    loc_9359c0:
                    *(uint8_t*)((char*)(x23) + x24) = 0;
                }
                *(__int128*)((char*)(x28) - 0x14) = *(__int128*)((char*)(x21) - 0x14);
                *(__int128*)((char*)(x28) - 0x20) = *(__int128*)((char*)(x21) - 0x20);
                *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) - 64);
                x21 = (int64_t)(x19);
                x28 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - 64));
            } while (x27 != x21);
            x0 = (int64_t)(local_8);
            x27 = (int64_t)(*(int64_t*)(local_8));
            goto loc_9359fc;
        }
        x28 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        loc_9359fc:
        *(int64_t*)(x0) = x28;
        *(int64_t*)((char*)(arg1) + 0x8) = x27;
        *(int64_t*)((char*)(x0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x10);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(x0) + 0x8);
        *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(arg1) + 0x18) = *(int64_t*)((char*)(x0) + 0x10);
        *(int64_t*)(arg1) = *(int64_t*)((char*)(arg1) + 0x8);
        return x0;
        loc_935a4c:
        throw_length_error_0x5ac64c(x23);
        // 0x9358e8..0x935a70: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x23b4a78) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI26ConveyorAddSeedInstructionEE
    //   [1] 0x9353e0  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI26ConveyorAddSeedInstructionEE; deleting destructor (calls operator delete)
    //   [2] 0x9353e4  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI26ConveyorAddSeedInstructionEE; deleting destructor (calls operator delete)
    //   [3] 0x935654  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI26ConveyorAddSeedInstructionEE
};
