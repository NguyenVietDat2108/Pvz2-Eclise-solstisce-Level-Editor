// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI16QuestProfileInfoEE | VTable: 0x24b3dc8 (4 virtual slots) | type_info 0x24b3df0
// C++ name: Reflection::RCustomType::TStdVectorManipulator<QuestProfileInfo>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI16QuestProfileInfoEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_QuestProfileInfo : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1252398 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1252398..0x125239c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x125239c (576 bytes, 144 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_125258c;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_12524d4;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_12524dc;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_12524e8;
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
            loc_12525b8:
        x0 = 1;
        loc_125259c:
        return x0;
        loc_12524d4:
        x0 = 0;
        loc_125258c:
        goto loc_125259c;
        loc_12524dc:
        sub_5b2bb0((x22 + 16), sp);
        loc_12524e8:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4));
            x23 = (int64_t)(((int32_t)x0));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x8)) >> 4)) < (uint64_t)(x23)) {
                sub_12525ec(arg1, (x23 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    *(int64_t*)((char*)(arg1) + 0x8) = (x8 + (x23 << 4));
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
        goto loc_125258c;
        // 0x125239c..0x12525dc: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x12525dc (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4);
        // 0x12525dc..0x12525ec: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x12525ec (612 bytes, 153 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12525ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(((int64_t)((x8 - x23)) >> 4)) < (uint64_t)(x20)) {
            x9 = (int64_t)((((int64_t)((x23 - *(int64_t*)(arg0))) >> 4) + arg1));
            x10 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)(((int64_t)((x23 - *(int64_t*)(arg0))) >> 4));
            if (((uint64_t)(x9) >> 60) != 0) goto loc_12527e4;
            x8 = (int64_t)((x8 - x10));
            if ((uint64_t)(((int64_t)(x8) >> 4)) > (uint64_t)(0x7fffffffffffffe)) goto loc_1252710;
            x23 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 3)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x8) >> 3)));
            if (x23 == 0) goto loc_12527dc;
            if (((uint64_t)(x23) >> 60) == 0) goto loc_1252714;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        x21 = (int64_t)((sp | 1));
        do {
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            auto call_7_1 = EA_StdC_FNV1@plt(x21, 0, 0x811c9dc5);
            x0 = (int64_t)(call_7_1);
            x22 = (int64_t)(((int32_t)(call_7_1)));
            if (((local_0) & 1) != 0) {
                auto call_8_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_8_1);
            }
            *(int32_t*)(x23) = ((int32_t)x22);
            *(int32_t*)((char*)(x23) + 0x4) = 0;
            *(int64_t*)((char*)(x23) + 0x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
            x20 = (int64_t)((x20 - 1));
            x23 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
        } while (x20 != 0);
        loc_12527ac:
        return x0;
        loc_1252710:
        x23 = 0xfffffffffffffff;
        loc_1252714:
        auto call_12_1 = operator_new@plt((x23 << 4));
        x21 = (int64_t)(call_12_1);
        loc_1252720: // loop header
        int64_t prev_x22_13 = x22;
        x22 = (int64_t)((sp | 1));
        x25 = (int64_t)((x21 + (x23 << 4)));
        x26 = (int64_t)((x21 + (prev_x22_13 << 4)));
        x27 = (int64_t)((x21 + (prev_x22_13 << 4)));
        do {
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            auto call_14_1 = EA_StdC_FNV1@plt(x22, 0, 0x811c9dc5);
            x0 = (int64_t)(call_14_1);
            x23 = (int64_t)(((int32_t)(call_14_1)));
            if (((local_0) & 1) != 0) {
                auto call_15_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_15_1);
            }
            *(int32_t*)(x26) = ((int32_t)x23);
            *(int32_t*)((char*)(x26) + 0x4) = 0;
            *(int64_t*)((char*)(x26) + 0x8) = 0;
            x20 = (int64_t)((x20 - 1));
            x26 = (int64_t)((x26 + 16));
        } while (x20 != 0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((x27 - (*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))));
        if ((*(int64_t*)((char*)(arg0) + 0x8) - x20) >= 1) {
            auto call_18_1 = memcpy@plt(x21, x20);
            x0 = (int64_t)(call_18_1);
        }
        *(int64_t*)(arg0) = x21;
        *(int64_t*)((char*)(arg0) + 0x8) = x26;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        if (x20 != 0) {
            auto call_20_1 = operator_delete@plt(x20);
            x0 = (int64_t)(call_20_1);
        }
        goto loc_12527ac;
        loc_12527dc:
        x21 = 0;
        goto loc_1252720;
        loc_12527e4:
        throw_length_error_0x5ac8b8(arg0);
        // 0x12525ec..0x1252850: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24b3dc8) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI16QuestProfileInfoEE
    //   [1] 0x1252398  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI16QuestProfileInfoEE; deleting destructor (calls operator delete)
    //   [2] 0x125239c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI16QuestProfileInfoEE; deleting destructor (calls operator delete)
    //   [3] 0x12525dc  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI16QuestProfileInfoEE
};
