// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI22ConveyorSpeedConditionEE | VTable: 0x2499f48 (4 virtual slots) | type_info 0x2499f70
// C++ name: Reflection::RCustomType::TStdVectorManipulator<ConveyorSpeedCondition>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI22ConveyorSpeedConditionEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_ConveyorSpeedCondition : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11386bc (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x11386bc..0x11386c0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x11386c0 (576 bytes, 144 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_11388b0;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_11387f8;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_1138800;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_113880c;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3), 253);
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
                x23 = (int64_t)((x23 + 8));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_11388dc:
        x0 = 1;
        loc_11388c0:
        return x0;
        loc_11387f8:
        x0 = 0;
        loc_11388b0:
        goto loc_11388c0;
        loc_1138800:
        sub_5b2bb0((x22 + 16), sp);
        loc_113880c:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3));
            x23 = (int64_t)(((int32_t)x0));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x8)) >> 3)) < (uint64_t)(x23)) {
                sub_1138910(arg1, (x23 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    *(int64_t*)((char*)(arg1) + 0x8) = (x8 + (x23 << 3));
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
                x25 = (int64_t)((x25 + 8));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_11388b0;
        // 0x11386c0..0x1138900: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x1138900 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3);
        // 0x1138900..0x1138910: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1138910 (520 bytes, 130 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1138910(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        double d0 = 0.0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 3)) < (uint64_t)(x20)) {
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) + arg1));
            x21 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((prev_x8_1 - *(int64_t*)(arg0)));
            x25 = (int64_t)(((int64_t)((prev_x8_1 - *(int64_t*)(arg0))) >> 3));
            if (((uint64_t)(x8) >> 61) != 0) goto loc_1138afc;
            x9 = (int64_t)((x9 - x21));
            if ((uint64_t)(((int64_t)(x9) >> 3)) > (uint64_t)(0xffffffffffffffe)) goto loc_1138a2c;
            x24 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
            if (x24 == 0) goto loc_1138af4;
            if (((uint64_t)(x24) >> 61) == 0) goto loc_1138a30;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        if ((uint64_t)(arg1) < (uint64_t)(8)) {
            x9 = (int64_t)(x8);
            x10 = (int64_t)(arg1);
        } else {
            x9 = (int64_t)((x8 + ((arg1 & 0xfffffffffffffff8) << 3)));
            x10 = (int64_t)((arg1 - (arg1 & 0xfffffffffffffff8)));
            x11 = (int64_t)((arg1 & 0xfffffffffffffff8));
            x12 = (int64_t)((x8 + 32));
            x13 = (int64_t)((arg1 & 0xfffffffffffffff8));
            d0 = (double)(*(__int128*)(&g_data_0x1c16a30)); /* rodata 0x1c16a30: f32x4={0.0f, 25.0f, 0.0f, 25.0f} */
            do {
                *(__int128*)((char*)(x12) - 0x20) = d0;
                *(__int128*)((char*)(x12) - 0x10) = d0;
                *(__int128*)(x12) = d0;
                *(__int128*)((char*)(x12) + 0x10) = d0;
                x12 = (int64_t)((x12 + 0x40));
                x13 = (int64_t)((x13 - 8));
            } while (x13 != 0);
            if (x11 == arg1) goto loc_1138a20;
        }
        x11 = 0x41c8000000000000;
        do {
            *(int64_t*)(x9) = x11;
            x9 = (int64_t)((x9 + 0x8));
            x10 = (int64_t)((x10 - 1));
        } while (x10 != 0);
        loc_1138a20:
        *(int64_t*)((char*)(arg0) + 0x8) = (x8 + (arg1 << 3));
        loc_1138adc:
        return x0;
        loc_1138a2c:
        x24 = 0x1fffffffffffffff;
        loc_1138a30:
        auto call_15_1 = operator_new@plt((x24 << 3));
        x0 = (int64_t)(call_15_1);
        x23 = (int64_t)(call_15_1);
        loc_1138a3c: // loop header
        x8 = (int64_t)((x23 + (x25 << 3)));
        x9 = (int64_t)((x23 + (x25 << 3)));
        x10 = (int64_t)(arg1);
        if ((uint64_t)(x10) >= (uint64_t)(8)) {
            x9 = (int64_t)((x8 + ((arg1 & 0xfffffffffffffff8) << 3)));
            x10 = (int64_t)((arg1 - (arg1 & 0xfffffffffffffff8)));
            x11 = (int64_t)((arg1 & 0xfffffffffffffff8));
            x12 = (int64_t)((x8 + 32));
            x13 = (int64_t)((arg1 & 0xfffffffffffffff8));
            d0 = (double)(*(__int128*)(&g_data_0x1c16a30)); /* rodata 0x1c16a30: f32x4={0.0f, 25.0f, 0.0f, 25.0f} */
            do {
                *(__int128*)((char*)(x12) - 0x20) = d0;
                *(__int128*)((char*)(x12) - 0x10) = d0;
                *(__int128*)(x12) = d0;
                *(__int128*)((char*)(x12) + 0x10) = d0;
                x12 = (int64_t)((x12 + 0x40));
                x13 = (int64_t)((x13 - 8));
            } while (x13 != 0);
            if (x11 == arg1) goto loc_1138a94;
        }
        x11 = 0x41c8000000000000;
        do {
            *(int64_t*)(x9) = x11;
            x9 = (int64_t)((x9 + 0x8));
            x10 = (int64_t)((x10 - 1));
        } while (x10 != 0);
        loc_1138a94:
        x20 = (int64_t)((x8 + (arg1 << 3)));
        x24 = (int64_t)((x23 + (x24 << 3)));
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
        goto loc_1138adc;
        loc_1138af4:
        x23 = 0;
        goto loc_1138a3c;
        loc_1138afc:
        throw_length_error_0x5ac8b8(arg0);
        // 0x1138910..0x1138b18: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x2499f48) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI22ConveyorSpeedConditionEE
    //   [1] 0x11386bc  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI22ConveyorSpeedConditionEE; deleting destructor (calls operator delete)
    //   [2] 0x11386c0  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI22ConveyorSpeedConditionEE; deleting destructor (calls operator delete)
    //   [3] 0x1138900  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI22ConveyorSpeedConditionEE
};
