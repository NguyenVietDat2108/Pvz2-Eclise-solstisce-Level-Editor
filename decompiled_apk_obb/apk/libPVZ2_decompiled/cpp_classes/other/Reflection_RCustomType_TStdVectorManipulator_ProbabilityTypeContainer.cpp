// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI24ProbabilityTypeContainerEE | VTable: 0x2492da8 (4 virtual slots) | type_info 0x2492dd0
// C++ name: Reflection::RCustomType::TStdVectorManipulator<ProbabilityTypeContainer>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI24ProbabilityTypeContainerEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_ProbabilityTypeContainer : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10d029c (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x10d029c..0x10d02a0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10d02a0 (608 bytes, 152 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_10d04b0;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_10d03d8;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_10d03e0;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_10d03ec;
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
            loc_10d04dc:
        x0 = 1;
        loc_10d04c0:
        return x0;
        loc_10d03d8:
        x0 = 0;
        loc_10d04b0:
        goto loc_10d04c0;
        loc_10d03e0:
        sub_5b2bb0((x22 + 16), sp);
        loc_10d03ec:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 6));
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x25 = (int64_t)(((int32_t)x0));
            if ((uint64_t)(((int64_t)((x23 - x8)) >> 6)) < (uint64_t)(x25)) {
                sub_10d0510(arg1, (x25 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x26 = (int64_t)((x8 + (x25 << 6)));
                    if (x26 != x23) {
                        do {
                            ((RtObject*)((x23 - 0x40)))->vfunc_2();
                            x23 = (int64_t)((x23 - 0x40));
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
                x23 = (int64_t)((x23 + 64));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x25));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_10d04b0;
        // 0x10d02a0..0x10d0500: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x10d0500 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 6);
        // 0x10d0500..0x10d0510: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x10d0510 (700 bytes, 175 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10d0510(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(((int64_t)((x8 - x21)) >> 6)) < (uint64_t)(x20)) {
            x9 = (int64_t)((((int64_t)((x21 - *(int64_t*)(arg0))) >> 6) + arg1));
            x10 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)(((int64_t)((x21 - *(int64_t*)(arg0))) >> 6));
            if (((uint64_t)(x9) >> 58) != 0) goto loc_10d0770;
            x8 = (int64_t)((x8 - x10));
            if ((uint64_t)(((int64_t)(x8) >> 6)) > (uint64_t)(0x1fffffffffffffe)) goto loc_10d062c;
            x22 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 5)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x8) >> 5)));
            if (x22 == 0) goto loc_10d0718;
            if (((uint64_t)(x22) >> 58) == 0) goto loc_10d0630;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        x22 = (int64_t)(&vtable_ProbabilityTypeContainer);
        do {
            *(__int128*)((char*)(x21) + 0x20) = 0.0;
            *(__int128*)((char*)(x21) + 0x30) = 0.0;
            *(__int128*)(x21) = 0.0;
            *(__int128*)((char*)(x21) + 0x10) = 0.0;
            auto call_7_1 = Sexy_RtObject_InitVtable_0x1639f68(x21);
            *(int64_t*)((char*)(x21) + 0x10) = 0;
            *(int64_t*)((char*)(x21) + 0x18) = 0;
            *(int64_t*)(x21) = x22;
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            *(int64_t*)((char*)(x21) + 0x28) = 0;
            *(int64_t*)((char*)(x21) + 0x30) = 0;
            *(int64_t*)((char*)(x21) + 0x20) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 64);
            x0 = (int64_t)(call_7_1);
            x20 = (int64_t)((x20 - 1));
            x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 64));
        } while (x20 != 0);
        do {
            return x0;
            loc_10d062c:
            x22 = 0x3ffffffffffffff;
            loc_10d0630:
            auto call_10_1 = operator_new@plt((x22 << 6));
            x21 = (int64_t)(call_10_1);
            loc_10d063c: // loop header
            int64_t prev_x22_11 = x22;
            x22 = (int64_t)((x21 + (x23 << 6)));
            x24 = (int64_t)((x21 + (x23 << 6)));
            x25 = (int64_t)((x21 + (prev_x22_11 << 6)));
            x26 = (int64_t)(&vtable_ProbabilityTypeContainer);
            x27 = (int64_t)(&vtable_ProbabilityTypeContainer);
            do {
                *(__int128*)((char*)(x22) + 0x20) = 0.0;
                *(__int128*)((char*)(x22) + 0x30) = 0.0;
                *(__int128*)(x22) = 0.0;
                *(__int128*)((char*)(x22) + 0x10) = 0.0;
                auto call_12_1 = Sexy_RtObject_InitVtable_0x1639f68(x22);
                *(int64_t*)((char*)(x22) + 0x10) = 0;
                *(int64_t*)((char*)(x22) + 0x18) = 0;
                *(int64_t*)(x22) = x27;
                *(int64_t*)((char*)(x22) + 0x8) = 0;
                *(int64_t*)((char*)(x22) + 0x28) = 0;
                *(int64_t*)((char*)(x22) + 0x30) = 0;
                *(int64_t*)((char*)(x22) + 0x20) = 0;
                x0 = (int64_t)(call_12_1);
                x20 = (int64_t)((x20 - 1));
                x22 = (int64_t)((x22 + 64));
            } while (x20 != 0);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(*(int64_t*)(arg0));
            if (x8 != x20) {
                x9 = 0;
                x10 = (int64_t)(((x23 - 1) - ((uint64_t)(((x8 - 64) - x20)) >> 6)));
                x11 = (int64_t)((x20 - x8));
                x12 = (int64_t)(&vtable_ObjectTypeDescriptor);
                x13 = (int64_t)((x26 + 16));
                do {
                    *(int64_t*)((char*)((x24 + x9)) - 0x40) = x12;
                    *(int64_t*)((char*)((x24 + x9)) - 0x28) = *(int64_t*)((char*)((x8 + x9)) - 0x28);
                    *(__int128*)((char*)((x24 + x9)) - 0x38) = *(__int128*)((char*)((x8 + x9)) - 0x38);
                    *(int64_t*)((char*)((x8 + x9)) - 0x30) = 0;
                    *(int64_t*)((char*)((x8 + x9)) - 0x28) = 0;
                    *(int64_t*)((char*)((x8 + x9)) - 0x38) = 0;
                    *(int64_t*)((char*)((x24 + x9)) - 0x40) = x13;
                    *(int64_t*)((char*)((x24 + x9)) - 0x18) = 0;
                    *(int64_t*)((char*)((x24 + x9)) - 0x10) = 0;
                    *(int64_t*)((char*)((x24 + x9)) - 0x20) = 0;
                    *(__int128*)((char*)((x24 + x9)) - 0x20) = *(__int128*)((char*)((x8 + x9)) - 0x20);
                    *(int64_t*)((char*)((x24 + x9)) - 0x10) = *(int64_t*)((char*)((x8 + x9)) - 0x10);
                    *(int64_t*)((char*)((x8 + x9)) - 0x20) = 0;
                    *(int64_t*)((char*)((x8 + x9)) - 0x18) = 0;
                    *(int64_t*)((char*)((x8 + x9)) - 0x10) = 0;
                    x9 = (int64_t)((x9 - 64));
                } while (x11 != x9);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x23 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)((x21 + (x10 << 6)));
                goto loc_10d0724;
            }
            x23 = (int64_t)(x20);
            loc_10d0724:
            *(int64_t*)(arg0) = x24;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            if (x20 != x23) {
                do {
                    auto vcall_20_1 = ((RtObject*)((x20 - 0x40)))->vfunc_2();
                    x0 = (int64_t)(vcall_20_1);
                    x20 = (int64_t)((x20 - 0x40));
                } while (x23 != x20);
            }
        } while (x23 == 0);
        return operator_delete@plt(x23);
        loc_10d0718:
        x21 = 0;
        goto loc_10d063c;
        loc_10d0770:
        throw_length_error_0x5ac8b8(arg0);
        // 0x10d0510..0x10d07cc: 175 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 28 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x2492da8) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI24ProbabilityTypeContainerEE
    //   [1] 0x10d029c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI24ProbabilityTypeContainerEE; deleting destructor (calls operator delete)
    //   [2] 0x10d02a0  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI24ProbabilityTypeContainerEE; deleting destructor (calls operator delete)
    //   [3] 0x10d0500  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI24ProbabilityTypeContainerEE
};
