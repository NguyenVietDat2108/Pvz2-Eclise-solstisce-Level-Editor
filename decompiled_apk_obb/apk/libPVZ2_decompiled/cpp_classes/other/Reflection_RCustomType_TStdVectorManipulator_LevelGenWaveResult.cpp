// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI18LevelGenWaveResultEE | VTable: 0x237c438 (4 virtual slots) | type_info 0x237c460
// C++ name: Reflection::RCustomType::TStdVectorManipulator<LevelGenWaveResult>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI18LevelGenWaveResultEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_LevelGenWaveResult : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x603910 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x603910..0x603914: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x603914 (720 bytes, 180 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0;
        x8 = (int64_t)(arg3);
        x21 = (int64_t)(arg1);
        x24 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x10))) != 0) {
            auto call_1_1 = sub_5b2aa4(*(int64_t*)(arg2), x8);
            x0 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)(arg2));
            x23 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_603b90;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_603a5c;
            local_10 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_603a64;
            *(int64_t*)(x8) = local_10;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_603a70;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xcccccccd), 253);
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        x23 = (int64_t)(*(int64_t*)(arg1));
        if (x23 != x21) {
            do {
                local_10 = 0;
                local_18 = 0;
                local_20 = 0;
                arg4->vfunc_11(x23, arg2, &local_10);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                x23 = (int64_t)((x23 + 40));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_10 = 254;
        sub_14f8794(*(int64_t*)(x22), &local_10, 1);
            loc_603bc0:
        x0 = 1;
        loc_603ba0:
        return x0;
        loc_603a5c:
        x0 = 0;
        loc_603b90:
        if (*(int64_t*)((char*)(x24) + 0x28) != local_28) goto loc_603bc0;
        goto loc_603ba0;
        loc_603a64:
        sub_5b2bb0((x22 + 16), &local_10);
        loc_603a70:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * 0xcccccccccccccccd));
            x23 = (int64_t)(((int32_t)x0));
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)((((int64_t)((x25 - x8)) >> 3) * 0xcccccccccccccccd)) < (uint64_t)(x23)) {
                sub_603c00(arg1, (x23 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x24 = (int64_t)((x8 + (x23 * 40)));
                    if (x24 != x25) {
                        do {
                            x27 = (int64_t)((x25 - 40));
                            x28 = (int64_t)(*(int64_t*)((char*)(x25) - 0x20));
                            if (x28 != 0) {
                                x8 = (int64_t)(*(int64_t*)((char*)(x25) - 0x18));
                                if (x8 != x28) {
                                    x26 = (int64_t)(x8);
                                    do {
                                        x26 = (int64_t)((x26 - 0x18));
                                        if ((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) {
                                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                        }
                                        x8 = (int64_t)(x26);
                                    } while (x28 != x8);
                                    x0 = (int64_t)(*(int64_t*)((char*)(x25) - 0x20));
                                    goto loc_603b14;
                                }
                                x0 = (int64_t)(x28);
                                loc_603b14:
                                *(int64_t*)((char*)(x25) - 0x18) = x28;
                                operator_delete@plt(x0);
                            }
                            x25 = (int64_t)(x27);
                        } while (x25 != x24);
                    }
                    *(int64_t*)((char*)(arg1) + 0x8) = x24;
                }
            }
            x25 = 0;
            x26 = 0;
            do {
                local_10 = 0;
                local_18 = 0;
                local_20 = 0;
                arg4->vfunc_11((*(int64_t*)(arg1) + x25), arg2, &local_10);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                x25 = (int64_t)((x25 + 40));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_603b90;
        // 0x603914..0x603be4: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 17 stack-frame save/restore/adjust; 40 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x603be4 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xcccccccd);
        // 0x603be4..0x603c00: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x603c00 (516 bytes, 129 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_603c00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        double d0 = 0.0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xcccccccccccccccd);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xcccccccccccccccd;
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(v0_1) < (uint64_t)(x21)) {
            x20 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)((((int64_t)((x23 - *(int64_t*)(arg0))) >> 3) * x9));
            x25 = (int64_t)(((((int64_t)((x23 - *(int64_t*)(arg0))) >> 3) * x9) + arg1));
            x26 = 0x666666666666666;
            if ((uint64_t)(((((int64_t)((x23 - x20)) >> 3) * x9) + arg1)) > (uint64_t)(x26)) goto loc_603dfc;
            x8 = (int64_t)((((int64_t)((x8 - x20)) >> 3) * 0xcccccccccccccccd));
            if ((uint64_t)(x8) <= (uint64_t)(0x333333333333332)) {
                x26 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x25)) ? x25 : (x8 << 1)));
                if (x26 == 0) goto loc_603df4;
            }
            auto call_4_1 = operator_new@plt(((x26 + (x26 << 2)) << 3));
            x22 = (int64_t)(call_4_1);
            loc_603cb0: // loop header
            auto call_5_1 = memset@plt((x22 + (x24 * 40)), 0, ((arg1 + (arg1 << 2)) << 3));
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)((x22 + (x25 * 40)));
            x21 = (int64_t)((x22 + (x24 * 40)));
            x24 = (int64_t)((x22 + (x26 * 40)));
            if (x23 != x20) {
                x9 = 0;
                x10 = (int64_t)((x20 - x23));
                do {
                    *(int64_t*)((char*)((x21 + x9)) - 0x18) = 0;
                    *(int64_t*)((char*)((x21 + x9)) - 0x10) = 0;
                    *(int64_t*)((char*)((x21 + x9)) - 0x28) = *(int64_t*)((char*)((x23 + x9)) - 0x28);
                    *(int64_t*)((char*)((x21 + x9)) - 0x20) = 0;
                    *(__int128*)((char*)((x21 + x9)) - 0x20) = *(__int128*)((char*)((x23 + x9)) - 0x20);
                    *(int64_t*)((char*)((x21 + x9)) - 0x10) = *(int64_t*)((char*)((x23 + x9)) - 0x10);
                    *(int64_t*)((char*)((x23 + x9)) - 0x18) = 0;
                    *(int64_t*)((char*)((x23 + x9)) - 0x10) = 0;
                    *(int64_t*)((char*)((x23 + x9)) - 0x20) = 0;
                    *(int32_t*)((char*)((x21 + x9)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x23 + x9)) - 0x8)));
                    x9 = (int64_t)((x9 - 40));
                } while (x10 != x9);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)((x21 + x9));
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            *(int64_t*)((char*)(arg0) + 0x10) = x24;
            if (x23 != x20) {
                do {
                    x19 = (int64_t)((x23 - 40));
                    x21 = (int64_t)(*(int64_t*)((char*)(x23) - 0x20));
                    if (x21 != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x23) - 0x18));
                        if (x8 != x21) {
                            x22 = (int64_t)(x8);
                            do {
                                x22 = (int64_t)((x22 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x22);
                            } while (x21 != x8);
                            x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x20));
                            goto loc_603d80;
                        }
                        x0 = (int64_t)(x21);
                        loc_603d80:
                        *(int64_t*)((char*)(x23) - 0x18) = x21;
                        auto call_18_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_18_1);
                    }
                    x23 = (int64_t)(x19);
                } while (x23 != x20);
            }
            if (x20 == 0) {
                loc_603dd8:
                return x0;
            }
            return operator_delete@plt(x20);
        }
        d0 = (double)(0.0);
        do {
            *(int64_t*)((char*)(x23) + 0x20) = 0;
            *(__int128*)(x23) = d0;
            *(__int128*)((char*)(x23) + 0x10) = d0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 40);
            x21 = (int64_t)((x21 - 1));
            x23 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 40));
        } while (x21 != 0);
        goto loc_603dd8;
        loc_603df4:
        x22 = 0;
        goto loc_603cb0;
        loc_603dfc:
        throw_length_error_0x5ac8b8(arg0);
        // 0x603c00..0x603e04: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x237c438) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI18LevelGenWaveResultEE
    //   [1] 0x603910  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI18LevelGenWaveResultEE; deleting destructor (calls operator delete)
    //   [2] 0x603914  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI18LevelGenWaveResultEE; deleting destructor (calls operator delete)
    //   [3] 0x603be4  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI18LevelGenWaveResultEE
};
