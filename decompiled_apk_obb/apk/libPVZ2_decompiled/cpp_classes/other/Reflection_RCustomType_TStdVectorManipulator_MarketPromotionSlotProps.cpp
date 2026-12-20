// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI24MarketPromotionSlotPropsEE | VTable: 0x24372e8 (4 virtual slots) | type_info 0x2437310
// C++ name: Reflection::RCustomType::TStdVectorManipulator<MarketPromotionSlotProps>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI24MarketPromotionSlotPropsEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_MarketPromotionSlotProps : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xdd5814 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xdd5814..0xdd5818: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xdd5818 (552 bytes, 138 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_dd59f0;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_dd595c;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_dd5964;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_dd5970;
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
            loc_dd5a1c:
        x0 = 1;
        loc_dd5a00:
        return x0;
        loc_dd595c:
        x0 = 0;
        loc_dd59f0:
        goto loc_dd5a00;
        loc_dd5964:
        sub_5b2bb0((x22 + 16), sp);
        loc_dd5970:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            sub_dd5a5c(arg1, ((int32_t)x0));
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
        goto loc_dd59f0;
        // 0xdd5818..0xdd5a40: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xdd5a40 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0x38e38e39);
        // 0xdd5a40..0xdd5a5c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xdd5a5c (256 bytes, 64 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd5a5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x8e38e38e38e38e39));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) * 0x8e38e38e38e38e39)) < (uint64_t)(x1)) {
            return sub_dd5b5c(arg0, (x1 - x9));
        }
        if ((nzcv & 6u) == 2u) {
            x21 = (int64_t)((x8 + (x1 * 72)));
            if (x21 != x20) {
                do {
                    x22 = (int64_t)((x20 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x18))) & 1) != 0) {
                        auto call_5_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x8));
                        x0 = (int64_t)(call_5_1);
                    }
                    x23 = (int64_t)(*(int64_t*)((char*)(x20) - 0x30));
                    if (x23 != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x20) - 0x28));
                        if (x8 != x23) {
                            x24 = (int64_t)(x8);
                            do {
                                x24 = (int64_t)((x24 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x24);
                            } while (x23 != x8);
                            x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x30));
                            goto loc_dd5b20;
                        }
                        x0 = (int64_t)(x23);
                        loc_dd5b20:
                        *(int64_t*)((char*)(x20) - 0x28) = x23;
                        auto call_14_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_14_1);
                    }
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        auto call_16_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x38));
                        x0 = (int64_t)(call_16_1);
                    }
                    x20 = (int64_t)(x22);
                } while (x20 != x21);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
        }
        return x0;
        // 0xdd5a5c..0xdd5b5c: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0xdd5b5c (548 bytes, 137 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd5b5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0x8e38e38e38e38e39);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0x8e38e38e38e38e39;
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x8 = (int64_t)((arg0 + 0x10));
            int64_t prev_x10_1 = x10;
            x10 = (int64_t)(((((int64_t)((x0 - *(int64_t*)(arg0))) >> 3) * x10) + arg1));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)((((int64_t)((x0 - *(int64_t*)(arg0))) >> 3) * prev_x10_1));
            x24 = 0x38e38e38e38e38e;
            if ((uint64_t)(x10) > (uint64_t)(x24)) goto loc_dd5d78;
            x9 = (int64_t)((((int64_t)((x9 - x11)) >> 3) * 0x8e38e38e38e38e39));
            if ((uint64_t)(x9) >= (uint64_t)(0x1c71c71c71c71c7)) goto loc_dd5c5c;
            local_18 = 0;
            local_20 = (int64_t)(x8);
            x22 = (int64_t)((sp + 24));
            x24 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x10)) ? x10 : (x9 << 1)));
            if (x24 != 0) goto loc_dd5c68;
            x0 = 0;
            goto loc_dd5c74;
        }
        do {
            memset@plt(x0, 0, 72);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 72);
            x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 72));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_dd5d4c:
        return x0;
        loc_dd5c5c:
        local_18 = 0;
        local_20 = (int64_t)(x8);
        x22 = (int64_t)((sp + 24));
        loc_dd5c68:
        auto call_8_1 = operator_new@plt(((x24 + (x24 << 3)) << 3));
        x0 = (int64_t)(call_8_1);
        loc_dd5c74:
        local_0 = (int64_t)(x0);
        local_8 = (int64_t)((x0 + (x23 * 72)));
        memset@plt((x0 + (x23 * 72)), 0, ((arg1 + (arg1 << 3)) << 3));
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)((x0 + (x23 * 72)));
        x23 = (int64_t)(((x0 + (x23 * 72)) + ((arg1 + (arg1 << 3)) << 3)));
        if (x9 != x8) {
            do {
                *(int64_t*)((char*)(x20) - 0x38) = *(int64_t*)((char*)(x9) - 0x38);
                *(__int128*)((char*)(x20) - 0x48) = *(__int128*)((char*)(x9) - 0x48);
                *(int64_t*)((char*)(x9) - 0x40) = 0;
                *(int64_t*)((char*)(x9) - 0x38) = 0;
                *(int64_t*)((char*)(x9) - 0x48) = 0;
                *(int64_t*)((char*)(x20) - 0x28) = 0;
                *(int64_t*)((char*)(x20) - 0x20) = 0;
                *(int64_t*)((char*)(x20) - 0x30) = 0;
                *(__int128*)((char*)(x20) - 0x30) = *(__int128*)((char*)(x9) - 0x30);
                *(int64_t*)((char*)(x20) - 0x20) = *(int64_t*)((char*)(x9) - 0x20);
                *(int64_t*)((char*)(x9) - 0x28) = 0;
                *(int64_t*)((char*)(x9) - 0x20) = 0;
                *(int64_t*)((char*)(x9) - 0x30) = 0;
                *(int64_t*)((char*)(x20) - 0x8) = *(int64_t*)((char*)(x9) - 0x8);
                *(__int128*)((char*)(x20) - 0x18) = *(__int128*)((char*)(x9) - 0x18);
                *(int64_t*)((char*)(x9) - 0x10) = 0;
                *(int64_t*)((char*)(x9) - 0x8) = 0;
                *(int64_t*)((char*)(x9) - 0x18) = 0;
                x9 = (int64_t)((x9 - 72));
                x20 = (int64_t)((local_8 - 72));
            } while (x8 != x9);
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_dd5d28;
        }
        loc_dd5d28:
        *(int64_t*)(arg0) = x20;
        *(int64_t*)((char*)(arg0) + 0x8) = x23;
        local_8 = (int64_t)(x8);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(x22);
        *(int64_t*)(x22) = *(int64_t*)((char*)(arg0) + 0x10);
        local_0 = (int64_t)(x8);
        auto call_13_1 = sub_dd5d80(sp);
        x0 = (int64_t)(call_13_1);
        goto loc_dd5d4c;
        loc_dd5d78:
        throw_length_error_0x5ac8b8(arg0);
        // 0xdd5b5c..0xdd5d80: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0xdd5d80 (208 bytes, 52 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd5d80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_dd5da8: // loop header
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x21 != x20) {
            *(int64_t*)((char*)(arg0) + 0x10) = (x21 - 72);
            x22 = (int64_t)((x21 - 72));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
            }
            x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x30));
            if (x23 != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x28));
                if (x8 != x23) {
                    x24 = (int64_t)(x8);
                    do {
                        x24 = (int64_t)((x24 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x24);
                    } while (x23 != x8);
                    x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x30));
                    goto loc_dd5e0c;
                }
                x0 = (int64_t)(x23);
                loc_dd5e0c:
                *(int64_t*)((char*)(x21) - 0x28) = x23;
                operator_delete@plt(x0);
            }
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) goto loc_dd5da8;
            goto loc_dd5da0;
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        loc_dd5da0: // loop header
        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x38));
        goto loc_dd5da8;
        // 0xdd5d80..0xdd5e50: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24372e8) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI24MarketPromotionSlotPropsEE
    //   [1] 0xdd5814  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI24MarketPromotionSlotPropsEE; deleting destructor (calls operator delete)
    //   [2] 0xdd5818  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI24MarketPromotionSlotPropsEE; deleting destructor (calls operator delete)
    //   [3] 0xdd5a40  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI24MarketPromotionSlotPropsEE
};
