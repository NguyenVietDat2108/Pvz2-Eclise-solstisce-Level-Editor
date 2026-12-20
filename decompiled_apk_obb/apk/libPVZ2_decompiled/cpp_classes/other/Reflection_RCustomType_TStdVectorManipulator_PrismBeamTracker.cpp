// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI16PrismBeamTrackerEE | VTable: 0x2487a08 (4 virtual slots) | type_info 0x2487a30
// C++ name: Reflection::RCustomType::TStdVectorManipulator<PrismBeamTracker>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI16PrismBeamTrackerEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_PrismBeamTracker : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x102c058 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x102c058..0x102c05c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x102c05c (652 bytes, 163 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_102c298;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_102c1a0;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_102c1a8;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_102c1b4;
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
            loc_102c2c4:
        x0 = 1;
        loc_102c2a8:
        return x0;
        loc_102c1a0:
        x0 = 0;
        loc_102c298:
        goto loc_102c2a8;
        loc_102c1a8:
        sub_5b2bb0((x22 + 16), sp);
        loc_102c1b4:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x9 = (int64_t)(*(int64_t*)(arg1));
            x10 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * 0x2e8ba2e8ba2e8ba3));
            x25 = (int64_t)(((int32_t)x0));
            if ((uint64_t)((((int64_t)((x8 - x9)) >> 3) * 0x2e8ba2e8ba2e8ba3)) < (uint64_t)(x25)) {
                sub_1036d78(arg1, (x25 - x10));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x26 = (int64_t)((x9 + (x25 * 88)));
                    if (x26 != x8) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x8 - 80));
                            RtWeakPtr_Reset_0x14d9154((x8 - 88));
                            x8 = (int64_t)((x8 - 88));
                        } while (x26 != x8);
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
        goto loc_102c298;
        // 0x102c05c..0x102c2e8: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x102c2e8 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xba2e8ba3);
        // 0x102c2e8..0x102c304: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1036d78 (668 bytes, 167 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1036d78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0x2e8ba2e8ba2e8ba3);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0x2e8ba2e8ba2e8ba3;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x21)) {
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)(((((int64_t)((x20 - *(int64_t*)(arg0))) >> 3) * x9) + arg1));
            x10 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((((int64_t)((x20 - *(int64_t*)(arg0))) >> 3) * prev_x9_1));
            x23 = 0x2e8ba2e8ba2e8ba;
            if ((uint64_t)(x9) > (uint64_t)(x23)) goto loc_1036f7c;
            x8 = (int64_t)((((int64_t)((x8 - x10)) >> 3) * 0x2e8ba2e8ba2e8ba3));
            if ((uint64_t)(x8) <= (uint64_t)(0x1745d1745d1745c)) {
                x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x23 == 0) goto loc_1036f20;
            }
            auto call_4_1 = operator_new@plt((x23 * 88));
            x20 = (int64_t)(call_4_1);
            loc_1036e40: // loop header
            int64_t prev_x22_5 = x22;
            x22 = (int64_t)((x20 + (x22 * 88)));
            x24 = (int64_t)((x20 + (prev_x22_5 * 88)));
            x25 = (int64_t)((x20 + (x23 * 88)));
            do {
                memset@plt(x22, 0, 88);
                RtWeakPtr_InitNull_0x14d90dc(x22);
                RtWeakPtr_InitNull_0x14d90dc((x22 + 8));
                auto call_6_4 = sub_153bb8c((x22 + 16));
                *(int64_t*)((char*)(x22) + 0x20) = 0;
                *(int64_t*)((char*)(x22) + 0x28) = 0;
                *(int64_t*)((char*)(x22) + 0x30) = 0;
                x0 = (int64_t)(call_6_4);
                x21 = (int64_t)((x21 - 1));
                x22 = (int64_t)((x22 + 88));
            } while (x21 != 0);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            if (x21 == x23) goto loc_1036f28;
            do {
                auto call_8_1 = sub_1037014((x24 - 88), (x21 - 88));
                x0 = (int64_t)(call_8_1);
                x21 = (int64_t)((x21 - 88));
                x24 = (int64_t)((x24 - 88));
            } while (x23 != x21);
            x20 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_1036f2c;
        }
        do {
            memset@plt(x20, 0, 88);
            RtWeakPtr_InitNull_0x14d90dc(x20);
            RtWeakPtr_InitNull_0x14d90dc((x20 + 8));
            auto call_10_4 = sub_153bb8c((x20 + 16));
            *(int64_t*)((char*)(x20) + 0x28) = 0;
            *(int64_t*)((char*)(x20) + 0x30) = 0;
            *(int64_t*)((char*)(x20) + 0x20) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 88);
            x0 = (int64_t)(call_10_4);
            x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 88));
            x21 = (int64_t)((x21 - 1));
        } while (x21 != 0);
        do {
            return x0;
            loc_1036f20:
            x20 = 0;
            goto loc_1036e40;
            loc_1036f28:
            x20 = (int64_t)(x23);
            loc_1036f2c:
            *(int64_t*)(arg0) = x24;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            if (x23 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x23 - 80));
                    auto call_15_2 = RtWeakPtr_Reset_0x14d9154((x23 - 88));
                    x0 = (int64_t)(call_15_2);
                    x23 = (int64_t)((x23 - 88));
                } while (x20 != x23);
            }
        } while (x20 == 0);
        return operator_delete@plt(x20);
        loc_1036f7c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x1036d78..0x1037014: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // helper @ 0x1037014 (168 bytes, 42 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1037014(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RtWeakPtr_InitNull_0x14d90dc(arg0);
        RtWeakPtr_CopyAssign_0x14d920c(arg0, arg1);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 8));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 8), (arg1 + 8));
        auto call_0_5 = sub_153bb9c((arg0 + 16), (arg1 + 16));
        *(uint8_t*)((char*)(arg0) + 0x50) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x50)));
        *(__int128*)((char*)(arg0) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
        *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(arg1) + 0x30);
        *(__int128*)((char*)(arg0) + 0x20) = *(__int128*)((char*)(arg1) + 0x20);
        return call_0_5;
        // 0x1037014..0x10370bc: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x2487a08) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI16PrismBeamTrackerEE
    //   [1] 0x102c058  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI16PrismBeamTrackerEE; deleting destructor (calls operator delete)
    //   [2] 0x102c05c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI16PrismBeamTrackerEE; deleting destructor (calls operator delete)
    //   [3] 0x102c2e8  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI16PrismBeamTrackerEE
};
