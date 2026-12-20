// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorIN4Sexy5PointEEE | VTable: 0x23912a8 (4 virtual slots) | type_info 0x23912d0
// C++ name: Reflection::RCustomType::TStdVectorManipulator<Sexy::Point>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorIN4Sexy5PointEEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_Sexy_Point : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x70a0cc (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x70a0cc..0x70a0d0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x70a0d0 (576 bytes, 144 instructions) - deleting destructor (calls operator delete)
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_70a2c0;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_70a208;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_70a210;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_70a21c;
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
            loc_70a2ec:
        x0 = 1;
        loc_70a2d0:
        return x0;
        loc_70a208:
        x0 = 0;
        loc_70a2c0:
        goto loc_70a2d0;
        loc_70a210:
        sub_5b2bb0((x22 + 16), sp);
        loc_70a21c:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3));
            x23 = (int64_t)(((int32_t)x0));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x8)) >> 3)) < (uint64_t)(x23)) {
                sub_70a320(arg1, (x23 - x9));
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
        goto loc_70a2c0;
        // 0x70a0d0..0x70a310: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x70a310 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3);
        // 0x70a310..0x70a320: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x70a320 (648 bytes, 162 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70a320(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(arg1);
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(((int64_t)((x8 - *(int64_t*)((char*)(x19) + 0x8))) >> 3)) < (uint64_t)(x24)) {
            x9 = (int64_t)((((int64_t)((x26 - *(int64_t*)(arg0))) >> 3) + arg1));
            x20 = (int64_t)(*(int64_t*)(arg0));
            x27 = (int64_t)(((int64_t)((x26 - *(int64_t*)(arg0))) >> 3));
            if (((uint64_t)(x9) >> 61) != 0) goto loc_70a58c;
            x8 = (int64_t)((x8 - x20));
            if ((uint64_t)(((int64_t)(x8) >> 3)) > (uint64_t)(0xffffffffffffffe)) goto loc_70a400;
            x25 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 2)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x8) >> 2)));
            if (x25 == 0) goto loc_70a584;
            if (((uint64_t)(x25) >> 61) == 0) goto loc_70a404;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        auto call_6_1 = memset@plt(x21, 0, (arg1 << 3));
        *(int64_t*)((char*)(arg0) + 0x8) = (x26 + (arg1 << 3));
        x0 = (int64_t)(call_6_1);
        loc_70a4a4:
        return x0;
        loc_70a400:
        x25 = 0x1fffffffffffffff;
        loc_70a404:
        auto call_8_1 = operator_new@plt((x25 << 3));
        x23 = (int64_t)(call_8_1);
        loc_70a410: // loop header
        auto call_9_1 = memset@plt((x23 + (x27 << 3)), 0, (arg1 << 3));
        x0 = (int64_t)(call_9_1);
        x8 = (int64_t)(((x23 + (x27 << 3)) + (arg1 << 3)));
        x12 = (int64_t)((x26 - x20));
        x22 = (int64_t)((x23 + (x27 << 3)));
        x25 = (int64_t)((x23 + (x25 << 3)));
        if (x12 != 0) {
            x9 = (int64_t)(((x26 - 8) - x20));
            x10 = (int64_t)(((uint64_t)(((x26 - 8) - x20)) >> 3));
            x11 = (int64_t)((((uint64_t)(((x26 - 8) - x20)) >> 3) + 1));
            if ((uint64_t)((((uint64_t)(x9) >> 3) + 1)) >= (uint64_t)(8)) goto loc_70a4c0;
            loc_70a450: // loop header
            x13 = (int64_t)(x22);
            loc_70a454: // loop header
            x10 = (int64_t)((x13 - 8));
            do {
                *(int64_t*)(x10) = *(int64_t*)((x21 - 0x8));
                x10 = (int64_t)((x10 - 0x8));
                x21 = (int64_t)((x21 - 0x8));
            } while (x20 != x21);
            loc_70a468: // loop header
            x20 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((x22 + ((~x9) & 0xfffffffffffffff8)));
        }
        *(int64_t*)(arg0) = x22;
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        if (x20 != 0) {
            return operator_delete@plt(x20);
        }
        goto loc_70a4a4;
        loc_70a4c0:
        auto v18_1 = ((uint64_t)((x26 + ((((uint64_t)((x12 - 8)) >> 3) << 3) ^ 0xfffffffffffffff8))) < (uint64_t)(((x23 + (x27 << 3)) - 4)));
        auto v18_2 = (((int32_t)(((uint64_t)((x26 - 4)) > (uint64_t)((x23 + (((x27 - 1) - ((uint64_t)((x12 - 8)) >> 3)) << 3)))))) & ((int32_t)(v18_1)));
        int64_t prev_x12_18 = x12;
        x12 = (int64_t)(((uint64_t)(((x23 + ((x27 - ((uint64_t)((x12 - 8)) >> 3)) << 3)) - 4)) < (uint64_t)(x26)));
        x13 = (int64_t)(((uint64_t)(((x26 - (((uint64_t)((prev_x12_18 - 8)) >> 3) << 3)) - 4)) < (uint64_t)(x22)));
        if (((v18_2) & 1) != 0) goto loc_70a450;
        bool cond_19 = ((((int32_t)((((int32_t)x12) & ((int32_t)x13)))) & 1) != 0);
        x13 = (int64_t)(x22);
        if (cond_19) goto loc_70a454;
        int64_t prev_x10_20 = x10;
        x10 = (int64_t)(((x23 + (x27 << 3)) - 32));
        int64_t prev_x11_20 = x11;
        x11 = (int64_t)((x11 - (x11 & 7)));
        x12 = (int64_t)((prev_x11_20 & 7));
        x13 = (int64_t)((x22 + ((((prev_x11_20 & 7) - 1) - prev_x10_20) << 3)));
        x14 = (int64_t)((x26 - 32));
        x21 = (int64_t)((x26 + ((((prev_x11_20 & 7) - 1) - prev_x10_20) << 3)));
        do {
            *(__int128*)(x10) = *(__int128*)(x14);
            *(__int128*)((char*)(x10) + 0x10) = *(__int128*)((char*)(x14) + 0x10);
            *(__int128*)((char*)(x10) - 0x20) = *(__int128*)((char*)(x14) - 0x20);
            *(__int128*)((char*)(x10) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
            x10 = (int64_t)((x10 - 64));
            x11 = (int64_t)((x11 - 8));
            x14 = (int64_t)((x14 - 64));
        } while (x11 != 0);
        if (x12 != 0) goto loc_70a454;
        goto loc_70a468;
        loc_70a584:
        x23 = 0;
        goto loc_70a410;
        loc_70a58c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x70a320..0x70a5a8: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x23912a8) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorIN4Sexy5PointEEE
    //   [1] 0x70a0cc  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorIN4Sexy5PointEEE; deleting destructor (calls operator delete)
    //   [2] 0x70a0d0  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorIN4Sexy5PointEEE; deleting destructor (calls operator delete)
    //   [3] 0x70a310  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorIN4Sexy5PointEEE
};
