// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI26CoreLoopPlantXpRewardEntryEE | VTable: 0x242d8f8 (4 virtual slots) | type_info 0x242d920
// C++ name: Reflection::RCustomType::TStdVectorManipulator<CoreLoopPlantXpRewardEntry>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI26CoreLoopPlantXpRewardEntryEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_CoreLoopPlantXpRewardEntry : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd5cde8 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xd5cde8..0xd5cdec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd5cdec (640 bytes, 160 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_d5d018;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_d5cf28;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_d5cf30;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_d5cf3c;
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
            loc_d5d048:
        x0 = 1;
        loc_d5d028:
        return x0;
        loc_d5cf28:
        x0 = 0;
        loc_d5d018:
        goto loc_d5d028;
        loc_d5cf30:
        sub_5b2bb0((x22 + 16), sp);
        loc_d5cf3c:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 6));
            x23 = (int64_t)(((int32_t)x0));
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(((int64_t)((x25 - x8)) >> 6)) < (uint64_t)(x23)) {
                sub_d5d07c(arg1, (x23 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x26 = (int64_t)((x8 + (x23 << 6)));
                    if (x26 != x25) {
                        do {
                            if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x18))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x25) - 0x8));
                            }
                            x27 = (int64_t)((x25 - 64));
                            if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x40))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x25) - 0x30));
                            }
                            x25 = (int64_t)(x27);
                        } while (x26 != x25);
                    }
                    *(int64_t*)((char*)(arg1) + 0x8) = x26;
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
                x25 = (int64_t)((x25 + 64));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_d5d018;
        // 0xd5cdec..0xd5d06c: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 35 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xd5d06c (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 6);
        // 0xd5d06c..0xd5d07c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xd5d07c (540 bytes, 135 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d5d07c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        double d0 = 0.0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 6)) < (uint64_t)(x21)) {
            x20 = (int64_t)(*(int64_t*)(arg0));
            x26 = (int64_t)(((int64_t)((x24 - *(int64_t*)(arg0))) >> 6));
            x27 = (int64_t)((((int64_t)((x24 - *(int64_t*)(arg0))) >> 6) + arg1));
            if (((uint64_t)((((int64_t)((x24 - x20)) >> 6) + arg1)) >> 58) != 0) goto loc_d5d27c;
            x8 = (int64_t)((x8 - x20));
            if ((uint64_t)(((int64_t)(x8) >> 6)) > (uint64_t)(0x1fffffffffffffe)) goto loc_d5d15c;
            x25 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 5)) < (uint64_t)(x27)) ? x27 : ((int64_t)(x8) >> 5)));
            if (x25 == 0) goto loc_d5d274;
            if (((uint64_t)(x25) >> 58) == 0) goto loc_d5d160;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        d0 = (double)(0.0);
        do {
            *(__int128*)((char*)(x24) + 0x20) = d0;
            *(__int128*)((char*)(x24) + 0x30) = d0;
            *(__int128*)(x24) = d0;
            *(__int128*)((char*)(x24) + 0x10) = d0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 64);
            x21 = (int64_t)((x21 - 1));
            x24 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 64));
        } while (x21 != 0);
        loc_d5d258:
        return x0;
        loc_d5d15c:
        x25 = 0x3ffffffffffffff;
        loc_d5d160:
        auto call_10_1 = operator_new@plt((x25 << 6));
        x22 = (int64_t)(call_10_1);
        loc_d5d16c: // loop header
        auto call_11_1 = memset@plt((x22 + (x26 << 6)), 0, (arg1 << 6));
        x0 = (int64_t)(call_11_1);
        x8 = (int64_t)((x22 + (x27 << 6)));
        x9 = (int64_t)((x24 - x20));
        x23 = (int64_t)((x22 + (x26 << 6)));
        x25 = (int64_t)((x22 + (x25 << 6)));
        if (x9 != 0) {
            x9 = (int64_t)(((x26 - 1) - ((uint64_t)((x9 - 64)) >> 6)));
            x10 = (int64_t)((x23 - 24));
            do {
                *(int64_t*)((char*)(x10) - 0x18) = *(int64_t*)((char*)(x24) - 0x30);
                *(__int128*)((char*)(x10) - 0x28) = *(__int128*)((char*)(x24) - 0x40);
                *(int64_t*)((char*)(x24) - 0x38) = 0;
                *(int64_t*)((char*)(x24) - 0x30) = 0;
                *(int64_t*)((char*)(x24) - 0x40) = 0;
                *(int32_t*)((char*)(x10) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x24) - 0x20)));
                *(int64_t*)((char*)(x10) - 0x10) = *(int64_t*)((char*)(x24) - 0x28);
                *(int64_t*)((char*)(x10) + 0x10) = *(int64_t*)((char*)(x24) - 0x8);
                *(__int128*)(x10) = *(__int128*)((char*)(x24) - 0x18);
                *(int64_t*)((char*)(x24) - 0x18) = 0;
                *(int64_t*)((char*)(x24) - 0x10) = 0;
                *(int64_t*)((char*)(x24) - 0x8) = 0;
                x10 = (int64_t)((x10 - 0x40));
                x24 = (int64_t)((x24 - 64));
            } while (x20 != x24);
            x20 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)((x22 + (x9 << 6)));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        if (x24 != x20) {
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x18))) & 1) != 0) {
                    auto call_17_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x8));
                    x0 = (int64_t)(call_17_1);
                }
                x19 = (int64_t)((x24 - 64));
                if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x40))) & 1) != 0) {
                    auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x30));
                    x0 = (int64_t)(call_19_1);
                }
                x24 = (int64_t)(x19);
            } while (x20 != x24);
        }
        if (x20 != 0) {
            return operator_delete@plt(x20);
        }
        goto loc_d5d258;
        loc_d5d274:
        x22 = 0;
        goto loc_d5d16c;
        loc_d5d27c:
        throw_length_error_0x5ac8b8(arg0);
        // 0xd5d07c..0xd5d298: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x242d8f8) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI26CoreLoopPlantXpRewardEntryEE
    //   [1] 0xd5cde8  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI26CoreLoopPlantXpRewardEntryEE; deleting destructor (calls operator delete)
    //   [2] 0xd5cdec  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI26CoreLoopPlantXpRewardEntryEE; deleting destructor (calls operator delete)
    //   [3] 0xd5d06c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI26CoreLoopPlantXpRewardEntryEE
};
