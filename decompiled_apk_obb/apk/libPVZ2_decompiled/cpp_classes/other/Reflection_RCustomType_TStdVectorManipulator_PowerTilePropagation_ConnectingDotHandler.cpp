// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI41PowerTilePropagation_ConnectingDotHandlerEE | VTable: 0x2497388 (4 virtual slots) | type_info 0x24973b0
// C++ name: Reflection::RCustomType::TStdVectorManipulator<PowerTilePropagation_ConnectingDotHandler>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI41PowerTilePropagation_ConnectingDotHandlerEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_PowerTilePropagation_ConnectingDotHandler : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1111294 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1111294..0x1111298: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1111298 (632 bytes, 158 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_11114c0;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_11113dc;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_11113e4;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_11113f0;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4))) * 0xaaaaaaab), 253);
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
                x23 = (int64_t)((x23 + 48));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_11114ec:
        x0 = 1;
        loc_11114d0:
        return x0;
        loc_11113dc:
        x0 = 0;
        loc_11114c0:
        goto loc_11114d0;
        loc_11113e4:
        sub_5b2bb0((x22 + 16), sp);
        loc_11113f0:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4) * 0xaaaaaaaaaaaaaaab));
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x25 = (int64_t)(((int32_t)x0));
            if ((uint64_t)((((int64_t)((x23 - x8)) >> 4) * 0xaaaaaaaaaaaaaaab)) < (uint64_t)(x25)) {
                sub_111253c(arg1, (x25 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x26 = (int64_t)((x8 + (x25 * 48)));
                    if (x26 != x23) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x23 - 48));
                            x23 = (int64_t)((x23 - 48));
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
                x23 = (int64_t)((x23 + 48));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x25));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_11114c0;
        // 0x1111298..0x1111510: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x1111510 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4))) * 0xaaaaaaab);
        // 0x1111510..0x111152c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x111253c (564 bytes, 141 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111253c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x23 = 0;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 4) * 0xaaaaaaaaaaaaaaab);
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x8 = (int64_t)((arg0 + 0x10));
            int64_t prev_x10_1 = x10;
            x10 = (int64_t)(((((int64_t)((x21 - *(int64_t*)(arg0))) >> 4) * x10) + arg1));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)((((int64_t)((x21 - *(int64_t*)(arg0))) >> 4) * prev_x10_1));
            x23 = 0x555555555555555;
            if ((uint64_t)(x10) > (uint64_t)(x23)) goto loc_1112700;
            x9 = (int64_t)((((int64_t)((x9 - x11)) >> 4) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x9) >= (uint64_t)(0x2aaaaaaaaaaaaaa)) goto loc_1112638;
            local_18 = 0;
            local_20 = (int64_t)(x8);
            x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x10)) ? x10 : (x9 << 1)));
            if (x23 != 0) goto loc_111263c;
            x0 = 0;
            goto loc_1112648;
        }
        x23 = -1;
        d8 = (double)(simd_splat_gpr(0x7f7fffff));
        do {
            RtWeakPtr_InitNull_0x14d90dc(x21);
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            auto call_6_2 = sub_153bb8c((x21 + 16));
            *(uint8_t*)((char*)(x21) + 0x20) = 0;
            *(double*)((char*)(x21) + 0x24) = d8;
            *(int32_t*)((char*)(x21) + 0x2c) = ((int32_t)x23);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 48);
            x0 = (int64_t)(call_6_2);
            x20 = (int64_t)((x20 - 1));
            x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 48));
        } while (x20 != 0);
        loc_11126d4:
        return x0;
        loc_1112638:
        local_18 = 0;
        local_20 = (int64_t)(x8);
        loc_111263c:
        auto call_9_1 = operator_new@plt(((x23 + (x23 << 1)) << 4));
        x0 = (int64_t)(call_9_1);
        loc_1112648:
        local_0 = (int64_t)(x0);
        x21 = (int64_t)((x0 + (x21 * 48)));
        x23 = -1;
        d8 = (double)(simd_splat_gpr(0x7f7fffff));
        do {
            RtWeakPtr_InitNull_0x14d90dc(x21);
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            sub_153bb8c((x21 + 16));
            *(uint8_t*)((char*)(x21) + 0x20) = 0;
            *(double*)((char*)(x21) + 0x24) = d8;
            *(int32_t*)((char*)(x21) + 0x2c) = ((int32_t)x23);
            x20 = (int64_t)((x20 - 1));
            x21 = (int64_t)((local_10 + 48));
        } while (x20 != 0);
        sub_1112770(arg0, sp);
        loc_11126bc:
        x8 = (int64_t)(local_10);
        if (x8 != arg0) goto loc_11126b0;
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            auto call_16_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_16_1);
        }
        goto loc_11126d4;
        loc_11126b0: // loop header
        local_10 = (int64_t)((x8 - 48));
        RtWeakPtr_Reset_0x14d9154((x8 - 48));
        goto loc_11126bc;
        loc_1112700:
        throw_length_error_0x5ac8b8(arg0);
        // 0x111253c..0x1112770: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x1112770 (236 bytes, 59 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1112770(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)(arg0));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            do {
                RtWeakPtr_InitNull_0x14d90dc((x24 - 48));
                RtWeakPtr_CopyAssign_0x14d920c((x24 - 48), (x25 - 48));
                *(int64_t*)((char*)(x24) - 0x28) = *(int64_t*)((char*)(x25) - 0x28);
                auto call_2_3 = sub_153bb9c((x24 - 32), (x25 - 32));
                *(__int128*)((char*)(x24) - 0x10) = *(__int128*)((char*)(x25) - 0x10);
                *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) - 48);
                x0 = (int64_t)(call_2_3);
                x24 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - 48));
                x25 = (int64_t)((x25 - 48));
            } while (x23 != x25);
            x23 = (int64_t)(*(int64_t*)(arg0));
            goto loc_11127fc;
        }
        x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        loc_11127fc:
        *(int64_t*)(arg0) = x24;
        *(int64_t*)((char*)(arg1) + 0x8) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x10);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(arg1) + 0x18) = *(int64_t*)((char*)(arg0) + 0x10);
        *(int64_t*)(arg1) = *(int64_t*)((char*)(arg1) + 0x8);
        return x0;
        // 0x1112770..0x111285c: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x2497388) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI41PowerTilePropagation_ConnectingDotHandlerEE
    //   [1] 0x1111294  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI41PowerTilePropagation_ConnectingDotHandlerEE; deleting destructor (calls operator delete)
    //   [2] 0x1111298  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI41PowerTilePropagation_ConnectingDotHandlerEE; deleting destructor (calls operator delete)
    //   [3] 0x1111510  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI41PowerTilePropagation_ConnectingDotHandlerEE
};
