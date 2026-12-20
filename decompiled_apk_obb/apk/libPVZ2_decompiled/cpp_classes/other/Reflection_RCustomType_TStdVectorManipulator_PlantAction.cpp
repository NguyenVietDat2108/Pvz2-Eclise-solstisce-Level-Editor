// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI11PlantActionEE | VTable: 0x237ef68 (4 virtual slots) | type_info 0x237ef90
// C++ name: Reflection::RCustomType::TStdVectorManipulator<PlantAction>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI11PlantActionEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_PlantAction : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x622898 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x622898..0x62289c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x62289c (660 bytes, 165 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_622adc;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_6229e4;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_6229ec;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_6229f8;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xeeeeeeef), 253);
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
                x23 = (int64_t)((x23 + 120));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_622b0c:
        x0 = 1;
        loc_622aec:
        return x0;
        loc_6229e4:
        x0 = 0;
        loc_622adc:
        goto loc_622aec;
        loc_6229ec:
        sub_5b2bb0((x22 + 16), sp);
        loc_6229f8:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * 0xeeeeeeeeeeeeeeef));
            x23 = (int64_t)(((int32_t)x0));
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)((((int64_t)((x25 - x8)) >> 3) * 0xeeeeeeeeeeeeeeef)) < (uint64_t)(x23)) {
                sub_622b4c(arg1, (x23 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x26 = (int64_t)((x8 + (x23 * 120)));
                    if (x26 != x25) {
                        do {
                            x27 = (int64_t)((x25 - 120));
                            if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x30))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x25) - 0x20));
                            }
                            RtWeakPtr_Reset_0x14d9154((x25 - 112));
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
                x25 = (int64_t)((x25 + 120));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_622adc;
        // 0x62289c..0x622b30: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x622b30 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xeeeeeeef);
        // 0x622b30..0x622b4c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x622b4c (668 bytes, 167 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_622b4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        double d8 = 0.0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xeeeeeeeeeeeeeeef);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xeeeeeeeeeeeeeeef;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)(((((int64_t)((x21 - *(int64_t*)(arg0))) >> 3) * x9) + arg1));
            x10 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((((int64_t)((x21 - *(int64_t*)(arg0))) >> 3) * prev_x9_1));
            x23 = 0x222222222222222;
            if ((uint64_t)(x9) > (uint64_t)(x23)) goto loc_622d94;
            x8 = (int64_t)((((int64_t)((x8 - x10)) >> 3) * 0xeeeeeeeeeeeeeeef));
            if ((uint64_t)(x8) <= (uint64_t)(0x111111111111110)) {
                x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x23 == 0) goto loc_622d28;
            }
            auto call_4_1 = operator_new@plt((x23 * 120));
            x21 = (int64_t)(call_4_1);
            loc_622c00: // loop header
            int64_t prev_x22_5 = x22;
            x22 = (int64_t)((x21 + (x22 * 120)));
            int64_t prev_x23_5 = x23;
            x23 = (int64_t)((x21 + (prev_x22_5 * 120)));
            x24 = (int64_t)((x21 + (prev_x23_5 * 120)));
            x25 = -1;
            x26 = 1;
            x27 = 0x3f800000;
            d8 = (double)(0.0015625003725290298); /* rodata 0x1b92120: f32x2={0.0f, 0.85f} */
            do {
                auto call_6_1 = RtWeakPtr_InitNull_0x14d90dc((x23 + 8));
                *(__int128*)((char*)(x23) + 0x68) = 0.0;
                *(__int128*)((char*)(x23) + 0x58) = 0.0;
                *(__int128*)((char*)(x23) + 0x48) = 0.0;
                *(int32_t*)(x23) = ((int32_t)x25);
                *(int64_t*)((char*)(x23) + 0x10) = x25;
                *(int32_t*)((char*)(x23) + 0x18) = ((int32_t)x25);
                *(uint16_t*)((char*)(x23) + 0x1c) = ((int32_t)x26);
                *(uint8_t*)((char*)(x23) + 0x1e) = 0;
                *(double*)((char*)(x23) + 0x20) = d8;
                *(int32_t*)((char*)(x23) + 0x28) = ((int32_t)x27);
                *(__int128*)((char*)(x23) + 0x34) = 0.0;
                *(int32_t*)((char*)(x23) + 0x44) = 0;
                *(int64_t*)((char*)(x23) + 0x2c) = 0;
                x0 = (int64_t)(call_6_1);
                x20 = (int64_t)((x20 - 1));
                x23 = (int64_t)((x23 + 120));
            } while (x20 != 0);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x25 = (int64_t)(*(int64_t*)(arg0));
            if (x20 == x25) goto loc_622d30;
            do {
                auto call_8_1 = sub_622de8((x22 - 120), (x20 - 120));
                x0 = (int64_t)(call_8_1);
                x20 = (int64_t)((x20 - 120));
                x22 = (int64_t)((x22 - 120));
            } while (x25 != x20);
            x20 = (int64_t)(*(int64_t*)(arg0));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_622d34;
        }
        x22 = -1;
        x23 = 1;
        x24 = 0x3f800000;
        d8 = (double)(0.0015625003725290298); /* rodata 0x1b92120: f32x2={0.0f, 0.85f} */
        do {
            auto call_11_1 = RtWeakPtr_InitNull_0x14d90dc((x21 + 8));
            *(__int128*)((char*)(x21) + 0x68) = 0.0;
            *(__int128*)((char*)(x21) + 0x58) = 0.0;
            *(__int128*)((char*)(x21) + 0x48) = 0.0;
            *(int32_t*)(x21) = ((int32_t)x22);
            *(int64_t*)((char*)(x21) + 0x10) = x22;
            *(int32_t*)((char*)(x21) + 0x18) = ((int32_t)x22);
            *(uint16_t*)((char*)(x21) + 0x1c) = ((int32_t)x23);
            *(uint8_t*)((char*)(x21) + 0x1e) = 0;
            *(double*)((char*)(x21) + 0x20) = d8;
            *(int32_t*)((char*)(x21) + 0x28) = ((int32_t)x24);
            *(int32_t*)((char*)(x21) + 0x44) = 0;
            *(__int128*)((char*)(x21) + 0x34) = 0.0;
            *(int64_t*)((char*)(x21) + 0x2c) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 120);
            x0 = (int64_t)(call_11_1);
            x20 = (int64_t)((x20 - 1));
            x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 120));
        } while (x20 != 0);
        do {
            return x0;
            loc_622d28:
            x21 = 0;
            goto loc_622c00;
            loc_622d30:
            x20 = (int64_t)(x25);
            loc_622d34:
            *(int64_t*)(arg0) = x22;
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
            *(int64_t*)((char*)(arg0) + 0x10) = x24;
            if (x25 != x20) {
                do {
                    x19 = (int64_t)((x25 - 120));
                    if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x30))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x25) - 0x20));
                    }
                    auto call_18_1 = RtWeakPtr_Reset_0x14d9154((x25 - 112));
                    x0 = (int64_t)(call_18_1);
                    x25 = (int64_t)(x19);
                } while (x20 != x25);
            }
        } while (x20 == 0);
        return operator_delete@plt(x20);
        loc_622d94:
        throw_length_error_0x5ac8b8(arg0);
        // 0x622b4c..0x622de8: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x237ef68) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI11PlantActionEE
    //   [1] 0x622898  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI11PlantActionEE; deleting destructor (calls operator delete)
    //   [2] 0x62289c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI11PlantActionEE; deleting destructor (calls operator delete)
    //   [3] 0x622b30  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI11PlantActionEE
};
