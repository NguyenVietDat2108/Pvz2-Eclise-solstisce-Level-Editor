// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI19StreamingMusicGroupEE | VTable: 0x242b118 (4 virtual slots) | type_info 0x242b140
// C++ name: Reflection::RCustomType::TStdVectorManipulator<StreamingMusicGroup>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI19StreamingMusicGroupEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_StreamingMusicGroup : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd3ed28 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xd3ed28..0xd3ed2c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd3ed2c (552 bytes, 138 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x8 = (int64_t)(arg3);
        x21 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x10))) != 0) {
            auto call_1_1 = sub_5b2aa4(*(int64_t*)(arg2), x8);
            x0 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)(arg2));
            x23 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_d3ef04;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_d3ee70;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_d3ee78;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_d3ee84;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4))) * 0xaaaaaaab), 253);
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
                x23 = (int64_t)((x23 + 48));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_d3ef30:
        x0 = 1;
        loc_d3ef14:
        return x0;
        loc_d3ee70:
        x0 = 0;
        loc_d3ef04:
        goto loc_d3ef14;
        loc_d3ee78:
        sub_5b2bb0((x22 + 16), sp);
        loc_d3ee84:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            sub_d3ef70(arg1, ((int32_t)x0));
            x23 = (int64_t)(((int32_t)x0));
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
                x25 = (int64_t)((x25 + 48));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_d3ef04;
        // 0xd3ed2c..0xd3ef54: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xd3ef54 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4))) * 0xaaaaaaab);
        // 0xd3ef54..0xd3ef70: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xd3ef70 (232 bytes, 58 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d3ef70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) * 0xaaaaaaaaaaaaaaab)) < (uint64_t)(x1)) {
            return sub_d3f058(arg0, (x1 - x9));
        }
        if ((nzcv & 6u) == 2u) {
            x21 = (int64_t)((x8 + (x1 * 48)));
            if (x21 != x20) {
                do {
                    x22 = (int64_t)((x20 - 48));
                    x23 = (int64_t)(*(int64_t*)((char*)(x20) - 0x18));
                    if (x23 != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x20) - 0x10));
                        if (x8 != x23) {
                            x24 = (int64_t)(x8);
                            do {
                                x24 = (int64_t)((x24 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x24);
                            } while (x23 != x8);
                            x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x18));
                            goto loc_d3f01c;
                        }
                        x0 = (int64_t)(x23);
                        loc_d3f01c:
                        *(int64_t*)((char*)(x20) - 0x10) = x23;
                        auto call_12_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_12_1);
                    }
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x20));
                        x0 = (int64_t)(call_14_1);
                    }
                    x20 = (int64_t)(x22);
                } while (x20 != x21);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
        }
        return x0;
        // 0xd3ef70..0xd3f058: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0xd3f058 (492 bytes, 123 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d3f058(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 4) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x11 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x8 = (int64_t)((arg0 + 0x10));
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)(((((int64_t)((x9 - *(int64_t*)(arg0))) >> 4) * x11) + arg1));
            x12 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)((((int64_t)((prev_x9_1 - *(int64_t*)(arg0))) >> 4) * x11));
            x24 = 0x555555555555555;
            if ((uint64_t)(x9) > (uint64_t)(x24)) goto loc_d3f23c;
            x10 = (int64_t)((((int64_t)((x10 - x12)) >> 4) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x10) >= (uint64_t)(0x2aaaaaaaaaaaaaa)) goto loc_d3f138;
            local_18 = 0;
            local_20 = (int64_t)(x8);
            x22 = (int64_t)((sp + 24));
            x24 = (int64_t)((((uint64_t)((x10 << 1)) < (uint64_t)(x9)) ? x9 : (x10 << 1)));
            if (x24 != 0) goto loc_d3f144;
            x0 = 0;
            goto loc_d3f150;
        }
        d0 = (double)(0.0);
        do {
            *(__int128*)((char*)(x9) + 0x10) = d0;
            *(__int128*)((char*)(x9) + 0x20) = d0;
            *(__int128*)(x9) = d0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 48);
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 48));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_d3f210:
        return x0;
        loc_d3f138:
        local_18 = 0;
        local_20 = (int64_t)(x8);
        x22 = (int64_t)((sp + 24));
        loc_d3f144:
        auto call_9_1 = operator_new@plt(((x24 + (x24 << 1)) << 4));
        x0 = (int64_t)(call_9_1);
        loc_d3f150:
        local_0 = (int64_t)(x0);
        local_8 = (int64_t)((x0 + (x23 * 48)));
        memset@plt((x0 + (x23 * 48)), 0, ((arg1 + (arg1 << 1)) << 4));
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)((x0 + (x23 * 48)));
        x23 = (int64_t)(((x0 + (x23 * 48)) + ((arg1 + (arg1 << 1)) << 4)));
        if (x9 != x8) {
            do {
                *(int64_t*)((char*)(x20) - 0x20) = *(int64_t*)((char*)(x9) - 0x20);
                *(__int128*)((char*)(x20) - 0x30) = *(__int128*)((char*)(x9) - 0x30);
                *(int64_t*)((char*)(x9) - 0x28) = 0;
                *(int64_t*)((char*)(x9) - 0x20) = 0;
                *(int64_t*)((char*)(x9) - 0x30) = 0;
                *(int64_t*)((char*)(x20) - 0x10) = 0;
                *(int64_t*)((char*)(x20) - 0x8) = 0;
                *(int64_t*)((char*)(x20) - 0x18) = 0;
                *(__int128*)((char*)(x20) - 0x18) = *(__int128*)((char*)(x9) - 0x18);
                *(int64_t*)((char*)(x20) - 0x8) = *(int64_t*)((char*)(x9) - 0x8);
                *(int64_t*)((char*)(x9) - 0x10) = 0;
                *(int64_t*)((char*)(x9) - 0x8) = 0;
                *(int64_t*)((char*)(x9) - 0x18) = 0;
                x9 = (int64_t)((x9 - 48));
                x20 = (int64_t)((local_8 - 48));
            } while (x8 != x9);
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_d3f1ec;
        }
        loc_d3f1ec:
        *(int64_t*)(arg0) = x20;
        *(int64_t*)((char*)(arg0) + 0x8) = x23;
        local_8 = (int64_t)(x8);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(x22);
        *(int64_t*)(x22) = *(int64_t*)((char*)(arg0) + 0x10);
        local_0 = (int64_t)(x8);
        auto call_14_1 = sub_d3f244(sp);
        x0 = (int64_t)(call_14_1);
        goto loc_d3f210;
        loc_d3f23c:
        throw_length_error_0x5ac8b8(arg0);
        // 0xd3f058..0xd3f244: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0xd3f244 (192 bytes, 48 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d3f244(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_d3f26c: // loop header
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x21 != x20) {
            *(int64_t*)((char*)(arg0) + 0x10) = (x21 - 48);
            x22 = (int64_t)((x21 - 48));
            x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
            if (x23 != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                if (x8 != x23) {
                    x24 = (int64_t)(x8);
                    do {
                        x24 = (int64_t)((x24 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x24);
                    } while (x23 != x8);
                    x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                    goto loc_d3f2c0;
                }
                x0 = (int64_t)(x23);
                loc_d3f2c0:
                *(int64_t*)((char*)(x21) - 0x10) = x23;
                operator_delete@plt(x0);
            }
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) goto loc_d3f26c;
            goto loc_d3f264;
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        loc_d3f264: // loop header
        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
        goto loc_d3f26c;
        // 0xd3f244..0xd3f304: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x242b118) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI19StreamingMusicGroupEE
    //   [1] 0xd3ed28  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI19StreamingMusicGroupEE; deleting destructor (calls operator delete)
    //   [2] 0xd3ed2c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI19StreamingMusicGroupEE; deleting destructor (calls operator delete)
    //   [3] 0xd3ef54  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI19StreamingMusicGroupEE
};
