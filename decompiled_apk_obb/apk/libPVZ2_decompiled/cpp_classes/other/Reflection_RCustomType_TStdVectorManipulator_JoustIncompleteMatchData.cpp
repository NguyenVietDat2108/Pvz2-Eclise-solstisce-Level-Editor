// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI24JoustIncompleteMatchDataEE | VTable: 0x24d8428 (4 virtual slots) | type_info 0x24d8450
// C++ name: Reflection::RCustomType::TStdVectorManipulator<JoustIncompleteMatchData>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI24JoustIncompleteMatchDataEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_JoustIncompleteMatchData : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x145c134 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x145c134..0x145c138: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x145c138 (644 bytes, 161 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_145c36c;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_145c27c;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_145c284;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_145c290;
        }
        auto v5_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * ((int32_t)(0x3cf3cf3d /* 0.029761905f */)));
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, v5_1, 253);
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
                x23 = (int64_t)((x23 + 168));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_145c398:
        x0 = 1;
        loc_145c37c:
        return x0;
        loc_145c27c:
        x0 = 0;
        loc_145c36c:
        goto loc_145c37c;
        loc_145c284:
        sub_5b2bb0((x22 + 16), sp);
        loc_145c290:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * 0xcf3cf3cf3cf3cf3d));
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x25 = (int64_t)(((int32_t)x0));
            if ((uint64_t)((((int64_t)((x23 - x8)) >> 3) * 0xcf3cf3cf3cf3cf3d)) < (uint64_t)(x25)) {
                sub_145c3d8(arg1, (x25 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x26 = (int64_t)((x8 + (x25 * 168)));
                    if (x26 != x23) {
                        do {
                            ((RtObject*)((x23 - 0xa8)))->vfunc_2();
                            x23 = (int64_t)((x23 - 0xa8));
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
                x23 = (int64_t)((x23 + 168));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x25));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_145c36c;
        // 0x145c138..0x145c3bc: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x145c3bc (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * ((int32_t)(0x3cf3cf3d /* 0.029761905f */)));
        return v0_1;
        // 0x145c3bc..0x145c3d8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x755c60 (340 bytes, 85 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_755c60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)(arg0) = &vtable_JoustIncompleteMatchData;
        *(uint8_t*)((char*)(arg0) + 0x54) = 0;
        memset@plt((arg0 + 8), 0, 72);
        memset@plt((arg0 + 88), 0, 72);
        sub_5afa28((arg0 + 88), "RESET", 5);
        sub_5afa28((arg0 + 112), "RESET", 5);
        auto call_0_6 = sub_5afa28((arg0 + 136), "REDUCE", 6);
        *(int64_t*)((char*)(arg0) + 0xa0) = 0;
        return call_0_6;
        // 0x755c60..0x755db4: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x145c3d8 (656 bytes, 164 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_145c3d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xcf3cf3cf3cf3cf3d);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xcf3cf3cf3cf3cf3d;
        x21 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x21)) {
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)(((((int64_t)((x0 - *(int64_t*)(arg0))) >> 3) * x9) + arg1));
            x10 = (int64_t)(*(int64_t*)(arg0));
            x20 = (int64_t)((((int64_t)((x0 - *(int64_t*)(arg0))) >> 3) * prev_x9_1));
            x24 = 0x186186186186186;
            if ((uint64_t)(x9) > (uint64_t)(x24)) goto loc_145c628;
            x8 = (int64_t)((((int64_t)((x8 - x10)) >> 3) * 0xcf3cf3cf3cf3cf3d));
            if ((uint64_t)(x8) <= (uint64_t)(0xc30c30c30c30c2)) {
                x24 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x24 == 0) goto loc_145c5d8;
            }
            auto call_4_1 = operator_new@plt((x24 * 168));
            x22 = (int64_t)(call_4_1);
            loc_145c49c: // loop header
            int64_t prev_x20_5 = x20;
            x20 = (int64_t)((x22 + (x20 * 168)));
            x23 = (int64_t)((x22 + (prev_x20_5 * 168)));
            x24 = (int64_t)((x22 + (x24 * 168)));
            do {
                auto call_6_1 = sub_755c60(x20);
                x0 = (int64_t)(call_6_1);
                x20 = (int64_t)((x20 + 168));
                x21 = (int64_t)((x21 - 1));
            } while (x21 != 0);
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if (x9 == x21) goto loc_145c5e0;
            x8 = 0;
            x10 = (int64_t)((x21 - x9));
            x11 = (int64_t)(&vtable_JoustIncompleteMatchData);
            do {
                *(int64_t*)((char*)((x23 + x8)) - 0xa8) = x11;
                *(int64_t*)((char*)((x23 + x8)) - 0x90) = *(int64_t*)((char*)((x9 + x8)) - 0x90);
                *(__int128*)((char*)((x23 + x8)) - 0xa0) = *(__int128*)((char*)((x9 + x8)) - 0xa0);
                *(int64_t*)((char*)((x9 + x8)) - 0xa0) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x98) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x90) = 0;
                *(int64_t*)((char*)((x23 + x8)) - 0x78) = *(int64_t*)((char*)((x9 + x8)) - 0x78);
                *(__int128*)((char*)((x23 + x8)) - 0x88) = *(__int128*)((char*)((x9 + x8)) - 0x88);
                *(int64_t*)((char*)((x9 + x8)) - 0x80) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x78) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x88) = 0;
                *(int64_t*)((char*)((x23 + x8)) - 0x60) = *(int64_t*)((char*)((x9 + x8)) - 0x60);
                *(__int128*)((char*)((x23 + x8)) - 0x70) = *(__int128*)((char*)((x9 + x8)) - 0x70);
                *(int64_t*)((char*)((x9 + x8)) - 0x70) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x68) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x60) = 0;
                *(uint8_t*)((char*)((x23 + x8)) - 0x54) = ((int32_t)(*(uint8_t*)((char*)((x9 + x8)) - 0x54)));
                *(int32_t*)((char*)((x23 + x8)) - 0x58) = ((int32_t)(*(int32_t*)((char*)((x9 + x8)) - 0x58)));
                *(int64_t*)((char*)((x23 + x8)) - 0x40) = *(int64_t*)((char*)((x9 + x8)) - 0x40);
                *(__int128*)((char*)((x23 + x8)) - 0x50) = *(__int128*)((char*)((x9 + x8)) - 0x50);
                *(int64_t*)((char*)((x9 + x8)) - 0x48) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x40) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x50) = 0;
                *(int64_t*)((char*)((x23 + x8)) - 0x28) = *(int64_t*)((char*)((x9 + x8)) - 0x28);
                *(__int128*)((char*)((x23 + x8)) - 0x38) = *(__int128*)((char*)((x9 + x8)) - 0x38);
                *(int64_t*)((char*)((x9 + x8)) - 0x30) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x28) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x38) = 0;
                *(int64_t*)((char*)((x23 + x8)) - 0x10) = *(int64_t*)((char*)((x9 + x8)) - 0x10);
                *(__int128*)((char*)((x23 + x8)) - 0x20) = *(__int128*)((char*)((x9 + x8)) - 0x20);
                *(int64_t*)((char*)((x9 + x8)) - 0x18) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x10) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x20) = 0;
                *(int64_t*)((char*)((x23 + x8)) - 0x8) = *(int64_t*)((char*)((x9 + x8)) - 0x8);
                x8 = (int64_t)((x8 - 168));
            } while (x10 != x8);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)((x23 + x8));
            goto loc_145c5e4;
        }
        do {
            sub_755c60();
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 168);
            x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 168));
            x21 = (int64_t)((x21 - 1));
        } while (x21 != 0);
        do {
            return x0;
            loc_145c5d8:
            x22 = 0;
            goto loc_145c49c;
            loc_145c5e0:
            x22 = (int64_t)(x21);
            loc_145c5e4:
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            *(int64_t*)((char*)(arg0) + 0x10) = x24;
            if (x21 != x22) {
                do {
                    auto vcall_16_1 = ((RtObject*)((x21 - 0xa8)))->vfunc_2();
                    x0 = (int64_t)(vcall_16_1);
                    x21 = (int64_t)((x21 - 0xa8));
                } while (x22 != x21);
            }
        } while (x22 == 0);
        return operator_delete@plt(x22);
        loc_145c628:
        throw_length_error_0x5ac8b8(arg0);
        // 0x145c3d8..0x145c668: 164 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24d8428) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI24JoustIncompleteMatchDataEE
    //   [1] 0x145c134  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI24JoustIncompleteMatchDataEE; deleting destructor (calls operator delete)
    //   [2] 0x145c138  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI24JoustIncompleteMatchDataEE; deleting destructor (calls operator delete)
    //   [3] 0x145c3bc  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI24JoustIncompleteMatchDataEE
};
