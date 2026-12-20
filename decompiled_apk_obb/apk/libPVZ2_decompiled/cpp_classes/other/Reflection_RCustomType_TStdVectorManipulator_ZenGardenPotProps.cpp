// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI17ZenGardenPotPropsEE | VTable: 0x2431128 (4 virtual slots) | type_info 0x2431150
// C++ name: Reflection::RCustomType::TStdVectorManipulator<ZenGardenPotProps>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI17ZenGardenPotPropsEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_ZenGardenPotProps : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd8ddd0 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xd8ddd0..0xd8ddd4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd8ddd4 (604 bytes, 151 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_d8dfe0;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_d8df18;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_d8df20;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_d8df2c;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 2))) * 0xcccccccd), 253);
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
                x23 = (int64_t)((x23 + 20));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_d8e00c:
        x0 = 1;
        loc_d8dff0:
        return x0;
        loc_d8df18:
        x0 = 0;
        loc_d8dfe0:
        goto loc_d8dff0;
        loc_d8df20:
        sub_5b2bb0((x22 + 16), sp);
        loc_d8df2c:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 2) * 0xcccccccccccccccd));
            x23 = (int64_t)(((int32_t)x0));
            if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x8)) >> 2) * 0xcccccccccccccccd)) < (uint64_t)(x23)) {
                sub_d8e04c(arg1, (x23 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    *(int64_t*)((char*)(arg1) + 0x8) = (x8 + (x23 * 20));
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
                x25 = (int64_t)((x25 + 20));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_d8dfe0;
        // 0xd8ddd4..0xd8e030: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xd8e030 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 2))) * 0xcccccccd);
        // 0xd8e030..0xd8e04c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xd8e04c (600 bytes, 150 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d8e04c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        double d0 = 0.0, d1 = 0.0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 2) * 0xcccccccccccccccd);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xcccccccccccccccd;
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(v0_1) < (uint64_t)(arg1)) {
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)(((((int64_t)((x22 - *(int64_t*)(arg0))) >> 2) * x9) + arg1));
            x21 = (int64_t)(*(int64_t*)(arg0));
            x23 = 0xccccccccccccccc;
            x24 = (int64_t)((((int64_t)((x22 - *(int64_t*)(arg0))) >> 2) * prev_x9_1));
            if ((uint64_t)(x9) > (uint64_t)(x23)) goto loc_d8e29c;
            x8 = (int64_t)((((int64_t)((x8 - x21)) >> 2) * 0xcccccccccccccccd));
            if ((uint64_t)(x8) <= (uint64_t)(0x666666666666665)) {
                x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x23 == 0) goto loc_d8e294;
            }
            auto call_4_1 = operator_new@plt(((x23 + (x23 << 2)) << 2));
            x0 = (int64_t)(call_4_1);
            loc_d8e0f0: // loop header
            x8 = (int64_t)((x0 + (x24 * 20)));
            x9 = 20;
            x10 = (int64_t)(arg1);
            x12 = (int64_t)((x0 + (x24 * 20)));
            if ((uint64_t)(x10) >= (uint64_t)(2)) {
                x10 = (int64_t)((arg1 - (arg1 & 0xfffffffffffffffe)));
                x11 = (int64_t)((arg1 & 0xfffffffffffffffe));
                x12 = (int64_t)((x8 + ((arg1 & 0xfffffffffffffffe) * 20)));
                x13 = (int64_t)(((x0 + (x24 * 20)) + 32));
                x14 = (int64_t)((arg1 & 0xfffffffffffffffe));
                d0 = (double)(*(__int128*)(&g_data_0x1b97ab0)); /* rodata 0x1b97ab0: i32x4={0, -1, 0, 0} */
                d1 = (double)(simd_splat_imm(0xffffffff));
                do {
                    *(int32_t*)((char*)(x13) - 0x18) = 0;
                    *(double*)((char*)(x13) - 0x20) = d1;
                    *(uint8_t*)((char*)(x13) - 0x14) = 0;
                    *(uint8_t*)(x13) = 0;
                    *(__int128*)((char*)(x13) - 0x10) = d0;
                    *(int32_t*)((char*)(x13) + 0x4) = 0;
                    x13 = (int64_t)((x13 + 40));
                    x14 = (int64_t)((x14 - 2));
                } while (x14 != 0);
                if (x11 == arg1) goto loc_d8e17c;
            }
            x11 = (int64_t)((x12 + 16));
            d0 = (double)(simd_splat_imm(0xffffffff));
            do {
                *(int32_t*)((char*)(x11) - 0x8) = 0;
                *(double*)((char*)(x11) - 0x10) = d0;
                *(uint8_t*)((char*)(x11) - 0x4) = 0;
                *(int32_t*)(x11) = 0;
                x10 = (int64_t)((x10 - 1));
                x11 = (int64_t)((x11 + 0x14));
            } while (x10 != 0);
            loc_d8e17c:
            x9 = (int64_t)((x0 + (x23 * x9)));
            x10 = (int64_t)((x8 + (arg1 * 20)));
            if (x22 != x21) {
                x11 = 0;
                x12 = (int64_t)((x21 - x22));
                do {
                    *(int64_t*)((char*)((x8 + x11)) - 0x14) = *(int64_t*)((char*)((x22 + x11)) - 0x14);
                    *(int32_t*)((char*)((x8 + x11)) - 0xc) = ((int32_t)(*(int32_t*)((char*)((x22 + x11)) - 0xc)));
                    *(int64_t*)((char*)((x8 + x11)) - 0x8) = *(int64_t*)((char*)((x22 + x11)) - 0x8);
                    x11 = (int64_t)((x11 - 20));
                } while (x12 != x11);
                x8 = (int64_t)((x8 + x11));
                x21 = (int64_t)(*(int64_t*)(arg0));
            }
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x21 == 0) {
                loc_d8e280:
                return x0;
            }
            return operator_delete@plt(x21);
        }
        if ((uint64_t)(arg1) < (uint64_t)(2)) {
            x8 = (int64_t)(arg1);
            x10 = (int64_t)(x22);
        } else {
            x8 = (int64_t)((arg1 - (arg1 & 0xfffffffffffffffe)));
            x9 = (int64_t)((arg1 & 0xfffffffffffffffe));
            x10 = (int64_t)((x22 + ((arg1 & 0xfffffffffffffffe) * 20)));
            x11 = (int64_t)((x22 + 32));
            x12 = (int64_t)((arg1 & 0xfffffffffffffffe));
            d0 = (double)(*(__int128*)(&g_data_0x1b97ab0)); /* rodata 0x1b97ab0: i32x4={0, -1, 0, 0} */
            d1 = (double)(simd_splat_imm(0xffffffff));
            do {
                *(int32_t*)((char*)(x11) - 0x18) = 0;
                *(double*)((char*)(x11) - 0x20) = d1;
                *(uint8_t*)((char*)(x11) - 0x14) = 0;
                *(uint8_t*)(x11) = 0;
                *(__int128*)((char*)(x11) - 0x10) = d0;
                *(int32_t*)((char*)(x11) + 0x4) = 0;
                x11 = (int64_t)((x11 + 40));
                x12 = (int64_t)((x12 - 2));
            } while (x12 != 0);
            if (x9 == arg1) goto loc_d8e274;
        }
        x9 = (int64_t)((x10 + 16));
        d0 = (double)(simd_splat_imm(0xffffffff));
        do {
            *(int32_t*)((char*)(x9) - 0x8) = 0;
            *(double*)((char*)(x9) - 0x10) = d0;
            *(uint8_t*)((char*)(x9) - 0x4) = 0;
            *(int32_t*)(x9) = 0;
            x8 = (int64_t)((x8 - 1));
            x9 = (int64_t)((x9 + 0x14));
        } while (x8 != 0);
        loc_d8e274:
        *(int64_t*)((char*)(arg0) + 0x8) = (x22 + (arg1 * 20));
        goto loc_d8e280;
        loc_d8e294:
        x0 = 0;
        goto loc_d8e0f0;
        loc_d8e29c:
        throw_length_error_0x5ac8b8(arg0);
        // 0xd8e04c..0xd8e2a4: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x2431128) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI17ZenGardenPotPropsEE
    //   [1] 0xd8ddd0  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI17ZenGardenPotPropsEE; deleting destructor (calls operator delete)
    //   [2] 0xd8ddd4  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI17ZenGardenPotPropsEE; deleting destructor (calls operator delete)
    //   [3] 0xd8e030  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI17ZenGardenPotPropsEE
};
