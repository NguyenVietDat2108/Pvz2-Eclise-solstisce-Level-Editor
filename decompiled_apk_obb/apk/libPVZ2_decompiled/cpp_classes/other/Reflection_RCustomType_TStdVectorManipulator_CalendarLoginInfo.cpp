// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI17CalendarLoginInfoEE | VTable: 0x24b3f08 (4 virtual slots) | type_info 0x24b3f30
// C++ name: Reflection::RCustomType::TStdVectorManipulator<CalendarLoginInfo>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI17CalendarLoginInfoEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_CalendarLoginInfo : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12538bc (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x12538bc..0x12538c0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x12538c0 (576 bytes, 144 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_1253ab0;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_12539f8;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_1253a00;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_1253a0c;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4), 253);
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
                x23 = (int64_t)((x23 + 16));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_1253adc:
        x0 = 1;
        loc_1253ac0:
        return x0;
        loc_12539f8:
        x0 = 0;
        loc_1253ab0:
        goto loc_1253ac0;
        loc_1253a00:
        sub_5b2bb0((x22 + 16), sp);
        loc_1253a0c:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4));
            x23 = (int64_t)(((int32_t)x0));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x8)) >> 4)) < (uint64_t)(x23)) {
                sub_1253b10(arg1, (x23 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    *(int64_t*)((char*)(arg1) + 0x8) = (x8 + (x23 << 4));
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
                x25 = (int64_t)((x25 + 16));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_1253ab0;
        // 0x12538c0..0x1253b00: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x1253b00 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4);
        // 0x1253b00..0x1253b10: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1253b10 (544 bytes, 136 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1253b10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        double d0 = 0.0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 4)) < (uint64_t)(x20)) {
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 4) + arg1));
            x21 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((prev_x8_1 - *(int64_t*)(arg0)));
            x25 = (int64_t)(((int64_t)((prev_x8_1 - *(int64_t*)(arg0))) >> 4));
            if (((uint64_t)(x8) >> 60) != 0) goto loc_1253d14;
            x9 = (int64_t)((x9 - x21));
            if ((uint64_t)(((int64_t)(x9) >> 4)) > (uint64_t)(0x7fffffffffffffe)) goto loc_1253c38;
            x24 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
            if (x24 == 0) goto loc_1253d0c;
            if (((uint64_t)(x24) >> 60) == 0) goto loc_1253c3c;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        if ((uint64_t)(arg1) < (uint64_t)(8)) {
            x9 = (int64_t)(x8);
            x10 = (int64_t)(arg1);
        } else {
            x9 = (int64_t)((x8 + ((arg1 & 0xfffffffffffffff8) << 4)));
            x10 = (int64_t)((arg1 - (arg1 & 0xfffffffffffffff8)));
            x11 = (int64_t)((arg1 & 0xfffffffffffffff8));
            x12 = (int64_t)((x8 + 64));
            x13 = (int64_t)((arg1 & 0xfffffffffffffff8));
            d0 = (double)(*(__int128*)(&g_data_0x1bae1e0)); /* rodata 0x1bae1e0: i32x4={-1, 0, 0, 0} */
            do {
                *(__int128*)((char*)(x12) - 0x20) = d0;
                *(__int128*)((char*)(x12) - 0x10) = d0;
                *(__int128*)((char*)(x12) - 0x40) = d0;
                *(__int128*)((char*)(x12) - 0x30) = d0;
                *(__int128*)((char*)(x12) + 0x20) = d0;
                *(__int128*)((char*)(x12) + 0x30) = d0;
                *(__int128*)(x12) = d0;
                *(__int128*)((char*)(x12) + 0x10) = d0;
                x12 = (int64_t)((x12 + 0x80));
                x13 = (int64_t)((x13 - 8));
            } while (x13 != 0);
            if (x11 == arg1) goto loc_1253c2c;
        }
        d0 = (double)(*(__int128*)(&g_data_0x1bae1e0)); /* rodata 0x1bae1e0: i32x4={-1, 0, 0, 0} */
        do {
            *(__int128*)(x9) = d0;
            x9 = (int64_t)((x9 + 0x10));
            x10 = (int64_t)((x10 - 1));
        } while (x10 != 0);
        loc_1253c2c:
        *(int64_t*)((char*)(arg0) + 0x8) = (x8 + (arg1 << 4));
        loc_1253cf4:
        return x0;
        loc_1253c38:
        x24 = 0xfffffffffffffff;
        loc_1253c3c:
        auto call_15_1 = operator_new@plt((x24 << 4));
        x0 = (int64_t)(call_15_1);
        x23 = (int64_t)(call_15_1);
        loc_1253c48: // loop header
        x8 = (int64_t)((x23 + (x25 << 4)));
        x9 = (int64_t)((x23 + (x25 << 4)));
        x10 = (int64_t)(arg1);
        if ((uint64_t)(x10) >= (uint64_t)(8)) {
            x9 = (int64_t)((x8 + ((arg1 & 0xfffffffffffffff8) << 4)));
            x10 = (int64_t)((arg1 - (arg1 & 0xfffffffffffffff8)));
            x11 = (int64_t)((arg1 & 0xfffffffffffffff8));
            x12 = (int64_t)((x8 + 64));
            x13 = (int64_t)((arg1 & 0xfffffffffffffff8));
            d0 = (double)(*(__int128*)(&g_data_0x1bae1e0)); /* rodata 0x1bae1e0: i32x4={-1, 0, 0, 0} */
            do {
                *(__int128*)((char*)(x12) - 0x20) = d0;
                *(__int128*)((char*)(x12) - 0x10) = d0;
                *(__int128*)((char*)(x12) - 0x40) = d0;
                *(__int128*)((char*)(x12) - 0x30) = d0;
                *(__int128*)((char*)(x12) + 0x20) = d0;
                *(__int128*)((char*)(x12) + 0x30) = d0;
                *(__int128*)(x12) = d0;
                *(__int128*)((char*)(x12) + 0x10) = d0;
                x12 = (int64_t)((x12 + 0x80));
                x13 = (int64_t)((x13 - 8));
            } while (x13 != 0);
            if (x11 == arg1) goto loc_1253cac;
        }
        d0 = (double)(*(__int128*)(&g_data_0x1bae1e0)); /* rodata 0x1bae1e0: i32x4={-1, 0, 0, 0} */
        do {
            *(__int128*)(x9) = d0;
            x9 = (int64_t)((x9 + 0x10));
            x10 = (int64_t)((x10 - 1));
        } while (x10 != 0);
        loc_1253cac:
        x20 = (int64_t)((x8 + (arg1 << 4)));
        x24 = (int64_t)((x23 + (x24 << 4)));
        if (x22 >= 1) {
            auto call_23_1 = memcpy@plt(x23, x21, x22);
            x0 = (int64_t)(call_23_1);
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        *(int64_t*)((char*)(arg0) + 0x10) = x24;
        if (x21 != 0) {
            return operator_delete@plt(x21);
        }
        goto loc_1253cf4;
        loc_1253d0c:
        x23 = 0;
        goto loc_1253c48;
        loc_1253d14:
        throw_length_error_0x5ac8b8(arg0);
        // 0x1253b10..0x1253d30: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24b3f08) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI17CalendarLoginInfoEE
    //   [1] 0x12538bc  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI17CalendarLoginInfoEE; deleting destructor (calls operator delete)
    //   [2] 0x12538c0  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI17CalendarLoginInfoEE; deleting destructor (calls operator delete)
    //   [3] 0x1253b00  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI17CalendarLoginInfoEE
};
