// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI28LeagueReplayRestrictionEntryEE | VTable: 0x2391e68 (4 virtual slots) | type_info 0x2391e90
// C++ name: Reflection::RCustomType::TStdVectorManipulator<LeagueReplayRestrictionEntry>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI28LeagueReplayRestrictionEntryEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_LeagueReplayRestrictionEntry : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x7185b4 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x7185b4..0x7185b8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x7185b8 (604 bytes, 151 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_7187c4;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_7186fc;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_718704;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_718710;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xaaaaaaab), 253);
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
                x23 = (int64_t)((x23 + 24));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_7187f0:
        x0 = 1;
        loc_7187d4:
        return x0;
        loc_7186fc:
        x0 = 0;
        loc_7187c4:
        goto loc_7187d4;
        loc_718704:
        sub_5b2bb0((x22 + 16), sp);
        loc_718710:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * 0xaaaaaaaaaaaaaaab));
            x23 = (int64_t)(((int32_t)x0));
            if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x8)) >> 3) * 0xaaaaaaaaaaaaaaab)) < (uint64_t)(x23)) {
                sub_718830(arg1, (x23 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    *(int64_t*)((char*)(arg1) + 0x8) = (x8 + (x23 * 24));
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
                x25 = (int64_t)((x25 + 24));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_7187c4;
        // 0x7185b8..0x718814: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x718814 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xaaaaaaab);
        // 0x718814..0x718830: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x718830 (592 bytes, 148 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_718830(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x10) + arg1));
            x21 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((prev_x8_1 - *(int64_t*)(arg0)));
            x23 = 0xaaaaaaaaaaaaaaa;
            x24 = (int64_t)((((int64_t)((prev_x8_1 - *(int64_t*)(arg0))) >> 3) * x10));
            if ((uint64_t)(x8) > (uint64_t)(x23)) goto loc_718a78;
            x9 = (int64_t)((((int64_t)((x9 - x21)) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x9) <= (uint64_t)(0x555555555555554)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_718a70;
            }
            auto call_4_1 = operator_new@plt(((x23 + (x23 << 1)) << 3));
            x0 = (int64_t)(call_4_1);
            loc_7188d4: // loop header
            x8 = (int64_t)((x0 + (x24 * 24)));
            x9 = 24;
            x10 = 0x55d4a80;
            x11 = (int64_t)((x0 + (x24 * 24)));
            x12 = (int64_t)(arg1);
            if ((uint64_t)(x12) >= (uint64_t)(2)) {
                x11 = (int64_t)((x8 + ((arg1 & 0xfffffffffffffffe) * 24)));
                x12 = (int64_t)((arg1 - (arg1 & 0xfffffffffffffffe)));
                x13 = (int64_t)((arg1 & 0xfffffffffffffffe));
                x14 = 0x1441a00000;
                x15 = (int64_t)(((x0 + (x24 * 24)) + 40));
                x16 = 0xc843480000;
                x17 = (int64_t)((arg1 & 0xfffffffffffffffe));
                do {
                    *(int64_t*)((char*)(x15) - 0x18) = x10;
                    *(int64_t*)((char*)(x15) - 0x10) = x14;
                    *(int64_t*)((char*)(x15) - 0x28) = x14;
                    *(int64_t*)((char*)(x15) - 0x20) = x16;
                    *(int64_t*)((char*)(x15) - 0x8) = x16;
                    *(int64_t*)(x15) = x10;
                    x15 = (int64_t)((x15 + 48));
                    x17 = (int64_t)((x17 - 2));
                } while (x17 != 0);
                if (x13 == arg1) goto loc_718964;
            }
            x13 = 0x1441a00000;
            x14 = 0xc843480000;
            do {
                *(int64_t*)(x11) = x13;
                *(int64_t*)((char*)(x11) + 0x8) = x14;
                *(int64_t*)((char*)(x11) + 0x10) = x10;
                x11 = (int64_t)((x11 + 24));
                x12 = (int64_t)((x12 - 1));
            } while (x12 != 0);
            loc_718964:
            auto v11_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0xd555555555555555) >> 64))) >> 2);
            auto v11_2 = (v11_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0xd555555555555555) >> 64))) >> 63));
            x20 = (int64_t)((x8 + (v11_2 * 24)));
            x23 = (int64_t)((x0 + (x23 * x9)));
            x24 = (int64_t)((x8 + (arg1 * 24)));
            if (x22 >= 1) {
                auto call_12_1 = memcpy@plt(x20, x21, x22);
                x0 = (int64_t)(call_12_1);
            }
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            if (x21 == 0) {
                loc_718a5c:
                return x0;
            }
            return operator_delete@plt(x21);
        }
        x9 = 0x55d4a80;
        if ((uint64_t)(arg1) < (uint64_t)(2)) {
            x10 = (int64_t)(x8);
            x11 = (int64_t)(arg1);
        } else {
            x10 = (int64_t)((x8 + ((arg1 & 0xfffffffffffffffe) * 24)));
            x11 = (int64_t)((arg1 - (arg1 & 0xfffffffffffffffe)));
            x12 = (int64_t)((arg1 & 0xfffffffffffffffe));
            x13 = (int64_t)((x8 + 24));
            x14 = 0x1441a00000;
            x15 = 0xc843480000;
            x16 = (int64_t)((arg1 & 0xfffffffffffffffe));
            do {
                *(int64_t*)((char*)(x13) - 0x18) = x14;
                *(int64_t*)((char*)(x13) - 0x10) = x15;
                *(int64_t*)(x13) = x14;
                *(int64_t*)((char*)(x13) + 0x8) = x15;
                *(int64_t*)((char*)(x13) - 0x8) = x9;
                *(int64_t*)((char*)(x13) + 0x10) = x9;
                x13 = (int64_t)((x13 + 48));
                x16 = (int64_t)((x16 - 2));
            } while (x16 != 0);
            if (x12 == arg1) goto loc_718a50;
        }
        x12 = 0x1441a00000;
        x13 = 0xc843480000;
        do {
            *(int64_t*)(x10) = x12;
            *(int64_t*)((char*)(x10) + 0x8) = x13;
            *(int64_t*)((char*)(x10) + 0x10) = x9;
            x10 = (int64_t)((x10 + 24));
            x11 = (int64_t)((x11 - 1));
        } while (x11 != 0);
        loc_718a50:
        *(int64_t*)((char*)(arg0) + 0x8) = (x8 + (arg1 * 24));
        goto loc_718a5c;
        loc_718a70:
        x0 = 0;
        goto loc_7188d4;
        loc_718a78:
        throw_length_error_0x5ac8b8(arg0);
        // 0x718830..0x718a80: 148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x2391e68) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI28LeagueReplayRestrictionEntryEE
    //   [1] 0x7185b4  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI28LeagueReplayRestrictionEntryEE; deleting destructor (calls operator delete)
    //   [2] 0x7185b8  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI28LeagueReplayRestrictionEntryEE; deleting destructor (calls operator delete)
    //   [3] 0x718814  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI28LeagueReplayRestrictionEntryEE
};
