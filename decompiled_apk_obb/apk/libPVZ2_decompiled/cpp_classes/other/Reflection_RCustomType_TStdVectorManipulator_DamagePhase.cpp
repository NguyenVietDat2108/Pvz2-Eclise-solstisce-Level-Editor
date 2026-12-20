// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI11DamagePhaseEE | VTable: 0x24c0b68 (4 virtual slots) | type_info 0x24c0b90
// C++ name: Reflection::RCustomType::TStdVectorManipulator<DamagePhase>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI11DamagePhaseEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_DamagePhase : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1300b98 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1300b98..0x1300b9c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1300b9c (608 bytes, 152 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_1300dac;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_1300cd4;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_1300cdc;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_1300ce8;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 6), 253);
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
                x23 = (int64_t)((x23 + 64));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_1300dd8:
        x0 = 1;
        loc_1300dbc:
        return x0;
        loc_1300cd4:
        x0 = 0;
        loc_1300dac:
        goto loc_1300dbc;
        loc_1300cdc:
        sub_5b2bb0((x22 + 16), sp);
        loc_1300ce8:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 6));
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x25 = (int64_t)(((int32_t)x0));
            if ((uint64_t)(((int64_t)((x23 - x8)) >> 6)) < (uint64_t)(x25)) {
                sub_1300e0c(arg1, (x25 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x26 = (int64_t)((x8 + (x25 << 6)));
                    if (x26 != x23) {
                        do {
                            ((RtObject*)((x23 - 0x40)))->vfunc_2();
                            x23 = (int64_t)((x23 - 0x40));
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
                x23 = (int64_t)((x23 + 64));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x25));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_1300dac;
        // 0x1300b9c..0x1300dfc: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x1300dfc (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 6);
        // 0x1300dfc..0x1300e0c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9d7ff0 (284 bytes, 71 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9d7ff0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        *(int64_t*)(arg0) = &vtable_DamagePhase;
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x10) = 0;
        *(int32_t*)((char*)((arg0 + 0x10)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
        x8 = (int64_t)((arg1 + 0x10));
        x20 = (int64_t)((arg0 + 0x10));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_9d80d8;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((arg0 + 0x1));
                if (x22 != 0) goto loc_9d80a0;
                goto loc_9d80b0;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x18) = x22;
            *(int64_t*)((char*)(arg0) + 0x20) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_9d80a0:
            memcpy@plt(x24, x23, x22);
            loc_9d80b0:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        auto call_9_1 = sub_603560((arg0 + 40), (arg1 + 40));
        return call_9_1;
        loc_9d80d8:
        throw_length_error_0x5ac64c(arg0);
        // 0x9d7ff0..0x9d810c: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x1300e0c (592 bytes, 148 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1300e0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(((int64_t)((x8 - x21)) >> 6)) < (uint64_t)(x20)) {
            x9 = (int64_t)((((int64_t)((x21 - *(int64_t*)(arg0))) >> 6) + arg1));
            x10 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)(((int64_t)((x21 - *(int64_t*)(arg0))) >> 6));
            if (((uint64_t)(x9) >> 58) != 0) goto loc_1300ffc;
            x8 = (int64_t)((x8 - x10));
            if ((uint64_t)(((int64_t)(x8) >> 6)) > (uint64_t)(0x1fffffffffffffe)) goto loc_1300f20;
            x23 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 5)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x8) >> 5)));
            if (x23 == 0) goto loc_1300fa8;
            if (((uint64_t)(x23) >> 58) == 0) goto loc_1300f24;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        x22 = (int64_t)(&vtable_DamagePhase);
        do {
            *(__int128*)((char*)(x21) + 0x20) = 0.0;
            *(__int128*)((char*)(x21) + 0x30) = 0.0;
            *(__int128*)(x21) = 0.0;
            *(__int128*)((char*)(x21) + 0x10) = 0.0;
            auto call_7_1 = Sexy_RtObject_InitVtable_0x1639f68(x21);
            *(int64_t*)(x21) = x22;
            *(int64_t*)((char*)(x21) + 0x30) = 0;
            *(int64_t*)((char*)(x21) + 0x38) = 0;
            *(int64_t*)((char*)(x21) + 0x20) = 0;
            *(int64_t*)((char*)(x21) + 0x28) = 0;
            *(int64_t*)((char*)(x21) + 0x10) = 0;
            *(int64_t*)((char*)(x21) + 0x18) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 64);
            x0 = (int64_t)(call_7_1);
            x20 = (int64_t)((x20 - 1));
            x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 64));
        } while (x20 != 0);
        do {
            return x0;
            loc_1300f20:
            x23 = 0x3ffffffffffffff;
            loc_1300f24:
            auto call_10_1 = operator_new@plt((x23 << 6));
            x22 = (int64_t)(call_10_1);
            loc_1300f30: // loop header
            int64_t prev_x21_11 = x21;
            x21 = (int64_t)((x22 + (x21 << 6)));
            int64_t prev_x23_11 = x23;
            x23 = (int64_t)(&vtable_DamagePhase);
            x24 = (int64_t)((x22 + (prev_x21_11 << 6)));
            x25 = (int64_t)((x22 + (prev_x23_11 << 6)));
            do {
                *(__int128*)((char*)(x21) + 0x20) = 0.0;
                *(__int128*)((char*)(x21) + 0x30) = 0.0;
                *(__int128*)(x21) = 0.0;
                *(__int128*)((char*)(x21) + 0x10) = 0.0;
                auto call_12_1 = Sexy_RtObject_InitVtable_0x1639f68(x21);
                *(int64_t*)(x21) = x23;
                *(int64_t*)((char*)(x21) + 0x30) = 0;
                *(int64_t*)((char*)(x21) + 0x38) = 0;
                *(int64_t*)((char*)(x21) + 0x20) = 0;
                *(int64_t*)((char*)(x21) + 0x28) = 0;
                *(int64_t*)((char*)(x21) + 0x10) = 0;
                *(int64_t*)((char*)(x21) + 0x18) = 0;
                x0 = (int64_t)(call_12_1);
                x20 = (int64_t)((x20 - 1));
                x21 = (int64_t)((x21 + 64));
            } while (x20 != 0);
            x20 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x23 != x20) {
                do {
                    auto call_14_1 = sub_9d7ff0((x24 - 64), (x23 - 64));
                    x0 = (int64_t)(call_14_1);
                    x23 = (int64_t)((x23 - 64));
                    x24 = (int64_t)((x24 - 64));
                } while (x20 != x23);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x22 = (int64_t)(*(int64_t*)(arg0));
                goto loc_1300fb4;
            }
            x22 = (int64_t)(x20);
            loc_1300fb4:
            *(int64_t*)(arg0) = x24;
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            if (x20 != x22) {
                do {
                    auto vcall_19_1 = ((RtObject*)((x20 - 0x40)))->vfunc_2();
                    x0 = (int64_t)(vcall_19_1);
                    x20 = (int64_t)((x20 - 0x40));
                } while (x22 != x20);
            }
        } while (x22 == 0);
        return operator_delete@plt(x22);
        loc_1300fa8:
        x22 = 0;
        goto loc_1300f30;
        loc_1300ffc:
        throw_length_error_0x5ac8b8(arg0);
        // 0x1300e0c..0x130105c: 148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24c0b68) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI11DamagePhaseEE
    //   [1] 0x1300b98  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI11DamagePhaseEE; deleting destructor (calls operator delete)
    //   [2] 0x1300b9c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI11DamagePhaseEE; deleting destructor (calls operator delete)
    //   [3] 0x1300dfc  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI11DamagePhaseEE
};
