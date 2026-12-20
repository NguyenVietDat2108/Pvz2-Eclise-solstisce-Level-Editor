// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI18PlantFoodSetupDataEE | VTable: 0x24d0a18 (4 virtual slots) | type_info 0x24d0a40
// C++ name: Reflection::RCustomType::TStdVectorManipulator<PlantFoodSetupData>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI18PlantFoodSetupDataEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_PlantFoodSetupData : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13e2fd8 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x13e2fd8..0x13e2fdc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13e2fdc (600 bytes, 150 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_13e31e4;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_13e3120;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_13e3128;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_13e3134;
        }
        auto v5_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) - ((int32_t)(*(int32_t*)(arg1)))))) * 0xaaaaaaab);
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, v5_1, 253);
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
                x23 = (int64_t)((x23 + 3));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_13e3210:
        x0 = 1;
        loc_13e31f4:
        return x0;
        loc_13e3120:
        x0 = 0;
        loc_13e31e4:
        goto loc_13e31f4;
        loc_13e3128:
        sub_5b2bb0((x22 + 16), sp);
        loc_13e3134:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)(((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)) * 0xaaaaaaaaaaaaaaab));
            x23 = (int64_t)(((int32_t)x0));
            if ((uint64_t)(((*(int64_t*)((char*)(arg1) + 0x8) - x8) * 0xaaaaaaaaaaaaaaab)) < (uint64_t)(x23)) {
                sub_13e3250(arg1, (x23 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    *(int64_t*)((char*)(arg1) + 0x8) = (x8 + (x23 + (x23 << 1)));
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
                x25 = (int64_t)((x25 + 3));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_13e31e4;
        // 0x13e2fdc..0x13e3234: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x13e3234 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) - ((int32_t)(*(int32_t*)(arg1)))))) * 0xaaaaaaab);
        return v0_1;
        // 0x13e3234..0x13e3250: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x13e3250 (564 bytes, 141 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e3250(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(arg1);
        if ((uint64_t)(((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8)) * x10)) < (uint64_t)(x20)) {
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)((((x8 - *(int64_t*)(arg0)) * x10) + arg1));
            x21 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((prev_x8_1 - *(int64_t*)(arg0)));
            x23 = (int64_t)(((prev_x8_1 - *(int64_t*)(arg0)) * x10));
            if ((uint64_t)(x8) >= (uint64_t)(0x5555555555555556)) goto loc_13e347c;
            x9 = (int64_t)(((x9 - x21) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x9) > (uint64_t)(0x2aaaaaaaaaaaaaa9)) goto loc_13e3370;
            x24 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
            if (x24 != 0) goto loc_13e3374;
            x0 = 0;
            goto loc_13e337c;
        }
        x9 = (int64_t)(x8);
        x10 = (int64_t)(arg1);
        if ((uint64_t)(x10) >= (uint64_t)(32)) {
            x9 = (int64_t)((x8 + ((arg1 & 0xffffffffffffffe0) + ((arg1 & 0xffffffffffffffe0) << 1))));
            x10 = (int64_t)((arg1 - (arg1 & 0xffffffffffffffe0)));
            x11 = (int64_t)((arg1 & 0xffffffffffffffe0));
            x12 = (int64_t)((arg1 & 0xffffffffffffffe0));
            x13 = (int64_t)(x8);
            d0 = (double)(*(__int128*)(&g_data_0x1c3ee00)); /* rodata 0x1c3ee00: u32x4={0x4020104, 0x1040201, 0x2010402, 0x4020104} */
            d1 = (double)(*(__int128*)(&g_data_0x1c3ee10)); /* rodata 0x1c3ee10: u32x4={0x2010402, 0x4020104, 0x1040201, 0x2010402} */
            d2 = (double)(*(__int128*)(&g_data_0x1c3ee20)); /* rodata 0x1c3ee20: u32x4={0x1040201, 0x2010402, 0x4020104, 0x1040201} */
            do {
                *(__int128*)(x13) = d2;
                *(__int128*)((char*)(x13) + 0x10) = d1;
                *(__int128*)((char*)(x13) + 0x40) = d1;
                *(__int128*)((char*)(x13) + 0x50) = d0;
                *(__int128*)((char*)(x13) + 0x20) = d0;
                *(__int128*)((char*)(x13) + 0x30) = d2;
                x12 = (int64_t)((x12 - 32));
                x13 = (int64_t)((x13 + 96));
            } while (x12 != 0);
            if (x11 == arg1) goto loc_13e3360;
        }
        x11 = 513;
        x12 = 4;
        do {
            *(uint16_t*)(x9) = ((int32_t)x11);
            *(uint8_t*)((char*)(x9) + 0x2) = ((int32_t)x12);
            x9 = (int64_t)((x9 + 3));
            x10 = (int64_t)((x10 - 1));
        } while (x10 != 0);
        loc_13e3360:
        *(int64_t*)((char*)(arg0) + 0x8) = (x8 + (arg1 + (arg1 << 1)));
        loc_13e3468:
        return x0;
        loc_13e3370:
        x24 = 0x5555555555555555;
        loc_13e3374:
        auto call_13_1 = operator_new@plt((x24 + (x24 << 1)));
        x0 = (int64_t)(call_13_1);
        loc_13e337c:
        x8 = (int64_t)((x0 + (x23 + (x23 << 1))));
        x9 = (int64_t)((x24 + (x24 << 1)));
        x10 = (int64_t)((x0 + (x23 + (x23 << 1))));
        x11 = (int64_t)(arg1);
        if ((uint64_t)(x11) >= (uint64_t)(32)) {
            x10 = (int64_t)((x8 + ((arg1 & 0xffffffffffffffe0) + ((arg1 & 0xffffffffffffffe0) << 1))));
            x11 = (int64_t)((arg1 - (arg1 & 0xffffffffffffffe0)));
            x12 = (int64_t)((arg1 & 0xffffffffffffffe0));
            x13 = (int64_t)((x8 + 48));
            x14 = (int64_t)((arg1 & 0xffffffffffffffe0));
            d0 = (double)(*(__int128*)(&g_data_0x1c3ee00)); /* rodata 0x1c3ee00: u32x4={0x4020104, 0x1040201, 0x2010402, 0x4020104} */
            d1 = (double)(*(__int128*)(&g_data_0x1c3ee10)); /* rodata 0x1c3ee10: u32x4={0x2010402, 0x4020104, 0x1040201, 0x2010402} */
            d2 = (double)(*(__int128*)(&g_data_0x1c3ee20)); /* rodata 0x1c3ee20: u32x4={0x1040201, 0x2010402, 0x4020104, 0x1040201} */
            do {
                *(__int128*)((char*)(x13) - 0x20) = d1;
                *(__int128*)((char*)(x13) - 0x10) = d0;
                *(__int128*)((char*)(x13) - 0x30) = d2;
                *(__int128*)((char*)(x13) + 0x10) = d1;
                *(__int128*)((char*)(x13) + 0x20) = d0;
                *(__int128*)(x13) = d2;
                x13 = (int64_t)((x13 + 0x60));
                x14 = (int64_t)((x14 - 32));
            } while (x14 != 0);
            if (x12 == arg1) goto loc_13e3404;
        }
        x12 = 513;
        x13 = 4;
        do {
            *(uint16_t*)(x10) = ((int32_t)x12);
            *(uint8_t*)((char*)(x10) + 0x2) = ((int32_t)x13);
            x10 = (int64_t)((x10 + 3));
            x11 = (int64_t)((x11 - 1));
        } while (x11 != 0);
        loc_13e3404:
        auto v20_1 = ((int64_t)((((int64_t)(((__int128)(int64_t)(x22) * (__int128)0x5555555555555555) >> 64)) - x22)) >> 1);
        auto v20_2 = (v20_1 + ((uint64_t)((((int64_t)(((__int128)(int64_t)(x22) * (__int128)0x5555555555555555) >> 64)) - x22)) >> 63));
        x20 = (int64_t)((x8 + (v20_2 + (v20_2 << 1))));
        x23 = (int64_t)((x0 + x9));
        x24 = (int64_t)((x8 + (arg1 + (arg1 << 1))));
        if (x22 >= 1) {
            auto call_21_1 = memcpy@plt(x20, x21, x22);
            x0 = (int64_t)(call_21_1);
        }
        *(int64_t*)(arg0) = x20;
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        *(int64_t*)((char*)(arg0) + 0x10) = x23;
        if (x21 != 0) {
            return operator_delete@plt(x21);
        }
        goto loc_13e3468;
        loc_13e347c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x13e3250..0x13e3484: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24d0a18) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI18PlantFoodSetupDataEE
    //   [1] 0x13e2fd8  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI18PlantFoodSetupDataEE; deleting destructor (calls operator delete)
    //   [2] 0x13e2fdc  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI18PlantFoodSetupDataEE; deleting destructor (calls operator delete)
    //   [3] 0x13e3234  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI18PlantFoodSetupDataEE
};
