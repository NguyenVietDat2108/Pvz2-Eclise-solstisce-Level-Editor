// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI12SunOwnerLinkEE | VTable: 0x248de08 (4 virtual slots) | type_info 0x248de30
// C++ name: Reflection::RCustomType::TStdVectorManipulator<SunOwnerLink>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI12SunOwnerLinkEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_SunOwnerLink : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x108ddf0 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x108ddf0..0x108ddf4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x108ddf4 (644 bytes, 161 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x8 = (int64_t)(arg3);
        x21 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x10))) != 0) {
            auto call_1_1 = sub_5b2aa4(*(int64_t*)(arg2), x8);
            x0 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)(arg2));
            x23 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_108e028;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_108df38;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_108df40;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_108df4c;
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
            loc_108e054:
        x0 = 1;
        loc_108e038:
        return x0;
        loc_108df38:
        x0 = 0;
        loc_108e028:
        goto loc_108e038;
        loc_108df40:
        sub_5b2bb0((x22 + 16), sp);
        loc_108df4c:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x9 = (int64_t)(*(int64_t*)(arg1));
            x10 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * 0xaaaaaaaaaaaaaaab));
            x25 = (int64_t)(((int32_t)x0));
            if ((uint64_t)((((int64_t)((x8 - x9)) >> 3) * 0xaaaaaaaaaaaaaaab)) < (uint64_t)(x25)) {
                sub_108e094(arg1, (x25 - x10));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x26 = (int64_t)((x9 + (x25 * 24)));
                    if (x26 != x8) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x8 - 16));
                            RtWeakPtr_Reset_0x14d9154((x8 - 24));
                            x8 = (int64_t)((x8 - 24));
                        } while (x26 != x8);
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
                x23 = (int64_t)((x23 + 24));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x25));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_108e028;
        // 0x108ddf4..0x108e078: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x108e078 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xaaaaaaab);
        // 0x108e078..0x108e094: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x108e094 (548 bytes, 137 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_108e094(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xaaaaaaaaaaaaaaab);
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x8 = (int64_t)((arg0 + 0x10));
            int64_t prev_x10_1 = x10;
            x10 = (int64_t)(((((int64_t)((x21 - *(int64_t*)(arg0))) >> 3) * x10) + arg1));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)((((int64_t)((x21 - *(int64_t*)(arg0))) >> 3) * prev_x10_1));
            x22 = 0xaaaaaaaaaaaaaaa;
            if ((uint64_t)(x10) > (uint64_t)(x22)) goto loc_108e23c;
            x9 = (int64_t)((((int64_t)((x9 - x11)) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x9) >= (uint64_t)(0x555555555555555)) goto loc_108e180;
            local_18 = 0;
            local_20 = (int64_t)(x8);
            x22 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x10)) ? x10 : (x9 << 1)));
            if (x22 != 0) goto loc_108e184;
            x0 = 0;
            goto loc_108e190;
        }
        do {
            *(int64_t*)(x21) = 0;
            *(int64_t*)((char*)(x21) + 0x10) = 0;
            *(int64_t*)((x21 + 0x8)) = 0;
            RtWeakPtr_InitNull_0x14d90dc(x21);
            auto call_5_2 = RtWeakPtr_InitNull_0x14d90dc((x21 + 0x8));
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
            x0 = (int64_t)(call_5_2);
            x20 = (int64_t)((x20 - 1));
            x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
        } while (x20 != 0);
        loc_108e214:
        return x0;
        loc_108e180:
        local_18 = 0;
        local_20 = (int64_t)(x8);
        loc_108e184:
        auto call_8_1 = operator_new@plt(((x22 + (x22 << 1)) << 3));
        x0 = (int64_t)(call_8_1);
        loc_108e190:
        local_0 = (int64_t)(x0);
        x21 = (int64_t)((x0 + (x21 * 24)));
        do {
            *(int64_t*)(x21) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            *(int64_t*)((char*)(x21) + 0x10) = 0;
            RtWeakPtr_InitNull_0x14d90dc(x21);
            RtWeakPtr_InitNull_0x14d90dc((x21 + 8));
            x20 = (int64_t)((x20 - 1));
            x21 = (int64_t)((local_10 + 24));
        } while (x20 != 0);
        sub_108e2b8(arg0, sp);
        loc_108e1fc:
        x8 = (int64_t)(local_10);
        if (x8 != x20) goto loc_108e1e4;
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            auto call_15_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_15_1);
        }
        goto loc_108e214;
        loc_108e1e4: // loop header
        RtWeakPtr_Reset_0x14d9154((x8 - 16));
        RtWeakPtr_Reset_0x14d9154((x8 - 24));
        goto loc_108e1fc;
        loc_108e23c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x108e094..0x108e2b8: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // helper @ 0x108e2b8 (256 bytes, 64 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_108e2b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x24 = (int64_t)(*(int64_t*)(arg0));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            do {
                RtWeakPtr_InitNull_0x14d90dc((x25 - 24));
                RtWeakPtr_CopyAssign_0x14d920c((x25 - 24), (x26 - 24));
                RtWeakPtr_InitNull_0x14d90dc((x25 - 16));
                auto call_2_4 = RtWeakPtr_CopyAssign_0x14d920c((x25 - 16), (x26 - 16));
                *(int64_t*)((char*)(x25) - 0x8) = *(int64_t*)((char*)(x26) - 0x8);
                *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) - 24);
                x0 = (int64_t)(call_2_4);
                x25 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - 24));
                x26 = (int64_t)((x26 - 24));
            } while (x24 != x26);
            x24 = (int64_t)(*(int64_t*)(arg0));
            goto loc_108e348;
        }
        x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        loc_108e348:
        *(int64_t*)(arg0) = x25;
        *(int64_t*)((char*)(arg1) + 0x8) = x24;
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x10);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(arg1) + 0x18) = *(int64_t*)((char*)(arg0) + 0x10);
        *(int64_t*)(arg1) = *(int64_t*)((char*)(arg1) + 0x8);
        return x0;
        // 0x108e2b8..0x108e3b8: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x248de08) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI12SunOwnerLinkEE
    //   [1] 0x108ddf0  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI12SunOwnerLinkEE; deleting destructor (calls operator delete)
    //   [2] 0x108ddf4  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI12SunOwnerLinkEE; deleting destructor (calls operator delete)
    //   [3] 0x108e078  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI12SunOwnerLinkEE
};
