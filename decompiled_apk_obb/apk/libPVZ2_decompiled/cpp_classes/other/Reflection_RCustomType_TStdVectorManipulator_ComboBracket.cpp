// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI12ComboBracketEE | VTable: 0x23aca78 (4 virtual slots) | type_info 0x23acaa0
// C++ name: Reflection::RCustomType::TStdVectorManipulator<ComboBracket>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI12ComboBracketEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_ComboBracket : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8f0078 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x8f0078..0x8f007c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x8f007c (552 bytes, 138 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_8f0254;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_8f01c0;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_8f01c8;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_8f01d4;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0x38e38e39), 253);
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
                x23 = (int64_t)((x23 + 72));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_8f0280:
        x0 = 1;
        loc_8f0264:
        return x0;
        loc_8f01c0:
        x0 = 0;
        loc_8f0254:
        goto loc_8f0264;
        loc_8f01c8:
        sub_5b2bb0((x22 + 16), sp);
        loc_8f01d4:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            sub_8f02c0(arg1, ((int32_t)x0));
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
                x25 = (int64_t)((x25 + 72));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_8f0254;
        // 0x8f007c..0x8f02a4: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x8f02a4 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0x38e38e39);
        // 0x8f02a4..0x8f02c0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8f02c0 (240 bytes, 60 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8f02c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x8e38e38e38e38e39));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) * 0x8e38e38e38e38e39)) < (uint64_t)(x1)) {
            return sub_8f03b0(arg0, (x1 - x9));
        }
        if ((nzcv & 6u) == 2u) {
            x21 = (int64_t)((x8 + (x1 * 72)));
            if (x21 != x20) {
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
                            goto loc_8f0370;
                        }
                        x0 = (int64_t)(x22);
                        loc_8f0370:
                        *(int64_t*)((char*)(x20) - 0x10) = x22;
                        auto call_12_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_12_1);
                    }
                    x22 = (int64_t)((x20 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x30))) & 1) != 0) {
                        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x20));
                        x0 = (int64_t)(call_14_1);
                    }
                    x20 = (int64_t)(x22);
                } while (x20 != x21);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
        }
        return x0;
        // 0x8f02c0..0x8f03b0: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x8f03b0 (468 bytes, 117 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8f03b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0x8e38e38e38e38e39);
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0x8e38e38e38e38e39;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x8 = (int64_t)((arg0 + 0x10));
            int64_t prev_x10_1 = x10;
            x10 = (int64_t)(((((int64_t)((x21 - *(int64_t*)(arg0))) >> 3) * x10) + arg1));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)((((int64_t)((x21 - *(int64_t*)(arg0))) >> 3) * prev_x10_1));
            x23 = 0x38e38e38e38e38e;
            if ((uint64_t)(x10) > (uint64_t)(x23)) goto loc_8f0564;
            x9 = (int64_t)((((int64_t)((x9 - x11)) >> 3) * 0x8e38e38e38e38e39));
            if ((uint64_t)(x9) >= (uint64_t)(0x1c71c71c71c71c7)) goto loc_8f04c4;
            local_18 = 0;
            local_20 = (int64_t)(x8);
            x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x10)) ? x10 : (x9 << 1)));
            if (x23 != 0) goto loc_8f04c8;
            x0 = 0;
            goto loc_8f04d4;
        }
        do {
            memset@plt(x21, 0, 72);
            auto call_5_2 = sub_153bb8c((x21 + 8));
            *(__int128*)((char*)(x21) + 0x38) = 0.0;
            *(__int128*)((char*)(x21) + 0x28) = 0.0;
            *(__int128*)((char*)(x21) + 0x18) = 0.0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 72);
            x0 = (int64_t)(call_5_2);
            x20 = (int64_t)((x20 - 1));
            x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 72));
        } while (x20 != 0);
        loc_8f0538:
        return x0;
        loc_8f04c4:
        local_18 = 0;
        local_20 = (int64_t)(x8);
        loc_8f04c8:
        auto call_8_1 = operator_new@plt(((x23 + (x23 << 3)) << 3));
        x0 = (int64_t)(call_8_1);
        loc_8f04d4:
        x21 = (int64_t)((x0 + (x21 * 72)));
        do {
            memset@plt(x21, 0, 72);
            sub_153bb8c((x21 + 8));
            *(__int128*)((char*)(x21) + 0x38) = 0.0;
            *(__int128*)((char*)(x21) + 0x28) = 0.0;
            *(__int128*)((char*)(x21) + 0x18) = 0.0;
            x20 = (int64_t)((x20 - 1));
            x21 = (int64_t)((local_10 + 72));
        } while (x20 != 0);
        sub_8f0584(arg0, sp);
        auto call_11_2 = sub_8f0708(sp);
        x0 = (int64_t)(call_11_2);
        goto loc_8f0538;
        loc_8f0564:
        throw_length_error_0x5ac8b8(arg0);
        // 0x8f03b0..0x8f0584: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x8f0584 (388 bytes, 97 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8f0584(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x26 = (int64_t)(*(int64_t*)(arg0));
        x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            local_8 = (int64_t)(x0);
            x19 = (int64_t)(x28);
            x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            do {
                *(int64_t*)((char*)(x27) - 0x48) = *(int64_t*)((x19 - 0x48));
                sub_153bb9c((x27 - 64), (x28 - 64));
                *(int64_t*)((x27 - 0x30)) = 0;
                *(int64_t*)((char*)((x27 - 0x30)) + 0x8) = 0;
                *(int64_t*)((char*)((x27 - 0x30)) + 0x10) = 0;
                x8 = (int64_t)((x28 - 0x30));
                x19 = (int64_t)((x19 - 0x48));
                x21 = (int64_t)((x27 - 0x30));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                    *(__int128*)(x21) = *(__int128*)(x8);
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(x28) - 0x28));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_8f06e4;
                    x23 = (int64_t)(*(int64_t*)((char*)(x28) - 0x20));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                        x24 = (int64_t)((x21 + 0x1));
                        if (x22 != 0) goto loc_8f064c;
                        goto loc_8f065c;
                    }
                    auto call_8_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    *(int64_t*)((char*)(x27) - 0x28) = x22;
                    *(int64_t*)((char*)(x27) - 0x20) = call_8_1;
                    *(int64_t*)((char*)(x27) - 0x30) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                    x24 = (int64_t)(call_8_1);
                    loc_8f064c:
                    memcpy@plt(x24, x23, x22);
                    loc_8f065c:
                    *(uint8_t*)((char*)(x24) + x22) = 0;
                }
                sub_603560((x27 - 24), (x28 - 24));
                *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) - 72);
                x27 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - 72));
                x28 = (int64_t)(x19);
            } while (x26 != x28);
            x0 = (int64_t)(local_8);
            x26 = (int64_t)(*(int64_t*)(local_8));
            goto loc_8f0694;
        }
        x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        loc_8f0694:
        *(int64_t*)(x0) = x27;
        *(int64_t*)((char*)(arg1) + 0x8) = x26;
        *(int64_t*)((char*)(x0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x10);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(x0) + 0x8);
        *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(arg1) + 0x18) = *(int64_t*)((char*)(x0) + 0x10);
        *(int64_t*)(arg1) = *(int64_t*)((char*)(arg1) + 0x8);
        return x0;
        loc_8f06e4:
        throw_length_error_0x5ac64c(x21);
        // 0x8f0584..0x8f0708: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x8f0708 (192 bytes, 48 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8f0708(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_8f0730: // loop header
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x21 != x20) {
            *(int64_t*)((char*)(arg0) + 0x10) = (x21 - 72);
            x22 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
            if (x22 != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                if (x8 != x22) {
                    x23 = (int64_t)(x8);
                    do {
                        x23 = (int64_t)((x23 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x23);
                    } while (x22 != x8);
                    x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                    goto loc_8f0784;
                }
                x0 = (int64_t)(x22);
                loc_8f0784:
                *(int64_t*)((char*)(x21) - 0x10) = x22;
                operator_delete@plt(x0);
            }
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) == 0) goto loc_8f0730;
            goto loc_8f0728;
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        loc_8f0728: // loop header
        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
        goto loc_8f0730;
        // 0x8f0708..0x8f07c8: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x23aca78) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI12ComboBracketEE
    //   [1] 0x8f0078  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI12ComboBracketEE; deleting destructor (calls operator delete)
    //   [2] 0x8f007c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI12ComboBracketEE; deleting destructor (calls operator delete)
    //   [3] 0x8f02a4  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI12ComboBracketEE
};
