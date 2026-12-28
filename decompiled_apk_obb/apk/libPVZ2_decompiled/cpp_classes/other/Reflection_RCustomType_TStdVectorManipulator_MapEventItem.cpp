// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI12MapEventItemEE | VTable: 0x2431468 (4 virtual slots) | type_info 0x2431490
// C++ name: Reflection::RCustomType::TStdVectorManipulator<MapEventItem>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI12MapEventItemEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_MapEventItem : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd97650 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xd97650..0xd97654: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd97654 (640 bytes, 160 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_d97884;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_d97798;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_d977a0;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_d977ac;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 7))) * 0xaaaaaaab), 253);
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
                x23 = (int64_t)((x23 + 384));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_d978b0:
        x0 = 1;
        loc_d97894:
        return x0;
        loc_d97798:
        x0 = 0;
        loc_d97884:
        goto loc_d97894;
        loc_d977a0:
        sub_5b2bb0((x22 + 16), sp);
        loc_d977ac:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 7) * 0xaaaaaaaaaaaaaaab));
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x25 = (int64_t)(((int32_t)x0));
            if ((uint64_t)((((int64_t)((x23 - x8)) >> 7) * 0xaaaaaaaaaaaaaaab)) < (uint64_t)(x25)) {
                sub_d978f0(arg1, (x25 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x26 = (int64_t)((x8 + (x25 * 0x180)));
                    if (x26 != x23) {
                        do {
                            ((RtObject*)((x23 - 384)))->vfunc_0();
                            x23 = (int64_t)((x23 - 384));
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
                x23 = (int64_t)((x23 + 384));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x25));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_d97884;
        // 0xd97654..0xd978d4: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xd978d4 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 7))) * 0xaaaaaaab);
        // 0xd978d4..0xd978f0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xd978f0 (464 bytes, 116 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d978f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 7) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xaaaaaaaaaaaaaaab;
        x22 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x22)) {
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)(((((int64_t)((x0 - *(int64_t*)(arg0))) >> 7) * x9) + arg1));
            x10 = (int64_t)(*(int64_t*)(arg0));
            x20 = (int64_t)((((int64_t)((x0 - *(int64_t*)(arg0))) >> 7) * prev_x9_1));
            x23 = 0xaaaaaaaaaaaaaa;
            if ((uint64_t)(x9) > (uint64_t)(x23)) goto loc_d97a78;
            x8 = (int64_t)((((int64_t)((x8 - x10)) >> 7) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0x55555555555554)) {
                x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x23 == 0) goto loc_d97a20;
            }
            auto call_4_1 = operator_new@plt(((x23 + (x23 << 1)) << 7));
            x21 = (int64_t)(call_4_1);
            loc_d9799c: // loop header
            int64_t prev_x20_5 = x20;
            x20 = (int64_t)((x21 + (x20 * 0x180)));
            x24 = (int64_t)((x21 + (prev_x20_5 * 0x180)));
            x25 = (int64_t)((x21 + (x23 * 0x180)));
            do {
                auto call_6_1 = sub_1141480(x20);
                x0 = (int64_t)(call_6_1);
                x20 = (int64_t)((x20 + 384));
                x22 = (int64_t)((x22 - 1));
            } while (x22 != 0);
            x22 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x23 == x22) goto loc_d97a28;
            do {
                auto call_8_1 = sub_1141830((x24 - 384), (x23 - 384));
                x0 = (int64_t)(call_8_1);
                x23 = (int64_t)((x23 - 384));
                x24 = (int64_t)((x24 - 384));
            } while (x22 != x23);
            x21 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_d97a2c;
        }
        do {
            sub_1141480();
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 384);
            x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 384));
            x22 = (int64_t)((x22 - 1));
        } while (x22 != 0);
        do {
            return x0;
            loc_d97a20:
            x21 = 0;
            goto loc_d9799c;
            loc_d97a28:
            x21 = (int64_t)(x22);
            loc_d97a2c:
            *(int64_t*)(arg0) = x24;
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            if (x22 != x21) {
                do {
                    auto vcall_15_1 = ((RtObject*)((x22 - 384)))->vfunc_0();
                    x0 = (int64_t)(vcall_15_1);
                    x22 = (int64_t)((x22 - 384));
                } while (x21 != x22);
            }
        } while (x21 == 0);
        return operator_delete@plt(x21);
        loc_d97a78:
        throw_length_error_0x5ac8b8(arg0);
        // 0xd978f0..0xd97ac0: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x1141480 (796 bytes, 199 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1141480(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(int64_t*)(arg0) = &vtable_MapEventItem;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        memset@plt((arg0 + 32), 0, 168);
        *(int64_t*)((arg0 + 0xe8)) = 0;
        local_8 = (int64_t)(((arg0 + 0xe8) - 176));
        *(int64_t*)((char*)((arg0 + 0xe8)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xe8)) + 0x10) = 0;
        *(int64_t*)(((arg0 + 0xe8) - 0x18)) = 0;
        *(int64_t*)((char*)((arg0 + 0xe8)) - 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0xe8)) - 0x8) = 0;
        RtWeakPtr_InitNull_0x14d90dc(((arg0 + 0xe8) + 56));
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(uint16_t*)((char*)(arg0) + 0x10) = 0;
        *(double*)((char*)(arg0) + 0x128) = 0.0f;
        *(double*)((char*)(arg0) + 0x14) = 0.0f;
        sub_5afa28((arg0 + 32), g_data_0x1c7dc30, 0);
        sub_5afa28(local_8, g_data_0x1c7dc30, 0);
        *(int32_t*)((char*)(arg0) + 0xc8) = 0;
        sub_5afa28(((arg0 + 0xe8) - 152), g_data_0x1c7dc30, 0);
        sub_5afa28(((arg0 + 0xe8) - 128), g_data_0x1c7dc30, 0);
        sub_5afa28(((arg0 + 0xe8) - 104), g_data_0x1c7dc30, 0);
        sub_5afa28(((arg0 + 0xe8) - 80), g_data_0x1c7dc30, 0);
        sub_5afa28(((arg0 + 0xe8) - 0x18), g_data_0x1c7dc30, 0);
        sub_5afa28((arg0 + 0xe8), g_data_0x1c7dc30, 0);
        *(uint16_t*)((char*)(arg0) + 0x174) = 0;
        *(int32_t*)((char*)(arg0) + 0x108) = 0;
        *(uint8_t*)((char*)(arg0) + 0x10c) = 0;
        *(uint16_t*)((char*)(arg0) + 0x10e) = 0;
        *(uint8_t*)((char*)(arg0) + 0x11c) = 0;
        *(uint16_t*)((char*)(arg0) + 0x11e) = 0;
        *(int32_t*)((char*)(arg0) + 0x118) = 0x3f800000;
        *(double*)((char*)(arg0) + 0x100) = 4.243991582e-314;
        *(double*)((char*)(arg0) + 0x110) = 0.0078125 /* rodata 0x1b98c68: f32x2={0.0f, 1.0f} */;
        *(int64_t*)((char*)(arg0) + 0x178) = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        sub_14d91c8((arg0 + 288), &local_10);
        auto call_0_13 = RtWeakPtr_Reset_0x14d9154(&local_10);
        *(uint16_t*)((char*)(arg0) + 0x170) = 0;
        *(uint16_t*)((char*)(arg0) + 0x172) = 0;
        *(int64_t*)((arg0 + 296)) = 0;
        *(int64_t*)((char*)((arg0 + 296)) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        *(int32_t*)((char*)(arg0) + 0x160) = -1;
        *(int64_t*)((char*)(arg0) + 0x140) = *(int64_t*)((char*)(arg0) + 0x138);
        x0 = (int64_t)(call_0_13);
        return x0;
        // 0x1141480..0x114179c: 199 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x1141830 (412 bytes, 103 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1141830(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_MapEventItem;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        memset@plt((arg0 + 32), 0, 168);
        *(int64_t*)((arg0 + 0xd0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xd0)) + 0x20) = 0;
        *(int64_t*)((char*)((arg0 + 0xd0)) + 0x28) = 0;
        *(int64_t*)((char*)((arg0 + 0xd0)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0xd0)) + 0x18) = 0;
        *(int64_t*)((char*)((arg0 + 0xd0)) + 0x8) = 0;
        RtWeakPtr_InitNull_0x14d90dc(((arg0 + 0xd0) + 80));
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        auto call_0_3 = sub_11419cc(arg0, arg1);
        *(int64_t*)((char*)(arg0) + 0x178) = 0;
        return call_0_3;
        // 0x1141830..0x11419cc: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x11419cc (492 bytes, 123 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11419cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18)));
        *(__int128*)((char*)(arg0) + 0x8) = *(__int128*)((char*)(arg1) + 0x8);
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x30) : ((arg1 + 32) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x20)) >> 1) : *(int64_t*)((char*)(arg1) + 0x28));
            sub_5afa28((arg0 + 32), v1_1, v1_2);
            auto v1_4 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x38))) & 1) == 0) ? (arg1 + 57) : *(int64_t*)((char*)(arg1) + 0x48));
            auto v1_5 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x38))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x38)) >> 1) : *(int64_t*)((char*)(arg1) + 0x40));
            sub_5afa28((arg0 + 56), v1_4, v1_5);
            auto v1_7 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x50))) & 1) == 0) ? (arg1 + 81) : *(int64_t*)((char*)(arg1) + 0x60));
            auto v1_8 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x50))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x50)) >> 1) : *(int64_t*)((char*)(arg1) + 0x58));
            sub_5afa28((arg0 + 80), v1_7, v1_8);
            auto v1_10 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x68))) & 1) == 0) ? (arg1 + 105) : *(int64_t*)((char*)(arg1) + 0x78));
            auto v1_11 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x68))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x68)) >> 1) : *(int64_t*)((char*)(arg1) + 0x70));
            sub_5afa28((arg0 + 104), v1_10, v1_11);
            auto v1_13 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x80))) & 1) == 0) ? (arg1 + 129) : *(int64_t*)((char*)(arg1) + 0x90));
            auto v1_14 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x80))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x80)) >> 1) : *(int64_t*)((char*)(arg1) + 0x88));
            sub_5afa28((arg0 + 128), v1_13, v1_14);
            auto v1_16 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98))) & 1) == 0) ? (arg1 + 153) : *(int64_t*)((char*)(arg1) + 0xa8));
            auto v1_17 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x98)) >> 1) : *(int64_t*)((char*)(arg1) + 0xa0));
            sub_5afa28((arg0 + 152), v1_16, v1_17);
            auto v1_19 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xb0))) & 1) == 0) ? (arg1 + 177) : *(int64_t*)((char*)(arg1) + 0xc0));
            auto v1_20 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xb0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xb0)) >> 1) : *(int64_t*)((char*)(arg1) + 0xb8));
            sub_5afa28((arg0 + 176), v1_19, v1_20);
            *(int32_t*)((char*)(arg0) + 0xc8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xc8)));
            auto v1_22 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xd0))) & 1) == 0) ? (arg1 + 209) : *(int64_t*)((char*)(arg1) + 0xe0));
            auto v1_23 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xd0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xd0)) >> 1) : *(int64_t*)((char*)(arg1) + 0xd8));
            sub_5afa28((arg0 + 208), v1_22, v1_23);
            auto v1_25 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xe8))) & 1) == 0) ? (arg1 + 233) : *(int64_t*)((char*)(arg1) + 0xf8));
            auto v1_26 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xe8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xe8)) >> 1) : *(int64_t*)((char*)(arg1) + 0xf0));
            sub_5afa28((arg0 + 232), v1_25, v1_26);
        } else {
            *(int32_t*)((char*)(arg0) + 0xc8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xc8)));
        }
        *(__int128*)((char*)(arg0) + 0x110) = *(__int128*)((char*)(arg1) + 0x110);
        *(__int128*)((char*)(arg0) + 0x100) = *(__int128*)((char*)(arg1) + 0x100);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 288), (arg1 + 288));
        *(__int128*)((arg0 + 296)) = *(__int128*)((arg1 + 296));
        if (arg0 != arg1) {
            sub_1145790((arg0 + 312), *(int64_t*)((char*)(arg1) + 0x138), *(int64_t*)((char*)(arg1) + 0x140));
        }
        *(__int128*)((char*)(arg0) + 0x170) = *(__int128*)((char*)(arg1) + 0x170);
        *(__int128*)((char*)(arg0) + 0x160) = *(__int128*)((char*)(arg1) + 0x160);
        *(__int128*)((char*)(arg0) + 0x150) = *(__int128*)((char*)(arg1) + 0x150);
        return arg0;
        // 0x11419cc..0x1141bb8: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1145790 (344 bytes, 86 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1145790(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(arg2);
        x25 = (int64_t)(((int64_t)((arg2 - arg1)) >> 3));
        if ((uint64_t)(((int64_t)((x23 - x20)) >> 3)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if (((uint64_t)(x25) >> 61) == 0) {
                if ((uint64_t)(((int64_t)(x8) >> 3)) > (uint64_t)(0xffffffffffffffe)) goto loc_1145890;
                x8 = (int64_t)(((int64_t)(x8) >> 2));
                if ((uint64_t)(x8) < (uint64_t)(x25)) goto loc_1145894;
                x25 = (int64_t)(x8);
                if (((uint64_t)(x25) >> 61) == 0) goto loc_1145894;
            }
            throw_length_error_0x5ac8b8(arg0);
        }
        auto v8_1 = (((uint64_t)(x25) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x21 = (int64_t)(v8_1);
        x24 = (int64_t)((v8_1 - arg1));
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3));
        if ((x21 - arg1) != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x24);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x26)) {
            x20 = (int64_t)((arg2 - x21));
            if (x20 < 1) {
                loc_11458d0:
                return x0;
            }
            auto call_12_1 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8), x21, x20);
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + x20));
            goto loc_11458cc;
        }
        x8 = (int64_t)((x22 + (((int64_t)(x24) >> 3) << 3)));
        loc_11458cc:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_11458d0;
        loc_1145890:
        x25 = 0x1fffffffffffffff;
        loc_1145894:
        auto call_15_1 = operator_new@plt((x25 << 3));
        *(int64_t*)(arg0) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_15_1 + (x25 << 3));
        x0 = (int64_t)(call_15_1);
        x22 = (int64_t)(call_15_1);
        if (x21 >= 1) {
            auto call_16_1 = memcpy@plt(x22, arg1, x21);
            x0 = (int64_t)(call_16_1);
            x8 = (int64_t)((x22 + x21));
            goto loc_11458cc;
        }
        goto loc_11458d0;
        // 0x1145790..0x11458e8: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x2431468) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI12MapEventItemEE
    //   [1] 0xd97650  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI12MapEventItemEE; deleting destructor (calls operator delete)
    //   [2] 0xd97654  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI12MapEventItemEE; deleting destructor (calls operator delete)
    //   [3] 0xd978d4  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI12MapEventItemEE
};
