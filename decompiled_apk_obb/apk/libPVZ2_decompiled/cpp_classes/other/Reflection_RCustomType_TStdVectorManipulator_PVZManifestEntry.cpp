// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI16PVZManifestEntryEE | VTable: 0x23c9408 (4 virtual slots) | type_info 0x23c9430
// C++ name: Reflection::RCustomType::TStdVectorManipulator<PVZManifestEntry>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI16PVZManifestEntryEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_PVZManifestEntry : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa79198 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xa79198..0xa7919c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa7919c (552 bytes, 138 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_a79374;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_a792e0;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_a792e8;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_a792f4;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xba2e8ba3), 253);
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
                x23 = (int64_t)((x23 + 88));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_a793a0:
        x0 = 1;
        loc_a79384:
        return x0;
        loc_a792e0:
        x0 = 0;
        loc_a79374:
        goto loc_a79384;
        loc_a792e8:
        sub_5b2bb0((x22 + 16), sp);
        loc_a792f4:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            sub_a793e0(arg1, ((int32_t)x0));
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
                x25 = (int64_t)((x25 + 88));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_a79374;
        // 0xa7919c..0xa793c4: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xa793c4 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xba2e8ba3);
        // 0xa793c4..0xa793e0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa793e0 (268 bytes, 67 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a793e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x2e8ba2e8ba2e8ba3));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) * 0x2e8ba2e8ba2e8ba3)) < (uint64_t)(x1)) {
            return sub_a794ec(arg0, (x1 - x9));
        }
        if ((nzcv & 6u) == 2u) {
            x22 = (int64_t)((x8 + (x1 * 88)));
            if (x22 != x21) {
                x20 = (int64_t)(x21);
                x23 = (int64_t)(&vtable_PropertySheetBase);
                do {
                    sub_a79c6c((x21 - 32));
                    *(int64_t*)((x20 - 0x58)) = x23;
                    int64_t prev_x20_5 = x20;
                    x20 = (int64_t)((x20 - 0x58));
                    x24 = (int64_t)(*(int64_t*)((char*)((prev_x20_5 - 0x58)) + 0x10));
                    if (*(int64_t*)((char*)(x20) + 0x10) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x40));
                        if (x8 != x24) {
                            x25 = (int64_t)(x8);
                            do {
                                x25 = (int64_t)((x25 - 0x28));
                                if ((((int32_t)(*(uint8_t*)(x25))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                                }
                                x8 = (int64_t)(x25);
                            } while (x24 != x8);
                            x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x48));
                            goto loc_a794b4;
                        }
                        x0 = (int64_t)(x24);
                        loc_a794b4:
                        *(int64_t*)((char*)(x21) - 0x40) = x24;
                        operator_delete@plt(x0);
                    }
                    auto call_14_1 = GameObject_vfunc_2_0x8ae3f4(x20);
                    x0 = (int64_t)(call_14_1);
                    x21 = (int64_t)(x20);
                } while (x21 != x22);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
        }
        return x0;
        // 0xa793e0..0xa794ec: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0xa794ec (628 bytes, 157 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a794ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        double d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0x2e8ba2e8ba2e8ba3);
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0x2e8ba2e8ba2e8ba3;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x8 = (int64_t)((arg0 + 0x10));
            int64_t prev_x10_1 = x10;
            x10 = (int64_t)(((((int64_t)((x21 - *(int64_t*)(arg0))) >> 3) * x10) + arg1));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)((((int64_t)((x21 - *(int64_t*)(arg0))) >> 3) * prev_x10_1));
            x24 = 0x2e8ba2e8ba2e8ba;
            if ((uint64_t)(x10) > (uint64_t)(x24)) goto loc_a79740;
            x9 = (int64_t)((((int64_t)((x9 - x11)) >> 3) * 0x2e8ba2e8ba2e8ba3));
            if ((uint64_t)(x9) >= (uint64_t)(0x1745d1745d1745d)) goto loc_a79624;
            local_18 = 0;
            local_20 = (int64_t)(x8);
            x23 = (int64_t)((sp + 24));
            x24 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x10)) ? x10 : (x9 << 1)));
            if (x24 != 0) goto loc_a79630;
            x0 = 0;
            goto loc_a7963c;
        }
        x23 = (int64_t)(&vtable_PVZVersion);
        x24 = -1;
        d8 = (double)(simd_splat_imm(0xffffffffffffffff));
        do {
            auto call_6_1 = sub_8ae3a8(x21);
            *(int64_t*)((char*)(x21) + 0x10) = 0;
            *(int64_t*)((char*)(x21) + 0x18) = 0;
            *(int64_t*)((char*)(x21) + 0x20) = 0;
            *(int64_t*)(x21) = x23;
            *(double*)((char*)(x21) + 0x28) = d8;
            *(int32_t*)((char*)(x21) + 0x30) = ((int32_t)x24);
            *(uint8_t*)((char*)(x21) + 0x50) = 0;
            *(int64_t*)((char*)(x21) + 0x40) = 0;
            *(int64_t*)((char*)(x21) + 0x48) = 0;
            *(int64_t*)((char*)(x21) + 0x38) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 88);
            x0 = (int64_t)(call_6_1);
            x20 = (int64_t)((x20 - 1));
            x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 88));
        } while (x20 != 0);
        loc_a7970c:
        return x0;
        loc_a79624:
        local_18 = 0;
        local_20 = (int64_t)(x8);
        x23 = (int64_t)((sp + 24));
        loc_a79630:
        auto call_9_1 = operator_new@plt((x24 * 88));
        x0 = (int64_t)(call_9_1);
        loc_a7963c:
        local_18 = (int64_t)((x0 + (x24 * 88)));
        x21 = (int64_t)((x0 + (x21 * 88)));
        x24 = (int64_t)(&vtable_PVZVersion);
        x25 = -1;
        d8 = (double)(simd_splat_imm(0xffffffffffffffff));
        do {
            sub_8ae3a8(x21);
            *(int64_t*)((char*)(x21) + 0x10) = 0;
            *(int64_t*)((char*)(x21) + 0x18) = 0;
            *(int64_t*)((char*)(x21) + 0x20) = 0;
            *(int64_t*)(x21) = x24;
            *(double*)((char*)(x21) + 0x28) = d8;
            *(int32_t*)((char*)(x21) + 0x30) = ((int32_t)x25);
            *(uint8_t*)((char*)(x21) + 0x50) = 0;
            *(int64_t*)((char*)(x21) + 0x40) = 0;
            *(int64_t*)((char*)(x21) + 0x48) = 0;
            *(int64_t*)((char*)(x21) + 0x38) = 0;
            x20 = (int64_t)((x20 - 1));
            x21 = (int64_t)((local_10 + 88));
        } while (x20 != 0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)(arg0));
        if (x20 != x24) {
            x8 = (int64_t)(local_8);
            do {
                sub_a7983c((x8 - 88), (x20 - 88));
                local_8 = (int64_t)((local_8 - 88));
                x8 = (int64_t)((local_8 - 88));
                x20 = (int64_t)((x20 - 88));
            } while (x24 != x20);
            goto loc_a796e8;
        }
        x8 = (int64_t)(local_8);
        loc_a796e8:
        *(int64_t*)(arg0) = x8;
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(x23);
        *(int64_t*)(x23) = *(int64_t*)((char*)(arg0) + 0x10);
        auto call_17_1 = sub_a79760(sp);
        x0 = (int64_t)(call_17_1);
        goto loc_a7970c;
        loc_a79740:
        throw_length_error_0x5ac8b8(arg0);
        // 0xa794ec..0xa79760: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0xa79760 (220 bytes, 55 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a79760(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x23 != x21) {
            x22 = (int64_t)(&vtable_PropertySheetBase);
            do {
                *(int64_t*)((char*)(arg0) + 0x10) = (x23 - 88);
                sub_a79c6c((x23 - 32));
                *(int64_t*)((char*)(x23) - 0x58) = x22;
                x20 = (int64_t)((x23 - 88));
                x24 = (int64_t)(*(int64_t*)((char*)(x23) - 0x48));
                if (x24 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) - 0x40));
                    if (x8 != x24) {
                        x25 = (int64_t)(x8);
                        do {
                            x25 = (int64_t)((x25 - 0x28));
                            if ((((int32_t)(*(uint8_t*)(x25))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                            }
                            x8 = (int64_t)(x25);
                        } while (x24 != x8);
                        x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x48));
                        goto loc_a797e8;
                    }
                    x0 = (int64_t)(x24);
                    loc_a797e8:
                    *(int64_t*)((char*)(x23) - 0x40) = x24;
                    operator_delete@plt(x0);
                }
                GameObject_vfunc_2_0x8ae3f4(x20);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            } while (x23 != x21);
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        // 0xa79760..0xa7983c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xa7983c (308 bytes, 77 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a7983c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_GameObject;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x8));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 0x8), (arg1 + 8));
        *(int64_t*)(arg0) = &vtable_PropertySheetBase;
        sub_8abaa0((arg0 + 0x10), (arg1 + 16));
        *(int64_t*)(arg0) = &vtable_PVZVersion;
        *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x30)));
        *(int64_t*)((char*)(arg0) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
        auto call_0_4 = sub_a79970((arg0 + 56), (arg1 + 56));
        *(uint8_t*)((char*)(arg0) + 0x50) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x50)));
        return call_0_4;
        // 0xa7983c..0xa79970: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0xa79970 (192 bytes, 48 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a79970(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 4) * 0xcccccccccccccccd));
            if ((uint64_t)(x21) >= (uint64_t)(0x333333333333334)) goto loc_a79a10;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 80));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_a79a30(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 80);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 80));
                    x21 = (int64_t)((x21 + 80));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_a79a10:
        throw_length_error_0x5ac8b8(arg0);
        // 0xa79970..0xa79a30: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xa79a30 (572 bytes, 143 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a79a30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_a79c08;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_a79ac0;
                goto loc_a79ad0;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_a79ac0:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_a79ad0:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) - 0x8) = *(int64_t*)((char*)(arg1) + 0x18);
        x8 = (int64_t)((arg1 + 0x20));
        x21 = (int64_t)((arg0 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_a79c10;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_a79b54;
                goto loc_a79b64;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x28) = x22;
            *(int64_t*)((char*)(arg0) + 0x30) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_15_1);
            loc_a79b54:
            auto call_16_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_16_1);
            loc_a79b64:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((arg0 + 0x38)) = 0;
        *(int64_t*)((char*)((arg0 + 0x38)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x38)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x38));
        x22 = (int64_t)((arg0 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_a79c18;
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x48));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_a79bdc;
                goto loc_a79bec;
            }
            auto call_24_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x40) = x23;
            *(int64_t*)((char*)(arg0) + 0x48) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x38) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_24_1);
            loc_a79bdc:
            auto call_25_1 = memcpy@plt(x22, x20, x23);
            x0 = (int64_t)(call_25_1);
            loc_a79bec:
            *(uint8_t*)((char*)(x22) + x23) = 0;
        }
        return x0;
        loc_a79c08:
        throw_length_error_0x5ac64c(arg0);
        loc_a79c10:
        throw_length_error_0x5ac64c(x21);
        loc_a79c18:
        throw_length_error_0x5ac64c(x22);
        // 0xa79a30..0xa79c6c: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (2 unwind)
    }

    // helper @ 0xa79c6c (152 bytes, 38 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a79c6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_a79cec;
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                }
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
                }
                x22 = (int64_t)((x21 - 80));
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x50))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x40));
                }
                x21 = (int64_t)(x22);
            } while (x20 != x21);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_a79cf0;
        }
        return x0;
        loc_a79cec:
        x0 = (int64_t)(x20);
        loc_a79cf0:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0xa79c6c..0xa79d04: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x23c9408) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI16PVZManifestEntryEE
    //   [1] 0xa79198  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI16PVZManifestEntryEE; deleting destructor (calls operator delete)
    //   [2] 0xa7919c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI16PVZManifestEntryEE; deleting destructor (calls operator delete)
    //   [3] 0xa793c4  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI16PVZManifestEntryEE
};
