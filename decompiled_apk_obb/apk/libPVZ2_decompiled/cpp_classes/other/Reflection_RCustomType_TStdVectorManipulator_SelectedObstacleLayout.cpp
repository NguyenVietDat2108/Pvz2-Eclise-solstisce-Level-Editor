// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI22SelectedObstacleLayoutEE | VTable: 0x237c488 (4 virtual slots) | type_info 0x237c4b0
// C++ name: Reflection::RCustomType::TStdVectorManipulator<SelectedObstacleLayout>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI22SelectedObstacleLayoutEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_SelectedObstacleLayout : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x603ed8 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x603ed8..0x603edc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x603edc (660 bytes, 165 instructions) - deleting destructor (calls operator delete)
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_60411c;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_604024;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_60402c;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_604038;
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
            loc_60414c:
        x0 = 1;
        loc_60412c:
        return x0;
        loc_604024:
        x0 = 0;
        loc_60411c:
        goto loc_60412c;
        loc_60402c:
        sub_5b2bb0((x22 + 16), sp);
        loc_604038:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * 0xcccccccccccccccd));
            x23 = (int64_t)(((int32_t)x0));
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)((((int64_t)((x25 - x8)) >> 3) * 0xcccccccccccccccd)) < (uint64_t)(x23)) {
                sub_60418c(arg1, (x23 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x26 = (int64_t)((x8 + (x23 * 40)));
                    if (x26 != x25) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x25 - 8));
                            x27 = (int64_t)((x25 - 40));
                            if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x20))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x25) - 0x10));
                            }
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
                x25 = (int64_t)((x25 + 40));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_60411c;
        // 0x603edc..0x604170: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x604170 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xcccccccd);
        // 0x604170..0x60418c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x60418c (568 bytes, 142 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_60418c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xcccccccccccccccd);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xcccccccccccccccd;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x21)) {
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)(((((int64_t)((x20 - *(int64_t*)(arg0))) >> 3) * x9) + arg1));
            x10 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((((int64_t)((x20 - *(int64_t*)(arg0))) >> 3) * prev_x9_1));
            x23 = 0x666666666666666;
            if ((uint64_t)(x9) > (uint64_t)(x23)) goto loc_604340;
            x8 = (int64_t)((((int64_t)((x8 - x10)) >> 3) * 0xcccccccccccccccd));
            if ((uint64_t)(x8) <= (uint64_t)(0x333333333333332)) {
                x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x23 == 0) goto loc_6042c4;
            }
            auto call_4_1 = operator_new@plt(((x23 + (x23 << 2)) << 3));
            x20 = (int64_t)(call_4_1);
            loc_604238: // loop header
            int64_t prev_x22_5 = x22;
            x22 = (int64_t)((x20 + (x22 * 40)));
            int64_t prev_x23_5 = x23;
            x23 = (int64_t)((x20 + (prev_x22_5 * 40)));
            x24 = (int64_t)((x20 + (prev_x23_5 * 40)));
            do {
                *(__int128*)(x23) = 0.0;
                *(__int128*)((char*)(x23) + 0x10) = 0.0;
                *(int64_t*)((x23 + 0x20)) = 0;
                auto call_6_1 = RtWeakPtr_InitNull_0x14d90dc((x23 + 0x20));
                x0 = (int64_t)(call_6_1);
                x21 = (int64_t)((x21 - 1));
                x23 = (int64_t)((x23 + 40));
            } while (x21 != 0);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x25 = (int64_t)(*(int64_t*)(arg0));
            if (x21 == x25) goto loc_6042cc;
            do {
                auto call_8_1 = sub_6043c4((x22 - 40), (x21 - 40));
                x0 = (int64_t)(call_8_1);
                x21 = (int64_t)((x21 - 40));
                x22 = (int64_t)((x22 - 40));
            } while (x25 != x21);
            x20 = (int64_t)(*(int64_t*)(arg0));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_6042d0;
        }
        do {
            *(__int128*)(x20) = 0.0;
            *(__int128*)((char*)(x20) + 0x10) = 0.0;
            *(int64_t*)((x20 + 0x20)) = 0;
            auto call_10_1 = RtWeakPtr_InitNull_0x14d90dc((x20 + 0x20));
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 40);
            x0 = (int64_t)(call_10_1);
            x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 40));
            x21 = (int64_t)((x21 - 1));
        } while (x21 != 0);
        loc_604328:
        return x0;
        loc_6042c4:
        x20 = 0;
        goto loc_604238;
        loc_6042cc:
        x20 = (int64_t)(x25);
        loc_6042d0:
        *(int64_t*)(arg0) = x22;
        *(int64_t*)((char*)(arg0) + 0x8) = x23;
        *(int64_t*)((char*)(arg0) + 0x10) = x24;
        if (x25 != x20) {
            do {
                auto call_15_1 = RtWeakPtr_Reset_0x14d9154((x25 - 8));
                x0 = (int64_t)(call_15_1);
                x19 = (int64_t)((x25 - 40));
                if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x20))) & 1) != 0) {
                    auto call_16_1 = operator_delete@plt(*(int64_t*)((char*)(x25) - 0x10));
                    x0 = (int64_t)(call_16_1);
                }
                x25 = (int64_t)(x19);
            } while (x20 != x25);
        }
        if (x20 != 0) {
            return operator_delete@plt(x20);
        }
        goto loc_604328;
        loc_604340:
        throw_length_error_0x5ac8b8(arg0);
        // 0x60418c..0x6043c4: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 35 basic blocks (3 unwind)
    }

    // helper @ 0x6043c4 (288 bytes, 72 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_6043c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        *(int32_t*)(arg0) = ((int32_t)(*(int32_t*)(arg1)));
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)((arg0 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_6044a8;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((arg0 + 0x1));
                if (x22 != 0) goto loc_604464;
                goto loc_604474;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            *(int64_t*)((char*)(arg0) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_604464:
            memcpy@plt(x24, x23, x22);
            loc_604474:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 32));
        auto call_9_2 = RtWeakPtr_CopyAssign_0x14d920c((arg0 + 32), (arg1 + 32));
        return call_9_2;
        loc_6044a8:
        throw_length_error_0x5ac64c(arg0);
        // 0x6043c4..0x6044e4: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x237c488) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI22SelectedObstacleLayoutEE
    //   [1] 0x603ed8  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI22SelectedObstacleLayoutEE; deleting destructor (calls operator delete)
    //   [2] 0x603edc  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI22SelectedObstacleLayoutEE; deleting destructor (calls operator delete)
    //   [3] 0x604170  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI22SelectedObstacleLayoutEE
};
