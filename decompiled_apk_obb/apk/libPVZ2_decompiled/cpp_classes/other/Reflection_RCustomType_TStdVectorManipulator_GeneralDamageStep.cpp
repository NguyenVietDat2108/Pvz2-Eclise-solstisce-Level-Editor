// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI17GeneralDamageStepEE | VTable: 0x241a438 (4 virtual slots) | type_info 0x241a460
// C++ name: Reflection::RCustomType::TStdVectorManipulator<GeneralDamageStep>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI17GeneralDamageStepEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_GeneralDamageStep : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xc1574c (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xc1574c..0xc15750: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc15750 (608 bytes, 152 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_c15960;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_c15888;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_c15890;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_c1589c;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4), 253);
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
                x23 = (int64_t)((x23 + 16));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_c1598c:
        x0 = 1;
        loc_c15970:
        return x0;
        loc_c15888:
        x0 = 0;
        loc_c15960:
        goto loc_c15970;
        loc_c15890:
        sub_5b2bb0((x22 + 16), sp);
        loc_c1589c:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x9 = (int64_t)(*(int64_t*)(arg1));
            x10 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4));
            x23 = (int64_t)(((int32_t)x0));
            if ((uint64_t)(((int64_t)((x8 - x9)) >> 4)) < (uint64_t)(x23)) {
                sub_c159c0(arg1, (x23 - x10));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x25 = (int64_t)((x9 + (x23 << 4)));
                    if (x25 != x8) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x8 - 8));
                            x8 = (int64_t)((x8 - 16));
                        } while (x25 != x8);
                    }
                    *(int64_t*)((char*)(arg1) + 0x8) = x25;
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
                x25 = (int64_t)((x25 + 16));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_c15960;
        // 0xc15750..0xc159b0: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xc159b0 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4);
        // 0xc159b0..0xc159c0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xc159c0 (600 bytes, 150 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c159c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((x8 - x0)) >> 4)) < (uint64_t)(x21)) {
            x9 = (int64_t)((((int64_t)((x0 - *(int64_t*)(arg0))) >> 4) + arg1));
            x10 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)(((int64_t)((x0 - *(int64_t*)(arg0))) >> 4));
            if (((uint64_t)(x9) >> 60) != 0) goto loc_c15b98;
            x8 = (int64_t)((x8 - x10));
            if ((uint64_t)(((int64_t)(x8) >> 4)) > (uint64_t)(0x7fffffffffffffe)) goto loc_c15ab8;
            x24 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 3)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x8) >> 3)));
            if (x24 == 0) goto loc_c15b40;
            if (((uint64_t)(x24) >> 60) == 0) goto loc_c15abc;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        do {
            *(int64_t*)(x0) = 0;
            *(int64_t*)((x0 + 0x8)) = 0;
            RtWeakPtr_InitNull_0x14d90dc((x0 + 0x8));
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
            x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
            x21 = (int64_t)((x21 - 1));
        } while (x21 != 0);
        do {
            return x0;
            loc_c15ab8:
            x24 = 0xfffffffffffffff;
            loc_c15abc:
            auto call_9_1 = operator_new@plt((x24 << 4));
            x20 = (int64_t)(call_9_1);
            loc_c15ac8: // loop header
            int64_t prev_x22_10 = x22;
            x22 = (int64_t)((x20 + (x22 << 4)));
            x23 = (int64_t)((x20 + (prev_x22_10 << 4)));
            x24 = (int64_t)((x20 + (x24 << 4)));
            x25 = (int64_t)((x20 + (prev_x22_10 << 4)));
            do {
                *(int64_t*)(x22) = 0;
                *(int64_t*)((x22 + 0x8)) = 0;
                auto call_11_1 = RtWeakPtr_InitNull_0x14d90dc((x22 + 0x8));
                x0 = (int64_t)(call_11_1);
                x21 = (int64_t)((x21 - 1));
                x22 = (int64_t)((x25 + 16));
                x25 = (int64_t)((x25 + 16));
            } while (x21 != 0);
            x25 = (int64_t)(*(int64_t*)(arg0));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x27 != x25) {
                x26 = (int64_t)(x27);
                do {
                    *(int64_t*)((char*)(x23) - 0x10) = *(int64_t*)((x26 - 0x10));
                    RtWeakPtr_InitNull_0x14d90dc((x23 - 8));
                    auto call_14_2 = RtWeakPtr_CopyAssign_0x14d920c((x23 - 8), (x27 - 8));
                    x0 = (int64_t)(call_14_2);
                    x23 = (int64_t)((x23 - 16));
                    int64_t prev_x26_14 = x26;
                    x26 = (int64_t)((x26 - 0x10));
                    x27 = (int64_t)((prev_x26_14 - 0x10));
                } while (x25 != x26);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_c15b4c;
            }
            x20 = (int64_t)(x25);
            loc_c15b4c:
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = x24;
            if (x25 != x20) {
                do {
                    auto call_19_1 = RtWeakPtr_Reset_0x14d9154((x25 - 8));
                    x0 = (int64_t)(call_19_1);
                    x25 = (int64_t)((x25 - 16));
                } while (x20 != x25);
            }
        } while (x20 == 0);
        return operator_delete@plt(x20);
        loc_c15b40:
        x20 = 0;
        goto loc_c15ac8;
        loc_c15b98:
        throw_length_error_0x5ac8b8(arg0);
        // 0xc159c0..0xc15c18: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x241a438) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI17GeneralDamageStepEE
    //   [1] 0xc1574c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI17GeneralDamageStepEE; deleting destructor (calls operator delete)
    //   [2] 0xc15750  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI17GeneralDamageStepEE; deleting destructor (calls operator delete)
    //   [3] 0xc159b0  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI17GeneralDamageStepEE
};
