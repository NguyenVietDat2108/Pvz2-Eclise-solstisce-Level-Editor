// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI25PowerUpCollectionProgressEE | VTable: 0x24b3d78 (4 virtual slots) | type_info 0x24b3da0
// C++ name: Reflection::RCustomType::TStdVectorManipulator<PowerUpCollectionProgress>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI25PowerUpCollectionProgressEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_PowerUpCollectionProgress : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1251e44 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1251e44..0x1251e48: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1251e48 (636 bytes, 159 instructions) - deleting destructor (calls operator delete)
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_1252074;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_1251f8c;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_1251f94;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_1251fa0;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xcccccccd), 253);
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
                x23 = (int64_t)((x23 + 40));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_12520a0:
        x0 = 1;
        loc_1252084:
        return x0;
        loc_1251f8c:
        x0 = 0;
        loc_1252074:
        goto loc_1252084;
        loc_1251f94:
        sub_5b2bb0((x22 + 16), sp);
        loc_1251fa0:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * 0xcccccccccccccccd));
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x25 = (int64_t)(((int32_t)x0));
            if ((uint64_t)((((int64_t)((x23 - x8)) >> 3) * 0xcccccccccccccccd)) < (uint64_t)(x25)) {
                sub_12520e0(arg1, (x25 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x26 = (int64_t)((x8 + (x25 * 40)));
                    if (x26 != x23) {
                        do {
                            ((RtObject*)((x23 - 0x28)))->vfunc_0();
                            x23 = (int64_t)((x23 - 0x28));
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
                x23 = (int64_t)((x23 + 40));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x25));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_1252074;
        // 0x1251e48..0x12520c4: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x12520c4 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xcccccccd);
        // 0x12520c4..0x12520e0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x12520e0 (484 bytes, 121 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12520e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xcccccccccccccccd);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0xcccccccccccccccd;
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x11 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x10) + arg1));
            x22 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x10));
            x23 = 0x666666666666666;
            if ((uint64_t)(((((int64_t)((x8 - x11)) >> 3) * x10) + arg1)) > (uint64_t)(x23)) goto loc_12522bc;
            x8 = (int64_t)((((int64_t)((x9 - x11)) >> 3) * 0xcccccccccccccccd));
            if ((uint64_t)(x8) <= (uint64_t)(0x333333333333332)) {
                x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x21)) ? x21 : (x8 << 1)));
                if (x23 == 0) goto loc_12522b4;
            }
            auto call_4_1 = operator_new@plt(((x23 + (x23 << 2)) << 3));
            x0 = (int64_t)(call_4_1);
            loc_1252184: // loop header
            x8 = (int64_t)((x0 + (x23 * 40)));
            x9 = (int64_t)((x0 + (x22 * 40)));
            x10 = (int64_t)(((x0 + (x22 * 40)) + 16));
            x11 = (int64_t)(&vtable_PowerUpCollectionProgress);
            x12 = (int64_t)(&vtable_PowerUpCollectionProgress);
            do {
                *(int32_t*)((char*)(x10) - 0x8) = 0;
                *(int64_t*)((char*)(x10) - 0x10) = x11;
                *(int64_t*)((char*)(x10) + 0x8) = 0;
                *(int64_t*)((char*)(x10) + 0x10) = 0;
                *(int64_t*)(x10) = 0;
                x10 = (int64_t)((x10 + 0x28));
                x20 = (int64_t)((x20 - 1));
            } while (x20 != 0);
            x10 = (int64_t)((x0 + (x21 * 40)));
            x13 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(*(int64_t*)(arg0));
            if (x13 == x20) goto loc_1252258;
            x11 = 0;
            x12 = (int64_t)((x12 + 16));
            x14 = (int64_t)((x20 - x13));
            do {
                *(int64_t*)((char*)((x9 + x11)) - 0x28) = x12;
                *(int64_t*)((char*)((x9 + x11)) - 0x10) = 0;
                *(int64_t*)((char*)((x9 + x11)) - 0x8) = 0;
                *(int64_t*)((char*)((x9 + x11)) - 0x18) = 0;
                *(int32_t*)((char*)((x9 + x11)) - 0x20) = ((int32_t)(*(int32_t*)((char*)((x13 + x11)) - 0x20)));
                *(__int128*)((char*)((x9 + x11)) - 0x18) = *(__int128*)((char*)((x13 + x11)) - 0x18);
                *(int64_t*)((char*)((x9 + x11)) - 0x8) = *(int64_t*)((char*)((x13 + x11)) - 0x8);
                *(int64_t*)((char*)((x13 + x11)) - 0x18) = 0;
                *(int64_t*)((char*)((x13 + x11)) - 0x10) = 0;
                *(int64_t*)((char*)((x13 + x11)) - 0x8) = 0;
                x11 = (int64_t)((x11 - 40));
            } while (x14 != x11);
            x9 = (int64_t)((x9 + x11));
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg0));
            goto loc_125225c;
        }
        x9 = (int64_t)(&vtable_PowerUpCollectionProgress);
        do {
            *(int32_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)(x8) = x9;
            *(int64_t*)((char*)(x8) + 0x18) = 0;
            *(int64_t*)((char*)(x8) + 0x20) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 40);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 40));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_12522a0:
        return x0;
        loc_1252258:
        x21 = (int64_t)(x20);
        loc_125225c:
        *(int64_t*)(arg0) = x9;
        *(int64_t*)((char*)(arg0) + 0x8) = x10;
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        if (x20 != x21) {
            do {
                auto vcall_16_1 = ((RtObject*)((x20 - 0x28)))->vfunc_0();
                x0 = (int64_t)(vcall_16_1);
                x20 = (int64_t)((x20 - 0x28));
            } while (x21 != x20);
        }
        if (x21 != 0) {
            return operator_delete@plt(x21);
        }
        goto loc_12522a0;
        loc_12522b4:
        x0 = 0;
        goto loc_1252184;
        loc_12522bc:
        throw_length_error_0x5ac8b8(arg0);
        // 0x12520e0..0x12522c4: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24b3d78) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI25PowerUpCollectionProgressEE
    //   [1] 0x1251e44  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI25PowerUpCollectionProgressEE; deleting destructor (calls operator delete)
    //   [2] 0x1251e48  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI25PowerUpCollectionProgressEE; deleting destructor (calls operator delete)
    //   [3] 0x12520c4  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI25PowerUpCollectionProgressEE
};
