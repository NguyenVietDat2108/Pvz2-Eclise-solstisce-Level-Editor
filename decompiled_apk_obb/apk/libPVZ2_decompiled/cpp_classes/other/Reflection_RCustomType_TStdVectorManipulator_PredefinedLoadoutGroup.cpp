// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI22PredefinedLoadoutGroupEE | VTable: 0x2391eb8 (4 virtual slots) | type_info 0x2391ee0
// C++ name: Reflection::RCustomType::TStdVectorManipulator<PredefinedLoadoutGroup>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI22PredefinedLoadoutGroupEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_PredefinedLoadoutGroup : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x718b54 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x718b54..0x718b58: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x718b58 (552 bytes, 138 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_718d30;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_718c9c;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_718ca4;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_718cb0;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4))) * 0xaaaaaaab), 253);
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
                x23 = (int64_t)((x23 + 48));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_718d5c:
        x0 = 1;
        loc_718d40:
        return x0;
        loc_718c9c:
        x0 = 0;
        loc_718d30:
        goto loc_718d40;
        loc_718ca4:
        sub_5b2bb0((x22 + 16), sp);
        loc_718cb0:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            sub_718d9c(arg1, ((int32_t)x0));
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
                x25 = (int64_t)((x25 + 48));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_718d30;
        // 0x718b58..0x718d80: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x718d80 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4))) * 0xaaaaaaab);
        // 0x718d80..0x718d9c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x718d9c (312 bytes, 78 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_718d9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) * 0xaaaaaaaaaaaaaaab)) < (uint64_t)(x1)) {
            return sub_718ed4(arg0, (x1 - x9));
        }
        if ((nzcv & 6u) == 2u) {
            x21 = (int64_t)((x8 + (x1 * 48)));
            if (x21 != x20) {
                do {
                    x22 = (int64_t)((x20 - 48));
                    x23 = (int64_t)(*(int64_t*)((char*)(x20) - 0x18));
                    if (x23 != 0) {
                        x25 = (int64_t)(*(int64_t*)((char*)(x20) - 0x10));
                        if (x25 != x23) {
                            x24 = (int64_t)(x25);
                            do {
                                int64_t prev_x24_7 = x24;
                                x24 = (int64_t)((x24 - 0x18));
                                x26 = (int64_t)(*(int64_t*)((prev_x24_7 - 0x18)));
                                if (*(int64_t*)(x24) != 0) {
                                    x8 = (int64_t)(*(int64_t*)((char*)(x25) - 0x10));
                                    if (x8 != x26) {
                                        x27 = (int64_t)(x8);
                                        do {
                                            x27 = (int64_t)((x27 - 0x20));
                                            if ((((int32_t)(*(uint8_t*)(x27))) & 1) != 0) {
                                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                                            }
                                            x8 = (int64_t)(x27);
                                        } while (x26 != x8);
                                        x0 = (int64_t)(*(int64_t*)(x24));
                                        goto loc_718e70;
                                    }
                                    x0 = (int64_t)(x26);
                                    loc_718e70:
                                    *(int64_t*)((char*)(x25) - 0x10) = x26;
                                    operator_delete@plt(x0);
                                }
                                x25 = (int64_t)(x24);
                            } while (x25 != x23);
                            x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x18));
                            goto loc_718e90;
                        }
                        x0 = (int64_t)(x23);
                        loc_718e90:
                        *(int64_t*)((char*)(x20) - 0x10) = x23;
                        auto call_19_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_19_1);
                    }
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        auto call_21_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x20));
                        x0 = (int64_t)(call_21_1);
                    }
                    x20 = (int64_t)(x22);
                } while (x20 != x21);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
        }
        return x0;
        // 0x718d9c..0x718ed4: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x718ed4 (492 bytes, 123 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_718ed4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 4) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x11 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x8 = (int64_t)((arg0 + 0x10));
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)(((((int64_t)((x9 - *(int64_t*)(arg0))) >> 4) * x11) + arg1));
            x12 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)((((int64_t)((prev_x9_1 - *(int64_t*)(arg0))) >> 4) * x11));
            x24 = 0x555555555555555;
            if ((uint64_t)(x9) > (uint64_t)(x24)) goto loc_7190b8;
            x10 = (int64_t)((((int64_t)((x10 - x12)) >> 4) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x10) >= (uint64_t)(0x2aaaaaaaaaaaaaa)) goto loc_718fb4;
            local_18 = 0;
            local_20 = (int64_t)(x8);
            x22 = (int64_t)((sp + 24));
            x24 = (int64_t)((((uint64_t)((x10 << 1)) < (uint64_t)(x9)) ? x9 : (x10 << 1)));
            if (x24 != 0) goto loc_718fc0;
            x0 = 0;
            goto loc_718fcc;
        }
        d0 = (double)(0.0);
        do {
            *(__int128*)((char*)(x9) + 0x10) = d0;
            *(__int128*)((char*)(x9) + 0x20) = d0;
            *(__int128*)(x9) = d0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 48);
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 48));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_71908c:
        return x0;
        loc_718fb4:
        local_18 = 0;
        local_20 = (int64_t)(x8);
        x22 = (int64_t)((sp + 24));
        loc_718fc0:
        auto call_9_1 = operator_new@plt(((x24 + (x24 << 1)) << 4));
        x0 = (int64_t)(call_9_1);
        loc_718fcc:
        local_0 = (int64_t)(x0);
        local_8 = (int64_t)((x0 + (x23 * 48)));
        memset@plt((x0 + (x23 * 48)), 0, ((arg1 + (arg1 << 1)) << 4));
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)((x0 + (x23 * 48)));
        x23 = (int64_t)(((x0 + (x23 * 48)) + ((arg1 + (arg1 << 1)) << 4)));
        if (x9 != x8) {
            do {
                *(int64_t*)((char*)(x20) - 0x20) = *(int64_t*)((char*)(x9) - 0x20);
                *(__int128*)((char*)(x20) - 0x30) = *(__int128*)((char*)(x9) - 0x30);
                *(int64_t*)((char*)(x9) - 0x28) = 0;
                *(int64_t*)((char*)(x9) - 0x20) = 0;
                *(int64_t*)((char*)(x9) - 0x30) = 0;
                *(int64_t*)((char*)(x20) - 0x10) = 0;
                *(int64_t*)((char*)(x20) - 0x8) = 0;
                *(int64_t*)((char*)(x20) - 0x18) = 0;
                *(__int128*)((char*)(x20) - 0x18) = *(__int128*)((char*)(x9) - 0x18);
                *(int64_t*)((char*)(x20) - 0x8) = *(int64_t*)((char*)(x9) - 0x8);
                *(int64_t*)((char*)(x9) - 0x10) = 0;
                *(int64_t*)((char*)(x9) - 0x8) = 0;
                *(int64_t*)((char*)(x9) - 0x18) = 0;
                x9 = (int64_t)((x9 - 48));
                x20 = (int64_t)((local_8 - 48));
            } while (x8 != x9);
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_719068;
        }
        loc_719068:
        *(int64_t*)(arg0) = x20;
        *(int64_t*)((char*)(arg0) + 0x8) = x23;
        local_8 = (int64_t)(x8);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(x22);
        *(int64_t*)(x22) = *(int64_t*)((char*)(arg0) + 0x10);
        local_0 = (int64_t)(x8);
        auto call_14_1 = sub_7190c0(sp);
        x0 = (int64_t)(call_14_1);
        goto loc_71908c;
        loc_7190b8:
        throw_length_error_0x5ac8b8(arg0);
        // 0x718ed4..0x7190c0: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x7190c0 (272 bytes, 68 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_7190c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_7190f0: // loop header
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x21 != x20) {
            *(int64_t*)((char*)(arg0) + 0x10) = (x21 - 48);
            x22 = (int64_t)((x21 - 48));
            x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
            if (x23 != 0) {
                x25 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                if (x25 != x23) {
                    x24 = (int64_t)(x25);
                    do {
                        int64_t prev_x24_6 = x24;
                        x24 = (int64_t)((x24 - 0x18));
                        x26 = (int64_t)(*(int64_t*)((prev_x24_6 - 0x18)));
                        if (*(int64_t*)(x24) != 0) {
                            x8 = (int64_t)(*(int64_t*)((char*)(x25) - 0x10));
                            if (x8 != x26) {
                                x27 = (int64_t)(x8);
                                do {
                                    x27 = (int64_t)((x27 - 0x20));
                                    if ((((int32_t)(*(uint8_t*)(x27))) & 1) != 0) {
                                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                                    }
                                    x8 = (int64_t)(x27);
                                } while (x26 != x8);
                                x0 = (int64_t)(*(int64_t*)(x24));
                                goto loc_71915c;
                            }
                            x0 = (int64_t)(x26);
                            loc_71915c:
                            *(int64_t*)((char*)(x25) - 0x10) = x26;
                            operator_delete@plt(x0);
                        }
                        x25 = (int64_t)(x24);
                    } while (x25 != x23);
                    x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                    goto loc_71917c;
                }
                x0 = (int64_t)(x23);
                loc_71917c:
                *(int64_t*)((char*)(x21) - 0x10) = x23;
                operator_delete@plt(x0);
            }
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) goto loc_7190f0;
            goto loc_7190e8;
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        loc_7190e8: // loop header
        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
        goto loc_7190f0;
        // 0x7190c0..0x7191d0: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x2391eb8) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI22PredefinedLoadoutGroupEE
    //   [1] 0x718b54  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI22PredefinedLoadoutGroupEE; deleting destructor (calls operator delete)
    //   [2] 0x718b58  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI22PredefinedLoadoutGroupEE; deleting destructor (calls operator delete)
    //   [3] 0x718d80  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI22PredefinedLoadoutGroupEE
};
