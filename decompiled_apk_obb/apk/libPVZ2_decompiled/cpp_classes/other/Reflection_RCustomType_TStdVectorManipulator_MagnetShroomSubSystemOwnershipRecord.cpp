// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI36MagnetShroomSubSystemOwnershipRecordEE | VTable: 0x2487878 (4 virtual slots) | type_info 0x24878a0
// C++ name: Reflection::RCustomType::TStdVectorManipulator<MagnetShroomSubSystemOwnershipRecord>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI36MagnetShroomSubSystemOwnershipRecordEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_MagnetShroomSubSystemOwnershipRecord : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1029fcc (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1029fcc..0x1029fd0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1029fd0 (540 bytes, 135 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_102a19c;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_102a108;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_102a110;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_102a11c;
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
            loc_102a1c8:
        x0 = 1;
        loc_102a1ac:
        return x0;
        loc_102a108:
        x0 = 0;
        loc_102a19c:
        goto loc_102a1ac;
        loc_102a110:
        sub_5b2bb0((x22 + 16), sp);
        loc_102a11c:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            sub_102a1fc(arg1, ((int32_t)x0));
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
                x25 = (int64_t)((x25 + 32));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_102a19c;
        // 0x1029fd0..0x102a1ec: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x102a1ec (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5);
        // 0x102a1ec..0x102a1fc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x102a1fc (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102a1fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 5)) < (uint64_t)(x1)) {
            return sub_102a2c0(arg0, (x1 - x9));
        }
        if ((nzcv & 6u) == 2u) {
            x22 = (int64_t)((x8 + (x1 << 5)));
            if (x22 != x23) {
                do {
                    x20 = (int64_t)((x23 - 32));
                    x24 = (int64_t)(*(int64_t*)((char*)(x23) - 0x18));
                    if (x24 != 0) {
                        x21 = (int64_t)(*(int64_t*)((char*)(x23) - 0x10));
                        if (x21 != x24) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x21 - 8));
                                x21 = (int64_t)((x21 - 8));
                            } while (x24 != x21);
                            x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x18));
                            goto loc_102a28c;
                        }
                        x0 = (int64_t)(x24);
                        loc_102a28c:
                        *(int64_t*)((char*)(x23) - 0x10) = x24;
                        operator_delete@plt(x0);
                    }
                    auto call_10_1 = RtWeakPtr_Reset_0x14d9154(x20);
                    x0 = (int64_t)(call_10_1);
                    x23 = (int64_t)(x20);
                } while (x23 != x22);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
        }
        return x0;
        // 0x102a1fc..0x102a2c0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x102a2c0 (652 bytes, 163 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102a2c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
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
            if (((uint64_t)(x10) >> 59) != 0) goto loc_102a4a4;
            x9 = (int64_t)((x9 - x11));
            if ((uint64_t)(((int64_t)(x9) >> 5)) >= (uint64_t)(0x3ffffffffffffff)) goto loc_102a3b4;
            local_18 = 0;
            local_20 = (int64_t)(x8);
            x23 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 4)) < (uint64_t)(x10)) ? x10 : ((int64_t)(x9) >> 4)));
            if (x23 == 0) goto loc_102a49c;
            if (((uint64_t)(x23) >> 59) == 0) goto loc_102a3bc;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        do {
            auto call_6_1 = RtWeakPtr_InitNull_0x14d90dc(x21);
            *(int64_t*)((char*)(x21) + 0x10) = 0;
            *(int64_t*)((char*)(x21) + 0x18) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 32);
            x0 = (int64_t)(call_6_1);
            x20 = (int64_t)((x20 - 1));
            x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 32));
        } while (x20 != 0);
        loc_102a474:
        return x0;
        loc_102a3b4:
        local_18 = 0;
        local_20 = (int64_t)(x8);
        x23 = 0x7ffffffffffffff;
        loc_102a3bc:
        auto call_9_1 = operator_new@plt((x23 << 5));
        x0 = (int64_t)(call_9_1);
        loc_102a3c4: // loop header
        local_0 = (int64_t)(x0);
        x21 = (int64_t)((x0 + (x21 << 5)));
        do {
            RtWeakPtr_InitNull_0x14d90dc(x21);
            *(int64_t*)((char*)(x21) + 0x10) = 0;
            *(int64_t*)((char*)(x21) + 0x18) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            x20 = (int64_t)((x20 - 1));
            x21 = (int64_t)((local_10 + 32));
        } while (x20 != 0);
        sub_102a54c(arg0, sp);
        loc_102a414:
        if (x23 != x21) {
            x19 = (int64_t)((x23 - 32));
            x24 = (int64_t)(*(int64_t*)((char*)(x23) - 0x18));
            if (x24 == 0) goto loc_102a40c;
            x20 = (int64_t)(*(int64_t*)((char*)(x23) - 0x10));
            if (x20 != x24) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x24 != x20);
                x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x18));
                goto loc_102a45c;
            }
            x0 = (int64_t)(x24);
            loc_102a45c:
            *(int64_t*)((char*)(x23) - 0x10) = x24;
            operator_delete@plt(x0);
            goto loc_102a40c;
        }
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            auto call_22_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_22_1);
        }
        goto loc_102a474;
        loc_102a40c: // loop header
        RtWeakPtr_Reset_0x14d9154(x19);
        goto loc_102a414;
        loc_102a49c:
        x0 = 0;
        goto loc_102a3c4;
        loc_102a4a4:
        throw_length_error_0x5ac8b8(arg0);
        // 0x102a2c0..0x102a54c: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 40 basic blocks (2 unwind)
    }

    // helper @ 0x102a54c (220 bytes, 55 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102a54c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)(arg0));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            do {
                RtWeakPtr_InitNull_0x14d90dc((x24 - 32));
                RtWeakPtr_CopyAssign_0x14d920c((x24 - 32), (x25 - 32));
                auto call_2_3 = sub_870fcc((x24 - 24), (x25 - 24));
                *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) - 32);
                x0 = (int64_t)(call_2_3);
                x24 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - 32));
                x25 = (int64_t)((x25 - 32));
            } while (x23 != x25);
            x23 = (int64_t)(*(int64_t*)(arg0));
            goto loc_102a5c8;
        }
        x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        loc_102a5c8:
        *(int64_t*)(arg0) = x24;
        *(int64_t*)((char*)(arg1) + 0x8) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x10);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(arg1) + 0x18) = *(int64_t*)((char*)(arg0) + 0x10);
        *(int64_t*)(arg1) = *(int64_t*)((char*)(arg1) + 0x8);
        return x0;
        // 0x102a54c..0x102a628: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x2487878) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI36MagnetShroomSubSystemOwnershipRecordEE
    //   [1] 0x1029fcc  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI36MagnetShroomSubSystemOwnershipRecordEE; deleting destructor (calls operator delete)
    //   [2] 0x1029fd0  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI36MagnetShroomSubSystemOwnershipRecordEE; deleting destructor (calls operator delete)
    //   [3] 0x102a1ec  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI36MagnetShroomSubSystemOwnershipRecordEE
};
