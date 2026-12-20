// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI10ChickeningEE | VTable: 0x2386d08 (4 virtual slots) | type_info 0x2386d30
// C++ name: Reflection::RCustomType::TStdVectorManipulator<Chickening>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI10ChickeningEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_Chickening : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6984a8 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x6984a8..0x6984ac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6984ac (652 bytes, 163 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_6986e8;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_6985f0;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_6985f8;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_698604;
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
            loc_698714:
        x0 = 1;
        loc_6986f8:
        return x0;
        loc_6985f0:
        x0 = 0;
        loc_6986e8:
        goto loc_6986f8;
        loc_6985f8:
        sub_5b2bb0((x22 + 16), sp);
        loc_698604:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x9 = (int64_t)(*(int64_t*)(arg1));
            x10 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * 0x8e38e38e38e38e39));
            x23 = (int64_t)(((int32_t)x0));
            if ((uint64_t)((((int64_t)((x8 - x9)) >> 3) * 0x8e38e38e38e38e39)) < (uint64_t)(x23)) {
                sub_698754(arg1, (x23 - x10));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x25 = (int64_t)((x9 + (x23 * 72)));
                    if (x25 != x8) {
                        do {
                            x26 = (int64_t)((x8 - 72));
                            if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x30))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x20));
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
        goto loc_6986e8;
        // 0x6984ac..0x698738: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x698738 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0x38e38e39);
        // 0x698738..0x698754: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x698754 (488 bytes, 122 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_698754(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0x8e38e38e38e38e39);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0x8e38e38e38e38e39;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(arg0);
        x22 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x22)) {
            x21 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)((((int64_t)((x19 - *(int64_t*)(arg0))) >> 3) * x9));
            x25 = (int64_t)(((((int64_t)((x19 - *(int64_t*)(arg0))) >> 3) * x9) + arg1));
            x26 = 0x38e38e38e38e38e;
            if ((uint64_t)(((((int64_t)((x19 - x21)) >> 3) * x9) + arg1)) > (uint64_t)(x26)) goto loc_698934;
            x8 = (int64_t)((((int64_t)((x8 - x21)) >> 3) * 0x8e38e38e38e38e39));
            if ((uint64_t)(x8) <= (uint64_t)(0x1c71c71c71c71c6)) {
                x26 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x25)) ? x25 : (x8 << 1)));
                if (x26 == 0) goto loc_69892c;
            }
            auto call_4_1 = operator_new@plt(((x26 + (x26 << 3)) << 3));
            x23 = (int64_t)(call_4_1);
            loc_698820: // loop header
            auto call_5_1 = memset@plt((x23 + (x24 * 72)), 0, ((arg1 + (arg1 << 3)) << 3));
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)((x23 + (x25 * 72)));
            x22 = (int64_t)((x23 + (x24 * 72)));
            x24 = (int64_t)((x23 + (x26 * 72)));
            if (x19 != x21) {
                do {
                    *(int32_t*)((char*)(x22) - 0x38) = ((int32_t)(*(int32_t*)((char*)(x19) - 0x38)));
                    *(__int128*)((char*)(x22) - 0x48) = *(__int128*)((char*)(x19) - 0x48);
                    *(int64_t*)((char*)(x22) - 0x20) = *(int64_t*)((char*)(x19) - 0x20);
                    *(__int128*)((char*)(x22) - 0x30) = *(__int128*)((char*)(x19) - 0x30);
                    *(int64_t*)((char*)(x19) - 0x28) = 0;
                    *(int64_t*)((char*)(x19) - 0x20) = 0;
                    *(int64_t*)((char*)(x19) - 0x30) = 0;
                    *(__int128*)((char*)(x22) - 0x18) = *(__int128*)((char*)(x19) - 0x18);
                    *(int32_t*)((char*)(x22) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x19) - 0x8)));
                    x19 = (int64_t)((x19 - 72));
                    x22 = (int64_t)((x22 - 72));
                } while (x21 != x19);
                x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x21 = (int64_t)(*(int64_t*)(arg0));
            }
            *(int64_t*)(arg0) = x22;
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            *(int64_t*)((char*)(arg0) + 0x10) = x24;
            if (x19 != x21) {
                do {
                    x20 = (int64_t)((x19 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x19) - 0x30))) & 1) != 0) {
                        auto call_10_1 = operator_delete@plt(*(int64_t*)((char*)(x19) - 0x20));
                        x0 = (int64_t)(call_10_1);
                    }
                    x19 = (int64_t)(x20);
                } while (x21 != x19);
            }
            if (x21 == 0) {
                loc_698910:
                return x0;
            }
            return operator_delete@plt(x21);
        }
        do {
            auto call_14_1 = memset@plt(x19, 0, 72);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 72);
            x0 = (int64_t)(call_14_1);
            x19 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 72));
            x22 = (int64_t)((x22 - 1));
        } while (x22 != 0);
        goto loc_698910;
        loc_69892c:
        x23 = 0;
        goto loc_698820;
        loc_698934:
        throw_length_error_0x5ac8b8(arg0);
        // 0x698754..0x69893c: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x2386d08) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI10ChickeningEE
    //   [1] 0x6984a8  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI10ChickeningEE; deleting destructor (calls operator delete)
    //   [2] 0x6984ac  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI10ChickeningEE; deleting destructor (calls operator delete)
    //   [3] 0x698738  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI10ChickeningEE
};
