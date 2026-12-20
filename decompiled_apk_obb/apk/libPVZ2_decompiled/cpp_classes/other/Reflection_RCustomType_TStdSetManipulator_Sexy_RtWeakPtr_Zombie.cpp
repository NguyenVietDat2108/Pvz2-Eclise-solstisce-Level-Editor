// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType18TStdSetManipulatorIN4Sexy9RtWeakPtrI6ZombieEEEE | VTable: 0x2487918 (4 virtual slots) | type_info 0x2487940
// C++ name: Reflection::RCustomType::TStdSetManipulator<Sexy::RtWeakPtr<Zombie> >
// Inheritance (RTTI primary bases): N10Reflection11RCustomType18TStdSetManipulatorIN4Sexy9RtWeakPtrI6ZombieEEEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdSetManipulator_Sexy_RtWeakPtr_Zombie : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x102b12c (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x102b12c..0x102b130: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x102b130 (660 bytes, 165 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x8 = (int64_t)(arg3);
        x21 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x10))) != 0) {
            auto call_1_1 = sub_5b2aa4(*(int64_t*)(arg2), x8);
            x0 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)(arg2));
            x23 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_102b344;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_102b2a8;
            local_10 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_102b2b0;
            *(int64_t*)(x8) = local_10;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_102b2bc;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, *(int32_t*)((char*)(arg1) + 0x10), 253);
        x21 = (int64_t)((arg1 + 8));
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        x23 = (int64_t)(*(int64_t*)(arg1));
        loc_102b1e8: // loop header
        if (x23 != x21) {
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            arg4->vfunc_11((x23 + 32), arg2, &local_10);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_11 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x23 = (int64_t)(prev_x8_11);
                } while (x23 != 0);
                goto loc_102b1e8;
            }
            x8 = (int64_t)((x23 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x23 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x23) goto loc_102b1e4;
            do {
                bool cond_14 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_14 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x23 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_14) + 0x10)));
            } while (cond_14);
            goto loc_102b1e8;
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_10 = 254;
        sub_14f8794(*(int64_t*)(x22), &local_10, 1);
            loc_102b370:
        x0 = 1;
        loc_102b354:
        return x0;
        loc_102b1e4: // loop header
        x23 = (int64_t)(x9);
        goto loc_102b1e8;
        loc_102b2a8:
        x0 = 0;
        loc_102b344:
        goto loc_102b354;
        loc_102b2b0:
        sub_5b2bb0((x22 + 16), &local_10);
        loc_102b2bc:
        auto call_20_1 = sub_14fee04(x22, ((int32_t)x23));
        x23 = (int64_t)(((int32_t)(call_20_1)));
        if (((int32_t)(x23)) != 0) {
            x25 = 0;
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                local_10 = 0;
                local_18 = 0;
                local_20 = 0;
                arg4->vfunc_11(&local_8, arg2, &local_10);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                sub_1039254(arg1, &local_8, &local_8);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                x25 = (int64_t)((((int32_t)x25) + 1));
            } while ((uint64_t)(((int32_t)(x25))) < (uint64_t)(((int32_t)x23)));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_102b344;
        // 0x102b130..0x102b3c4: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 34 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x102b3c4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg1) + 0x10);
        // 0x102b3c4..0x102b3cc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1034d74 (308 bytes, 77 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1034d74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)((arg0 + 0x8));
        x26 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            x19 = (int64_t)((x0 + 8));
            loc_1034dbc:
            auto call_3_1 = sub_14d9170(arg2);
            sub_14d90fc(sp, (x26 + 32));
            auto call_3_3 = sub_14d9170(sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            x22 = (int64_t)((x26 + 32));
            if ((uint64_t)(call_3_1) < (uint64_t)(call_3_3)) {
                x8 = (int64_t)(*(int64_t*)(x26));
                if (x8 == 0) goto loc_1034e54;
                x19 = (int64_t)(x26);
                goto loc_1034db8;
            }
            auto call_6_1 = sub_14d9170(x22);
            sub_14d90fc(sp, arg2);
            auto call_6_3 = sub_14d9170(sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            if ((uint64_t)(call_6_1) < (uint64_t)(call_6_3)) {
                x8 = (int64_t)(*(int64_t*)((x26 + 0x8)));
                x19 = (int64_t)((x26 + 0x8));
                if (x8 != 0) goto loc_1034db8;
            }
            *(int64_t*)(arg1) = x26;
            goto loc_1034e5c;
        }
        *(int64_t*)(arg1) = arg0;
        loc_1034e5c:
        return x19;
        loc_1034db8: // loop header
        x26 = (int64_t)(x8);
        goto loc_1034dbc;
        loc_1034e54:
        *(int64_t*)(arg1) = x26;
        x19 = (int64_t)(x26);
        goto loc_1034e5c;
        // 0x1034d74..0x1034ea8: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x1039254 (268 bytes, 67 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1039254(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_1034d74(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        if (x19 != 0) {
        } else {
            auto call_2_1 = operator_new@plt(40);
            RtWeakPtr_InitNull_0x14d90dc((call_2_1 + 32));
            RtWeakPtr_CopyAssign_0x14d920c((call_2_1 + 32), arg2);
            *(int64_t*)(call_2_1) = 0;
            *(int64_t*)((char*)(call_2_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2_1) + 0x10) = local_0;
            *(int64_t*)(x21) = call_2_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            x19 = (int64_t)(call_2_1);
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return x19;
        // 0x1039254..0x1039360: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x2487918) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType18TStdSetManipulatorIN4Sexy9RtWeakPtrI6ZombieEEEE
    //   [1] 0x102b12c  own implementation (rendered above); introduced by N10Reflection11RCustomType18TStdSetManipulatorIN4Sexy9RtWeakPtrI6ZombieEEEE; deleting destructor (calls operator delete)
    //   [2] 0x102b130  own implementation (rendered above); introduced by N10Reflection11RCustomType18TStdSetManipulatorIN4Sexy9RtWeakPtrI6ZombieEEEE; deleting destructor (calls operator delete)
    //   [3] 0x102b3c4  own implementation (rendered above); introduced by N10Reflection11RCustomType18TStdSetManipulatorIN4Sexy9RtWeakPtrI6ZombieEEEE
};
