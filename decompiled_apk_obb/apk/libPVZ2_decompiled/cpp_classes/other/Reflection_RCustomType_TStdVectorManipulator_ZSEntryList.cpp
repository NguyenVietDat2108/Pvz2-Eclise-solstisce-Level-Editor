// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI11ZSEntryListEE | VTable: 0x2490738 (4 virtual slots) | type_info 0x2490760
// C++ name: Reflection::RCustomType::TStdVectorManipulator<ZSEntryList>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI11ZSEntryListEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_ZSEntryList : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10b5d40 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x10b5d40..0x10b5d44: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10b5d44 (720 bytes, 180 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_10b5fc0;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_10b5e8c;
            local_10 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_10b5e94;
            *(int64_t*)(x8) = local_10;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_10b5ea0;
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
            loc_10b5ff0:
        x0 = 1;
        loc_10b5fd0:
        return x0;
        loc_10b5e8c:
        x0 = 0;
        loc_10b5fc0:
        if (*(int64_t*)((char*)(x24) + 0x28) != local_28) goto loc_10b5ff0;
        goto loc_10b5fd0;
        loc_10b5e94:
        sub_5b2bb0((x22 + 16), &local_10);
        loc_10b5ea0:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * 0xcccccccccccccccd));
            x23 = (int64_t)(((int32_t)x0));
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)((((int64_t)((x25 - x8)) >> 3) * 0xcccccccccccccccd)) < (uint64_t)(x23)) {
                sub_10b6030(arg1, (x23 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x24 = (int64_t)((x8 + (x23 * 40)));
                    if (x24 != x25) {
                        x27 = (int64_t)(x25);
                        do {
                            int64_t prev_x27_19 = x27;
                            x27 = (int64_t)((x27 - 0x28));
                            x28 = (int64_t)(*(int64_t*)((prev_x27_19 - 0x28)));
                            if (*(int64_t*)(x27) != 0) {
                                x8 = (int64_t)(*(int64_t*)((char*)(x25) - 0x20));
                                if (x8 != x28) {
                                    x26 = (int64_t)(x8);
                                    do {
                                        x26 = (int64_t)((x26 - 0x20));
                                        if ((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) {
                                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                                        }
                                        x8 = (int64_t)(x26);
                                    } while (x28 != x8);
                                    x0 = (int64_t)(*(int64_t*)(x27));
                                    goto loc_10b5f44;
                                }
                                x0 = (int64_t)(x28);
                                loc_10b5f44:
                                *(int64_t*)((char*)(x25) - 0x20) = x28;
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
        goto loc_10b5fc0;
        // 0x10b5d44..0x10b6014: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 17 stack-frame save/restore/adjust; 41 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x10b6014 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xcccccccd);
        // 0x10b6014..0x10b6030: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x10b6030 (544 bytes, 136 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b6030(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xcccccccccccccccd);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0xcccccccccccccccd;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x11 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x10));
            x22 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x10) + arg1));
            x23 = 0x666666666666666;
            if ((uint64_t)(((((int64_t)((x8 - x11)) >> 3) * x10) + arg1)) > (uint64_t)(x23)) goto loc_10b6248;
            x8 = (int64_t)((((int64_t)((x9 - x11)) >> 3) * 0xcccccccccccccccd));
            if ((uint64_t)(x8) <= (uint64_t)(0x333333333333332)) {
                x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x22)) ? x22 : (x8 << 1)));
                if (x23 == 0) goto loc_10b6240;
            }
            auto call_4_1 = operator_new@plt(((x23 + (x23 << 2)) << 3));
            x0 = (int64_t)(call_4_1);
            loc_10b60d4: // loop header
            x8 = (int64_t)((x0 + (x23 * 40)));
            x9 = (int64_t)((x0 + (x21 * 40)));
            x10 = 0x41200000ffffffff;
            x11 = -1;
            x12 = (int64_t)((x0 + (x21 * 40)));
            do {
                *(int64_t*)(x12) = 0;
                *(int64_t*)((char*)(x12) + 0x8) = 0;
                *(int64_t*)((char*)(x12) + 0x10) = 0;
                *(int64_t*)((char*)(x12) + 0x18) = x10;
                *(int32_t*)((char*)(x12) + 0x20) = ((int32_t)x11);
                x12 = (int64_t)((x12 + 40));
                x20 = (int64_t)((x20 - 1));
            } while (x20 != 0);
            x10 = (int64_t)((x0 + (x22 * 40)));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if (x12 == x21) goto loc_10b61a4;
            x11 = 0;
            x13 = (int64_t)((x21 - x12));
            do {
                *(int64_t*)((char*)((x9 + x11)) - 0x20) = 0;
                *(int64_t*)((char*)((x9 + x11)) - 0x18) = 0;
                *(int64_t*)((char*)((x9 + x11)) - 0x28) = 0;
                *(__int128*)((char*)((x9 + x11)) - 0x28) = *(__int128*)((char*)((x12 + x11)) - 0x28);
                *(int64_t*)((char*)((x9 + x11)) - 0x18) = *(int64_t*)((char*)((x12 + x11)) - 0x18);
                *(int64_t*)((char*)((x12 + x11)) - 0x20) = 0;
                *(int64_t*)((char*)((x12 + x11)) - 0x18) = 0;
                *(int64_t*)((char*)((x12 + x11)) - 0x28) = 0;
                *(int32_t*)((char*)((x9 + x11)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x12 + x11)) - 0x8)));
                *(int64_t*)((char*)((x9 + x11)) - 0x10) = *(int64_t*)((char*)((x12 + x11)) - 0x10);
                x11 = (int64_t)((x11 - 40));
            } while (x13 != x11);
            x9 = (int64_t)((x9 + x11));
            x20 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_10b61a8;
        }
        x9 = 0x41200000ffffffff;
        x10 = -1;
        do {
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(int64_t*)((char*)(x8) + 0x18) = x9;
            *(int32_t*)((char*)(x8) + 0x20) = ((int32_t)x10);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 40);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 40));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_10b622c:
        return x0;
        loc_10b61a4:
        x20 = (int64_t)(x21);
        loc_10b61a8:
        *(int64_t*)(arg0) = x9;
        *(int64_t*)((char*)(arg0) + 0x8) = x10;
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        if (x21 != x20) {
            x19 = (int64_t)(x21);
            do {
                int64_t prev_x19_17 = x19;
                x19 = (int64_t)((x19 - 0x28));
                x22 = (int64_t)(*(int64_t*)((prev_x19_17 - 0x28)));
                if (*(int64_t*)(x19) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x20));
                    if (x8 != x22) {
                        x23 = (int64_t)(x8);
                        do {
                            x23 = (int64_t)((x23 - 0x20));
                            if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                            }
                            x8 = (int64_t)(x23);
                        } while (x22 != x8);
                        x0 = (int64_t)(*(int64_t*)(x19));
                        goto loc_10b61fc;
                    }
                    x0 = (int64_t)(x22);
                    loc_10b61fc:
                    *(int64_t*)((char*)(x21) - 0x20) = x22;
                    auto call_25_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_25_1);
                }
                x21 = (int64_t)(x19);
            } while (x21 != x20);
        }
        if (x20 != 0) {
            return operator_delete@plt(x20);
        }
        goto loc_10b622c;
        loc_10b6240:
        x0 = 0;
        goto loc_10b60d4;
        loc_10b6248:
        throw_length_error_0x5ac8b8(arg0);
        // 0x10b6030..0x10b6250: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 32 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x2490738) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI11ZSEntryListEE
    //   [1] 0x10b5d40  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI11ZSEntryListEE; deleting destructor (calls operator delete)
    //   [2] 0x10b5d44  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI11ZSEntryListEE; deleting destructor (calls operator delete)
    //   [3] 0x10b6014  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI11ZSEntryListEE
};
