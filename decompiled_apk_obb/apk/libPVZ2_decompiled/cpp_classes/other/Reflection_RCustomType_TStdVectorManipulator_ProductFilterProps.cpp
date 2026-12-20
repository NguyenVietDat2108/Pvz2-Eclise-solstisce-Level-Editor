// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI18ProductFilterPropsEE | VTable: 0x249b9d8 (4 virtual slots) | type_info 0x249ba00
// C++ name: Reflection::RCustomType::TStdVectorManipulator<ProductFilterProps>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI18ProductFilterPropsEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_ProductFilterProps : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x114ac6c (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x114ac6c..0x114ac70: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x114ac70 (644 bytes, 161 instructions) - deleting destructor (calls operator delete)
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_114aea4;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_114adb4;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_114adbc;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_114adc8;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xba2e8ba3), 253);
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
                x23 = (int64_t)((x23 + 88));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_114aed0:
        x0 = 1;
        loc_114aeb4:
        return x0;
        loc_114adb4:
        x0 = 0;
        loc_114aea4:
        goto loc_114aeb4;
        loc_114adbc:
        sub_5b2bb0((x22 + 16), sp);
        loc_114adc8:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * 0x2e8ba2e8ba2e8ba3));
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x25 = (int64_t)(((int32_t)x0));
            if ((uint64_t)((((int64_t)((x23 - x8)) >> 3) * 0x2e8ba2e8ba2e8ba3)) < (uint64_t)(x25)) {
                sub_114af10(arg1, (x25 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x26 = (int64_t)((x8 + (x25 * 88)));
                    if (x26 != x23) {
                        do {
                            ((RtObject*)((x23 - 0x58)))->vfunc_2();
                            x23 = (int64_t)((x23 - 0x58));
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
                x23 = (int64_t)((x23 + 88));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x25));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_114aea4;
        // 0x114ac70..0x114aef4: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x114aef4 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xba2e8ba3);
        // 0x114aef4..0x114af10: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x114af10 (688 bytes, 172 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_114af10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0x2e8ba2e8ba2e8ba3);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0x2e8ba2e8ba2e8ba3;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)(((((int64_t)((x21 - *(int64_t*)(arg0))) >> 3) * x9) + arg1));
            x10 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)((((int64_t)((x21 - *(int64_t*)(arg0))) >> 3) * prev_x9_1));
            x24 = 0x2e8ba2e8ba2e8ba;
            if ((uint64_t)(x9) > (uint64_t)(x24)) goto loc_114b180;
            x8 = (int64_t)((((int64_t)((x8 - x10)) >> 3) * 0x2e8ba2e8ba2e8ba3));
            if ((uint64_t)(x8) <= (uint64_t)(0x1745d1745d1745c)) {
                x24 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x24 == 0) goto loc_114b12c;
            }
            auto call_4_1 = operator_new@plt((x24 * 88));
            x22 = (int64_t)(call_4_1);
            loc_114afd8: // loop header
            int64_t prev_x21_5 = x21;
            x21 = (int64_t)((x22 + (x21 * 88)));
            x23 = (int64_t)((x22 + (prev_x21_5 * 88)));
            x24 = (int64_t)((x22 + (x24 * 88)));
            x25 = (int64_t)(&vtable_ProductFilterProps);
            x26 = (int64_t)(&vtable_ProductFilterProps);
            do {
                auto call_6_1 = Sexy_RtObject_InitVtable_0x1639f68(x21);
                *(int64_t*)((char*)(x21) + 0x10) = 0;
                *(int64_t*)((char*)(x21) + 0x18) = 0;
                *(int64_t*)(x21) = x26;
                *(int64_t*)((char*)(x21) + 0x8) = 0;
                *(int64_t*)((char*)(x21) + 0x40) = 0;
                *(int64_t*)((char*)(x21) + 0x48) = 0;
                *(int64_t*)((char*)(x21) + 0x30) = 0;
                *(int64_t*)((char*)(x21) + 0x38) = 0;
                *(uint8_t*)((char*)(x21) + 0x52) = 0;
                *(uint16_t*)((char*)(x21) + 0x50) = 0;
                *(int64_t*)((char*)(x21) + 0x20) = 0;
                *(int64_t*)((char*)(x21) + 0x28) = 0;
                x0 = (int64_t)(call_6_1);
                x20 = (int64_t)((x20 - 1));
                x21 = (int64_t)((x21 + 88));
            } while (x20 != 0);
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(*(int64_t*)(arg0));
            if (x9 == x20) goto loc_114b134;
            x8 = 0;
            x10 = (int64_t)((x20 - x9));
            x11 = (int64_t)(&vtable_ObjectTypeDescriptor);
            x12 = (int64_t)((x25 + 16));
            do {
                *(int64_t*)((char*)((x23 + x8)) - 0x58) = x11;
                *(int64_t*)((char*)((x23 + x8)) - 0x40) = *(int64_t*)((char*)((x9 + x8)) - 0x40);
                *(__int128*)((char*)((x23 + x8)) - 0x50) = *(__int128*)((char*)((x9 + x8)) - 0x50);
                *(int64_t*)((char*)((x9 + x8)) - 0x50) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x48) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x40) = 0;
                *(int64_t*)((char*)((x23 + x8)) - 0x58) = x12;
                *(int64_t*)((char*)((x23 + x8)) - 0x28) = *(int64_t*)((char*)((x9 + x8)) - 0x28);
                *(__int128*)((char*)((x23 + x8)) - 0x38) = *(__int128*)((char*)((x9 + x8)) - 0x38);
                *(int64_t*)((char*)((x9 + x8)) - 0x30) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x28) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x38) = 0;
                *(int64_t*)((char*)((x23 + x8)) - 0x20) = 0;
                *(int64_t*)((char*)((x23 + x8)) - 0x18) = 0;
                *(int64_t*)((char*)((x23 + x8)) - 0x10) = 0;
                *(__int128*)((char*)((x23 + x8)) - 0x20) = *(__int128*)((char*)((x9 + x8)) - 0x20);
                *(int64_t*)((char*)((x23 + x8)) - 0x10) = *(int64_t*)((char*)((x9 + x8)) - 0x10);
                *(int64_t*)((char*)((x9 + x8)) - 0x18) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x10) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x20) = 0;
                *(uint8_t*)((char*)((x23 + x8)) - 0x6) = ((int32_t)(*(uint8_t*)((char*)((x9 + x8)) - 0x6)));
                *(uint16_t*)((char*)((x23 + x8)) - 0x8) = ((int32_t)(*(uint16_t*)((char*)((x9 + x8)) - 0x8)));
                x8 = (int64_t)((x8 - 88));
            } while (x10 != x8);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)((x23 + x8));
            goto loc_114b138;
        }
        x22 = (int64_t)(&vtable_ProductFilterProps);
        do {
            auto call_12_1 = Sexy_RtObject_InitVtable_0x1639f68(x21);
            *(int64_t*)((char*)(x21) + 0x10) = 0;
            *(int64_t*)((char*)(x21) + 0x18) = 0;
            *(int64_t*)(x21) = x22;
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            *(uint8_t*)((char*)(x21) + 0x52) = 0;
            *(uint16_t*)((char*)(x21) + 0x50) = 0;
            *(int64_t*)((char*)(x21) + 0x20) = 0;
            *(int64_t*)((char*)(x21) + 0x28) = 0;
            *(int64_t*)((char*)(x21) + 0x40) = 0;
            *(int64_t*)((char*)(x21) + 0x48) = 0;
            *(int64_t*)((char*)(x21) + 0x30) = 0;
            *(int64_t*)((char*)(x21) + 0x38) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 88);
            x0 = (int64_t)(call_12_1);
            x20 = (int64_t)((x20 - 1));
            x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 88));
        } while (x20 != 0);
        do {
            return x0;
            loc_114b12c:
            x22 = 0;
            goto loc_114afd8;
            loc_114b134:
            x22 = (int64_t)(x20);
            loc_114b138:
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = x24;
            if (x20 != x22) {
                do {
                    auto vcall_17_1 = ((RtObject*)((x20 - 0x58)))->vfunc_2();
                    x0 = (int64_t)(vcall_17_1);
                    x20 = (int64_t)((x20 - 0x58));
                } while (x22 != x20);
            }
        } while (x22 == 0);
        return operator_delete@plt(x22);
        loc_114b180:
        throw_length_error_0x5ac8b8(arg0);
        // 0x114af10..0x114b1c0: 172 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x249b9d8) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI18ProductFilterPropsEE
    //   [1] 0x114ac6c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI18ProductFilterPropsEE; deleting destructor (calls operator delete)
    //   [2] 0x114ac70  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI18ProductFilterPropsEE; deleting destructor (calls operator delete)
    //   [3] 0x114aef4  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI18ProductFilterPropsEE
};
