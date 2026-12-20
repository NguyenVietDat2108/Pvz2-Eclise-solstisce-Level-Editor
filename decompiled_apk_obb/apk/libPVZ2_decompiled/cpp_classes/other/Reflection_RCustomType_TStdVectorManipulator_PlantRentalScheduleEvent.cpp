// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI24PlantRentalScheduleEventEE | VTable: 0x2380d98 (4 virtual slots) | type_info 0x2380dc0
// C++ name: Reflection::RCustomType::TStdVectorManipulator<PlantRentalScheduleEvent>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI24PlantRentalScheduleEventEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_PlantRentalScheduleEvent : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x643810 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x643810..0x643814: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x643814 (552 bytes, 138 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_6439ec;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_643958;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_643960;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_64396c;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5))) * 0xaaaaaaab), 253);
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
                x23 = (int64_t)((x23 + 96));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_643a18:
        x0 = 1;
        loc_6439fc:
        return x0;
        loc_643958:
        x0 = 0;
        loc_6439ec:
        goto loc_6439fc;
        loc_643960:
        sub_5b2bb0((x22 + 16), sp);
        loc_64396c:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            sub_643a58(arg1, ((int32_t)x0));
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
                x25 = (int64_t)((x25 + 96));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_6439ec;
        // 0x643814..0x643a3c: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x643a3c (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5))) * 0xaaaaaaab);
        // 0x643a3c..0x643a58: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x643a58 (240 bytes, 60 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_643a58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) * 0xaaaaaaaaaaaaaaab));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 5) * 0xaaaaaaaaaaaaaaab)) < (uint64_t)(x1)) {
            return sub_643b48(arg0, (x1 - x9));
        }
        if ((nzcv & 6u) == 2u) {
            x21 = (int64_t)((x8 + (x1 * 96)));
            if (x21 != x20) {
                do {
                    auto call_4_1 = sub_643e90((x20 - 24));
                    x0 = (int64_t)(call_4_1);
                    x22 = (int64_t)((x20 - 96));
                    x23 = (int64_t)(*(int64_t*)((char*)(x20) - 0x38));
                    if (x23 != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x20) - 0x30));
                        if (x8 != x23) {
                            x24 = (int64_t)(x8);
                            do {
                                x24 = (int64_t)((x24 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x24);
                            } while (x23 != x8);
                            x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x38));
                            goto loc_643b0c;
                        }
                        x0 = (int64_t)(x23);
                        loc_643b0c:
                        *(int64_t*)((char*)(x20) - 0x30) = x23;
                        auto call_12_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_12_1);
                    }
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x50));
                        x0 = (int64_t)(call_14_1);
                    }
                    x20 = (int64_t)(x22);
                } while (x20 != x21);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
        }
        return x0;
        // 0x643a58..0x643b48: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x643b48 (640 bytes, 160 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_643b48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 5) * 0xaaaaaaaaaaaaaaab);
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x8 = (int64_t)((arg0 + 0x10));
            int64_t prev_x10_1 = x10;
            x10 = (int64_t)(((((int64_t)((x21 - *(int64_t*)(arg0))) >> 5) * x10) + arg1));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)((((int64_t)((x21 - *(int64_t*)(arg0))) >> 5) * prev_x10_1));
            x25 = 0x2aaaaaaaaaaaaaa;
            if ((uint64_t)(x10) > (uint64_t)(x25)) goto loc_643dc0;
            x9 = (int64_t)((((int64_t)((x9 - x11)) >> 5) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x9) >= (uint64_t)(0x155555555555555)) goto loc_643c4c;
            local_18 = 0;
            local_20 = (int64_t)(x8);
            x23 = (int64_t)((sp + 24));
            x25 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x10)) ? x10 : (x9 << 1)));
            if (x25 != 0) goto loc_643c58;
            x0 = 0;
            goto loc_643c64;
        }
        x23 = 0xffffffffffffffff;
        do {
            auto call_6_1 = memset@plt(x21, 0, 72);
            *(int64_t*)((char*)(x21) + 0x18) = x23;
            *(int64_t*)((char*)(x21) + 0x20) = x23;
            *(int64_t*)((char*)(x21) + 0x30) = 0;
            *(int64_t*)((char*)(x21) + 0x38) = 0;
            *(int64_t*)((char*)(x21) + 0x28) = 0;
            *(int64_t*)((char*)(x21) + 0x50) = 0;
            *(int64_t*)((char*)(x21) + 0x58) = 0;
            *(int64_t*)((char*)(x21) + 0x48) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 96);
            x0 = (int64_t)(call_6_1);
            x20 = (int64_t)((x20 - 1));
            x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 96));
        } while (x20 != 0);
        loc_643d8c:
        return x0;
        loc_643c4c:
        local_18 = 0;
        local_20 = (int64_t)(x8);
        x23 = (int64_t)((sp + 24));
        loc_643c58:
        auto call_9_1 = operator_new@plt(((x25 + (x25 << 1)) << 5));
        x0 = (int64_t)(call_9_1);
        loc_643c64:
        local_0 = (int64_t)(x0);
        local_8 = (int64_t)((x0 + (x21 * 96)));
        x8 = (int64_t)(((x0 + (x21 * 96)) + 96));
        int64_t prev_x21_10 = x21;
        x21 = (int64_t)((x0 + (x21 * 96)));
        x24 = (int64_t)((x0 + (prev_x21_10 * 96)));
        x25 = 0xffffffffffffffff;
        x26 = (int64_t)(arg1);
        do {
            memset@plt(x21, 0, 72);
            *(int64_t*)((char*)(x21) + 0x18) = x25;
            *(int64_t*)((char*)(x21) + 0x20) = x25;
            *(int64_t*)((char*)(x21) + 0x30) = 0;
            *(int64_t*)((char*)(x21) + 0x38) = 0;
            *(int64_t*)((char*)(x21) + 0x28) = 0;
            *(int64_t*)((char*)(x21) + 0x50) = 0;
            *(int64_t*)((char*)(x21) + 0x58) = 0;
            *(int64_t*)((char*)(x21) + 0x48) = 0;
            int64_t prev_x8_11 = x8;
            x8 = (int64_t)((x8 + 96));
            x21 = (int64_t)(prev_x8_11);
            x26 = (int64_t)((x26 - 1));
        } while (x26 != 0);
        local_10 = (int64_t)((x24 + (arg1 * 96)));
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)((x24 + (arg1 * 96)));
        if (x9 != x8) {
            do {
                *(int64_t*)((char*)(x24) - 0x50) = *(int64_t*)((char*)(x9) - 0x50);
                *(__int128*)((char*)(x24) - 0x60) = *(__int128*)((char*)(x9) - 0x60);
                *(int64_t*)((char*)(x9) - 0x58) = 0;
                *(int64_t*)((char*)(x9) - 0x50) = 0;
                *(int64_t*)((char*)(x9) - 0x60) = 0;
                *(int64_t*)((char*)(x24) - 0x30) = 0;
                *(int64_t*)((char*)(x24) - 0x28) = 0;
                *(int64_t*)((char*)(x24) - 0x38) = 0;
                *(__int128*)((char*)(x24) - 0x48) = *(__int128*)((char*)(x9) - 0x48);
                *(__int128*)((char*)(x24) - 0x38) = *(__int128*)((char*)(x9) - 0x38);
                *(int64_t*)((char*)(x24) - 0x28) = *(int64_t*)((char*)(x9) - 0x28);
                *(int64_t*)((char*)(x9) - 0x30) = 0;
                *(int64_t*)((char*)(x9) - 0x28) = 0;
                *(int64_t*)((char*)(x9) - 0x38) = 0;
                *(int64_t*)((char*)(x24) - 0x10) = 0;
                *(int64_t*)((char*)(x24) - 0x8) = 0;
                *(int64_t*)((char*)(x24) - 0x18) = 0;
                *(int32_t*)((char*)(x24) - 0x20) = ((int32_t)(*(int32_t*)((char*)(x9) - 0x20)));
                *(__int128*)((char*)(x24) - 0x18) = *(__int128*)((char*)(x9) - 0x18);
                *(int64_t*)((char*)(x24) - 0x8) = *(int64_t*)((char*)(x9) - 0x8);
                *(int64_t*)((char*)(x9) - 0x10) = 0;
                *(int64_t*)((char*)(x9) - 0x8) = 0;
                *(int64_t*)((char*)(x9) - 0x18) = 0;
                x9 = (int64_t)((x9 - 96));
                x24 = (int64_t)((local_8 - 96));
            } while (x8 != x9);
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)(local_10);
            goto loc_643d68;
        }
        loc_643d68:
        *(int64_t*)(arg0) = x24;
        *(int64_t*)((char*)(arg0) + 0x8) = x10;
        local_8 = (int64_t)(x8);
        local_10 = (int64_t)(x9);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(x23);
        *(int64_t*)(x23) = *(int64_t*)((char*)(arg0) + 0x10);
        local_0 = (int64_t)(x8);
        auto call_16_1 = sub_643dc8(sp);
        x0 = (int64_t)(call_16_1);
        goto loc_643d8c;
        loc_643dc0:
        throw_length_error_0x5ac8b8(arg0);
        // 0x643b48..0x643dc8: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x643dc8 (200 bytes, 50 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_643dc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_643df0: // loop header
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x21 != x20) {
            *(int64_t*)((char*)(arg0) + 0x10) = (x21 - 96);
            sub_643e90((x21 - 24));
            x22 = (int64_t)((x21 - 96));
            x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x38));
            if (x23 != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x30));
                if (x8 != x23) {
                    x24 = (int64_t)(x8);
                    do {
                        x24 = (int64_t)((x24 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x24);
                    } while (x23 != x8);
                    x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x38));
                    goto loc_643e4c;
                }
                x0 = (int64_t)(x23);
                loc_643e4c:
                *(int64_t*)((char*)(x21) - 0x30) = x23;
                operator_delete@plt(x0);
            }
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) goto loc_643df0;
            goto loc_643de8;
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        loc_643de8: // loop header
        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x50));
        goto loc_643df0;
        // 0x643dc8..0x643e90: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x643e90 (204 bytes, 51 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_643e90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_643f40;
            do {
                x22 = (int64_t)((x21 - 48));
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
                        goto loc_643f00;
                    }
                    x0 = (int64_t)(x23);
                    loc_643f00:
                    *(int64_t*)((char*)(x21) - 0x10) = x23;
                    operator_delete@plt(x0);
                }
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
                }
                x21 = (int64_t)(x22);
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_643f44;
        }
        return x0;
        loc_643f40:
        x0 = (int64_t)(x20);
        loc_643f44:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x643e90..0x643f5c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x2380d98) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI24PlantRentalScheduleEventEE
    //   [1] 0x643810  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI24PlantRentalScheduleEventEE; deleting destructor (calls operator delete)
    //   [2] 0x643814  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI24PlantRentalScheduleEventEE; deleting destructor (calls operator delete)
    //   [3] 0x643a3c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI24PlantRentalScheduleEventEE
};
