// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI21PlantLevelStatsStringEE | VTable: 0x2397f88 (4 virtual slots) | type_info 0x2397fb0
// C++ name: Reflection::RCustomType::TStdVectorManipulator<PlantLevelStatsString>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI21PlantLevelStatsStringEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_PlantLevelStatsString : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x776a5c (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x776a5c..0x776a60: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x776a60 (552 bytes, 138 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x8 = (int64_t)(arg3);
        x21 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x10))) != 0) {
            auto call_1_1 = sub_5b2aa4(*(int64_t*)(arg2), x8);
            x0 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)(arg2));
            x23 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_776c38;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_776ba4;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_776bac;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_776bb8;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4))) * 0x38e38e39), 253);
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
                x23 = (int64_t)((x23 + 144));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_776c64:
        x0 = 1;
        loc_776c48:
        return x0;
        loc_776ba4:
        x0 = 0;
        loc_776c38:
        goto loc_776c48;
        loc_776bac:
        sub_5b2bb0((x22 + 16), sp);
        loc_776bb8:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            sub_776ca4(arg1, ((int32_t)x0));
            x23 = (int64_t)(((int32_t)x0));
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
                x25 = (int64_t)((x25 + 144));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_776c38;
        // 0x776a60..0x776c88: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x776c88 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4))) * 0x38e38e39);
        // 0x776c88..0x776ca4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x776ca4 (328 bytes, 82 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_776ca4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0x8e38e38e38e38e39));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) * 0x8e38e38e38e38e39)) < (uint64_t)(x1)) {
            return sub_776dec(arg0, (x1 - x9));
        }
        if ((nzcv & 6u) == 2u) {
            x21 = (int64_t)((x8 + (x1 * 144)));
            if (x21 == x20) {
            } else {
                do {
                    x22 = (int64_t)(*(int64_t*)((char*)(x20) - 0x18));
                    if (x22 != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x20) - 0x10));
                        if (x8 != x22) {
                            x23 = (int64_t)(x8);
                            do {
                                x23 = (int64_t)((x23 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x23);
                            } while (x22 != x8);
                            x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x18));
                            goto loc_776d7c;
                        }
                        x0 = (int64_t)(x22);
                        loc_776d7c:
                        *(int64_t*)((char*)(x20) - 0x10) = x22;
                        auto call_16_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_16_1);
                    }
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x30))) & 1) != 0) {
                        auto call_18_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x20));
                        x0 = (int64_t)(call_18_1);
                    }
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x48))) & 1) != 0) {
                        auto call_20_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x38));
                        x0 = (int64_t)(call_20_1);
                    }
                    x22 = (int64_t)((x20 - 144));
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x60))) & 1) != 0) goto loc_776d18;
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x78))) & 1) != 0) goto loc_776d28;
                    loc_776db8:
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        loc_776dc0:
                        auto call_24_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x80));
                        x0 = (int64_t)(call_24_1);
                    }
                    loc_776dc8:
                    x20 = (int64_t)(x22);
                } while (x20 != x21);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
        }
        return x0;
        loc_776d18: // loop header
        auto call_5_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x50));
        x0 = (int64_t)(call_5_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x78))) & 1) != 0) {
            loc_776d28: // loop header
            auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x68));
            x0 = (int64_t)(call_6_1);
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) goto loc_776dc0;
            goto loc_776dc8;
        }
        goto loc_776db8;
        // 0x776ca4..0x776dec: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0x776dec (884 bytes, 221 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_776dec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 4) * 0x8e38e38e38e38e39);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x11 = 0x8e38e38e38e38e39;
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(arg0))) >> 4) * x11) + arg1));
            x9 = (int64_t)((arg0 + 0x10));
            x12 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)((((int64_t)((prev_x8_1 - *(int64_t*)(arg0))) >> 4) * x11));
            x24 = 0x1c71c71c71c71c7;
            if ((uint64_t)(x8) > (uint64_t)(x24)) goto loc_777158;
            x10 = (int64_t)((((int64_t)((x10 - x12)) >> 4) * 0x8e38e38e38e38e39));
            if ((uint64_t)(x10) >= (uint64_t)(0xe38e38e38e38e3)) goto loc_776f64;
            local_18 = 0;
            local_20 = (int64_t)(x9);
            x22 = (int64_t)((sp + 24));
            x24 = (int64_t)((((uint64_t)((x10 << 1)) < (uint64_t)(x8)) ? x8 : (x10 << 1)));
            if (x24 != 0) goto loc_776f70;
            x0 = 0;
            goto loc_776f7c;
        }
        x9 = 10;
        x10 = 0x69736142;
        x11 = 99;
        x12 = 12;
        x13 = 27745;
        x14 = (int64_t)(*(int64_t*)("Overwrite"));
        x15 = 0x6d726f4e;
        x16 = 18;
        x17 = 101;
        d0 = (double)(0.0);
        do {
            *(__int128*)(x8) = d0;
            *(__int128*)((char*)(x8) + 0x10) = d0;
            *(uint8_t*)((char*)(x8) + 0x18) = ((int32_t)x9);
            *(int32_t*)((char*)(x8) + 0x19) = ((int32_t)x10);
            *(uint16_t*)((char*)(x8) + 0x1d) = ((int32_t)x11);
            *(__int128*)((char*)(x8) + 0x20) = d0;
            *(__int128*)((char*)(x8) + 0x30) = d0;
            *(int64_t*)((char*)(x8) + 0x40) = 0;
            *(uint8_t*)((char*)(x8) + 0x31) = 0;
            *(__int128*)((char*)(x8) + 0x50) = d0;
            *(uint8_t*)((char*)(x8) + 0x48) = ((int32_t)x12);
            *(uint16_t*)((char*)(x8) + 0x4d) = ((int32_t)x13);
            *(int32_t*)((char*)(x8) + 0x49) = ((int32_t)x15);
            *(uint8_t*)((char*)(x8) + 0x4f) = 0;
            *(int64_t*)((char*)(x8) + 0x60) = 0;
            *(int64_t*)((char*)(x8) + 0x68) = 0;
            *(uint8_t*)((char*)(x8) + 0x60) = ((int32_t)x16);
            *(uint8_t*)((char*)(x8) + 0x69) = ((int32_t)x17);
            *(int64_t*)((char*)(x8) + 0x61) = x14;
            *(uint8_t*)((char*)(x8) + 0x6a) = 0;
            *(int64_t*)((char*)(x8) + 0x70) = 0;
            *(int64_t*)((char*)(x8) + 0x78) = 0;
            *(int64_t*)((char*)(x8) + 0x80) = 0;
            *(int64_t*)((char*)(x8) + 0x88) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 144);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 144));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_77712c:
        return x0;
        loc_776f64:
        local_18 = 0;
        local_20 = (int64_t)(x9);
        x22 = (int64_t)((sp + 24));
        loc_776f70:
        auto call_9_1 = operator_new@plt(((x24 + (x24 << 3)) << 4));
        x0 = (int64_t)(call_9_1);
        loc_776f7c:
        local_10 = (int64_t)((x0 + (x23 * 144)));
        local_18 = (int64_t)((x0 + (x24 * 144)));
        local_0 = (int64_t)(x0);
        local_8 = (int64_t)((x0 + (x23 * 144)));
        int64_t prev_x0_10 = x0;
        x0 = (int64_t)((x0 + (x23 * 144)));
        x1 = (int64_t)(((prev_x0_10 + (x23 * 144)) + 144));
        x8 = (int64_t)((prev_x0_10 + (x23 * 144)));
        x9 = 10;
        x10 = 0x69736142;
        x11 = 99;
        x12 = 12;
        x13 = 27745;
        x14 = (int64_t)(*(int64_t*)("Overwrite"));
        x15 = 0x6d726f4e;
        x16 = 18;
        x17 = 101;
        x18 = (int64_t)(arg1);
        d0 = (double)(0.0);
        do {
            *(__int128*)(x0) = d0;
            *(__int128*)((char*)(x0) + 0x10) = d0;
            *(uint8_t*)((char*)(x0) + 0x18) = ((int32_t)x9);
            *(int32_t*)((char*)(x0) + 0x19) = ((int32_t)x10);
            *(uint16_t*)((char*)(x0) + 0x1d) = ((int32_t)x11);
            *(__int128*)((char*)(x0) + 0x20) = d0;
            *(__int128*)((char*)(x0) + 0x30) = d0;
            *(int64_t*)((char*)(x0) + 0x40) = 0;
            *(uint8_t*)((char*)(x0) + 0x31) = 0;
            *(__int128*)((char*)(x0) + 0x50) = d0;
            *(uint8_t*)((char*)(x0) + 0x48) = ((int32_t)x12);
            *(uint16_t*)((char*)(x0) + 0x4d) = ((int32_t)x13);
            *(int32_t*)((char*)(x0) + 0x49) = ((int32_t)x15);
            *(uint8_t*)((char*)(x0) + 0x4f) = 0;
            *(int64_t*)((char*)(x0) + 0x60) = 0;
            *(int64_t*)((char*)(x0) + 0x68) = 0;
            *(uint8_t*)((char*)(x0) + 0x60) = ((int32_t)x16);
            *(uint8_t*)((char*)(x0) + 0x69) = ((int32_t)x17);
            *(int64_t*)((char*)(x0) + 0x61) = x14;
            *(uint8_t*)((char*)(x0) + 0x6a) = 0;
            *(int64_t*)((char*)(x0) + 0x70) = 0;
            *(int64_t*)((char*)(x0) + 0x78) = 0;
            *(int64_t*)((char*)(x0) + 0x80) = 0;
            *(int64_t*)((char*)(x0) + 0x88) = 0;
            x0 = (int64_t)(x1);
            x1 = (int64_t)((x1 + 144));
            x18 = (int64_t)((x18 - 1));
        } while ((x08 - 1) != 0);
        local_10 = (int64_t)((x8 + (arg1 * 144)));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x11 = (int64_t)((x8 + (arg1 * 144)));
        if (x10 != x9) {
            do {
                *(int64_t*)((char*)(x8) - 0x80) = *(int64_t*)((char*)(x10) - 0x80);
                *(__int128*)((char*)(x8) - 0x90) = *(__int128*)((char*)(x10) - 0x90);
                *(int64_t*)((char*)(x10) - 0x88) = 0;
                *(int64_t*)((char*)(x10) - 0x80) = 0;
                *(int64_t*)((char*)(x10) - 0x90) = 0;
                *(int64_t*)((char*)(x8) - 0x68) = *(int64_t*)((char*)(x10) - 0x68);
                *(__int128*)((char*)(x8) - 0x78) = *(__int128*)((char*)(x10) - 0x78);
                *(int64_t*)((char*)(x10) - 0x70) = 0;
                *(int64_t*)((char*)(x10) - 0x68) = 0;
                *(int64_t*)((char*)(x10) - 0x78) = 0;
                *(int64_t*)((char*)(x8) - 0x50) = *(int64_t*)((char*)(x10) - 0x50);
                *(__int128*)((char*)(x8) - 0x60) = *(__int128*)((char*)(x10) - 0x60);
                *(int64_t*)((char*)(x10) - 0x60) = 0;
                *(int64_t*)((char*)(x10) - 0x58) = 0;
                *(int64_t*)((char*)(x10) - 0x50) = 0;
                *(int64_t*)((char*)(x8) - 0x38) = *(int64_t*)((char*)(x10) - 0x38);
                *(__int128*)((char*)(x8) - 0x48) = *(__int128*)((char*)(x10) - 0x48);
                *(int64_t*)((char*)(x10) - 0x40) = 0;
                *(int64_t*)((char*)(x10) - 0x38) = 0;
                *(int64_t*)((char*)(x10) - 0x48) = 0;
                *(int64_t*)((char*)(x8) - 0x20) = *(int64_t*)((char*)(x10) - 0x20);
                *(__int128*)((char*)(x8) - 0x30) = *(__int128*)((char*)(x10) - 0x30);
                *(int64_t*)((char*)(x10) - 0x28) = 0;
                *(int64_t*)((char*)(x10) - 0x20) = 0;
                *(int64_t*)((char*)(x10) - 0x30) = 0;
                *(int64_t*)((char*)(x8) - 0x10) = 0;
                *(int64_t*)((char*)(x8) - 0x8) = 0;
                *(int64_t*)((char*)(x8) - 0x18) = 0;
                *(__int128*)((char*)(x8) - 0x18) = *(__int128*)((char*)(x10) - 0x18);
                *(int64_t*)((char*)(x8) - 0x8) = *(int64_t*)((char*)(x10) - 0x8);
                *(int64_t*)((char*)(x10) - 0x10) = 0;
                *(int64_t*)((char*)(x10) - 0x8) = 0;
                *(int64_t*)((char*)(x10) - 0x18) = 0;
                local_8 = (int64_t)((local_8 - 144));
                x8 = (int64_t)((local_8 - 144));
                x10 = (int64_t)((x10 - 144));
            } while (x9 != x10);
            x9 = (int64_t)(*(int64_t*)(arg0));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x11 = (int64_t)(local_10);
            goto loc_777108;
        }
        x8 = (int64_t)(local_8);
        loc_777108:
        *(int64_t*)(arg0) = x8;
        *(int64_t*)((char*)(arg0) + 0x8) = x11;
        local_8 = (int64_t)(x9);
        local_10 = (int64_t)(x10);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(x22);
        *(int64_t*)(x22) = *(int64_t*)((char*)(arg0) + 0x10);
        local_0 = (int64_t)(x9);
        auto call_16_1 = sub_777160(sp);
        x0 = (int64_t)(call_16_1);
        goto loc_77712c;
        loc_777158:
        throw_length_error_0x5ac8b8(arg0);
        // 0x776dec..0x777160: 221 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x777160 (292 bytes, 73 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_777160(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_777188: // loop header
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x21 != x20) {
            *(int64_t*)((char*)(arg0) + 0x10) = (x21 - 144);
            x22 = (int64_t)((x21 - 144));
            x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
            if (x23 != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                if (x8 != x23) {
                    x24 = (int64_t)(x8);
                    do {
                        x24 = (int64_t)((x24 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x24);
                    } while (x23 != x8);
                    x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                    goto loc_7771dc;
                }
                x0 = (int64_t)(x23);
                loc_7771dc:
                *(int64_t*)((char*)(x21) - 0x10) = x23;
                operator_delete@plt(x0);
            }
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) == 0) {
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x48))) & 1) != 0) goto loc_777220;
                loc_7771f4: // loop header
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x60))) & 1) != 0) goto loc_777230;
                loc_7771fc: // loop header
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x78))) & 1) != 0) goto loc_777240;
                loc_777204: // loop header
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) goto loc_777188;
                goto loc_777180;
            }
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x48))) & 1) == 0) goto loc_7771f4;
            loc_777220:
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x38));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x60))) & 1) == 0) goto loc_7771fc;
            loc_777230:
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x50));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x78))) & 1) == 0) goto loc_777204;
            loc_777240:
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x68));
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) goto loc_777188;
            goto loc_777180;
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        loc_777180: // loop header
        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x80));
        goto loc_777188;
        // 0x777160..0x777284: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x2397f88) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI21PlantLevelStatsStringEE
    //   [1] 0x776a5c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI21PlantLevelStatsStringEE; deleting destructor (calls operator delete)
    //   [2] 0x776a60  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI21PlantLevelStatsStringEE; deleting destructor (calls operator delete)
    //   [3] 0x776c88  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI21PlantLevelStatsStringEE
};
