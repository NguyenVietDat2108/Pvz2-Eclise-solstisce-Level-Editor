// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI20ProtectorShieldSliceEE | VTable: 0x24930f8 (4 virtual slots) | type_info 0x2493120
// C++ name: Reflection::RCustomType::TStdVectorManipulator<ProtectorShieldSlice>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI20ProtectorShieldSliceEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_ProtectorShieldSlice : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10d3d34 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x10d3d34..0x10d3d38: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10d3d38 (636 bytes, 159 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_10d3f64;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_10d3e7c;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_10d3e84;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_10d3e90;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xaaaaaaab), 253);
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
                x23 = (int64_t)((x23 + 24));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_10d3f90:
        x0 = 1;
        loc_10d3f74:
        return x0;
        loc_10d3e7c:
        x0 = 0;
        loc_10d3f64:
        goto loc_10d3f74;
        loc_10d3e84:
        sub_5b2bb0((x22 + 16), sp);
        loc_10d3e90:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x9 = (int64_t)(*(int64_t*)(arg1));
            x10 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * 0xaaaaaaaaaaaaaaab));
            x23 = (int64_t)(((int32_t)x0));
            if ((uint64_t)((((int64_t)((x8 - x9)) >> 3) * 0xaaaaaaaaaaaaaaab)) < (uint64_t)(x23)) {
                sub_10d3fd0(arg1, (x23 - x10));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x25 = (int64_t)((x9 + (x23 * 24)));
                    if (x25 != x8) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x8 - 8));
                            x8 = (int64_t)((x8 - 24));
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
                x25 = (int64_t)((x25 + 24));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_10d3f64;
        // 0x10d3d38..0x10d3fb4: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x10d3fb4 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xaaaaaaab);
        // 0x10d3fb4..0x10d3fd0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x10d3fd0 (508 bytes, 127 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10d3fd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xaaaaaaaaaaaaaaab);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x21)) {
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x10) + arg1));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((((int64_t)((prev_x8_1 - *(int64_t*)(arg0))) >> 3) * x10));
            x24 = 0xaaaaaaaaaaaaaaa;
            if ((uint64_t)(x8) > (uint64_t)(x24)) goto loc_10d4170;
            x9 = (int64_t)((((int64_t)((x9 - x11)) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x9) <= (uint64_t)(0x555555555555554)) {
                x24 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x24 == 0) goto loc_10d4140;
            }
            auto call_4_1 = operator_new@plt(((x24 + (x24 << 1)) << 3));
            x20 = (int64_t)(call_4_1);
            loc_10d407c: // loop header
            x23 = (int64_t)((x20 + (x22 * 24)));
            int64_t prev_x24_5 = x24;
            x24 = (int64_t)((x20 + (x22 * 24)));
            x25 = (int64_t)((x20 + (prev_x24_5 * 24)));
            do {
                auto call_6_1 = RtWeakPtr_InitNull_0x14d90dc((x24 + 16));
                x0 = (int64_t)(call_6_1);
                x21 = (int64_t)((x21 - 1));
                x24 = (int64_t)((x24 + 24));
            } while (x21 != 0);
            x21 = (int64_t)(*(int64_t*)(arg0));
            x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x26 == x21) goto loc_10d4148;
            do {
                *(__int128*)((char*)(x23) - 0x18) = *(__int128*)((char*)(x26) - 0x18);
                RtWeakPtr_InitNull_0x14d90dc((x23 - 8));
                auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x23 - 8), (x26 - 8));
                x0 = (int64_t)(call_8_2);
                x23 = (int64_t)((x23 - 24));
                x26 = (int64_t)((x26 - 24));
            } while (x21 != x26);
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if (x8 == x21) goto loc_10d4150;
            do {
                auto call_10_1 = RtWeakPtr_Reset_0x14d9154((x8 - 8));
                x0 = (int64_t)(call_10_1);
                x8 = (int64_t)((x8 - 24));
            } while (x21 != x8);
            goto loc_10d4150;
        }
        do {
            auto call_12_1 = RtWeakPtr_InitNull_0x14d90dc((x8 + 16));
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
            x21 = (int64_t)((x21 - 1));
        } while (x21 != 0);
        do {
            return x0;
            loc_10d4140:
            x20 = 0;
            goto loc_10d407c;
            loc_10d4148:
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            loc_10d4150:
        } while (x21 == 0);
        return operator_delete@plt(x21);
        loc_10d4170:
        throw_length_error_0x5ac8b8(arg0);
        // 0x10d3fd0..0x10d41cc: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24930f8) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI20ProtectorShieldSliceEE
    //   [1] 0x10d3d34  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI20ProtectorShieldSliceEE; deleting destructor (calls operator delete)
    //   [2] 0x10d3d38  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI20ProtectorShieldSliceEE; deleting destructor (calls operator delete)
    //   [3] 0x10d3fb4  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI20ProtectorShieldSliceEE
};
