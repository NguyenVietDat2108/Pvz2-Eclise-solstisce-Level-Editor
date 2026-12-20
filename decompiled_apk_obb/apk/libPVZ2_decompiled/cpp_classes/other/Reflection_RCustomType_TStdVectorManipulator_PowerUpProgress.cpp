// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI15PowerUpProgressEE | VTable: 0x24b3a08 (4 virtual slots) | type_info 0x24b3a30
// C++ name: Reflection::RCustomType::TStdVectorManipulator<PowerUpProgress>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI15PowerUpProgressEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_PowerUpProgress : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x124e2c8 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x124e2c8..0x124e2cc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x124e2cc (608 bytes, 152 instructions) - deleting destructor (calls operator delete)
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_124e4dc;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_124e404;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_124e40c;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_124e418;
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
            loc_124e508:
        x0 = 1;
        loc_124e4ec:
        return x0;
        loc_124e404:
        x0 = 0;
        loc_124e4dc:
        goto loc_124e4ec;
        loc_124e40c:
        sub_5b2bb0((x22 + 16), sp);
        loc_124e418:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4));
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x25 = (int64_t)(((int32_t)x0));
            if ((uint64_t)(((int64_t)((x23 - x8)) >> 4)) < (uint64_t)(x25)) {
                sub_124e53c(arg1, (x25 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x26 = (int64_t)((x8 + (x25 << 4)));
                    if (x26 != x23) {
                        do {
                            ((RtObject*)((x23 - 0x10)))->vfunc_0();
                            x23 = (int64_t)((x23 - 0x10));
                        } while (x26 != x23);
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
                x23 = (int64_t)((x23 + 16));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x25));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_124e4dc;
        // 0x124e2cc..0x124e52c: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x124e52c (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4);
        // 0x124e52c..0x124e53c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x124e53c (652 bytes, 163 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124e53c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 4)) < (uint64_t)(arg1)) {
            x9 = (int64_t)((((int64_t)((x19 - *(int64_t*)(arg0))) >> 4) + arg1));
            x22 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)(((int64_t)((x19 - *(int64_t*)(arg0))) >> 4));
            if (((uint64_t)(x9) >> 60) != 0) goto loc_124e7ac;
            x8 = (int64_t)((x8 - x22));
            if ((uint64_t)(((int64_t)(x8) >> 4)) > (uint64_t)(0x7fffffffffffffe)) goto loc_124e66c;
            x24 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 3)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x8) >> 3)));
            if (x24 == 0) goto loc_124e7a4;
            if (((uint64_t)(x24) >> 60) == 0) goto loc_124e670;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        x8 = (int64_t)(x19);
        x9 = (int64_t)(arg1);
        if ((uint64_t)(x9) >= (uint64_t)(2)) {
            x8 = (int64_t)((x19 + ((arg1 & 0xfffffffffffffffe) << 4)));
            x9 = (int64_t)((arg1 - (arg1 & 0xfffffffffffffffe)));
            x10 = (int64_t)((arg1 & 0xfffffffffffffffe));
            x11 = (int64_t)((x19 + 16));
            x12 = (int64_t)(&vtable_PowerUpProgress);
            x13 = (int64_t)((arg1 & 0xfffffffffffffffe));
            s0 = (float)(0.0f);
            do {
                *(int64_t*)((char*)(x11) - 0x10) = x12;
                *(int64_t*)(x11) = x12;
                *(double*)((char*)(x11) - 0x8) = d0;
                *(double*)((char*)(x11) + 0x8) = d0;
                x11 = (int64_t)((x11 + 32));
                x13 = (int64_t)((x13 - 2));
            } while (x13 != 0);
            if (x10 == arg1) goto loc_124e660;
        }
        x10 = (int64_t)(&vtable_PowerUpProgress);
        do {
            *(int64_t*)(x8) = x10;
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            x8 = (int64_t)((x8 + 0x10));
            x9 = (int64_t)((x9 - 1));
        } while (x9 != 0);
        loc_124e660:
        *(int64_t*)((char*)(arg0) + 0x8) = (x19 + (arg1 << 4));
        loc_124e790:
        return x0;
        loc_124e66c:
        x24 = 0xfffffffffffffff;
        loc_124e670:
        auto call_14_1 = operator_new@plt((x24 << 4));
        x0 = (int64_t)(call_14_1);
        loc_124e678: // loop header
        x8 = (int64_t)((x0 + (x23 << 4)));
        x9 = (int64_t)((x0 + (x23 << 4)));
        x10 = (int64_t)(arg1);
        if ((uint64_t)(x10) >= (uint64_t)(2)) {
            x9 = (int64_t)((x8 + ((arg1 & 0xfffffffffffffffe) << 4)));
            x10 = (int64_t)((arg1 - (arg1 & 0xfffffffffffffffe)));
            x11 = (int64_t)((arg1 & 0xfffffffffffffffe));
            x12 = (int64_t)((x8 + 16));
            x13 = (int64_t)(&vtable_PowerUpProgress);
            x14 = (int64_t)((arg1 & 0xfffffffffffffffe));
            s0 = (float)(0.0f);
            do {
                *(int64_t*)((char*)(x12) - 0x10) = x13;
                *(int64_t*)(x12) = x13;
                *(double*)((char*)(x12) - 0x8) = d0;
                *(double*)((char*)(x12) + 0x8) = d0;
                x12 = (int64_t)((x12 + 32));
                x14 = (int64_t)((x14 - 2));
            } while (x14 != 0);
            if (x11 == arg1) goto loc_124e6ec;
        }
        x11 = (int64_t)(&vtable_PowerUpProgress);
        do {
            *(int64_t*)(x9) = x11;
            *(int64_t*)((char*)(x9) + 0x8) = 0;
            x9 = (int64_t)((x9 + 0x10));
            x10 = (int64_t)((x10 - 1));
        } while (x10 != 0);
        loc_124e6ec:
        x9 = (int64_t)((x0 + (x24 << 4)));
        x10 = (int64_t)((x8 + (arg1 << 4)));
        if (x19 != x22) {
            x11 = (int64_t)(((x19 - 16) - x22));
            x12 = (int64_t)(((x0 + (x23 << 4)) - 8));
            x13 = (int64_t)(&vtable_PowerUpProgress);
            x14 = (int64_t)(x19);
            do {
                *(int64_t*)((char*)(x12) - 0x8) = x13;
                *(int64_t*)(x12) = *(int64_t*)((char*)(x14) - 0x8);
                x12 = (int64_t)((x12 - 0x10));
                x14 = (int64_t)((x14 - 16));
            } while (x22 != x14);
            *(int64_t*)(arg0) = (x8 + ((~x11) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x19 != x22) {
                do {
                    auto vcall_25_1 = ((RtObject*)((x19 - 0x10)))->vfunc_0();
                    x0 = (int64_t)(vcall_25_1);
                    x19 = (int64_t)((x19 - 0x10));
                } while (x22 != x19);
            }
            if (x22 == 0) goto loc_124e790;
            loc_124e76c: // loop header
            return operator_delete@plt(x22);
        }
        *(int64_t*)(arg0) = x8;
        *(int64_t*)((char*)(arg0) + 0x8) = x10;
        *(int64_t*)((char*)(arg0) + 0x10) = x9;
        if (x22 != 0) goto loc_124e76c;
        goto loc_124e790;
        loc_124e7a4:
        x0 = 0;
        goto loc_124e678;
        loc_124e7ac:
        throw_length_error_0x5ac8b8(arg0);
        // 0x124e53c..0x124e7c8: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 32 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24b3a08) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI15PowerUpProgressEE
    //   [1] 0x124e2c8  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI15PowerUpProgressEE; deleting destructor (calls operator delete)
    //   [2] 0x124e2cc  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI15PowerUpProgressEE; deleting destructor (calls operator delete)
    //   [3] 0x124e52c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI15PowerUpProgressEE
};
