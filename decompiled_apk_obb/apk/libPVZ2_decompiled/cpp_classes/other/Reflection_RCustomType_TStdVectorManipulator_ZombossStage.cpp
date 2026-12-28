// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI12ZombossStageEE | VTable: 0x241a3e8 (4 virtual slots) | type_info 0x241a410
// C++ name: Reflection::RCustomType::TStdVectorManipulator<ZombossStage>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI12ZombossStageEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_ZombossStage : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xc14da4 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xc14da4..0xc14da8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc14da8 (552 bytes, 138 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_c14f80;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_c14eec;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_c14ef4;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_c14f00;
        }
        auto v5_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * ((int32_t)(0xc4ec4ec5 /* -1890.4615f */)));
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
                x23 = (int64_t)((x23 + 104));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_c14fac:
        x0 = 1;
        loc_c14f90:
        return x0;
        loc_c14eec:
        x0 = 0;
        loc_c14f80:
        goto loc_c14f90;
        loc_c14ef4:
        sub_5b2bb0((x22 + 16), sp);
        loc_c14f00:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            sub_c14fec(arg1, ((int32_t)x0));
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
                x25 = (int64_t)((x25 + 104));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_c14f80;
        // 0xc14da8..0xc14fd0: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xc14fd0 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * ((int32_t)(0xc4ec4ec5 /* -1890.4615f */)));
        return v0_1;
        // 0xc14fd0..0xc14fec: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xc14fec (220 bytes, 55 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c14fec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x4ec4ec4ec4ec4ec5));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) * 0x4ec4ec4ec4ec4ec5)) < (uint64_t)(x1)) {
            return sub_c150c8(arg0, (x1 - x9));
        }
        if ((nzcv & 6u) == 2u) {
            x22 = (int64_t)((x8 + (x1 * 104)));
            if (x22 != x21) {
                do {
                    x23 = (int64_t)((x21 - 104));
                    x24 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                    if (x24 != 0) {
                        x20 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                        if (x20 != x24) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                                x20 = (int64_t)((x20 - 8));
                            } while (x24 != x20);
                            x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                            goto loc_c15094;
                        }
                        x0 = (int64_t)(x24);
                        loc_c15094:
                        *(int64_t*)((char*)(x21) - 0x10) = x24;
                        operator_delete@plt(x0);
                    }
                    auto call_10_1 = RtWeakPtr_Reset_0x14d9154((x21 - 72));
                    x0 = (int64_t)(call_10_1);
                    x21 = (int64_t)(x23);
                } while (x21 != x22);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
        }
        return x0;
        // 0xc14fec..0xc150c8: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0xc150c8 (864 bytes, 216 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c150c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0x4ec4ec4ec4ec4ec5);
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0x4ec4ec4ec4ec4ec5;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x8 = (int64_t)((arg0 + 0x10));
            int64_t prev_x10_1 = x10;
            x10 = (int64_t)(((((int64_t)((x24 - *(int64_t*)(arg0))) >> 3) * x10) + arg1));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)((((int64_t)((x24 - *(int64_t*)(arg0))) >> 3) * prev_x10_1));
            x23 = 0x276276276276276;
            if ((uint64_t)(x10) > (uint64_t)(x23)) goto loc_c15378;
            x9 = (int64_t)((((int64_t)((x9 - x11)) >> 3) * 0x4ec4ec4ec4ec4ec5));
            if ((uint64_t)(x9) >= (uint64_t)(0x13b13b13b13b13b)) goto loc_c15228;
            local_28 = 0;
            local_30 = (int64_t)(x8);
            x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x10)) ? x10 : (x9 << 1)));
            if (x23 != 0) goto loc_c1522c;
            x0 = 0;
            goto loc_c15238;
        }
        *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1bcf9a0) /* rodata 0x1bcf9a0: f32x4={30.0f, 0.4f, 1.0f, 1.0f} */;
        x23 = 1;
        d8 = (double)(4.94e-321);
        d9 = (double)(524288.1240234375); /* rodata 0x1bcfbb8: f32x2={1.0f, 10.0f} */
        d10 = (double)(1.48539705397e-313);
        d11 = (double)(2.0000004786998034); /* rodata 0x1bcfbc8: f32x2={3.0f, 2.0f} */
        do {
            RtWeakPtr_InitNull_0x14d90dc((x24 + 32));
            auto call_6_2 = sub_153bb8c((x24 + 48));
            *(int64_t*)((char*)(x24) + 0x58) = 0;
            *(int64_t*)((char*)(x24) + 0x60) = 0;
            *(int64_t*)((char*)(x24) + 0x50) = 0;
            *(double*)(x24) = d8;
            *(int32_t*)((char*)(x24) + 0x8) = ((int32_t)x23);
            *(double*)((char*)(x24) + 0xc) = d9;
            *(int32_t*)((char*)(x24) + 0x14) = 0;
            *(double*)((char*)(x24) + 0x18) = d10;
            *(double*)((char*)(x24) + 0x28) = d11;
            *(__int128*)((char*)(x24) + 0x40) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 104);
            x0 = (int64_t)(call_6_2);
            x20 = (int64_t)((x20 - 1));
            x24 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 104));
        } while (x20 != 0);
        loc_c15348:
        return x0;
        loc_c15228:
        local_28 = 0;
        local_30 = (int64_t)(x8);
        loc_c1522c:
        auto call_9_1 = operator_new@plt((x23 * 104));
        x0 = (int64_t)(call_9_1);
        loc_c15238:
        *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1bcf9a0) /* rodata 0x1bcf9a0: f32x4={30.0f, 0.4f, 1.0f, 1.0f} */;
        local_10 = (int64_t)(x0);
        x23 = 1;
        x24 = (int64_t)((x0 + (x21 * 104)));
        d8 = (double)(4.94e-321);
        d9 = (double)(524288.1240234375); /* rodata 0x1bcfbb8: f32x2={1.0f, 10.0f} */
        d10 = (double)(1.48539705397e-313);
        d11 = (double)(2.0000004786998034); /* rodata 0x1bcfbc8: f32x2={3.0f, 2.0f} */
        do {
            RtWeakPtr_InitNull_0x14d90dc((x24 + 32));
            sub_153bb8c((x24 + 48));
            *(int64_t*)((char*)(x24) + 0x58) = 0;
            *(int64_t*)((char*)(x24) + 0x60) = 0;
            *(int64_t*)((char*)(x24) + 0x50) = 0;
            *(double*)(x24) = d8;
            *(int32_t*)((char*)(x24) + 0x8) = ((int32_t)x23);
            *(double*)((char*)(x24) + 0xc) = d9;
            *(int32_t*)((char*)(x24) + 0x14) = 0;
            *(double*)((char*)(x24) + 0x18) = d10;
            *(double*)((char*)(x24) + 0x28) = d11;
            *(__int128*)((char*)(x24) + 0x40) = *(__int128*)(&local_0);
            x20 = (int64_t)((x20 - 1));
            x21 = (int64_t)((x24 + 32));
            x24 = (int64_t)((local_20 + 104));
        } while (x20 != 0);
        sub_c15428(arg0, &local_10);
        loc_c152e8:
        if (x21 != x20) {
            local_20 = (int64_t)((x21 - 104));
            x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
            if (x23 == 0) goto loc_c152e0;
            x19 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
            if (x19 != x23) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x23 != x19);
                x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                goto loc_c15330;
            }
            x0 = (int64_t)(x23);
            loc_c15330:
            *(int64_t*)((char*)(x21) - 0x10) = x23;
            operator_delete@plt(x0);
            goto loc_c152e0;
        }
        x0 = (int64_t)(local_10);
        if (x0 != 0) {
            auto call_22_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_22_1);
        }
        goto loc_c15348;
        loc_c152e0: // loop header
        RtWeakPtr_Reset_0x14d9154((x21 - 72));
        goto loc_c152e8;
        loc_c15378:
        throw_length_error_0x5ac8b8(arg0);
        // 0xc150c8..0xc15428: 216 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 41 basic blocks (3 unwind)
    }

    // helper @ 0xc15428 (252 bytes, 63 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c15428(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            do {
                *(__int128*)((char*)(x24) - 0x58) = *(__int128*)((char*)(x23) - 0x58);
                *(__int128*)((char*)(x24) - 0x68) = *(__int128*)((char*)(x23) - 0x68);
                RtWeakPtr_InitNull_0x14d90dc((x24 - 72));
                RtWeakPtr_CopyAssign_0x14d920c((x24 - 72), (x23 - 72));
                *(int64_t*)((char*)(x24) - 0x40) = *(int64_t*)((char*)(x23) - 0x40);
                sub_153bb9c((x24 - 56), (x23 - 56));
                *(__int128*)((char*)(x24) - 0x28) = *(__int128*)((char*)(x23) - 0x28);
                auto call_2_4 = sub_c15524((x24 - 24), (x23 - 24));
                *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) - 104);
                x0 = (int64_t)(call_2_4);
                x23 = (int64_t)((x23 - 104));
                x24 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - 104));
            } while (x22 != x23);
            x22 = (int64_t)(*(int64_t*)(arg0));
            goto loc_c154c8;
        }
        x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        loc_c154c8:
        *(int64_t*)(arg0) = x24;
        *(int64_t*)((char*)(arg1) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x10);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(arg1) + 0x18) = *(int64_t*)((char*)(arg0) + 0x10);
        *(int64_t*)(arg1) = *(int64_t*)((char*)(arg1) + 0x8);
        return x0;
        // 0xc15428..0xc15524: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xc15524 (256 bytes, 64 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c15524(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x20 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x20) >> 61) != 0) goto loc_c155b8;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x20 << 3));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)(arg1));
            x21 = (int64_t)(call_2_1);
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x20 != x22) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(x21);
                    auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x20);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)((x20 + 8));
                    x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while (x22 != x20);
            }
        }
        return x0;
        loc_c155b8:
        throw_length_error_0x5ac8b8(arg0);
        // 0xc15524..0xc15624: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x241a3e8) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI12ZombossStageEE
    //   [1] 0xc14da4  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI12ZombossStageEE; deleting destructor (calls operator delete)
    //   [2] 0xc14da8  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI12ZombossStageEE; deleting destructor (calls operator delete)
    //   [3] 0xc14fd0  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI12ZombossStageEE
};
