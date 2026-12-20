// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType18TStdSetManipulatorI21MarketScheduleVisualsEE | VTable: 0x248a978 (4 virtual slots) | type_info 0x248a9a0
// C++ name: Reflection::RCustomType::TStdSetManipulator<MarketScheduleVisuals>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType18TStdSetManipulatorI21MarketScheduleVisualsEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdSetManipulator_MarketScheduleVisuals : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10655f8 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x10655f8..0x10655fc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10655fc (780 bytes, 195 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_c = 0;
        x8 = (int64_t)(arg3);
        x21 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x10))) != 0) {
            auto call_1_1 = sub_5b2aa4(*(int64_t*)(arg2), x8);
            x0 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)(arg2));
            x23 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_10658b4;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_1065778;
            local_10 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_1065780;
            *(int64_t*)(x8) = local_10;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_106578c;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, *(int32_t*)((char*)(arg1) + 0x10), 253);
        x21 = (int64_t)((arg1 + 8));
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        x23 = (int64_t)(*(int64_t*)(arg1));
        loc_10656b8: // loop header
        if (x23 != x21) {
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            arg4->vfunc_11((x23 + 28), arg2, &local_10);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_11 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x23 = (int64_t)(prev_x8_11);
                } while (x23 != 0);
                goto loc_10656b8;
            }
            x8 = (int64_t)((x23 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x23 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x23) goto loc_10656b4;
            do {
                bool cond_14 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_14 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x23 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_14) + 0x10)));
            } while (cond_14);
            goto loc_10656b8;
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_10 = 254;
        sub_14f8794(*(int64_t*)(x22), &local_10, 1);
            loc_10658e4:
        x0 = 1;
        loc_10658c4:
        return x0;
        loc_10656b4: // loop header
        x23 = (int64_t)(x9);
        goto loc_10656b8;
        loc_1065778:
        x0 = 0;
        loc_10658b4:
        goto loc_10658c4;
        loc_1065780:
        sub_5b2bb0((x22 + 16), &local_10);
        loc_106578c:
        auto call_20_1 = sub_14fee04(x22, ((int32_t)x23));
        x23 = (int64_t)(((int32_t)(call_20_1)));
        if (((int32_t)(x23)) != 0) {
            x25 = 0;
            x26 = (int64_t)((arg1 + 8));
            do {
                local_10 = 0;
                local_18 = 0;
                local_20 = 0;
                arg4->vfunc_11(&local_c, arg2, &local_10);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                x27 = (int64_t)(*(int64_t*)(x26));
                if (x27 != 0) {
                    x8 = (int64_t)(local_c);
                    x28 = (int64_t)(x26);
                    loc_10657f8: // loop header
                    x9 = (int64_t)(*(int32_t*)((char*)(x27) + 0x1c));
                    if (((int32_t)x8) < ((int32_t)(x9))) {
                        x9 = (int64_t)(*(int64_t*)(x27));
                        if (x9 != 0) goto loc_10657f0;
                        goto loc_106588c;
                    }
                    if (((int32_t)x9) >= ((int32_t)x8)) goto loc_1065834;
                    x9 = (int64_t)(*(int64_t*)((x27 + 0x8)));
                    x28 = (int64_t)((x27 + 0x8));
                    if (x9 == 0) goto loc_1065834;
                    x27 = (int64_t)(x9);
                    goto loc_10657f8;
                }
                x27 = (int64_t)(x26);
                x28 = (int64_t)(x26);
                loc_1065834:
                if (*(int64_t*)(x28) == 0) {
                    loc_106583c: // loop header
                    auto call_35_1 = operator_new@plt(32);
                    *(int64_t*)(call_35_1) = 0;
                    *(int64_t*)((char*)(call_35_1) + 0x8) = 0;
                    *(int64_t*)((char*)(call_35_1) + 0x10) = x27;
                    *(int32_t*)((char*)(call_35_1) + 0x1c) = ((int32_t)(local_c));
                    *(int64_t*)(x28) = call_35_1;
                    x8 = (int64_t)(call_35_1);
                    x9 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
                    if (x9 != 0) {
                        *(int64_t*)(x21) = x9;
                        x8 = (int64_t)(*(int64_t*)(x28));
                    }
                    sub_5ad004(*(int64_t*)((char*)(x21) + 0x8), x8);
                    *(int64_t*)((char*)(x21) + 0x10) = (*(int64_t*)((char*)(x21) + 0x10) + 1);
                }
                loc_1065898:
                x25 = (int64_t)((((int32_t)x25) + 1));
            } while ((uint64_t)(((int32_t)(x25))) < (uint64_t)(((int32_t)x23)));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_10658b4;
        loc_10657f0: // loop header
        int64_t prev_x27_26 = x27;
        x27 = (int64_t)(x9);
        x28 = (int64_t)(prev_x27_26);
        goto loc_10657f8;
        loc_106588c:
        x28 = (int64_t)(x27);
        if (*(int64_t*)(x28) == 0) goto loc_106583c;
        goto loc_1065898;
        // 0x10655fc..0x1065908: 195 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 47 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x1065908 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg1) + 0x10);
        // 0x1065908..0x1065910: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x248a978) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType18TStdSetManipulatorI21MarketScheduleVisualsEE
    //   [1] 0x10655f8  own implementation (rendered above); introduced by N10Reflection11RCustomType18TStdSetManipulatorI21MarketScheduleVisualsEE; deleting destructor (calls operator delete)
    //   [2] 0x10655fc  own implementation (rendered above); introduced by N10Reflection11RCustomType18TStdSetManipulatorI21MarketScheduleVisualsEE; deleting destructor (calls operator delete)
    //   [3] 0x1065908  own implementation (rendered above); introduced by N10Reflection11RCustomType18TStdSetManipulatorI21MarketScheduleVisualsEE
};
