// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI27MarketScheduleProductConfigEE | VTable: 0x248f708 (4 virtual slots) | type_info 0x248f730
// C++ name: Reflection::RCustomType::TStdVectorManipulator<MarketScheduleProductConfig>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI27MarketScheduleProductConfigEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_MarketScheduleProductConfig : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10a2450 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x10a2450..0x10a2454: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10a2454 (644 bytes, 161 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_10a2688;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_10a2598;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_10a25a0;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_10a25ac;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4))) * 0xba2e8ba3), 253);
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
                x23 = (int64_t)((x23 + 176));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_10a26b4:
        x0 = 1;
        loc_10a2698:
        return x0;
        loc_10a2598:
        x0 = 0;
        loc_10a2688:
        goto loc_10a2698;
        loc_10a25a0:
        sub_5b2bb0((x22 + 16), sp);
        loc_10a25ac:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4) * 0x2e8ba2e8ba2e8ba3));
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x25 = (int64_t)(((int32_t)x0));
            if ((uint64_t)((((int64_t)((x23 - x8)) >> 4) * 0x2e8ba2e8ba2e8ba3)) < (uint64_t)(x25)) {
                sub_10a4670(arg1, (x25 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x26 = (int64_t)((x8 + (x25 * 176)));
                    if (x26 != x23) {
                        do {
                            ((RtObject*)((x23 - 0xb0)))->vfunc_2();
                            x23 = (int64_t)((x23 - 0xb0));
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
                x23 = (int64_t)((x23 + 176));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x25));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_10a2688;
        // 0x10a2454..0x10a26d8: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x10a26d8 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4))) * 0xba2e8ba3);
        // 0x10a26d8..0x10a26f4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1064828 (92 bytes, 23 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1064828(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)((char*)(arg0) + 0x98) = 0;
        *(int64_t*)(arg0) = &vtable_MarketScheduleProductConfig;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((arg0 + 0x90)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        auto call_0_2 = memset@plt((arg0 + 40), 0, 96);
        *(int64_t*)((char*)(arg0) + 0x88) = (arg0 + 0x90);
        *(int64_t*)((char*)(arg0) + 0xa0) = 0;
        *(int64_t*)((char*)(arg0) + 0xa8) = 0;
        return call_0_2;
        // 0x1064828..0x1064884: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10a4670 (696 bytes, 174 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10a4670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 4) * 0x2e8ba2e8ba2e8ba3);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0x2e8ba2e8ba2e8ba3;
        x21 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x21)) {
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)(((((int64_t)((x0 - *(int64_t*)(arg0))) >> 4) * x9) + arg1));
            x10 = (int64_t)(*(int64_t*)(arg0));
            x20 = (int64_t)((((int64_t)((x0 - *(int64_t*)(arg0))) >> 4) * prev_x9_1));
            x24 = 0x1745d1745d1745d;
            if ((uint64_t)(x9) > (uint64_t)(x24)) goto loc_10a48e8;
            x8 = (int64_t)((((int64_t)((x8 - x10)) >> 4) * 0x2e8ba2e8ba2e8ba3));
            if ((uint64_t)(x8) <= (uint64_t)(0xba2e8ba2e8ba2d)) {
                x24 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x24 == 0) goto loc_10a4898;
            }
            auto call_4_1 = operator_new@plt((x24 * 176));
            x22 = (int64_t)(call_4_1);
            loc_10a4734: // loop header
            int64_t prev_x20_5 = x20;
            x20 = (int64_t)((x22 + (x20 * 176)));
            x23 = (int64_t)((x22 + (prev_x20_5 * 176)));
            x24 = (int64_t)((x22 + (x24 * 176)));
            do {
                auto call_6_1 = sub_1064828(x20);
                x0 = (int64_t)(call_6_1);
                x20 = (int64_t)((x20 + 176));
                x21 = (int64_t)((x21 - 1));
            } while (x21 != 0);
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if (x9 == x21) goto loc_10a48a0;
            x8 = 0;
            x10 = (int64_t)((x21 - x9));
            x11 = (int64_t)(&vtable_MarketScheduleProductConfig);
            do {
                *(int64_t*)((char*)((x23 + x8)) - 0xb0) = x11;
                *(int64_t*)((char*)((x23 + x8)) - 0x98) = *(int64_t*)((char*)((x9 + x8)) - 0x98);
                *(__int128*)((char*)((x23 + x8)) - 0xa8) = *(__int128*)((char*)((x9 + x8)) - 0xa8);
                *(int64_t*)((char*)((x9 + x8)) - 0xa8) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0xa0) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x98) = 0;
                *(int32_t*)((char*)((x23 + x8)) - 0x90) = ((int32_t)(*(int32_t*)((char*)((x9 + x8)) - 0x90)));
                *(int64_t*)((char*)((x23 + x8)) - 0x78) = *(int64_t*)((char*)((x9 + x8)) - 0x78);
                *(__int128*)((char*)((x23 + x8)) - 0x88) = *(__int128*)((char*)((x9 + x8)) - 0x88);
                *(int64_t*)((char*)((x9 + x8)) - 0x80) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x78) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x88) = 0;
                *(int64_t*)((char*)((x23 + x8)) - 0x70) = 0;
                *(int64_t*)((char*)((x23 + x8)) - 0x68) = 0;
                *(int64_t*)((char*)((x23 + x8)) - 0x60) = 0;
                *(__int128*)((char*)((x23 + x8)) - 0x70) = *(__int128*)((char*)((x9 + x8)) - 0x70);
                *(int64_t*)((char*)((x23 + x8)) - 0x60) = *(int64_t*)((char*)((x9 + x8)) - 0x60);
                *(int64_t*)((char*)((x9 + x8)) - 0x68) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x60) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x70) = 0;
                *(int64_t*)((char*)((x23 + x8)) - 0x48) = *(int64_t*)((char*)((x9 + x8)) - 0x48);
                *(__int128*)((char*)((x23 + x8)) - 0x58) = *(__int128*)((char*)((x9 + x8)) - 0x58);
                *(int64_t*)((char*)((x9 + x8)) - 0x50) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x48) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x58) = 0;
                *(int64_t*)((char*)((x23 + x8)) - 0x30) = *(int64_t*)((char*)((x9 + x8)) - 0x30);
                *(__int128*)((char*)((x23 + x8)) - 0x40) = *(__int128*)((char*)((x9 + x8)) - 0x40);
                *(int64_t*)((char*)((x9 + x8)) - 0x38) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x30) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x40) = 0;
                *(int64_t*)((char*)((x23 + x8)) - 0x28) = *(int64_t*)((char*)((x9 + x8)) - 0x28);
                *(int64_t*)((char*)((x23 + x8)) - 0x20) = *(int64_t*)((char*)((x9 + x8)) - 0x20);
                *(int64_t*)((char*)((x23 + x8)) - 0x18) = *(int64_t*)((char*)((x9 + x8)) - 0x18);
                x12 = (int64_t)((x9 + x8));
                x13 = (int64_t)((x23 + x8));
                x14 = (int64_t)(*(int64_t*)((char*)((x9 + x8)) - 0x20));
                x15 = (int64_t)(((x23 + x8) - 32));
                if (*(int64_t*)((char*)(x12) - 0x18) != 0) {
                    *(int64_t*)((char*)(x14) + 0x10) = x15;
                    *(int64_t*)((x12 - 0x20)) = 0;
                    *(int64_t*)((char*)((x12 - 0x20)) - 0x8) = (x12 - 0x20);
                    *(int64_t*)((char*)((x12 - 0x20)) + 0x8) = 0;
                } else {
                    *(int64_t*)((char*)(x13) - 0x28) = x15;
                }
                *(__int128*)((char*)((x23 + x8)) - 0x10) = *(__int128*)((char*)((x9 + x8)) - 0x10);
                x8 = (int64_t)((x8 - 176));
            } while (x10 != x8);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)((x23 + x8));
            goto loc_10a48a4;
        }
        do {
            sub_1064828();
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 176);
            x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 176));
            x21 = (int64_t)((x21 - 1));
        } while (x21 != 0);
        do {
            return x0;
            loc_10a4898:
            x22 = 0;
            goto loc_10a4734;
            loc_10a48a0:
            x22 = (int64_t)(x21);
            loc_10a48a4:
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            *(int64_t*)((char*)(arg0) + 0x10) = x24;
            if (x21 != x22) {
                do {
                    auto vcall_19_1 = ((RtObject*)((x21 - 0xb0)))->vfunc_2();
                    x0 = (int64_t)(vcall_19_1);
                    x21 = (int64_t)((x21 - 0xb0));
                } while (x22 != x21);
            }
        } while (x22 == 0);
        return operator_delete@plt(x22);
        loc_10a48e8:
        throw_length_error_0x5ac8b8(arg0);
        // 0x10a4670..0x10a4928: 174 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x248f708) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI27MarketScheduleProductConfigEE
    //   [1] 0x10a2450  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI27MarketScheduleProductConfigEE; deleting destructor (calls operator delete)
    //   [2] 0x10a2454  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI27MarketScheduleProductConfigEE; deleting destructor (calls operator delete)
    //   [3] 0x10a26d8  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI27MarketScheduleProductConfigEE
};
