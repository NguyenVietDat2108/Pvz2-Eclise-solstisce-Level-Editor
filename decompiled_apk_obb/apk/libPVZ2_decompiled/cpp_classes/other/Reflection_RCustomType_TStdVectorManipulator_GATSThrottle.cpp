// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI12GATSThrottleEE | VTable: 0x23a6bd8 (4 virtual slots) | type_info 0x23a6c00
// C++ name: Reflection::RCustomType::TStdVectorManipulator<GATSThrottle>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI12GATSThrottleEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_GATSThrottle : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x87e234 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x87e234..0x87e238: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x87e238 (644 bytes, 161 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_87e46c;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_87e37c;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_87e384;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_87e390;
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
            loc_87e498:
        x0 = 1;
        loc_87e47c:
        return x0;
        loc_87e37c:
        x0 = 0;
        loc_87e46c:
        goto loc_87e47c;
        loc_87e384:
        sub_5b2bb0((x22 + 16), sp);
        loc_87e390:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x9 = (int64_t)(*(int64_t*)(arg1));
            x10 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * 0xcccccccccccccccd));
            x23 = (int64_t)(((int32_t)x0));
            if ((uint64_t)((((int64_t)((x8 - x9)) >> 3) * 0xcccccccccccccccd)) < (uint64_t)(x23)) {
                sub_87e4d8(arg1, (x23 - x10));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x25 = (int64_t)((x9 + (x23 * 40)));
                    if (x25 != x8) {
                        x26 = (int64_t)(x8);
                        do {
                            x26 = (int64_t)((x26 - 0x28));
                            if ((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                            }
                            x8 = (int64_t)(x26);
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
                x25 = (int64_t)((x25 + 40));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_87e46c;
        // 0x87e238..0x87e4bc: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 34 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x87e4bc (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xcccccccd);
        // 0x87e4bc..0x87e4d8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x87e4d8 (464 bytes, 116 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_87e4d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        double d0 = 0.0, d1 = 0.0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xcccccccccccccccd);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0xcccccccccccccccd;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x11 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x10) + arg1));
            x22 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x10));
            x23 = 0x666666666666666;
            if ((uint64_t)(((((int64_t)((x8 - x11)) >> 3) * x10) + arg1)) > (uint64_t)(x23)) goto loc_87e6a0;
            x8 = (int64_t)((((int64_t)((x9 - x11)) >> 3) * 0xcccccccccccccccd));
            if ((uint64_t)(x8) <= (uint64_t)(0x333333333333332)) {
                x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x21)) ? x21 : (x8 << 1)));
                if (x23 == 0) goto loc_87e698;
            }
            auto call_4_1 = operator_new@plt(((x23 + (x23 << 2)) << 3));
            x0 = (int64_t)(call_4_1);
            loc_87e57c: // loop header
            x8 = (int64_t)((x0 + (x23 * 40)));
            x9 = (int64_t)((x0 + (x22 * 40)));
            x10 = (int64_t)((x0 + (x22 * 40)));
            d0 = (double)(0.0);
            d1 = (double)(simd_pack_f32x2(-1.0f, -1.0f));
            do {
                *(__int128*)(x10) = d0;
                *(__int128*)((char*)(x10) + 0x10) = d0;
                *(int64_t*)((char*)(x10) + 0x20) = 0;
                *(double*)((char*)(x10) + 0x18) = d1;
                *(int32_t*)((char*)(x10) + 0x20) = 0;
                x10 = (int64_t)((x10 + 40));
                x20 = (int64_t)((x20 - 1));
            } while (x20 != 0);
            x10 = (int64_t)(*(int64_t*)(arg0));
            x11 = (int64_t)((x0 + (x21 * 40)));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x12 == x10) goto loc_87e634;
            do {
                *(int64_t*)((char*)(x9) - 0x18) = *(int64_t*)((char*)(x12) - 0x18);
                *(__int128*)((char*)(x9) - 0x28) = *(__int128*)((char*)(x12) - 0x28);
                *(int64_t*)((char*)(x12) - 0x20) = 0;
                *(int64_t*)((char*)(x12) - 0x18) = 0;
                *(int64_t*)((char*)(x12) - 0x28) = 0;
                *(int32_t*)((char*)(x9) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x12) - 0x8)));
                *(int64_t*)((char*)(x9) - 0x10) = *(int64_t*)((char*)(x12) - 0x10);
                x9 = (int64_t)((x9 - 40));
                x12 = (int64_t)((x12 - 40));
            } while (x10 != x12);
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(*(int64_t*)(arg0));
            goto loc_87e638;
        }
        d0 = (double)(0.0);
        d1 = (double)(simd_pack_f32x2(-1.0f, -1.0f));
        do {
            *(__int128*)(x8) = d0;
            *(__int128*)((char*)(x8) + 0x10) = d0;
            *(int64_t*)((char*)(x8) + 0x20) = 0;
            *(double*)((char*)(x8) + 0x18) = d1;
            *(int32_t*)((char*)(x8) + 0x20) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 40);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 40));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_87e684:
        return x0;
        loc_87e634:
        x20 = (int64_t)(x10);
        loc_87e638:
        *(int64_t*)(arg0) = x9;
        *(int64_t*)((char*)(arg0) + 0x8) = x11;
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        if (x10 != x20) {
            x19 = (int64_t)(x10);
            do {
                x19 = (int64_t)((x19 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                    auto call_17_1 = operator_delete@plt(*(int64_t*)((char*)(x10) - 0x18));
                    x0 = (int64_t)(call_17_1);
                }
                x10 = (int64_t)(x19);
            } while (x20 != x10);
        }
        if (x20 != 0) {
            return operator_delete@plt(x20);
        }
        goto loc_87e684;
        loc_87e698:
        x0 = 0;
        goto loc_87e57c;
        loc_87e6a0:
        throw_length_error_0x5ac8b8(arg0);
        // 0x87e4d8..0x87e6a8: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x23a6bd8) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI12GATSThrottleEE
    //   [1] 0x87e234  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI12GATSThrottleEE; deleting destructor (calls operator delete)
    //   [2] 0x87e238  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI12GATSThrottleEE; deleting destructor (calls operator delete)
    //   [3] 0x87e4bc  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI12GATSThrottleEE
};
