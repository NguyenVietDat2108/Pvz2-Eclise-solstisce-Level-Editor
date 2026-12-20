// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI18ZenGardenBeeEffectEE | VTable: 0x24c4f48 (4 virtual slots) | type_info 0x24c4f70
// C++ name: Reflection::RCustomType::TStdVectorManipulator<ZenGardenBeeEffect>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI18ZenGardenBeeEffectEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_ZenGardenBeeEffect : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x133b534 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x133b534..0x133b538: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x133b538 (576 bytes, 144 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_133b728;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_133b670;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_133b678;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_133b684;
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
            loc_133b754:
        x0 = 1;
        loc_133b738:
        return x0;
        loc_133b670:
        x0 = 0;
        loc_133b728:
        goto loc_133b738;
        loc_133b678:
        sub_5b2bb0((x22 + 16), sp);
        loc_133b684:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4));
            x23 = (int64_t)(((int32_t)x0));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x8)) >> 4)) < (uint64_t)(x23)) {
                sub_133b788(arg1, (x23 - x9));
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
        goto loc_133b728;
        // 0x133b538..0x133b778: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x133b778 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4);
        // 0x133b778..0x133b788: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x133b788 (380 bytes, 95 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133b788(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 4)) < (uint64_t)(x20)) {
            x10 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 4) + arg1));
            x22 = (int64_t)(((int64_t)((x8 - *(int64_t*)(arg0))) >> 4));
            if (((uint64_t)((((int64_t)((x8 - x10)) >> 4) + arg1)) >> 60) != 0) goto loc_133b8e8;
            x8 = (int64_t)((x9 - x10));
            if ((uint64_t)(((int64_t)(x8) >> 4)) > (uint64_t)(0x7fffffffffffffe)) goto loc_133b85c;
            x23 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 3)) < (uint64_t)(x21)) ? x21 : ((int64_t)(x8) >> 3)));
            if (x23 == 0) goto loc_133b8e0;
            if (((uint64_t)(x23) >> 60) == 0) goto loc_133b860;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        do {
            *(int64_t*)((char*)(x8) + 0x5) = 0;
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_133b8cc:
        return x0;
        loc_133b85c:
        x23 = 0xfffffffffffffff;
        loc_133b860:
        auto call_9_1 = operator_new@plt((x23 << 4));
        x0 = (int64_t)(call_9_1);
        loc_133b868: // loop header
        x8 = (int64_t)((x0 + (x22 << 4)));
        x9 = (int64_t)((x0 + (x22 << 4)));
        x22 = (int64_t)((x0 + (x23 << 4)));
        do {
            *(int64_t*)((char*)(x9) + 0x5) = 0;
            *(int64_t*)(x9) = 0;
            x9 = (int64_t)((x9 + 0x10));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        int64_t prev_x21_12 = x21;
        x21 = (int64_t)((x8 - (*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))));
        x23 = (int64_t)((x0 + (prev_x21_12 << 4)));
        if ((*(int64_t*)((char*)(arg0) + 0x8) - x20) >= 1) {
            auto call_13_1 = memcpy@plt(x21, x20);
            x0 = (int64_t)(call_13_1);
        }
        *(int64_t*)(arg0) = x21;
        *(int64_t*)((char*)(arg0) + 0x8) = x23;
        *(int64_t*)((char*)(arg0) + 0x10) = x22;
        if (x20 != 0) {
            return operator_delete@plt(x20);
        }
        goto loc_133b8cc;
        loc_133b8e0:
        x0 = 0;
        goto loc_133b868;
        loc_133b8e8:
        throw_length_error_0x5ac8b8(arg0);
        // 0x133b788..0x133b904: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24c4f48) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI18ZenGardenBeeEffectEE
    //   [1] 0x133b534  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI18ZenGardenBeeEffectEE; deleting destructor (calls operator delete)
    //   [2] 0x133b538  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI18ZenGardenBeeEffectEE; deleting destructor (calls operator delete)
    //   [3] 0x133b778  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI18ZenGardenBeeEffectEE
};
