// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI23VaseBreakerEndlessStageEE | VTable: 0x24a6828 (4 virtual slots) | type_info 0x24a6850
// C++ name: Reflection::RCustomType::TStdVectorManipulator<VaseBreakerEndlessStage>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI23VaseBreakerEndlessStageEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_VaseBreakerEndlessStage : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11f0094 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x11f0094..0x11f0098: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x11f0098 (632 bytes, 158 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_11f02c0;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_11f01dc;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_11f01e4;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_11f01f0;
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
            loc_11f02ec:
        x0 = 1;
        loc_11f02d0:
        return x0;
        loc_11f01dc:
        x0 = 0;
        loc_11f02c0:
        goto loc_11f02d0;
        loc_11f01e4:
        sub_5b2bb0((x22 + 16), sp);
        loc_11f01f0:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * 0xeeeeeeeeeeeeeeef));
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x25 = (int64_t)(((int32_t)x0));
            if ((uint64_t)((((int64_t)((x23 - x8)) >> 3) * 0xeeeeeeeeeeeeeeef)) < (uint64_t)(x25)) {
                sub_11f032c(arg1, (x25 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x26 = (int64_t)((x8 + (x25 * 120)));
                    if (x26 != x23) {
                        do {
                            sub_11ef938((x23 - 120));
                            x23 = (int64_t)((x23 - 120));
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
                x23 = (int64_t)((x23 + 120));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x25));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_11f02c0;
        // 0x11f0098..0x11f0310: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x11f0310 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xeeeeeeef);
        // 0x11f0310..0x11f032c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x11ef938 (336 bytes, 84 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11ef938(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if (*(int64_t*)((char*)(x0) + 0x60) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
                goto loc_11ef98c;
            }
            x0 = (int64_t)(x20);
            loc_11ef98c:
            *(int64_t*)((char*)(arg0) + 0x68) = x20;
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
                goto loc_11ef9d4;
            }
            x0 = (int64_t)(x20);
            loc_11ef9d4:
            *(int64_t*)((char*)(arg0) + 0x50) = x20;
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                goto loc_11efa1c;
            }
            x0 = (int64_t)(x20);
            loc_11efa1c:
            *(int64_t*)((char*)(arg0) + 0x38) = x20;
            auto call_26_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_26_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x8 == x20) goto loc_11efa70;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            goto loc_11efa74;
        }
        return x0;
        loc_11efa70:
        x0 = (int64_t)(x20);
        loc_11efa74:
        *(int64_t*)((char*)(arg0) + 0x20) = x20;
        return operator_delete@plt(x0);
        // 0x11ef938..0x11efa88: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 37 basic blocks (0 unwind)
    }

    // helper @ 0x11f032c (604 bytes, 151 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11f032c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xeeeeeeeeeeeeeeef);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0xeeeeeeeeeeeeeeef;
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x11 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x10));
            x24 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x10) + arg1));
            x25 = 0x222222222222222;
            if ((uint64_t)(((((int64_t)((x8 - x11)) >> 3) * x10) + arg1)) > (uint64_t)(x25)) goto loc_11f0580;
            x8 = (int64_t)((((int64_t)((x9 - x11)) >> 3) * 0xeeeeeeeeeeeeeeef));
            if ((uint64_t)(x8) <= (uint64_t)(0x111111111111110)) {
                x25 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x24)) ? x24 : (x8 << 1)));
                if (x25 == 0) goto loc_11f0578;
            }
            auto call_4_1 = operator_new@plt((x25 * 120));
            x21 = (int64_t)(call_4_1);
            loc_11f03d8: // loop header
            int64_t prev_x22_5 = x22;
            x22 = (int64_t)((x21 + (x25 * 120)));
            x23 = (int64_t)((x21 + (prev_x22_5 * 120)));
            x25 = -1;
            x26 = (int64_t)((x21 + (prev_x22_5 * 120)));
            do {
                *(int32_t*)(x26) = ((int32_t)x25);
                *(int64_t*)((char*)(x26) + 0xc) = 0;
                *(int64_t*)((char*)(x26) + 0x4) = 0;
                auto call_6_1 = memset@plt((x26 + 24), 0, 96);
                x0 = (int64_t)(call_6_1);
                x20 = (int64_t)((x20 - 1));
                x26 = (int64_t)((x26 + 120));
            } while (x20 != 0);
            x8 = (int64_t)((x21 + (x24 * 120)));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(*(int64_t*)(arg0));
            if (x10 == x20) goto loc_11f0518;
            x9 = 0;
            x11 = (int64_t)((x20 - x10));
            do {
                *(int32_t*)((char*)((x23 + x9)) - 0x68) = ((int32_t)(*(int32_t*)((char*)((x10 + x9)) - 0x68)));
                *(int64_t*)((char*)((x23 + x9)) - 0x58) = 0;
                *(int64_t*)((char*)((x23 + x9)) - 0x50) = 0;
                *(int64_t*)((char*)((x23 + x9)) - 0x60) = 0;
                *(__int128*)((char*)((x23 + x9)) - 0x78) = *(__int128*)((char*)((x10 + x9)) - 0x78);
                *(__int128*)((char*)((x23 + x9)) - 0x60) = *(__int128*)((char*)((x10 + x9)) - 0x60);
                *(int64_t*)((char*)((x23 + x9)) - 0x50) = *(int64_t*)((char*)((x10 + x9)) - 0x50);
                *(int64_t*)((char*)((x10 + x9)) - 0x58) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x50) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x60) = 0;
                *(int64_t*)((char*)((x23 + x9)) - 0x40) = 0;
                *(int64_t*)((char*)((x23 + x9)) - 0x38) = 0;
                *(int64_t*)((char*)((x23 + x9)) - 0x48) = 0;
                *(__int128*)((char*)((x23 + x9)) - 0x48) = *(__int128*)((char*)((x10 + x9)) - 0x48);
                *(int64_t*)((char*)((x23 + x9)) - 0x38) = *(int64_t*)((char*)((x10 + x9)) - 0x38);
                *(int64_t*)((char*)((x10 + x9)) - 0x40) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x38) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x48) = 0;
                *(int64_t*)((char*)((x23 + x9)) - 0x28) = 0;
                *(int64_t*)((char*)((x23 + x9)) - 0x20) = 0;
                *(int64_t*)((char*)((x23 + x9)) - 0x30) = 0;
                *(__int128*)((char*)((x23 + x9)) - 0x30) = *(__int128*)((char*)((x10 + x9)) - 0x30);
                *(int64_t*)((char*)((x23 + x9)) - 0x20) = *(int64_t*)((char*)((x10 + x9)) - 0x20);
                *(int64_t*)((char*)((x10 + x9)) - 0x28) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x20) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x30) = 0;
                *(int64_t*)((char*)((x23 + x9)) - 0x10) = 0;
                *(int64_t*)((char*)((x23 + x9)) - 0x8) = 0;
                *(int64_t*)((char*)((x23 + x9)) - 0x18) = 0;
                *(__int128*)((char*)((x23 + x9)) - 0x18) = *(__int128*)((char*)((x10 + x9)) - 0x18);
                *(int64_t*)((char*)((x23 + x9)) - 0x8) = *(int64_t*)((char*)((x10 + x9)) - 0x8);
                *(int64_t*)((char*)((x10 + x9)) - 0x18) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x10) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x8) = 0;
                x9 = (int64_t)((x9 - 120));
            } while (x11 != x9);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)((x23 + x9));
            goto loc_11f051c;
        }
        x21 = -1;
        do {
            *(int32_t*)(x8) = ((int32_t)x21);
            *(int64_t*)((char*)(x8) + 0xc) = 0;
            *(int64_t*)((char*)(x8) + 0x4) = 0;
            auto call_12_1 = memset@plt((x8 + 24), 0, 96);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 120);
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 120));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_11f0560:
        return x0;
        loc_11f0518:
        x21 = (int64_t)(x20);
        loc_11f051c:
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = x22;
        if (x20 != x21) {
            do {
                auto call_16_1 = sub_11ef938((x20 - 120));
                x0 = (int64_t)(call_16_1);
                x20 = (int64_t)((x20 - 120));
            } while (x21 != x20);
        }
        if (x21 != 0) {
            return operator_delete@plt(x21);
        }
        goto loc_11f0560;
        loc_11f0578:
        x21 = 0;
        goto loc_11f03d8;
        loc_11f0580:
        throw_length_error_0x5ac8b8(arg0);
        // 0x11f032c..0x11f0588: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24a6828) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI23VaseBreakerEndlessStageEE
    //   [1] 0x11f0094  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI23VaseBreakerEndlessStageEE; deleting destructor (calls operator delete)
    //   [2] 0x11f0098  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI23VaseBreakerEndlessStageEE; deleting destructor (calls operator delete)
    //   [3] 0x11f0310  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI23VaseBreakerEndlessStageEE
};
