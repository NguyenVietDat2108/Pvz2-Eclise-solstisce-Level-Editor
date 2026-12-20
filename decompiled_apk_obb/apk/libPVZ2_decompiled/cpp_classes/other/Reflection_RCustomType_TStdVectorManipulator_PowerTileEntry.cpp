// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI14PowerTileEntryEE | VTable: 0x242db68 (4 virtual slots) | type_info 0x242db90
// C++ name: Reflection::RCustomType::TStdVectorManipulator<PowerTileEntry>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI14PowerTileEntryEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_PowerTileEntry : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd5e94c (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xd5e94c..0xd5e950: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd5e950 (604 bytes, 151 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_d5eb5c;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_d5ea94;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_d5ea9c;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_d5eaa8;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 2))) * 0xaaaaaaab), 253);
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
                x23 = (int64_t)((x23 + 12));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_d5eb88:
        x0 = 1;
        loc_d5eb6c:
        return x0;
        loc_d5ea94:
        x0 = 0;
        loc_d5eb5c:
        goto loc_d5eb6c;
        loc_d5ea9c:
        sub_5b2bb0((x22 + 16), sp);
        loc_d5eaa8:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 2) * 0xaaaaaaaaaaaaaaab));
            x23 = (int64_t)(((int32_t)x0));
            if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x8)) >> 2) * 0xaaaaaaaaaaaaaaab)) < (uint64_t)(x23)) {
                sub_d5ebc8(arg1, (x23 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    *(int64_t*)((char*)(arg1) + 0x8) = (x8 + (x23 * 12));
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
                x25 = (int64_t)((x25 + 12));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_d5eb5c;
        // 0xd5e950..0xd5ebac: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xd5ebac (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 2))) * 0xaaaaaaab);
        // 0xd5ebac..0xd5ebc8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xd5ebc8 (812 bytes, 203 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d5ebc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 2) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xaaaaaaaaaaaaaaab;
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(v0_1) < (uint64_t)(arg1)) {
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)(((((int64_t)((x23 - *(int64_t*)(arg0))) >> 2) * x9) + arg1));
            x20 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)((((int64_t)((x23 - *(int64_t*)(arg0))) >> 2) * prev_x9_1));
            x25 = 0x1555555555555555;
            if ((uint64_t)(x9) > (uint64_t)(x25)) goto loc_d5eeec;
            x8 = (int64_t)((((int64_t)((x8 - x20)) >> 2) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0xaaaaaaaaaaaaaa9)) {
                x25 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x25 == 0) goto loc_d5eee4;
            }
            auto call_4_1 = operator_new@plt(((x25 + (x25 << 1)) << 2));
            x0 = (int64_t)(call_4_1);
            loc_d5ec74: // loop header
            x8 = (int64_t)((x0 + (x24 * 12)));
            x9 = 12;
            x10 = (int64_t)((x0 + (x24 * 12)));
            x11 = (int64_t)(arg1);
            if ((uint64_t)(x11) >= (uint64_t)(8)) {
                x10 = (int64_t)((x8 + ((arg1 & 0xfffffffffffffff8) * 12)));
                x11 = (int64_t)((arg1 - (arg1 & 0xfffffffffffffff8)));
                x12 = (int64_t)((arg1 & 0xfffffffffffffff8));
                x13 = (int64_t)(((x0 + (x24 * 12)) + 48));
                x14 = (int64_t)((arg1 & 0xfffffffffffffff8));
                d0 = (double)(*(__int128*)(&g_data_0x1b97ad0)); /* rodata 0x1b97ad0: i32x4={-1, 0, 0, -1} */
                d1 = (double)(*(__int128*)(&g_data_0x1b97ab0)); /* rodata 0x1b97ab0: i32x4={0, -1, 0, 0} */
                d2 = (double)(*(__int128*)(&g_data_0x1b97ac0)); /* rodata 0x1b97ac0: i32x4={0, 0, -1, 0} */
                do {
                    *(__int128*)((char*)(x13) - 0x20) = d1;
                    *(__int128*)((char*)(x13) - 0x10) = d0;
                    *(__int128*)((char*)(x13) - 0x30) = d2;
                    *(__int128*)((char*)(x13) + 0x10) = d1;
                    *(__int128*)((char*)(x13) + 0x20) = d0;
                    *(__int128*)(x13) = d2;
                    x13 = (int64_t)((x13 + 0x60));
                    x14 = (int64_t)((x14 - 8));
                } while (x14 != 0);
                if (x12 == arg1) goto loc_d5ecf8;
            }
            x12 = -1;
            do {
                *(int64_t*)(x10) = 0;
                *(int32_t*)((char*)(x10) + 0x8) = ((int32_t)x12);
                x10 = (int64_t)((x10 + 12));
                x11 = (int64_t)((x11 - 1));
            } while (x11 != 0);
            loc_d5ecf8:
            x9 = (int64_t)((x0 + (x25 * x9)));
            x10 = (int64_t)((x8 + (arg1 * 12)));
            x11 = (int64_t)((x23 - x20));
            if (x11 != 0) {
                auto v12_1 = ((uint64_t)(((unsigned __int128)(uint64_t)((x11 - 12)) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
                x11 = (int64_t)(((uint64_t)(v12_1) >> 3));
                x12 = (int64_t)((((uint64_t)(v12_1) >> 3) + 1));
                if ((uint64_t)((x11 + 1)) >= (uint64_t)(4)) {
                    auto v13_1 = (((int32_t)(((uint64_t)((x23 - 8)) > (uint64_t)((x0 + (((x24 - 1) - x11) * 12)))))) & ((int32_t)(((uint64_t)((x23 + ((~x11) * 12))) < (uint64_t)(((x0 + (x24 * 12)) - 8))))));
                    x13 = (int64_t)(((uint64_t)((x23 - 4)) > (uint64_t)(((x0 + ((x24 - x11) * 12)) - 8))));
                    x14 = (int64_t)(((uint64_t)(((x0 + ((x24 - x11) * 12)) - 4)) < (uint64_t)(x23)));
                    x15 = (int64_t)(((uint64_t)(((x23 + (-(x11 * 12))) - 8)) < (uint64_t)(((x0 + (x24 * 12)) - 4))));
                    x16 = (int64_t)(((uint64_t)(((x23 + (-(x11 * 12))) - 4)) < (uint64_t)(x8)));
                    if (((v13_1) & 1) == 0) {
                        if ((((int32_t)((((int32_t)x13) & ((int32_t)x15)))) & 1) == 0) {
                            if ((((int32_t)((((int32_t)x14) & ((int32_t)x16)))) & 1) == 0) {
                                x8 = (int64_t)((x8 + (((((x12 & 3) - 1) - x11) + ((((x12 & 3) - 1) - x11) << 1)) << 2)));
                                int64_t prev_x11_16 = x11;
                                x11 = (int64_t)(((x0 + (x24 * 12)) - 48));
                                int64_t prev_x12_16 = x12;
                                x12 = (int64_t)((x12 - (x12 & 3)));
                                x13 = (int64_t)((prev_x12_16 & 3));
                                x14 = (int64_t)((x23 - 48));
                                x22 = (int64_t)((x23 + (((((prev_x12_16 & 3) - 1) - prev_x11_16) + ((((prev_x12_16 & 3) - 1) - prev_x11_16) << 1)) << 2)));
                                do {
                                    *(__int128*)((char*)(x11) + 0x10) = *(__int128*)((char*)(x14) + 0x10);
                                    *(__int128*)((char*)(x11) + 0x20) = *(__int128*)((char*)(x14) + 0x20);
                                    *(__int128*)(x11) = *(__int128*)(x14);
                                    x11 = (int64_t)((x11 - 0x30));
                                    x12 = (int64_t)((x12 - 4));
                                    x14 = (int64_t)((x14 - 0x30));
                                } while (x12 != 0);
                                if (x13 == 0) goto loc_d5ee24;
                            }
                        }
                    }
                }
                do {
                    *(int64_t*)((x8 - 0xc)) = *(int64_t*)((x22 - 0xc));
                    *(int32_t*)((char*)((x8 - 0xc)) + 0x8) = ((int32_t)(*(int32_t*)((char*)((x22 - 0xc)) + 0x8)));
                    x8 = (int64_t)((x8 - 0xc));
                    x22 = (int64_t)((x22 - 0xc));
                } while (x20 != x22);
            }
            loc_d5ee24:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x20 == 0) {
                loc_d5eecc:
                return x0;
            }
            return operator_delete@plt(x20);
        }
        x8 = (int64_t)(arg1);
        if ((uint64_t)(x8) >= (uint64_t)(8)) {
            x8 = (int64_t)((arg1 - (arg1 & 0xfffffffffffffff8)));
            x9 = (int64_t)((arg1 & 0xfffffffffffffff8));
            x10 = (int64_t)(x22);
            x11 = (int64_t)((arg1 & 0xfffffffffffffff8));
            x22 = (int64_t)((x23 + ((arg1 & 0xfffffffffffffff8) * 12)));
            d0 = (double)(*(__int128*)(&g_data_0x1b97ad0)); /* rodata 0x1b97ad0: i32x4={-1, 0, 0, -1} */
            d1 = (double)(*(__int128*)(&g_data_0x1b97ab0)); /* rodata 0x1b97ab0: i32x4={0, -1, 0, 0} */
            d2 = (double)(*(__int128*)(&g_data_0x1b97ac0)); /* rodata 0x1b97ac0: i32x4={0, 0, -1, 0} */
            do {
                *(__int128*)(x10) = d2;
                *(__int128*)((char*)(x10) + 0x10) = d1;
                *(__int128*)((char*)(x10) + 0x40) = d1;
                *(__int128*)((char*)(x10) + 0x50) = d0;
                *(__int128*)((char*)(x10) + 0x20) = d0;
                *(__int128*)((char*)(x10) + 0x30) = d2;
                x10 = (int64_t)((x10 + 96));
                x11 = (int64_t)((x11 - 8));
            } while (x11 != 0);
            if (x9 == arg1) goto loc_d5eec0;
        }
        x9 = -1;
        do {
            *(int64_t*)(x22) = 0;
            *(int32_t*)((char*)(x22) + 0x8) = ((int32_t)x9);
            x8 = (int64_t)((x8 - 1));
            x22 = (int64_t)((x22 + 12));
        } while (x8 != 0);
        loc_d5eec0:
        *(int64_t*)((char*)(arg0) + 0x8) = (x23 + (arg1 * 12));
        goto loc_d5eecc;
        loc_d5eee4:
        x0 = 0;
        goto loc_d5ec74;
        loc_d5eeec:
        throw_length_error_0x5ac8b8(arg0);
        // 0xd5ebc8..0xd5eef4: 203 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 32 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x242db68) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI14PowerTileEntryEE
    //   [1] 0xd5e94c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI14PowerTileEntryEE; deleting destructor (calls operator delete)
    //   [2] 0xd5e950  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI14PowerTileEntryEE; deleting destructor (calls operator delete)
    //   [3] 0xd5ebac  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI14PowerTileEntryEE
};
