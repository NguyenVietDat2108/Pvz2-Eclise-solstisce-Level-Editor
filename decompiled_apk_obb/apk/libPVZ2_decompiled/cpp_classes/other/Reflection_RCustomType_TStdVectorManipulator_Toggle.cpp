// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI6ToggleEE | VTable: 0x23a6b88 (4 virtual slots) | type_info 0x23a6bb0
// C++ name: Reflection::RCustomType::TStdVectorManipulator<Toggle>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI6ToggleEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_Toggle : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x87dc78 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x87dc78..0x87dc7c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x87dc7c (676 bytes, 169 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x8 = (int64_t)(arg3);
        x21 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x10))) != 0) {
            auto call_1_1 = sub_5b2aa4(*(int64_t*)(arg2), x8);
            x0 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)(arg2));
            x23 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_87decc;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_87ddc4;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_87ddcc;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_87ddd8;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xb6db6db7), 253);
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
                x23 = (int64_t)((x23 + 56));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_87defc:
        x0 = 1;
        loc_87dedc:
        return x0;
        loc_87ddc4:
        x0 = 0;
        loc_87decc:
        goto loc_87dedc;
        loc_87ddcc:
        sub_5b2bb0((x22 + 16), sp);
        loc_87ddd8:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * 0x6db6db6db6db6db7));
            x23 = (int64_t)(((int32_t)x0));
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)((((int64_t)((x25 - x8)) >> 3) * 0x6db6db6db6db6db7)) < (uint64_t)(x23)) {
                sub_87df3c(arg1, (x23 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x26 = (int64_t)((x8 + (x23 * 56)));
                    if (x26 != x25) {
                        do {
                            if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x20))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x25) - 0x10));
                            }
                            x27 = (int64_t)((x25 - 56));
                            if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x38))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x25) - 0x28));
                            }
                            x25 = (int64_t)(x27);
                        } while (x26 != x25);
                    }
                    *(int64_t*)((char*)(arg1) + 0x8) = x26;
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
                x25 = (int64_t)((x25 + 56));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_87decc;
        // 0x87dc7c..0x87df20: 169 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 35 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x87df20 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xb6db6db7);
        // 0x87df20..0x87df3c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x87df3c (548 bytes, 137 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_87df3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        double d0 = 0.0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0x6db6db6db6db6db7);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0x6db6db6db6db6db7;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x11 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x10));
            x22 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x10) + arg1));
            x23 = 0x492492492492492;
            if ((uint64_t)(((((int64_t)((x8 - x11)) >> 3) * x10) + arg1)) > (uint64_t)(x23)) goto loc_87e158;
            x8 = (int64_t)((((int64_t)((x9 - x11)) >> 3) * 0x6db6db6db6db6db7));
            if ((uint64_t)(x8) <= (uint64_t)(0x249249249249248)) {
                x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x22)) ? x22 : (x8 << 1)));
                if (x23 == 0) goto loc_87e150;
            }
            auto call_4_1 = operator_new@plt((x23 * 56));
            x0 = (int64_t)(call_4_1);
            loc_87dffc: // loop header
            x8 = (int64_t)((x0 + (x23 * 56)));
            x9 = (int64_t)((x0 + (x21 * 56)));
            x10 = 3;
            x11 = (int64_t)((x0 + (x21 * 56)));
            d0 = (double)(0.0);
            do {
                *(__int128*)(x11) = d0;
                *(__int128*)((char*)(x11) + 0x10) = d0;
                *(int64_t*)((char*)(x11) + 0x30) = 0;
                *(__int128*)((char*)(x11) + 0x20) = d0;
                *(uint8_t*)((char*)(x11) + 0x19) = 0;
                *(int32_t*)((char*)(x11) + 0x30) = ((int32_t)x10);
                *(uint8_t*)((char*)(x11) + 0x34) = 0;
                x11 = (int64_t)((x11 + 56));
                x20 = (int64_t)((x20 - 1));
            } while (x20 != 0);
            x10 = (int64_t)((x0 + (x22 * 56)));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if (x11 == x21) goto loc_87e0dc;
            do {
                *(int64_t*)((char*)(x9) - 0x28) = *(int64_t*)((char*)(x11) - 0x28);
                *(__int128*)((char*)(x9) - 0x38) = *(__int128*)((char*)(x11) - 0x38);
                *(int64_t*)((char*)(x11) - 0x30) = 0;
                *(int64_t*)((char*)(x11) - 0x28) = 0;
                *(int64_t*)((char*)(x11) - 0x38) = 0;
                *(int64_t*)((char*)(x9) - 0x10) = *(int64_t*)((char*)(x11) - 0x10);
                *(__int128*)((char*)(x9) - 0x20) = *(__int128*)((char*)(x11) - 0x20);
                *(int64_t*)((char*)(x11) - 0x18) = 0;
                *(int64_t*)((char*)(x11) - 0x10) = 0;
                *(int64_t*)((char*)(x11) - 0x20) = 0;
                *(uint8_t*)((char*)(x9) - 0x4) = ((int32_t)(*(uint8_t*)((char*)(x11) - 0x4)));
                *(int32_t*)((char*)(x9) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x11) - 0x8)));
                x9 = (int64_t)((x9 - 56));
                x11 = (int64_t)((x11 - 56));
            } while (x21 != x11);
            x20 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_87e0e0;
        }
        x9 = 3;
        d0 = (double)(0.0);
        do {
            *(__int128*)(x8) = d0;
            *(__int128*)((char*)(x8) + 0x10) = d0;
            *(int64_t*)((char*)(x8) + 0x30) = 0;
            *(__int128*)((char*)(x8) + 0x20) = d0;
            *(uint8_t*)((char*)(x8) + 0x19) = 0;
            *(int32_t*)((char*)(x8) + 0x30) = ((int32_t)x9);
            *(uint8_t*)((char*)(x8) + 0x34) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 56);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 56));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_87e13c:
        return x0;
        loc_87e0dc:
        x20 = (int64_t)(x21);
        loc_87e0e0:
        *(int64_t*)(arg0) = x9;
        *(int64_t*)((char*)(arg0) + 0x8) = x10;
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        if (x21 != x20) {
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x20))) & 1) != 0) {
                    auto call_16_1 = operator_delete@plt(*(int64_t*)((char*)(x21) - 0x10));
                    x0 = (int64_t)(call_16_1);
                }
                x19 = (int64_t)((x21 - 56));
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x38))) & 1) != 0) {
                    auto call_18_1 = operator_delete@plt(*(int64_t*)((char*)(x21) - 0x28));
                    x0 = (int64_t)(call_18_1);
                }
                x21 = (int64_t)(x19);
            } while (x20 != x21);
        }
        if (x20 != 0) {
            return operator_delete@plt(x20);
        }
        goto loc_87e13c;
        loc_87e150:
        x0 = 0;
        goto loc_87dffc;
        loc_87e158:
        throw_length_error_0x5ac8b8(arg0);
        // 0x87df3c..0x87e160: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x23a6b88) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI6ToggleEE
    //   [1] 0x87dc78  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI6ToggleEE; deleting destructor (calls operator delete)
    //   [2] 0x87dc7c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI6ToggleEE; deleting destructor (calls operator delete)
    //   [3] 0x87df20  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI6ToggleEE
};
