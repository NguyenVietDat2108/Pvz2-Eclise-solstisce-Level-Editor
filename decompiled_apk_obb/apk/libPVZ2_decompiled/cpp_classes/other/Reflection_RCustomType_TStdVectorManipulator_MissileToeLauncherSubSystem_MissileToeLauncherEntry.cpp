// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorIN27MissileToeLauncherSubSystem23MissileToeLauncherEntryEEE | VTable: 0x2487c88 (4 virtual slots) | type_info 0x2487cb0
// C++ name: Reflection::RCustomType::TStdVectorManipulator<MissileToeLauncherSubSystem::MissileToeLauncherEntry>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorIN27MissileToeLauncherSubSystem23MissileToeLauncherEntryEEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_MissileToeLauncherSubSystem_MissileToeLauncherEntry : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x102f998 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x102f998..0x102f99c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x102f99c (616 bytes, 154 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_102fbb4;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_102fad4;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_102fadc;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_102fae8;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5), 253);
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
                x23 = (int64_t)((x23 + 32));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_102fbe0:
        x0 = 1;
        loc_102fbc4:
        return x0;
        loc_102fad4:
        x0 = 0;
        loc_102fbb4:
        goto loc_102fbc4;
        loc_102fadc:
        sub_5b2bb0((x22 + 16), sp);
        loc_102fae8:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x9 = (int64_t)(*(int64_t*)(arg1));
            x10 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5));
            x25 = (int64_t)(((int32_t)x0));
            if ((uint64_t)(((int64_t)((x8 - x9)) >> 5)) < (uint64_t)(x25)) {
                sub_102fc14(arg1, (x25 - x10));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x26 = (int64_t)((x9 + (x25 << 5)));
                    if (x26 != x8) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x8 - 24));
                            RtWeakPtr_Reset_0x14d9154((x8 - 32));
                            x8 = (int64_t)((x8 - 32));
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
                x23 = (int64_t)((x23 + 32));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x25));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_102fbb4;
        // 0x102f99c..0x102fc04: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x102fc04 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5);
        // 0x102fc04..0x102fc14: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x102fc14 (580 bytes, 145 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102fc14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(((int64_t)((x9 - *(int64_t*)((char*)(x19) + 0x8))) >> 5)) < (uint64_t)(x20)) {
            x8 = (int64_t)((arg0 + 0x10));
            x10 = (int64_t)((((int64_t)((x21 - *(int64_t*)(arg0))) >> 5) + arg1));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)(((int64_t)((x21 - *(int64_t*)(arg0))) >> 5));
            if (((uint64_t)(x10) >> 59) != 0) goto loc_102fdc8;
            x9 = (int64_t)((x9 - x11));
            if ((uint64_t)(((int64_t)(x9) >> 5)) >= (uint64_t)(0x3ffffffffffffff)) goto loc_102fd0c;
            local_18 = 0;
            local_20 = (int64_t)(x8);
            x23 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 4)) < (uint64_t)(x10)) ? x10 : ((int64_t)(x9) >> 4)));
            if (x23 == 0) goto loc_102fdc0;
            if (((uint64_t)(x23) >> 59) == 0) goto loc_102fd14;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        do {
            RtWeakPtr_InitNull_0x14d90dc(x21);
            auto call_6_2 = RtWeakPtr_InitNull_0x14d90dc((x21 + 8));
            *(int32_t*)((char*)(x21) + 0x14) = 0;
            *(int32_t*)((char*)(x21) + 0x18) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 32);
            x0 = (int64_t)(call_6_2);
            x20 = (int64_t)((x20 - 1));
            x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 32));
        } while (x20 != 0);
        loc_102fd98:
        return x0;
        loc_102fd0c:
        local_18 = 0;
        local_20 = (int64_t)(x8);
        x23 = 0x7ffffffffffffff;
        loc_102fd14:
        auto call_9_1 = operator_new@plt((x23 << 5));
        x0 = (int64_t)(call_9_1);
        loc_102fd1c: // loop header
        local_0 = (int64_t)(x0);
        x21 = (int64_t)((x0 + (x21 << 5)));
        do {
            RtWeakPtr_InitNull_0x14d90dc(x21);
            RtWeakPtr_InitNull_0x14d90dc((x21 + 8));
            *(int32_t*)((char*)(x21) + 0x14) = 0;
            *(int32_t*)((char*)(x21) + 0x18) = 0;
            x20 = (int64_t)((x20 - 1));
            x21 = (int64_t)((local_10 + 32));
        } while (x20 != 0);
        sub_102fe58(arg0, sp);
        loc_102fd80:
        x8 = (int64_t)(local_10);
        if (x8 != x20) goto loc_102fd68;
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            auto call_16_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_16_1);
        }
        goto loc_102fd98;
        loc_102fd68: // loop header
        RtWeakPtr_Reset_0x14d9154((x8 - 24));
        RtWeakPtr_Reset_0x14d9154((x8 - 32));
        goto loc_102fd80;
        loc_102fdc0:
        x0 = 0;
        goto loc_102fd1c;
        loc_102fdc8:
        throw_length_error_0x5ac8b8(arg0);
        // 0x102fc14..0x102fe58: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // helper @ 0x102fe58 (264 bytes, 66 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102fe58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x24 = (int64_t)(*(int64_t*)(arg0));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            do {
                RtWeakPtr_InitNull_0x14d90dc((x25 - 32));
                RtWeakPtr_CopyAssign_0x14d920c((x25 - 32), (x26 - 32));
                RtWeakPtr_InitNull_0x14d90dc((x25 - 24));
                auto call_2_4 = RtWeakPtr_CopyAssign_0x14d920c((x25 - 24), (x26 - 24));
                *(int64_t*)((char*)(x25) - 0x10) = *(int64_t*)((char*)(x26) - 0x10);
                *(int32_t*)((char*)(x25) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x26) - 0x8)));
                *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) - 32);
                x0 = (int64_t)(call_2_4);
                x25 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - 32));
                x26 = (int64_t)((x26 - 32));
            } while (x24 != x26);
            x24 = (int64_t)(*(int64_t*)(arg0));
            goto loc_102fef0;
        }
        x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        loc_102fef0:
        *(int64_t*)(arg0) = x25;
        *(int64_t*)((char*)(arg1) + 0x8) = x24;
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x10);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(arg1) + 0x18) = *(int64_t*)((char*)(arg0) + 0x10);
        *(int64_t*)(arg1) = *(int64_t*)((char*)(arg1) + 0x8);
        return x0;
        // 0x102fe58..0x102ff60: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x2487c88) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorIN27MissileToeLauncherSubSystem23MissileToeLauncherEntryEEE
    //   [1] 0x102f998  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorIN27MissileToeLauncherSubSystem23MissileToeLauncherEntryEEE; deleting destructor (calls operator delete)
    //   [2] 0x102f99c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorIN27MissileToeLauncherSubSystem23MissileToeLauncherEntryEEE; deleting destructor (calls operator delete)
    //   [3] 0x102fc04  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorIN27MissileToeLauncherSubSystem23MissileToeLauncherEntryEEE
};
