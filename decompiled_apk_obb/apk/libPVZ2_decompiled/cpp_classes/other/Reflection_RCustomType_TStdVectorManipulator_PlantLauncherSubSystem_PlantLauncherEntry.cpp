// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorIN22PlantLauncherSubSystem18PlantLauncherEntryEEE | VTable: 0x23a1b78 (4 virtual slots) | type_info 0x23a1ba0
// C++ name: Reflection::RCustomType::TStdVectorManipulator<PlantLauncherSubSystem::PlantLauncherEntry>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorIN22PlantLauncherSubSystem18PlantLauncherEntryEEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_PlantLauncherSubSystem_PlantLauncherEntry : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8188c8 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x8188c8..0x8188cc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x8188cc (660 bytes, 165 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_818b0c;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_818a14;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_818a1c;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_818a28;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xcccccccd), 253);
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
                x23 = (int64_t)((x23 + 40));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_818b3c:
        x0 = 1;
        loc_818b1c:
        return x0;
        loc_818a14:
        x0 = 0;
        loc_818b0c:
        goto loc_818b1c;
        loc_818a1c:
        sub_5b2bb0((x22 + 16), sp);
        loc_818a28:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * 0xcccccccccccccccd));
            x25 = (int64_t)(((int32_t)x0));
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)((((int64_t)((x26 - x8)) >> 3) * 0xcccccccccccccccd)) < (uint64_t)(x25)) {
                sub_818b7c(arg1, (x25 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x27 = (int64_t)((x8 + (x25 * 40)));
                    if (x27 != x26) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x26 - 24));
                            RtWeakPtr_Reset_0x14d9154((x26 - 32));
                            RtWeakPtr_Reset_0x14d9154((x26 - 40));
                            x26 = (int64_t)((x26 - 40));
                        } while (x27 != x26);
                    }
                    *(int64_t*)((char*)(arg1) + 0x8) = x27;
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
                x23 = (int64_t)((x23 + 40));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x25));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_818b0c;
        // 0x8188cc..0x818b60: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x818b60 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xcccccccd);
        // 0x818b60..0x818b7c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x818b7c (616 bytes, 154 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_818b7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xcccccccccccccccd);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xcccccccccccccccd;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x22 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x22)) {
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)(((((int64_t)((x20 - *(int64_t*)(arg0))) >> 3) * x9) + arg1));
            x10 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)((((int64_t)((x20 - *(int64_t*)(arg0))) >> 3) * prev_x9_1));
            x23 = 0x666666666666666;
            if ((uint64_t)(x9) > (uint64_t)(x23)) goto loc_818d44;
            x8 = (int64_t)((((int64_t)((x8 - x10)) >> 3) * 0xcccccccccccccccd));
            if ((uint64_t)(x8) <= (uint64_t)(0x333333333333332)) {
                x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x23 == 0) goto loc_818ce0;
            }
            auto call_4_1 = operator_new@plt(((x23 + (x23 << 2)) << 3));
            x20 = (int64_t)(call_4_1);
            loc_818c28: // loop header
            int64_t prev_x21_5 = x21;
            x21 = (int64_t)((x20 + (x21 * 40)));
            x24 = (int64_t)((x20 + (prev_x21_5 * 40)));
            x25 = (int64_t)((x20 + (x23 * 40)));
            do {
                RtWeakPtr_InitNull_0x14d90dc(x21);
                RtWeakPtr_InitNull_0x14d90dc((x21 + 8));
                auto call_6_3 = RtWeakPtr_InitNull_0x14d90dc((x21 + 16));
                *(int32_t*)((char*)(x21) + 0x1c) = 0;
                *(int32_t*)((char*)(x21) + 0x20) = 0;
                x0 = (int64_t)(call_6_3);
                x21 = (int64_t)((x21 + 40));
                x22 = (int64_t)((x22 - 1));
            } while (x22 != 0);
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            if (x22 == x23) goto loc_818ce8;
            do {
                auto call_8_1 = sub_818de4((x24 - 40), (x22 - 40));
                x0 = (int64_t)(call_8_1);
                x22 = (int64_t)((x22 - 40));
                x24 = (int64_t)((x24 - 40));
            } while (x23 != x22);
            x20 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_818cec;
        }
        do {
            RtWeakPtr_InitNull_0x14d90dc(x20);
            RtWeakPtr_InitNull_0x14d90dc((x20 + 8));
            auto call_10_3 = RtWeakPtr_InitNull_0x14d90dc((x20 + 16));
            *(int32_t*)((char*)(x20) + 0x1c) = 0;
            *(int32_t*)((char*)(x20) + 0x20) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 40);
            x0 = (int64_t)(call_10_3);
            x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 40));
            x22 = (int64_t)((x22 - 1));
        } while (x22 != 0);
        do {
            return x0;
            loc_818ce0:
            x20 = 0;
            goto loc_818c28;
            loc_818ce8:
            x20 = (int64_t)(x23);
            loc_818cec:
            *(int64_t*)(arg0) = x24;
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            if (x23 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x23 - 24));
                    RtWeakPtr_Reset_0x14d9154((x23 - 32));
                    auto call_15_3 = RtWeakPtr_Reset_0x14d9154((x23 - 40));
                    x0 = (int64_t)(call_15_3);
                    x23 = (int64_t)((x23 - 40));
                } while (x20 != x23);
            }
        } while (x20 == 0);
        return operator_delete@plt(x20);
        loc_818d44:
        throw_length_error_0x5ac8b8(arg0);
        // 0x818b7c..0x818de4: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // helper @ 0x818de4 (172 bytes, 43 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_818de4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RtWeakPtr_InitNull_0x14d90dc(arg0);
        RtWeakPtr_CopyAssign_0x14d920c(arg0, arg1);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 8));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 8), (arg1 + 8));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 16));
        auto call_0_6 = RtWeakPtr_CopyAssign_0x14d920c((arg0 + 16), (arg1 + 16));
        *(__int128*)((char*)(arg0) + 0x18) = *(__int128*)((char*)(arg1) + 0x18);
        return call_0_6;
        // 0x818de4..0x818e90: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x23a1b78) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorIN22PlantLauncherSubSystem18PlantLauncherEntryEEE
    //   [1] 0x8188c8  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorIN22PlantLauncherSubSystem18PlantLauncherEntryEEE; deleting destructor (calls operator delete)
    //   [2] 0x8188cc  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorIN22PlantLauncherSubSystem18PlantLauncherEntryEEE; deleting destructor (calls operator delete)
    //   [3] 0x818b60  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorIN22PlantLauncherSubSystem18PlantLauncherEntryEEE
};
