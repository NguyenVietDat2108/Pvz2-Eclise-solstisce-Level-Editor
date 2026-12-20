// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI11MarketPropsEE | VTable: 0x24371a8 (4 virtual slots) | type_info 0x24371d0
// C++ name: Reflection::RCustomType::TStdVectorManipulator<MarketProps>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI11MarketPropsEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_MarketProps : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xdd3d10 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xdd3d10..0xdd3d14: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xdd3d14 (640 bytes, 160 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_dd3f44;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_dd3e58;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_dd3e60;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_dd3e6c;
        }
        auto v5_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * ((int32_t)(0xc4ec4ec5 /* -1890.4615f */)));
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, v5_1, 253);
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
                x23 = (int64_t)((x23 + 104));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_dd3f70:
        x0 = 1;
        loc_dd3f54:
        return x0;
        loc_dd3e58:
        x0 = 0;
        loc_dd3f44:
        goto loc_dd3f54;
        loc_dd3e60:
        sub_5b2bb0((x22 + 16), sp);
        loc_dd3e6c:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * 0x4ec4ec4ec4ec4ec5));
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x25 = (int64_t)(((int32_t)x0));
            if ((uint64_t)((((int64_t)((x23 - x8)) >> 3) * 0x4ec4ec4ec4ec4ec5)) < (uint64_t)(x25)) {
                sub_dd3fb0(arg1, (x25 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x26 = (int64_t)((x8 + (x25 * 104)));
                    if (x26 != x23) {
                        do {
                            sub_dd41d8((x23 - 104));
                            x23 = (int64_t)((x23 - 104));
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
                x23 = (int64_t)((x23 + 104));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x25));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_dd3f44;
        // 0xdd3d14..0xdd3f94: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xdd3f94 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * ((int32_t)(0xc4ec4ec5 /* -1890.4615f */)));
        return v0_1;
        // 0xdd3f94..0xdd3fb0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xdd3fb0 (552 bytes, 138 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd3fb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0x4ec4ec4ec4ec4ec5);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0x4ec4ec4ec4ec4ec5;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x22 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x22)) {
            x21 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)((((int64_t)((x19 - *(int64_t*)(arg0))) >> 3) * x9));
            x25 = 0x276276276276276;
            x26 = (int64_t)(((((int64_t)((x19 - *(int64_t*)(arg0))) >> 3) * x9) + arg1));
            if ((uint64_t)(((((int64_t)((x19 - x21)) >> 3) * x9) + arg1)) > (uint64_t)(x25)) goto loc_dd41d0;
            x8 = (int64_t)((((int64_t)((x8 - x21)) >> 3) * 0x4ec4ec4ec4ec4ec5));
            if ((uint64_t)(x8) <= (uint64_t)(0x13b13b13b13b13a)) {
                x25 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x26)) ? x26 : (x8 << 1)));
                if (x25 == 0) goto loc_dd41c8;
            }
            auto call_4_1 = operator_new@plt((x25 * 104));
            x24 = (int64_t)(call_4_1);
            loc_dd407c: // loop header
            auto call_5_1 = memset@plt((x24 + (x23 * 104)), 0, (arg1 * 104));
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)((x24 + (x26 * 104)));
            x23 = (int64_t)((x24 + (x23 * 104)));
            x25 = (int64_t)((x24 + (x25 * 104)));
            if (x19 != x21) {
                x9 = 0;
                x10 = (int64_t)((x21 - x19));
                do {
                    *(int64_t*)((char*)((x23 + x9)) - 0x58) = *(int64_t*)((char*)((x19 + x9)) - 0x58);
                    *(__int128*)((char*)((x23 + x9)) - 0x68) = *(__int128*)((char*)((x19 + x9)) - 0x68);
                    *(int64_t*)((char*)((x19 + x9)) - 0x60) = 0;
                    *(int64_t*)((char*)((x19 + x9)) - 0x58) = 0;
                    *(int64_t*)((char*)((x19 + x9)) - 0x68) = 0;
                    *(int64_t*)((char*)((x23 + x9)) - 0x40) = *(int64_t*)((char*)((x19 + x9)) - 0x40);
                    *(__int128*)((char*)((x23 + x9)) - 0x50) = *(__int128*)((char*)((x19 + x9)) - 0x50);
                    *(int64_t*)((char*)((x19 + x9)) - 0x48) = 0;
                    *(int64_t*)((char*)((x19 + x9)) - 0x40) = 0;
                    *(int64_t*)((char*)((x19 + x9)) - 0x50) = 0;
                    *(int64_t*)((char*)((x23 + x9)) - 0x28) = 0;
                    *(int64_t*)((char*)((x23 + x9)) - 0x20) = 0;
                    *(int64_t*)((char*)((x23 + x9)) - 0x30) = 0;
                    *(uint8_t*)((char*)((x23 + x9)) - 0x38) = ((int32_t)(*(uint8_t*)((char*)((x19 + x9)) - 0x38)));
                    *(__int128*)((char*)((x23 + x9)) - 0x30) = *(__int128*)((char*)((x19 + x9)) - 0x30);
                    *(int64_t*)((char*)((x23 + x9)) - 0x20) = *(int64_t*)((char*)((x19 + x9)) - 0x20);
                    *(int64_t*)((char*)((x19 + x9)) - 0x30) = 0;
                    *(int64_t*)((char*)((x19 + x9)) - 0x28) = 0;
                    *(int64_t*)((char*)((x19 + x9)) - 0x20) = 0;
                    *(int64_t*)((char*)((x23 + x9)) - 0x18) = 0;
                    *(int64_t*)((char*)((x23 + x9)) - 0x10) = 0;
                    *(int64_t*)((char*)((x23 + x9)) - 0x8) = 0;
                    *(__int128*)((char*)((x23 + x9)) - 0x18) = *(__int128*)((char*)((x19 + x9)) - 0x18);
                    *(int64_t*)((char*)((x23 + x9)) - 0x8) = *(int64_t*)((char*)((x19 + x9)) - 0x8);
                    *(int64_t*)((char*)((x19 + x9)) - 0x18) = 0;
                    *(int64_t*)((char*)((x19 + x9)) - 0x10) = 0;
                    *(int64_t*)((char*)((x19 + x9)) - 0x8) = 0;
                    x9 = (int64_t)((x9 - 104));
                } while (x10 != x9);
                x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x21 = (int64_t)(*(int64_t*)(arg0));
                x23 = (int64_t)((x23 + x9));
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            if (x19 != x21) {
                do {
                    auto call_10_1 = sub_dd41d8((x19 - 104));
                    x0 = (int64_t)(call_10_1);
                    x19 = (int64_t)((x19 - 104));
                } while (x21 != x19);
            }
            if (x21 == 0) {
                loc_dd41ac:
                return x0;
            }
            return operator_delete@plt(x21);
        }
        do {
            auto call_13_1 = memset@plt(x19, 0, 104);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 104);
            x0 = (int64_t)(call_13_1);
            x19 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 104));
            x22 = (int64_t)((x22 - 1));
        } while (x22 != 0);
        goto loc_dd41ac;
        loc_dd41c8:
        x24 = 0;
        goto loc_dd407c;
        loc_dd41d0:
        throw_length_error_0x5ac8b8(arg0);
        // 0xdd3fb0..0xdd41d8: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0xdd41d8 (232 bytes, 58 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd41d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        if (*(int64_t*)((char*)(x0) + 0x50) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
                goto loc_dd422c;
            }
            x0 = (int64_t)(x20);
            loc_dd422c:
            *(int64_t*)((char*)(arg0) + 0x58) = x20;
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
                goto loc_dd4274;
            }
            x0 = (int64_t)(x20);
            loc_dd4274:
            *(int64_t*)((char*)(arg0) + 0x40) = x20;
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_dd42ac;
            loc_dd428c: // loop header
            return x0;
        }
        auto call_21_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
        x0 = (int64_t)(call_21_1);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_dd428c;
        loc_dd42ac:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0xdd41d8..0xdd42c0: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24371a8) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI11MarketPropsEE
    //   [1] 0xdd3d10  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI11MarketPropsEE; deleting destructor (calls operator delete)
    //   [2] 0xdd3d14  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI11MarketPropsEE; deleting destructor (calls operator delete)
    //   [3] 0xdd3f94  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI11MarketPropsEE
};
