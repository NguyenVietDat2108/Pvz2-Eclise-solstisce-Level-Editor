// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI25MarketScheduleEventCachedEE | VTable: 0x24a2978 (4 virtual slots) | type_info 0x24a29a0
// C++ name: Reflection::RCustomType::TStdVectorManipulator<MarketScheduleEventCached>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI25MarketScheduleEventCachedEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_MarketScheduleEventCached : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1198620 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1198620..0x1198624: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1198624 (640 bytes, 160 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_1198854;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_1198768;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_1198770;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_119877c;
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
            loc_1198880:
        x0 = 1;
        loc_1198864:
        return x0;
        loc_1198768:
        x0 = 0;
        loc_1198854:
        goto loc_1198864;
        loc_1198770:
        sub_5b2bb0((x22 + 16), sp);
        loc_119877c:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4) * 0x8e38e38e38e38e39));
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x25 = (int64_t)(((int32_t)x0));
            if ((uint64_t)((((int64_t)((x23 - x8)) >> 4) * 0x8e38e38e38e38e39)) < (uint64_t)(x25)) {
                sub_11988c0(arg1, (x25 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x26 = (int64_t)((x8 + (x25 * 144)));
                    if (x26 != x23) {
                        do {
                            sub_11982d4((x23 - 144));
                            x23 = (int64_t)((x23 - 144));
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
                x23 = (int64_t)((x23 + 144));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x25));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_1198854;
        // 0x1198624..0x11988a4: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x11988a4 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4))) * 0x38e38e39);
        // 0x11988a4..0x11988c0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x11982d4 (216 bytes, 54 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11982d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x68))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x78));
            x0 = (int64_t)(call_1_1);
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        if (x21 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0xb0)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0xb0));
                } while (x21 != x20);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
                goto loc_1198330;
            }
            x0 = (int64_t)(x21);
            loc_1198330:
            *(int64_t*)((char*)(arg0) + 0x50) = x21;
            auto call_7_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_7_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                goto loc_1198378;
            }
            x0 = (int64_t)(x20);
            loc_1198378:
            *(int64_t*)((char*)(arg0) + 0x38) = x20;
            auto call_16_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_16_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x18));
        // 0x11982d4..0x11983ac: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x11988c0 (680 bytes, 170 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11988c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        double d8 = 0.0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 4) * 0x8e38e38e38e38e39);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0x8e38e38e38e38e39;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x10 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((((int64_t)((x21 - *(int64_t*)(arg0))) >> 4) * x9));
            x23 = 0x1c71c71c71c71c7;
            x25 = (int64_t)(((((int64_t)((x21 - *(int64_t*)(arg0))) >> 4) * x9) + arg1));
            if ((uint64_t)(((((int64_t)((x21 - x10)) >> 4) * x9) + arg1)) > (uint64_t)(x23)) goto loc_1198b60;
            x8 = (int64_t)((((int64_t)((x8 - x10)) >> 4) * 0x8e38e38e38e38e39));
            if ((uint64_t)(x8) <= (uint64_t)(0xe38e38e38e38e2)) {
                x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x25)) ? x25 : (x8 << 1)));
                if (x23 == 0) goto loc_1198b58;
            }
            auto call_4_1 = operator_new@plt(((x23 + (x23 << 3)) << 4));
            x21 = (int64_t)(call_4_1);
            loc_119898c: // loop header
            int64_t prev_x22_5 = x22;
            x22 = (int64_t)((x21 + (x22 * 144)));
            x23 = (int64_t)((x21 + (x23 * 144)));
            x24 = (int64_t)((x21 + (prev_x22_5 * 144)));
            x26 = 0xffffffffffffffff;
            d8 = (double)(simd_splat_imm(0xffffffffffffffff));
            do {
                memset@plt(x22, 0, 136);
                *(int64_t*)((char*)(x22) + 0x20) = x26;
                *(int64_t*)((char*)(x22) + 0x28) = x26;
                auto call_6_2 = memset@plt((x22 + 48), 0, 86);
                *(double*)((char*)(x22) + 0x88) = d8;
                x0 = (int64_t)(call_6_2);
                x20 = (int64_t)((x20 - 1));
                x22 = (int64_t)((x22 + 144));
            } while (x20 != 0);
            x8 = (int64_t)((x21 + (x25 * 144)));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(*(int64_t*)(arg0));
            if (x10 == x20) goto loc_1198af0;
            x9 = 0;
            x11 = (int64_t)((x20 - x10));
            do {
                *(int64_t*)((char*)((x24 + x9)) - 0x90) = *(int64_t*)((char*)((x10 + x9)) - 0x90);
                *(int64_t*)((char*)((x24 + x9)) - 0x78) = *(int64_t*)((char*)((x10 + x9)) - 0x78);
                *(__int128*)((char*)((x24 + x9)) - 0x88) = *(__int128*)((char*)((x10 + x9)) - 0x88);
                *(int64_t*)((char*)((x10 + x9)) - 0x88) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x80) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x78) = 0;
                *(int64_t*)((char*)((x24 + x9)) - 0x58) = 0;
                *(int64_t*)((char*)((x24 + x9)) - 0x50) = 0;
                *(int64_t*)((char*)((x24 + x9)) - 0x60) = 0;
                *(__int128*)((char*)((x24 + x9)) - 0x70) = *(__int128*)((char*)((x10 + x9)) - 0x70);
                *(__int128*)((char*)((x24 + x9)) - 0x60) = *(__int128*)((char*)((x10 + x9)) - 0x60);
                *(int64_t*)((char*)((x24 + x9)) - 0x50) = *(int64_t*)((char*)((x10 + x9)) - 0x50);
                *(int64_t*)((char*)((x10 + x9)) - 0x58) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x50) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x60) = 0;
                *(int64_t*)((char*)((x24 + x9)) - 0x40) = 0;
                *(int64_t*)((char*)((x24 + x9)) - 0x38) = 0;
                *(int64_t*)((char*)((x24 + x9)) - 0x48) = 0;
                *(__int128*)((char*)((x24 + x9)) - 0x48) = *(__int128*)((char*)((x10 + x9)) - 0x48);
                *(int64_t*)((char*)((x24 + x9)) - 0x38) = *(int64_t*)((char*)((x10 + x9)) - 0x38);
                *(int64_t*)((char*)((x10 + x9)) - 0x40) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x38) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x48) = 0;
                *(int64_t*)((char*)((x24 + x9)) - 0x30) = *(int64_t*)((char*)((x10 + x9)) - 0x30);
                *(int64_t*)((char*)((x24 + x9)) - 0x18) = *(int64_t*)((char*)((x10 + x9)) - 0x18);
                *(__int128*)((char*)((x24 + x9)) - 0x28) = *(__int128*)((char*)((x10 + x9)) - 0x28);
                *(int64_t*)((char*)((x10 + x9)) - 0x20) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x18) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x28) = 0;
                *(__int128*)((char*)((x24 + x9)) - 0x10) = *(__int128*)((char*)((x10 + x9)) - 0x10);
                x9 = (int64_t)((x9 - 144));
            } while (x11 != x9);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)((x24 + x9));
            goto loc_1198af4;
        }
        x23 = 0xffffffffffffffff;
        d8 = (double)(simd_splat_imm(0xffffffffffffffff));
        do {
            memset@plt(x21, 0, 136);
            *(int64_t*)((char*)(x21) + 0x20) = x23;
            *(int64_t*)((char*)(x21) + 0x28) = x23;
            auto call_12_2 = memset@plt((x21 + 48), 0, 86);
            *(double*)((char*)(x21) + 0x88) = d8;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 144);
            x0 = (int64_t)(call_12_2);
            x20 = (int64_t)((x20 - 1));
            x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 144));
        } while (x20 != 0);
        loc_1198b3c:
        return x0;
        loc_1198af0:
        x21 = (int64_t)(x20);
        loc_1198af4:
        *(int64_t*)(arg0) = x24;
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = x23;
        if (x20 != x21) {
            do {
                auto call_16_1 = sub_11982d4((x20 - 144));
                x0 = (int64_t)(call_16_1);
                x20 = (int64_t)((x20 - 144));
            } while (x21 != x20);
        }
        if (x21 != 0) {
            return operator_delete@plt(x21);
        }
        goto loc_1198b3c;
        loc_1198b58:
        x21 = 0;
        goto loc_119898c;
        loc_1198b60:
        throw_length_error_0x5ac8b8(arg0);
        // 0x11988c0..0x1198b68: 170 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24a2978) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI25MarketScheduleEventCachedEE
    //   [1] 0x1198620  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI25MarketScheduleEventCachedEE; deleting destructor (calls operator delete)
    //   [2] 0x1198624  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI25MarketScheduleEventCachedEE; deleting destructor (calls operator delete)
    //   [3] 0x11988a4  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI25MarketScheduleEventCachedEE
};
