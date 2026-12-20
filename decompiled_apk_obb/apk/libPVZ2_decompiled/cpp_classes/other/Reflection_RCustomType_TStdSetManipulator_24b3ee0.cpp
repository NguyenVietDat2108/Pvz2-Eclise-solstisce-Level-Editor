// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType18TStdSetManipulatorINSt6__ndk112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEEE | VTable: 0x24b3eb8 (4 virtual slots) | type_info 0x24b3ee0
// C++ name: Reflection::RCustomType::TStdSetManipulator<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > >
// Inheritance (RTTI primary bases): N10Reflection11RCustomType18TStdSetManipulatorINSt6__ndk112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdSetManipulator_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x125341c (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x125341c..0x1253420: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1253420 (960 bytes, 240 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_14 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0;
        x8 = (int64_t)(arg3);
        x21 = (int64_t)(arg1);
        x27 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x10))) != 0) {
            auto call_1_1 = sub_5b2aa4(*(int64_t*)(arg2), x8);
            x0 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)(arg2));
            x23 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_1253740;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_125359c;
            local_30 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_12535a4;
            *(int64_t*)(x8) = local_30;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_12535b0;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, *(int32_t*)((char*)(arg1) + 0x10), 253);
        x21 = (int64_t)((arg1 + 8));
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        x23 = (int64_t)(*(int64_t*)(arg1));
        loc_12534dc: // loop header
        if (x23 != x21) {
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            arg4->vfunc_11((x23 + 32), arg2, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_11 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x23 = (int64_t)(prev_x8_11);
                } while (x23 != 0);
                goto loc_12534dc;
            }
            x8 = (int64_t)((x23 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x23 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x23) goto loc_12534d8;
            do {
                bool cond_14 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_14 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x23 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_14) + 0x10)));
            } while (cond_14);
            goto loc_12534dc;
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_30 = 254;
        sub_14f8794(*(int64_t*)(x22), &local_30, 1);
            loc_1253770:
        x0 = 1;
        loc_1253750:
        return x0;
        loc_12534d8: // loop header
        x23 = (int64_t)(x9);
        goto loc_12534dc;
        loc_125359c:
        x0 = 0;
        loc_1253740:
        if (*(int64_t*)((char*)(x27) + 0x28) != local_48) goto loc_1253770;
        goto loc_1253750;
        loc_12535a4:
        sub_5b2bb0((x22 + 16), &local_30);
        loc_12535b0:
        auto call_20_1 = sub_14fee04(x22, ((int32_t)x23));
        x28 = (int64_t)(((int32_t)(call_20_1)));
        if (((int32_t)(x28)) != 0) {
            local_14 = (int64_t)(((int32_t)x28));
            x23 = 0;
            do {
                local_38 = 0;
                local_40 = 0;
                local_28 = 0;
                local_30 = 0;
                local_18 = 0;
                arg4->vfunc_11(&local_30, arg2, &local_18);
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
                auto call_37_1 = sub_5cc9b8(x21, &local_18, &local_30);
                x25 = (int64_t)(call_37_1);
                if (*(int64_t*)(x25) == 0) goto loc_12535d4;
                if (((local_30) & 1) != 0) {
                    loc_125371c:
                    operator_delete@plt(local_40);
                }
                loc_1253724:
                x23 = (int64_t)((((int32_t)x23) + 1));
            } while ((uint64_t)(((int32_t)(x23))) < (uint64_t)(((int32_t)x28)));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_1253740;
        loc_12535d4: // loop header
        auto call_22_1 = operator_new@plt(56);
        *(int64_t*)((call_22_1 + 0x20)) = 0;
        *(int64_t*)((char*)((call_22_1 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((call_22_1 + 0x20)) + 0x10) = 0;
        x0 = (int64_t)((call_22_1 + 0x20));
        x24 = (int64_t)(call_22_1);
        if (((local_30) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = local_40;
            *(__int128*)(x0) = *(__int128*)(&local_30);
        } else {
            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_1253774;
            x1 = (int64_t)(local_40);
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x24) + 0x20) = ((int32_t)((x26 << 1)));
                x28 = (int64_t)((x24 + 33));
                if (x26 != 0) goto loc_1253664;
                goto loc_1253670;
            }
            auto call_28_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x24) + 0x28) = x26;
            *(int64_t*)((char*)(x24) + 0x30) = call_28_1;
            *(int64_t*)((char*)(x24) + 0x20) = (((x26 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(x27);
            x28 = (int64_t)(call_28_1);
            loc_1253664:
            memcpy@plt(x28, x1, x26);
            loc_1253670:
            *(uint8_t*)((char*)(x28) + x26) = 0;
            x28 = (int64_t)(local_14);
        }
        *(int64_t*)(x24) = 0;
        *(int64_t*)((char*)(x24) + 0x8) = 0;
        *(int64_t*)((char*)(x24) + 0x10) = local_18;
        *(int64_t*)(x25) = x24;
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
        if (x8 != 0) {
            *(int64_t*)(x21) = x8;
            x24 = (int64_t)(*(int64_t*)(x25));
        }
        sub_5ad004(*(int64_t*)((char*)(x21) + 0x8), x24);
        *(int64_t*)((char*)(x21) + 0x10) = (*(int64_t*)((char*)(x21) + 0x10) + 1);
        if (((local_30) & 1) == 0) {
            goto loc_1253724;
        }
        goto loc_125371c;
        loc_1253774:
        throw_length_error_0x5ac64c();
        // 0x1253420..0x12537e0: 240 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 57 basic blocks (4 unwind)
    }

    // vtable[3] @ 0x12537e0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg1) + 0x10);
        // 0x12537e0..0x12537e8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24b3eb8) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType18TStdSetManipulatorINSt6__ndk112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEEE
    //   [1] 0x125341c  own implementation (rendered above); introduced by N10Reflection11RCustomType18TStdSetManipulatorINSt6__ndk112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEEE; deleting destructor (calls operator delete)
    //   [2] 0x1253420  own implementation (rendered above); introduced by N10Reflection11RCustomType18TStdSetManipulatorINSt6__ndk112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEEE; deleting destructor (calls operator delete)
    //   [3] 0x12537e0  own implementation (rendered above); introduced by N10Reflection11RCustomType18TStdSetManipulatorINSt6__ndk112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEEE
};
