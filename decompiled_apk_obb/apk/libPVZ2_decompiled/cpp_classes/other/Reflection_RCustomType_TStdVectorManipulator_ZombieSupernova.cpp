// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI15ZombieSupernovaEE | VTable: 0x2487788 (4 virtual slots) | type_info 0x24877b0
// C++ name: Reflection::RCustomType::TStdVectorManipulator<ZombieSupernova>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI15ZombieSupernovaEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_ZombieSupernova : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1028f1c (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1028f1c..0x1028f20: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1028f20 (608 bytes, 152 instructions) - deleting destructor (calls operator delete)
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_1029130;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_1029058;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_1029060;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_102906c;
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
            loc_102915c:
        x0 = 1;
        loc_1029140:
        return x0;
        loc_1029058:
        x0 = 0;
        loc_1029130:
        goto loc_1029140;
        loc_1029060:
        sub_5b2bb0((x22 + 16), sp);
        loc_102906c:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x9 = (int64_t)(*(int64_t*)(arg1));
            x10 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5));
            x23 = (int64_t)(((int32_t)x0));
            if ((uint64_t)(((int64_t)((x8 - x9)) >> 5)) < (uint64_t)(x23)) {
                sub_1029190(arg1, (x23 - x10));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x25 = (int64_t)((x9 + (x23 << 5)));
                    if (x25 != x8) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x8 - 8));
                            x8 = (int64_t)((x8 - 32));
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
                x25 = (int64_t)((x25 + 32));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_1029130;
        // 0x1028f20..0x1029180: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x1029180 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5);
        // 0x1029180..0x1029190: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1029190 (580 bytes, 145 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1029190(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((x9 - x8)) >> 5)) < (uint64_t)(x21)) {
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 5) + arg1));
            x10 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)(((int64_t)((prev_x8_1 - *(int64_t*)(arg0))) >> 5));
            if (((uint64_t)(x8) >> 59) != 0) goto loc_102935c;
            x9 = (int64_t)((x9 - x10));
            if ((uint64_t)(((int64_t)(x9) >> 5)) > (uint64_t)(0x3fffffffffffffe)) goto loc_1029284;
            x23 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 4)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 4)));
            if (x23 == 0) goto loc_1029308;
            if (((uint64_t)(x23) >> 59) == 0) goto loc_1029288;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        do {
            *(__int128*)(x8) = 0.0;
            *(__int128*)((char*)(x8) + 0x10) = 0.0;
            auto call_6_1 = RtWeakPtr_InitNull_0x14d90dc((x8 + 24));
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 32);
            x0 = (int64_t)(call_6_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 32));
            x21 = (int64_t)((x21 - 1));
        } while (x21 != 0);
        do {
            return x0;
            loc_1029284:
            x23 = 0x7ffffffffffffff;
            loc_1029288:
            auto call_9_1 = operator_new@plt((x23 << 5));
            x20 = (int64_t)(call_9_1);
            loc_1029294: // loop header
            int64_t prev_x22_10 = x22;
            x22 = (int64_t)((x20 + (x22 << 5)));
            int64_t prev_x23_10 = x23;
            x23 = (int64_t)((x20 + (prev_x22_10 << 5)));
            x24 = (int64_t)((x20 + (prev_x23_10 << 5)));
            do {
                *(__int128*)(x23) = 0.0;
                *(__int128*)((char*)(x23) + 0x10) = 0.0;
                auto call_11_1 = RtWeakPtr_InitNull_0x14d90dc((x23 + 24));
                x0 = (int64_t)(call_11_1);
                x21 = (int64_t)((x21 - 1));
                x23 = (int64_t)((x23 + 32));
            } while (x21 != 0);
            x25 = (int64_t)(*(int64_t*)(arg0));
            x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x26 != x25) {
                do {
                    *(int64_t*)((char*)(x22) - 0x10) = *(int64_t*)((char*)(x26) - 0x10);
                    *(__int128*)((char*)(x22) - 0x20) = *(__int128*)((char*)(x26) - 0x20);
                    RtWeakPtr_InitNull_0x14d90dc((x22 - 8));
                    auto call_13_2 = RtWeakPtr_CopyAssign_0x14d920c((x22 - 8), (x26 - 8));
                    x0 = (int64_t)(call_13_2);
                    x22 = (int64_t)((x22 - 32));
                    x26 = (int64_t)((x26 - 32));
                } while (x25 != x26);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_1029314;
            }
            x20 = (int64_t)(x25);
            loc_1029314:
            *(int64_t*)(arg0) = x22;
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
            *(int64_t*)((char*)(arg0) + 0x10) = x24;
            if (x25 != x20) {
                do {
                    auto call_18_1 = RtWeakPtr_Reset_0x14d9154((x25 - 8));
                    x0 = (int64_t)(call_18_1);
                    x25 = (int64_t)((x25 - 32));
                } while (x20 != x25);
            }
        } while (x20 == 0);
        return operator_delete@plt(x20);
        loc_1029308:
        x20 = 0;
        goto loc_1029294;
        loc_102935c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x1029190..0x10293d4: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x2487788) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI15ZombieSupernovaEE
    //   [1] 0x1028f1c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI15ZombieSupernovaEE; deleting destructor (calls operator delete)
    //   [2] 0x1028f20  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI15ZombieSupernovaEE; deleting destructor (calls operator delete)
    //   [3] 0x1029180  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI15ZombieSupernovaEE
};
