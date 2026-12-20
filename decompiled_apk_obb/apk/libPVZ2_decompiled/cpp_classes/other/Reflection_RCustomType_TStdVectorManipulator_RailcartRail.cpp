// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI12RailcartRailEE | VTable: 0x248db08 (4 virtual slots) | type_info 0x248db30
// C++ name: Reflection::RCustomType::TStdVectorManipulator<RailcartRail>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI12RailcartRailEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_RailcartRail : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1086d00 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1086d00..0x1086d04: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1086d04 (604 bytes, 151 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_1086f10;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_1086e48;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_1086e50;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_1086e5c;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 2))) * 0xaaaaaaab), 253);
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
                x23 = (int64_t)((x23 + 12));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_1086f3c:
        x0 = 1;
        loc_1086f20:
        return x0;
        loc_1086e48:
        x0 = 0;
        loc_1086f10:
        goto loc_1086f20;
        loc_1086e50:
        sub_5b2bb0((x22 + 16), sp);
        loc_1086e5c:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 2) * 0xaaaaaaaaaaaaaaab));
            x23 = (int64_t)(((int32_t)x0));
            if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x8)) >> 2) * 0xaaaaaaaaaaaaaaab)) < (uint64_t)(x23)) {
                sub_1086f7c(arg1, (x23 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    *(int64_t*)((char*)(arg1) + 0x8) = (x8 + (x23 * 12));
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
                x25 = (int64_t)((x25 + 12));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_1086f10;
        // 0x1086d04..0x1086f60: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x1086f60 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 2))) * 0xaaaaaaab);
        // 0x1086f60..0x1086f7c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1086f7c (368 bytes, 92 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1086f7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 2) * 0xaaaaaaaaaaaaaaab);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xaaaaaaaaaaaaaaab;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x22 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x22)) {
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)(((((int64_t)((x21 - *(int64_t*)(arg0))) >> 2) * x9) + arg1));
            x20 = (int64_t)(*(int64_t*)(arg0));
            int64_t prev_x21_1 = x21;
            x21 = (int64_t)((x21 - *(int64_t*)(arg0)));
            x23 = (int64_t)((((int64_t)((prev_x21_1 - *(int64_t*)(arg0))) >> 2) * prev_x9_1));
            x24 = 0x1555555555555555;
            if ((uint64_t)(x9) > (uint64_t)(x24)) goto loc_10870e4;
            x8 = (int64_t)((((int64_t)((x8 - x20)) >> 2) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0xaaaaaaaaaaaaaa9)) {
                x24 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x24 == 0) goto loc_10870dc;
            }
            auto call_4_1 = operator_new@plt(((x24 + (x24 << 1)) << 2));
            x0 = (int64_t)(call_4_1);
            loc_1087024: // loop header
            auto call_5_1 = memset@plt((x0 + (x23 * 12)), 255, ((arg1 + (arg1 << 1)) << 2));
            auto v5_2 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x21) * (__int128)0xd555555555555555) >> 64))) >> 1);
            auto v5_3 = (v5_2 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x21) * (__int128)0xd555555555555555) >> 64))) >> 63));
            int64_t prev_x0_5 = x0;
            x0 = (int64_t)(call_5_1);
            x22 = (int64_t)(((prev_x0_5 + (x23 * 12)) + (v5_3 * 12)));
            x23 = (int64_t)(((prev_x0_5 + (x23 * 12)) + ((arg1 + (arg1 << 1)) << 2)));
            x24 = (int64_t)((prev_x0_5 + (x24 * 12)));
            if (x21 >= 1) {
                auto call_6_1 = memcpy@plt(x22, x20, x21);
                x0 = (int64_t)(call_6_1);
            }
            *(int64_t*)(arg0) = x22;
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
            *(int64_t*)((char*)(arg0) + 0x10) = x24;
            if (x20 == 0) {
                loc_10870c4:
                return x0;
            }
            return operator_delete@plt(x20);
        }
        auto call_9_1 = memset@plt(x21, 255, ((arg1 + (arg1 << 1)) << 2));
        *(int64_t*)((char*)(arg0) + 0x8) = (x21 + ((arg1 + (arg1 << 1)) << 2));
        x0 = (int64_t)(call_9_1);
        goto loc_10870c4;
        loc_10870dc:
        x0 = 0;
        goto loc_1087024;
        loc_10870e4:
        throw_length_error_0x5ac8b8(arg0);
        // 0x1086f7c..0x10870ec: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x248db08) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI12RailcartRailEE
    //   [1] 0x1086d00  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI12RailcartRailEE; deleting destructor (calls operator delete)
    //   [2] 0x1086d04  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI12RailcartRailEE; deleting destructor (calls operator delete)
    //   [3] 0x1086f60  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI12RailcartRailEE
};
