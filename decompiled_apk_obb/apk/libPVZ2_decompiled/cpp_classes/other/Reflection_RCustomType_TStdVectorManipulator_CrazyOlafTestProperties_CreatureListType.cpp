// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorIN23CrazyOlafTestProperties16CreatureListTypeEEE | VTable: 0x23c8d48 (4 virtual slots) | type_info 0x23c8d70
// C++ name: Reflection::RCustomType::TStdVectorManipulator<CrazyOlafTestProperties::CreatureListType>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorIN23CrazyOlafTestProperties16CreatureListTypeEEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_CrazyOlafTestProperties_CreatureListType : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa6edf0 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xa6edf0..0xa6edf4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa6edf4 (616 bytes, 154 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_a6f00c;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_a6ef2c;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_a6ef34;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_a6ef40;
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
            loc_a6f038:
        x0 = 1;
        loc_a6f01c:
        return x0;
        loc_a6ef2c:
        x0 = 0;
        loc_a6f00c:
        goto loc_a6f01c;
        loc_a6ef34:
        sub_5b2bb0((x22 + 16), sp);
        loc_a6ef40:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x9 = (int64_t)(*(int64_t*)(arg1));
            x10 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5));
            x23 = (int64_t)(((int32_t)x0));
            if ((uint64_t)(((int64_t)((x8 - x9)) >> 5)) < (uint64_t)(x23)) {
                sub_a6f06c(arg1, (x23 - x10));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x25 = (int64_t)((x9 + (x23 << 5)));
                    if (x25 != x8) {
                        x26 = (int64_t)(x8);
                        do {
                            x26 = (int64_t)((x26 - 0x20));
                            if ((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                            }
                            x8 = (int64_t)(x26);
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
        goto loc_a6f00c;
        // 0xa6edf4..0xa6f05c: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 34 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xa6f05c (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5);
        // 0xa6f05c..0xa6f06c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa6f06c (488 bytes, 122 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6f06c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        double d0 = 0.0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 5)) < (uint64_t)(x21)) {
            x20 = (int64_t)(*(int64_t*)(arg0));
            x26 = (int64_t)(((int64_t)((x24 - *(int64_t*)(arg0))) >> 5));
            x27 = (int64_t)((((int64_t)((x24 - *(int64_t*)(arg0))) >> 5) + arg1));
            if (((uint64_t)((((int64_t)((x24 - x20)) >> 5) + arg1)) >> 59) != 0) goto loc_a6f238;
            x8 = (int64_t)((x8 - x20));
            if ((uint64_t)(((int64_t)(x8) >> 5)) > (uint64_t)(0x3fffffffffffffe)) goto loc_a6f148;
            x25 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 4)) < (uint64_t)(x27)) ? x27 : ((int64_t)(x8) >> 4)));
            if (x25 == 0) goto loc_a6f230;
            if (((uint64_t)(x25) >> 59) == 0) goto loc_a6f14c;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        d0 = (double)(0.0);
        do {
            *(__int128*)(x24) = d0;
            *(__int128*)((char*)(x24) + 0x10) = d0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 32);
            x21 = (int64_t)((x21 - 1));
            x24 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 32));
        } while (x21 != 0);
        loc_a6f214:
        return x0;
        loc_a6f148:
        x25 = 0x7ffffffffffffff;
        loc_a6f14c:
        auto call_10_1 = operator_new@plt((x25 << 5));
        x22 = (int64_t)(call_10_1);
        loc_a6f158: // loop header
        auto call_11_1 = memset@plt((x22 + (x26 << 5)), 0, (arg1 << 5));
        x0 = (int64_t)(call_11_1);
        x8 = (int64_t)((x22 + (x27 << 5)));
        x9 = (int64_t)((x24 - x20));
        x23 = (int64_t)((x22 + (x26 << 5)));
        x25 = (int64_t)((x22 + (x25 << 5)));
        if (x9 != 0) {
            x9 = (int64_t)(((x26 - 1) - ((uint64_t)((x9 - 32)) >> 5)));
            x10 = (int64_t)((x23 - 8));
            do {
                *(int64_t*)((char*)(x10) - 0x8) = *(int64_t*)((char*)(x24) - 0x10);
                *(__int128*)((char*)(x10) - 0x18) = *(__int128*)((char*)(x24) - 0x20);
                *(int64_t*)((char*)(x24) - 0x18) = 0;
                *(int64_t*)((char*)(x24) - 0x10) = 0;
                *(int64_t*)((char*)(x24) - 0x20) = 0;
                *(int32_t*)(x10) = ((int32_t)(*(int32_t*)((char*)(x24) - 0x8)));
                x10 = (int64_t)((x10 - 0x20));
                x24 = (int64_t)((x24 - 32));
            } while (x20 != x24);
            x20 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)((x22 + (x9 << 5)));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        if (x24 != x20) {
            x19 = (int64_t)(x24);
            do {
                x19 = (int64_t)((x19 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                    auto call_18_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x10));
                    x0 = (int64_t)(call_18_1);
                }
                x24 = (int64_t)(x19);
            } while (x20 != x24);
        }
        if (x20 != 0) {
            return operator_delete@plt(x20);
        }
        goto loc_a6f214;
        loc_a6f230:
        x22 = 0;
        goto loc_a6f158;
        loc_a6f238:
        throw_length_error_0x5ac8b8(arg0);
        // 0xa6f06c..0xa6f254: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x23c8d48) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorIN23CrazyOlafTestProperties16CreatureListTypeEEE
    //   [1] 0xa6edf0  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorIN23CrazyOlafTestProperties16CreatureListTypeEEE; deleting destructor (calls operator delete)
    //   [2] 0xa6edf4  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorIN23CrazyOlafTestProperties16CreatureListTypeEEE; deleting destructor (calls operator delete)
    //   [3] 0xa6f05c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorIN23CrazyOlafTestProperties16CreatureListTypeEEE
};
