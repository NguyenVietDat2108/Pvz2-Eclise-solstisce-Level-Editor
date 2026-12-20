// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI17FlagWaveSetupDataEE | VTable: 0x24d09c8 (4 virtual slots) | type_info 0x24d09f0
// C++ name: Reflection::RCustomType::TStdVectorManipulator<FlagWaveSetupData>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI17FlagWaveSetupDataEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_FlagWaveSetupData : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13e2a64 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x13e2a64..0x13e2a68: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13e2a68 (604 bytes, 151 instructions) - deleting destructor (calls operator delete)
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_13e2c74;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_13e2bac;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_13e2bb4;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_13e2bc0;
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
            loc_13e2ca0:
        x0 = 1;
        loc_13e2c84:
        return x0;
        loc_13e2bac:
        x0 = 0;
        loc_13e2c74:
        goto loc_13e2c84;
        loc_13e2bb4:
        sub_5b2bb0((x22 + 16), sp);
        loc_13e2bc0:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 2) * 0xaaaaaaaaaaaaaaab));
            x23 = (int64_t)(((int32_t)x0));
            if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x8)) >> 2) * 0xaaaaaaaaaaaaaaab)) < (uint64_t)(x23)) {
                sub_13e2ce0(arg1, (x23 - x9));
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
        goto loc_13e2c74;
        // 0x13e2a68..0x13e2cc4: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x13e2cc4 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 2))) * 0xaaaaaaab);
        // 0x13e2cc4..0x13e2ce0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x13e2ce0 (548 bytes, 137 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e2ce0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        double d0 = 0.0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 2) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(arg0))) >> 2) * x10) + arg1));
            x21 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((prev_x8_1 - *(int64_t*)(arg0)));
            x23 = 0x1555555555555555;
            x24 = (int64_t)((((int64_t)((prev_x8_1 - *(int64_t*)(arg0))) >> 2) * x10));
            if ((uint64_t)(x8) > (uint64_t)(x23)) goto loc_13e2efc;
            x9 = (int64_t)((((int64_t)((x9 - x21)) >> 2) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x9) <= (uint64_t)(0xaaaaaaaaaaaaaa9)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_13e2ef4;
            }
            auto call_4_1 = operator_new@plt(((x23 + (x23 << 1)) << 2));
            x0 = (int64_t)(call_4_1);
            loc_13e2d84: // loop header
            x8 = (int64_t)((x0 + (x24 * 12)));
            x9 = 12;
            x10 = (int64_t)((x0 + (x24 * 12)));
            x11 = (int64_t)(arg1);
            if ((uint64_t)(x11) >= (uint64_t)(2)) {
                x10 = (int64_t)((x8 + ((arg1 & 0xfffffffffffffffe) * 12)));
                x11 = (int64_t)((arg1 - (arg1 & 0xfffffffffffffffe)));
                x12 = (int64_t)((arg1 & 0xfffffffffffffffe));
                x13 = 257;
                x14 = (int64_t)(((x0 + (x24 * 12)) + 12));
                x15 = (int64_t)((arg1 & 0xfffffffffffffffe));
                d0 = (double)(simd_pack_f32x2(12.0f, 12.0f));
                do {
                    *(uint16_t*)((char*)(x14) - 0xc) = ((int32_t)x13);
                    *(uint16_t*)(x14) = ((int32_t)x13);
                    *(double*)((char*)(x14) - 0x8) = d0;
                    *(double*)((char*)(x14) + 0x4) = d0;
                    x14 = (int64_t)((x14 + 24));
                    x15 = (int64_t)((x15 - 2));
                } while (x15 != 0);
                if (x12 == arg1) goto loc_13e2e00;
            }
            x12 = 257;
            d0 = (double)(simd_pack_f32x2(12.0f, 12.0f));
            do {
                *(uint16_t*)(x10) = ((int32_t)x12);
                *(double*)((char*)(x10) + 0x4) = d0;
                x10 = (int64_t)((x10 + 12));
                x11 = (int64_t)((x11 - 1));
            } while (x11 != 0);
            loc_13e2e00:
            auto v11_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0xd555555555555555) >> 64))) >> 1);
            auto v11_2 = (v11_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0xd555555555555555) >> 64))) >> 63));
            x20 = (int64_t)((x8 + (v11_2 * 12)));
            x23 = (int64_t)((x0 + (x23 * x9)));
            x24 = (int64_t)((x8 + (arg1 * 12)));
            if (x22 >= 1) {
                auto call_12_1 = memcpy@plt(x20, x21, x22);
                x0 = (int64_t)(call_12_1);
            }
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            if (x21 == 0) {
                loc_13e2ee0:
                return x0;
            }
            return operator_delete@plt(x21);
        }
        if ((uint64_t)(arg1) < (uint64_t)(2)) {
            x9 = (int64_t)(x8);
            x10 = (int64_t)(arg1);
        } else {
            x9 = (int64_t)((x8 + ((arg1 & 0xfffffffffffffffe) * 12)));
            x10 = (int64_t)((arg1 - (arg1 & 0xfffffffffffffffe)));
            x11 = (int64_t)((arg1 & 0xfffffffffffffffe));
            x12 = (int64_t)((x8 + 12));
            x13 = 257;
            x14 = (int64_t)((arg1 & 0xfffffffffffffffe));
            d0 = (double)(simd_pack_f32x2(12.0f, 12.0f));
            do {
                *(uint16_t*)((char*)(x12) - 0xc) = ((int32_t)x13);
                *(uint16_t*)(x12) = ((int32_t)x13);
                *(double*)((char*)(x12) - 0x8) = d0;
                *(double*)((char*)(x12) + 0x4) = d0;
                x12 = (int64_t)((x12 + 24));
                x14 = (int64_t)((x14 - 2));
            } while (x14 != 0);
            if (x11 == arg1) goto loc_13e2ed4;
        }
        x11 = 257;
        d0 = (double)(simd_pack_f32x2(12.0f, 12.0f));
        do {
            *(uint16_t*)(x9) = ((int32_t)x11);
            *(double*)((char*)(x9) + 0x4) = d0;
            x9 = (int64_t)((x9 + 12));
            x10 = (int64_t)((x10 - 1));
        } while (x10 != 0);
        loc_13e2ed4:
        *(int64_t*)((char*)(arg0) + 0x8) = (x8 + (arg1 * 12));
        goto loc_13e2ee0;
        loc_13e2ef4:
        x0 = 0;
        goto loc_13e2d84;
        loc_13e2efc:
        throw_length_error_0x5ac8b8(arg0);
        // 0x13e2ce0..0x13e2f04: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24d09c8) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI17FlagWaveSetupDataEE
    //   [1] 0x13e2a64  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI17FlagWaveSetupDataEE; deleting destructor (calls operator delete)
    //   [2] 0x13e2a68  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI17FlagWaveSetupDataEE; deleting destructor (calls operator delete)
    //   [3] 0x13e2cc4  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI17FlagWaveSetupDataEE
};
