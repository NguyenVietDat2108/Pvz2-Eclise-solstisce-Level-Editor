// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI14AvatarEarnHintEE | VTable: 0x2391f08 (4 virtual slots) | type_info 0x2391f30
// C++ name: Reflection::RCustomType::TStdVectorManipulator<AvatarEarnHint>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI14AvatarEarnHintEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_AvatarEarnHint : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x7192a4 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x7192a4..0x7192a8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x7192a8 (676 bytes, 169 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_7194f8;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_7193f0;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_7193f8;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_719404;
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
            loc_719528:
        x0 = 1;
        loc_719508:
        return x0;
        loc_7193f0:
        x0 = 0;
        loc_7194f8:
        goto loc_719508;
        loc_7193f8:
        sub_5b2bb0((x22 + 16), sp);
        loc_719404:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * 0x8e38e38e38e38e39));
            x23 = (int64_t)(((int32_t)x0));
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)((((int64_t)((x25 - x8)) >> 3) * 0x8e38e38e38e38e39)) < (uint64_t)(x23)) {
                sub_719568(arg1, (x23 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x26 = (int64_t)((x8 + (x23 * 72)));
                    if (x26 != x25) {
                        do {
                            if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x20))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x25) - 0x10));
                            }
                            x27 = (int64_t)((x25 - 72));
                            if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x40))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x25) - 0x30));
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
                x25 = (int64_t)((x25 + 72));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_7194f8;
        // 0x7192a8..0x71954c: 169 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 35 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x71954c (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0x38e38e39);
        // 0x71954c..0x719568: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x719568 (668 bytes, 167 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_719568(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        double d8 = 0.0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0x8e38e38e38e38e39);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0x8e38e38e38e38e39;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x10 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((((int64_t)((x21 - *(int64_t*)(arg0))) >> 3) * x9));
            x23 = 0x38e38e38e38e38e;
            x25 = (int64_t)(((((int64_t)((x21 - *(int64_t*)(arg0))) >> 3) * x9) + arg1));
            if ((uint64_t)(((((int64_t)((x21 - x10)) >> 3) * x9) + arg1)) > (uint64_t)(x23)) goto loc_7197fc;
            x8 = (int64_t)((((int64_t)((x8 - x10)) >> 3) * 0x8e38e38e38e38e39));
            if ((uint64_t)(x8) <= (uint64_t)(0x1c71c71c71c71c6)) {
                x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x25)) ? x25 : (x8 << 1)));
                if (x23 == 0) goto loc_7197f4;
            }
            auto call_4_1 = operator_new@plt(((x23 + (x23 << 3)) << 3));
            x21 = (int64_t)(call_4_1);
            loc_719638: // loop header
            int64_t prev_x22_5 = x22;
            x22 = (int64_t)((x21 + (x22 * 72)));
            x23 = (int64_t)((x21 + (x23 * 72)));
            x24 = (int64_t)((x21 + (prev_x22_5 * 72)));
            x26 = 123;
            x27 = -1;
            d8 = (double)(simd_splat_imm(0xffffffffffffffff));
            do {
                auto call_6_1 = memset@plt(x22, 0, 72);
                *(double*)(x22) = d8;
                *(int64_t*)((char*)(x22) + 0x10) = 0;
                *(int64_t*)((char*)(x22) + 0x18) = 0;
                *(int64_t*)((char*)(x22) + 0x8) = 0;
                *(int32_t*)((char*)(x22) + 0x20) = ((int32_t)x26);
                *(int64_t*)((char*)(x22) + 0x30) = 0;
                *(int64_t*)((char*)(x22) + 0x38) = 0;
                *(int64_t*)((char*)(x22) + 0x28) = 0;
                *(int32_t*)((char*)(x22) + 0x40) = ((int32_t)x27);
                x0 = (int64_t)(call_6_1);
                x20 = (int64_t)((x20 - 1));
                x22 = (int64_t)((x22 + 72));
            } while (x20 != 0);
            x8 = (int64_t)((x21 + (x25 * 72)));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if (x10 == x22) goto loc_719768;
            x9 = 0;
            x11 = (int64_t)((x22 - x10));
            do {
                *(int64_t*)((char*)((x24 + x9)) - 0x48) = *(int64_t*)((char*)((x10 + x9)) - 0x48);
                *(int64_t*)((char*)((x24 + x9)) - 0x30) = *(int64_t*)((char*)((x10 + x9)) - 0x30);
                *(__int128*)((char*)((x24 + x9)) - 0x40) = *(__int128*)((char*)((x10 + x9)) - 0x40);
                *(int64_t*)((char*)((x10 + x9)) - 0x40) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x38) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x30) = 0;
                *(int32_t*)((char*)((x24 + x9)) - 0x28) = ((int32_t)(*(int32_t*)((char*)((x10 + x9)) - 0x28)));
                *(int64_t*)((char*)((x24 + x9)) - 0x10) = *(int64_t*)((char*)((x10 + x9)) - 0x10);
                *(__int128*)((char*)((x24 + x9)) - 0x20) = *(__int128*)((char*)((x10 + x9)) - 0x20);
                *(int64_t*)((char*)((x10 + x9)) - 0x18) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x10) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x20) = 0;
                *(int32_t*)((char*)((x24 + x9)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x10 + x9)) - 0x8)));
                *(uint8_t*)((char*)((x24 + x9)) - 0x4) = ((int32_t)(*(uint8_t*)((char*)((x10 + x9)) - 0x4)));
                x9 = (int64_t)((x9 - 72));
            } while (x11 != x9);
            x20 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x24 = (int64_t)((x24 + x9));
            goto loc_71976c;
        }
        x22 = 123;
        x23 = -1;
        d8 = (double)(simd_splat_imm(0xffffffffffffffff));
        do {
            auto call_12_1 = memset@plt(x21, 0, 72);
            *(double*)(x21) = d8;
            *(int64_t*)((char*)(x21) + 0x10) = 0;
            *(int64_t*)((char*)(x21) + 0x18) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            *(int32_t*)((char*)(x21) + 0x20) = ((int32_t)x22);
            *(int64_t*)((char*)(x21) + 0x30) = 0;
            *(int64_t*)((char*)(x21) + 0x38) = 0;
            *(int64_t*)((char*)(x21) + 0x28) = 0;
            *(int32_t*)((char*)(x21) + 0x40) = ((int32_t)x23);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 72);
            x0 = (int64_t)(call_12_1);
            x20 = (int64_t)((x20 - 1));
            x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 72));
        } while (x20 != 0);
        loc_7197d4:
        return x0;
        loc_719768:
        x20 = (int64_t)(x22);
        loc_71976c:
        *(int64_t*)(arg0) = x24;
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = x23;
        if (x22 != x20) {
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x20))) & 1) != 0) {
                    auto call_17_1 = operator_delete@plt(*(int64_t*)((char*)(x22) - 0x10));
                    x0 = (int64_t)(call_17_1);
                }
                x19 = (int64_t)((x22 - 72));
                if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x40))) & 1) != 0) {
                    auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(x22) - 0x30));
                    x0 = (int64_t)(call_19_1);
                }
                x22 = (int64_t)(x19);
            } while (x20 != x22);
        }
        if (x20 != 0) {
            return operator_delete@plt(x20);
        }
        goto loc_7197d4;
        loc_7197f4:
        x21 = 0;
        goto loc_719638;
        loc_7197fc:
        throw_length_error_0x5ac8b8(arg0);
        // 0x719568..0x719804: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x2391f08) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI14AvatarEarnHintEE
    //   [1] 0x7192a4  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI14AvatarEarnHintEE; deleting destructor (calls operator delete)
    //   [2] 0x7192a8  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI14AvatarEarnHintEE; deleting destructor (calls operator delete)
    //   [3] 0x71954c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI14AvatarEarnHintEE
};
