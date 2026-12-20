// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType20TStdDequeManipulatorIN16ConveyorSeedBank21PendingConveyorPacketEEE | VTable: 0x23b49d8 (4 virtual slots) | type_info 0x23b4a00
// C++ name: Reflection::RCustomType::TStdDequeManipulator<ConveyorSeedBank::PendingConveyorPacket>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType20TStdDequeManipulatorIN16ConveyorSeedBank21PendingConveyorPacketEEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdDequeManipulator_ConveyorSeedBank_PendingConveyorPacket : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x9332fc (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x9332fc..0x933300: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x933300 (992 bytes, 248 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x8 = (int64_t)(arg3);
        x21 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x10))) != 0) {
            auto call_1_1 = sub_5b2aa4(*(int64_t*)(arg2), x8);
            x0 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)(arg2));
            x23 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_93368c;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_933410;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_9334bc;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_9334c8;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, *(int32_t*)((char*)(arg1) + 0x28), 253);
        auto v5_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(*(int64_t*)((char*)(arg1) + 0x20)) * (unsigned __int128)(uint64_t)(0xa0a0a0a0a0a0a0a1)) >> 64));
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x9 = (int64_t)(((uint64_t)(v5_2) >> 6));
        x10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x11 = 0xa0a0a0a0a0a0a0a1;
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (*(int64_t*)((char*)(arg1) + 0x10) != x8) {
            auto v6_1 = ((uint64_t)(((unsigned __int128)(uint64_t)((*(int64_t*)((char*)(arg1) + 0x28) + x10)) * (unsigned __int128)(uint64_t)(x11)) >> 64));
            auto v6_2 = (*(int64_t*)((char*)(x8) + (((uint64_t)(v6_1) >> 6) << 3)) + (((*(int64_t*)((char*)(arg1) + 0x28) + x10) - (((uint64_t)(v6_1) >> 6) * 102)) * 40));
            x21 = (int64_t)((*(int64_t*)((char*)(x8) + (x9 << 3)) + ((x10 - (x9 * 102)) * 40)));
            x23 = (int64_t)(v6_2);
            if (x23 != x21) goto loc_933428;
            goto loc_933480;
        }
        x21 = 0;
        x23 = 0;
        if (0 != 0) {
            loc_933428:
            x25 = (int64_t)((x8 + (x9 << 3)));
            do {
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                arg4->vfunc_11(x21, arg2, sp);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                x21 = (int64_t)((x21 + 40));
                if ((x21 - *(int64_t*)(x25)) == 4080) {
                    x21 = (int64_t)(*(int64_t*)((x25 + 0x8)));
                    x25 = (int64_t)((x25 + 0x8));
                }
            } while (x23 != x21);
        }
        loc_933480:
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_9336bc:
        x0 = 1;
        loc_93369c:
        return x0;
        loc_933410:
        x0 = 0;
        loc_93368c:
        goto loc_93369c;
        loc_9334bc:
        sub_5b2bb0((x22 + 16), sp);
        loc_9334c8:
        auto call_19_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_19_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            x23 = (int64_t)(((int32_t)x0));
            if ((uint64_t)(x8) < (uint64_t)(x23)) {
                sub_9336e8(arg1, (x23 - x8));
            } else {
                if ((nzcv & 6u) == 2u) {
                    auto v23_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(*(int64_t*)((char*)(arg1) + 0x20)) * (unsigned __int128)(uint64_t)(0xa0a0a0a0a0a0a0a1)) >> 64));
                    x8 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) + (((uint64_t)(v23_1) >> 6) << 3)));
                    x10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                    x11 = (int64_t)(((uint64_t)(v23_1) >> 6));
                    if (*(int64_t*)((char*)(arg1) + 0x10) != *(int64_t*)((char*)(arg1) + 0x8)) {
                        x9 = (int64_t)(*(int64_t*)(x8));
                        x10 = (int64_t)((*(int64_t*)(x8) + ((x10 - (x11 * 102)) * 40)));
                    } else {
                        x9 = (int64_t)(*(int64_t*)(x8));
                        x10 = 0;
                    }
                    x9 = (int64_t)((x23 + (((int64_t)((x10 - x9)) >> 3) * 0xcccccccccccccccd)));
                    if (x9 >= 1) {
                        auto v27_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x9) * (unsigned __int128)(uint64_t)(0xa0a0a0a0a0a0a0a1)) >> 64));
                        x1 = (int64_t)((x8 + (((uint64_t)(v27_1) >> 6) << 3)));
                        x8 = (int64_t)(*(int64_t*)((x8 + (((uint64_t)(v27_1) >> 6) << 3))));
                        x9 = (int64_t)((x9 - (((uint64_t)(v27_1) >> 6) * 102)));
                    } else {
                        auto v28_1 = (((int64_t)(((__int128)(int64_t)((101 - x9)) * (__int128)0x5f5f5f5f5f5f5f5f) >> 64)) - (101 - x9));
                        auto v28_2 = (((int64_t)(((__int128)(int64_t)((101 - x9)) * (__int128)0xa0a0a0a0a0a0a0a1) >> 64)) + (101 - x9));
                        x1 = (int64_t)((x8 + ((((int64_t)(v28_1) >> 6) + ((uint64_t)(v28_1) >> 63)) << 3)));
                        x8 = (int64_t)(*(int64_t*)((x8 + ((((int64_t)(v28_1) >> 6) + ((uint64_t)(v28_1) >> 63)) << 3))));
                        x9 = (int64_t)((101 - ((101 - x9) - ((((int64_t)(v28_2) >> 6) + ((uint64_t)(v28_2) >> 63)) * 102))));
                    }
                    sub_933824(arg1, x1, (x8 + (x9 * 40)));
                }
            }
            x25 = 0;
            x26 = 0xa0a0a0a0a0a0a0a1;
            x27 = 102;
            x28 = 40;
            do {
                auto v31_1 = ((uint64_t)(((unsigned __int128)(uint64_t)((x25 + *(int64_t*)((char*)(arg1) + 0x20))) * (unsigned __int128)(uint64_t)(x26)) >> 64));
                auto v31_2 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + (((uint64_t)(v31_1) >> 6) << 3)) + ((x25 + (*(int64_t*)((char*)(arg1) + 0x20) - (((uint64_t)(v31_1) >> 6) * x27))) * x28));
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                arg4->vfunc_11(v31_2, arg2, sp);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                x25 = (int64_t)((x25 + 1));
            } while ((uint64_t)(x25) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_93368c;
        // 0x933300..0x9336e0: 248 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 15 stack-frame save/restore/adjust; 41 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x9336e0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg1) + 0x28);
        // 0x9336e0..0x9336e8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9336e8 (316 bytes, 79 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9336e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        double d8 = 0.0;
        auto v0_1 = (((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)) == 0) ? 0 : ((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 102) - 1));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x28) + *(int64_t*)((char*)(arg0) + 0x20)));
        x11 = (int64_t)((v0_1 - (*(int64_t*)((char*)(arg0) + 0x28) + *(int64_t*)((char*)(arg0) + 0x20))));
        x19 = (int64_t)(arg1);
        if ((uint64_t)((v0_1 - (*(int64_t*)((char*)(x0) + 0x28) + *(int64_t*)((char*)(x0) + 0x20)))) < (uint64_t)(x19)) {
            auto call_1_1 = sub_933ad8(arg0, (arg1 - x11));
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) + *(int64_t*)((char*)(arg0) + 0x28)));
        }
        auto v2_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x10) * (unsigned __int128)(uint64_t)(0xa0a0a0a0a0a0a0a1)) >> 64));
        x11 = (int64_t)(((uint64_t)(v2_1) >> 6));
        x23 = (int64_t)((x8 + (((uint64_t)(v2_1) >> 6) << 3)));
        if (x9 != x8) {
            x21 = (int64_t)((*(int64_t*)(x23) + ((x10 - (x11 * 102)) * 40)));
            if (arg1 != 0) goto loc_933798;
            goto loc_9337f0;
        }
        x21 = 0;
        if (arg1 != 0) {
            loc_933798:
            x22 = (int64_t)("sunflower");
            d8 = (double)(simd_splat_imm(0xffffffffffffffff));
            do {
                *(int64_t*)(x21) = 0;
                *(int64_t*)((char*)(x21) + 0x8) = 0;
                *(int64_t*)((char*)(x21) + 0x10) = 0;
                auto call_7_1 = sub_5afa28(x21, x22, 9);
                *(uint16_t*)((char*)(x21) + 0x18) = 0;
                *(double*)((char*)(x21) + 0x1c) = d8;
                x0 = (int64_t)(call_7_1);
                x19 = (int64_t)((x19 - 1));
                x21 = (int64_t)((x21 + 40));
                if ((x21 - *(int64_t*)(x23)) == 4080) {
                    x21 = (int64_t)(*(int64_t*)((x23 + 0x8)));
                    x23 = (int64_t)((x23 + 0x8));
                }
                *(int64_t*)((char*)(arg0) + 0x28) = (*(int64_t*)((char*)(arg0) + 0x28) + 1);
            } while (x19 != 0);
        }
        loc_9337f0:
        return x0;
        // 0x9336e8..0x933824: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x933824 (692 bytes, 173 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_933824(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto v0_1 = ((uint64_t)(((unsigned __int128)(uint64_t)((*(int64_t*)((char*)(arg0) + 0x20) + *(int64_t*)((char*)(arg0) + 0x28))) * (unsigned __int128)(uint64_t)(0xa0a0a0a0a0a0a0a1)) >> 64));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x12 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (((uint64_t)(v0_1) >> 6) << 3)));
        x13 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) + *(int64_t*)((char*)(arg0) + 0x28)));
        x14 = (int64_t)(((uint64_t)(v0_1) >> 6));
        if (*(int64_t*)((char*)(x0) + 0x10) != *(int64_t*)((char*)(x0) + 0x8)) {
            x21 = (int64_t)((*(int64_t*)(x12) + ((x13 - (x14 * 102)) * 40)));
            if (x21 != x2) goto loc_933898;
            goto loc_933ac4;
        }
        x21 = 0;
        if (0 != x2) {
            loc_933898:
            auto v4_1 = ((((int64_t)((x12 - x1)) >> 3) * 102) + (((int64_t)((x21 - *(int64_t*)(x12))) >> 3) * 0xcccccccccccccccd));
            auto v4_2 = ((int64_t)(((__int128)(int64_t)((x2 - *(int64_t*)(x1))) * (__int128)0x9999999999999999) >> 64));
            x12 = (int64_t)((x2 - *(int64_t*)(x1)));
            x20 = (int64_t)((v4_1 + (((int64_t)(v4_2) >> 4) + ((uint64_t)(v4_2) >> 63))));
            if (x20 >= 1) {
                auto v5_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x9) * (unsigned __int128)(uint64_t)(0xa0a0a0a0a0a0a0a1)) >> 64));
                x13 = (int64_t)(((uint64_t)(v5_1) >> 6));
                x22 = (int64_t)((x11 + (((uint64_t)(v5_1) >> 6) << 3)));
                if (x8 != x11) {
                    x23 = (int64_t)((*(int64_t*)(x22) + ((x9 - (x13 * 102)) * 40)));
                    if (x2 != x23) goto loc_933934;
                    goto loc_933a14;
                }
                x23 = 0;
                if (x2 != 0) {
                    loc_933934:
                    auto v9_1 = ((int64_t)(((__int128)(int64_t)((x23 - *(int64_t*)(x22))) * (__int128)0x9999999999999999) >> 64));
                    auto v9_2 = (((((int64_t)((x1 - x22)) >> 3) * 102) + (((int64_t)(x12) >> 3) * 0xcccccccccccccccd)) + (((int64_t)(v9_1) >> 4) + ((uint64_t)(v9_1) >> 63)));
                    bool cond_9 = ((((((int64_t)((x1 - x22)) >> 3) * 102) + (((int64_t)(x12) >> 3) * 0xcccccccccccccccd)) + (((int64_t)(v9_1) >> 4) + ((uint64_t)(v9_1) >> 63))) == 0);
                    x12 = 0xcccccccccccccccd;
                    x13 = (int64_t)((x23 - *(int64_t*)(x22)));
                    x14 = (int64_t)(v9_2);
                    if (!cond_9) {
                        x12 = (int64_t)((x14 + (((int64_t)(x13) >> 3) * x12)));
                        if (x12 >= 1) {
                            auto v11_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x12) * (unsigned __int128)(uint64_t)(0xa0a0a0a0a0a0a0a1)) >> 64));
                            x12 = (int64_t)((x12 - (((uint64_t)(v11_1) >> 6) * 102)));
                            x13 = (int64_t)(*(int64_t*)((x22 + (((uint64_t)(v11_1) >> 6) << 3))));
                            x22 = (int64_t)((x22 + (((uint64_t)(v11_1) >> 6) << 3)));
                        } else {
                            auto v12_1 = (((int64_t)(((__int128)(int64_t)((101 - x12)) * (__int128)0x5f5f5f5f5f5f5f5f) >> 64)) - (101 - x12));
                            auto v12_2 = (((int64_t)(((__int128)(int64_t)((101 - x12)) * (__int128)0xa0a0a0a0a0a0a0a1) >> 64)) + (101 - x12));
                            x12 = (int64_t)((101 - ((101 - x12) - ((((int64_t)(v12_2) >> 6) + ((uint64_t)(v12_2) >> 63)) * 102))));
                            x13 = (int64_t)(*(int64_t*)((x22 + ((((int64_t)(v12_1) >> 6) + ((uint64_t)(v12_1) >> 63)) << 3))));
                            x22 = (int64_t)((x22 + ((((int64_t)(v12_1) >> 6) + ((uint64_t)(v12_1) >> 63)) << 3)));
                        }
                        x23 = (int64_t)((x13 + (x12 * 40)));
                    }
                }
                loc_933a14:
                if (x23 != x21) {
                    do {
                        if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                            auto call_16_1 = operator_delete@plt(*(int64_t*)((char*)(x23) + 0x10));
                            x0 = (int64_t)(call_16_1);
                        }
                        x23 = (int64_t)((x23 + 40));
                        if ((x23 - *(int64_t*)(x22)) == 4080) {
                            int64_t prev_x22_18 = x22;
                            x22 = (int64_t)((x22 + 0x8));
                            x23 = (int64_t)(*(int64_t*)((prev_x22_18 + 0x8)));
                        }
                    } while (x23 != x21);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                    x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                    x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                }
                *(int64_t*)((char*)(arg0) + 0x28) = (x10 - x20);
                if ((uint64_t)(((((x8 - x11) == 0) ? 0 : ((((int64_t)((x8 - x11)) >> 3) * 102) - 1)) - ((x10 - x20) + x9))) >= (uint64_t)(204)) {
                    x20 = 102;
                    do {
                        auto call_23_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        auto v23_2 = ((((int64_t)(((*(int64_t*)((char*)(arg0) + 0x10) - 8) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * x20) - 1);
                        auto v23_3 = (((((*(int64_t*)((char*)(arg0) + 0x10) - 8) - *(int64_t*)((char*)(arg0) + 0x8)) == 0) ? 0 : v23_2) - (*(int64_t*)((char*)(arg0) + 0x28) + *(int64_t*)((char*)(arg0) + 0x20)));
                        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) - 8);
                        x0 = (int64_t)(call_23_1);
                        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - 8));
                    } while ((uint64_t)(v23_3) > (uint64_t)(203));
                }
            }
        }
        loc_933ac4:
        return x0;
        // 0x933824..0x933ad8: 173 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x933ad8 (2300 bytes, 575 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_933ad8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        auto v0_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(*(int64_t*)((char*)(arg0) + 0x20)) * (unsigned __int128)(uint64_t)(0xa0a0a0a0a0a0a0a1)) >> 64));
        auto v0_2 = ((uint64_t)(((unsigned __int128)(uint64_t)((((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)) != 0) ? arg1 : (arg1 + 1))) * (unsigned __int128)(uint64_t)(0xa0a0a0a0a0a0a0a1)) >> 64));
        auto v0_3 = ((((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)) != 0) ? arg1 : (arg1 + 1)) - (((uint64_t)(v0_2) >> 6) * 102));
        auto v0_4 = (((uint64_t)(((v0_3 == 0) ? ((uint64_t)(v0_2) >> 6) : (((uint64_t)(v0_2) >> 6) + 1))) < (uint64_t)(((uint64_t)(v0_1) >> 6))) ? ((v0_3 == 0) ? ((uint64_t)(v0_2) >> 6) : (((uint64_t)(v0_2) >> 6) + 1)) : ((uint64_t)(v0_1) >> 6));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x20 = (int64_t)(((uint64_t)(v0_1) >> 6));
        x21 = (int64_t)(((v0_3 == 0) ? ((uint64_t)(v0_2) >> 6) : (((uint64_t)(v0_2) >> 6) + 1)));
        x23 = (int64_t)(v0_4);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x25 = (int64_t)((((v0_3 == 0) ? ((uint64_t)(v0_2) >> 6) : (((uint64_t)(v0_2) >> 6) + 1)) - v0_4));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x27 = (int64_t)(((uint64_t)(v0_2) >> 6));
        x28 = (int64_t)((v0_3 != 0));
        if ((x21 - x23) != 0) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)(arg0)));
            x26 = (int64_t)(((int64_t)(x8) >> 3));
            if ((uint64_t)(x25) <= (uint64_t)((((int64_t)((x9 - *(int64_t*)(arg0))) >> 3) - x26))) goto loc_933d68;
            local_28 = 0;
            x24 = (int64_t)((((uint64_t)(((int64_t)(x10) >> 2)) < (uint64_t)((x26 + x25))) ? (x26 + x25) : ((int64_t)(x10) >> 2)));
            if (x24 == 0) goto loc_933df8;
            if (((uint64_t)(x24) >> 61) != 0) goto loc_93430c;
            auto call_4_1 = operator_new@plt((x24 << 3));
            x0 = (int64_t)(call_4_1);
            goto loc_933dfc;
        }
        *(int64_t*)((char*)(arg0) + 0x20) = (x9 + (x23 * 0xffffffffffffff9a));
        if (x23 == 0) {
        } else {
            loc_933bc4:
            *(int64_t*)((char*)(arg0) + 0x8) = (x26 + 0x8);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x20 = (int64_t)((x26 + 0x8));
            x25 = (int64_t)(*(int64_t*)(x26));
            if (x24 == x8) {
                x9 = (int64_t)((x20 - *(int64_t*)(arg0)));
                x21 = (int64_t)(*(int64_t*)(arg0));
                if ((uint64_t)(x9) > (uint64_t)(0)) {
                    auto v10_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
                    bool cond_10 = ((x8 - x20) == 0);
                    int64_t prev_x8_10 = x8;
                    x8 = (int64_t)(v10_1);
                    x21 = (int64_t)((x20 - (v10_1 << 3)));
                    x24 = (int64_t)(((int64_t)((prev_x8_10 - x20)) >> 3));
                    if (cond_10) goto loc_933c50;
                    auto call_11_1 = memmove@plt(x21, x20);
                    x0 = (int64_t)(call_11_1);
                    x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((-x8) << 3)));
                    goto loc_933c54;
                }
                x27 = (int64_t)((((x8 - x21) != 0) ? ((int64_t)((x8 - x21)) >> 2) : (0 + 1)));
                if (x27 != 0) {
                    if (((uint64_t)(x27) >> 61) != 0) goto loc_93426c;
                    auto call_14_1 = operator_new@plt((x27 << 3));
                    x0 = (int64_t)(call_14_1);
                    goto loc_933c64;
                }
                x0 = 0;
                loc_933c64:
                x8 = (int64_t)((x0 + (x27 << 3)));
                x9 = (int64_t)((x0 + (((uint64_t)(x27) >> 2) << 3)));
                x10 = (int64_t)(((uint64_t)(x27) >> 2));
                if (x20 != x24) {
                    x11 = (int64_t)((((uint64_t)(((x24 - 8) - x20)) >> 3) + 1));
                    x12 = (int64_t)(((uint64_t)(((x24 - 16) - x26)) >> 3));
                    x13 = (int64_t)((((uint64_t)(((x24 - 16) - x26)) >> 3) + 1));
                    if ((uint64_t)((x12 + 1)) >= (uint64_t)(4)) goto loc_933cb0;
                    x12 = (int64_t)(x9);
                    goto loc_933d18;
                }
                x24 = (int64_t)(x9);
                loc_933d34:
                *(int64_t*)(arg0) = x0;
                *(int64_t*)((char*)(arg0) + 0x8) = x9;
                *(int64_t*)((char*)(arg0) + 0x10) = x24;
                *(int64_t*)((char*)(arg0) + 0x18) = x8;
                if (x21 != 0) {
                    auto call_30_1 = operator_delete@plt(x21);
                    x0 = (int64_t)(call_30_1);
                    x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                }
            }
            loc_933d4c:
            *(int64_t*)(x24) = x25;
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
            x23 = (int64_t)((x23 - 1));
            x24 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + 8));
            if (x23 != 0) goto loc_933bc0;
        }
        loc_9341ac: // loop header
        return x0;
        loc_933bc0: // loop header
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        goto loc_933bc4;
        loc_933c50:
        x8 = (int64_t)(x21);
        loc_933c54:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = (x21 + (x24 << 3));
        x24 = (int64_t)((x21 + (x24 << 3)));
        goto loc_933d4c;
        loc_933cb0:
        if ((uint64_t)(x9) < (uint64_t)(((x26 + (x12 << 3)) + 16))) {
            bool cond_23 = ((uint64_t)(x20) < (uint64_t)(((x0 + ((x10 + x12) << 3)) + 8)));
            x12 = (int64_t)(x9);
            if (cond_23) goto loc_933d18;
        }
        x12 = (int64_t)((x9 + ((x13 & 0x3ffffffffffffffc) << 3)));
        x14 = (int64_t)((x13 & 0x3ffffffffffffffc));
        x15 = (int64_t)((x26 + 24));
        x16 = (int64_t)(((x0 + (x10 << 3)) + 16));
        x17 = (int64_t)((x13 & 0x3ffffffffffffffc));
        x20 = (int64_t)((x20 + ((x13 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x16) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
            *(__int128*)(x16) = *(__int128*)(x15);
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 + 32));
            x17 = (int64_t)((x17 - 4));
        } while (x17 != 0);
        if (x13 != x14) {
            loc_933d18: // loop header
            *(int64_t*)(x12) = *(int64_t*)(x20);
            x12 = (int64_t)((x12 + 0x8));
            x20 = (int64_t)((x20 + 0x8));
            if (x24 != x20) goto loc_933d18;
        }
        x21 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)((x0 + ((x11 + x10) << 3)));
        goto loc_933d34;
        loc_933d68:
        if (x9 != x24) {
            do {
                auto call_34_1 = operator_new@plt(0xff0);
                local_10 = (int64_t)(call_34_1);
                auto call_34_2 = sub_9343d4(arg0, &local_10);
                x0 = (int64_t)(call_34_2);
                x25 = (int64_t)((x25 - 1));
                if (x25 == 0) goto loc_933ff0;
            } while (*(int64_t*)((char*)(arg0) + 0x18) != *(int64_t*)((char*)(arg0) + 0x10));
        }
        x20 = (int64_t)((~(((uint64_t)(x21) > (uint64_t)(x20)) ? x20 : x21)));
        x21 = (int64_t)(x25);
        do {
            auto call_37_1 = operator_new@plt(0xff0);
            local_10 = (int64_t)(call_37_1);
            auto call_37_2 = sub_9345d8(arg0, &local_10);
            auto v37_3 = (*(int64_t*)((char*)(arg0) + 0x20) - ((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)) == 8));
            *(int64_t*)((char*)(arg0) + 0x20) = (v37_3 + 102);
            x0 = (int64_t)(call_37_2);
            x8 = (int64_t)((v37_3 + 102));
            x21 = (int64_t)((x21 - 1));
        } while (x21 != 0);
        x23 = (int64_t)(((x25 - 1) - x20));
        loc_933ff4:
        *(int64_t*)((char*)(arg0) + 0x20) = (x8 + (x23 * 0xffffffffffffff9a));
        if (x23 != 0) {
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            do {
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 0x8);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 0x8));
                x24 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8)));
                x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x25 == x8) {
                    x9 = (int64_t)((x20 - *(int64_t*)(arg0)));
                    x21 = (int64_t)(*(int64_t*)(arg0));
                    if ((uint64_t)(x9) > (uint64_t)(0)) {
                        auto v74_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
                        bool cond_74 = ((x8 - x20) == 0);
                        int64_t prev_x8_74 = x8;
                        x8 = (int64_t)(v74_1);
                        x21 = (int64_t)((x20 - (v74_1 << 3)));
                        x25 = (int64_t)(((int64_t)((prev_x8_74 - x20)) >> 3));
                        if (cond_74) goto loc_934098;
                        auto call_75_1 = memmove@plt(x21, x20);
                        x0 = (int64_t)(call_75_1);
                        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((-x8) << 3)));
                        goto loc_93409c;
                    }
                    x27 = (int64_t)((((x8 - x21) != 0) ? ((int64_t)((x8 - x21)) >> 2) : (0 + 1)));
                    if (x27 != 0) {
                        if (((uint64_t)(x27) >> 61) != 0) goto loc_934288;
                        auto call_78_1 = operator_new@plt((x27 << 3));
                        x0 = (int64_t)(call_78_1);
                        goto loc_9340ac;
                    }
                    x0 = 0;
                    loc_9340ac:
                    x8 = (int64_t)((x0 + (x27 << 3)));
                    x9 = (int64_t)((x0 + (((uint64_t)(x27) >> 2) << 3)));
                    x10 = (int64_t)(((uint64_t)(x27) >> 2));
                    if (x20 != x25) {
                        x11 = (int64_t)((((uint64_t)(((x25 - 8) - x20)) >> 3) + 1));
                        x12 = (int64_t)(((uint64_t)(((x25 - 16) - x26)) >> 3));
                        x13 = (int64_t)((((uint64_t)(((x25 - 16) - x26)) >> 3) + 1));
                        if ((uint64_t)((x12 + 1)) >= (uint64_t)(4)) goto loc_9340f8;
                        x12 = (int64_t)(x9);
                        goto loc_934160;
                    }
                    x25 = (int64_t)(x9);
                    loc_93417c:
                    *(int64_t*)(arg0) = x0;
                    *(int64_t*)((char*)(arg0) + 0x8) = x9;
                    *(int64_t*)((char*)(arg0) + 0x10) = x25;
                    *(int64_t*)((char*)(arg0) + 0x18) = x8;
                    if (x21 != 0) {
                        auto call_94_1 = operator_delete@plt(x21);
                        x0 = (int64_t)(call_94_1);
                        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    }
                }
                loc_934194:
                *(int64_t*)(x25) = x24;
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
                x23 = (int64_t)((x23 - 1));
                x25 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + 8));
            } while (x23 != 0);
        }
        goto loc_9341ac;
        loc_933df8:
        x0 = 0;
        loc_933dfc:
        local_20 = (int64_t)((x0 + ((x26 - x23) << 3)));
        local_28 = (int64_t)((x0 + (x24 << 3)));
        local_10 = (int64_t)(x0);
        local_18 = (int64_t)((x0 + ((x26 - x23) << 3)));
        x20 = (int64_t)((((~(((uint64_t)((~x20)) <= (uint64_t)((~x21))) ? (~x21) : (~x20))) - x27) - x28));
        do {
            auto call_41_1 = operator_new@plt(0xff0);
            local_8 = (int64_t)(call_41_1);
            sub_9347f0(&local_10, &local_8);
            x20 = (int64_t)((x20 + 1));
        } while (x20 != 0);
        if (x23 != 0) {
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x25 = (int64_t)(x23);
            do {
                x8 = (int64_t)(local_28);
                if (x26 == x8) {
                    x9 = (int64_t)((x21 - x20));
                    if ((uint64_t)(x9) > (uint64_t)(0)) {
                        auto v46_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
                        bool cond_46 = ((x8 - x21) == 0);
                        int64_t prev_x8_46 = x8;
                        x8 = (int64_t)(v46_1);
                        x20 = (int64_t)((x21 - (v46_1 << 3)));
                        x26 = (int64_t)(((int64_t)((prev_x8_46 - x21)) >> 3));
                        if (cond_46) goto loc_933edc;
                        memmove@plt(x20, x21);
                        x8 = (int64_t)((local_18 + ((-x8) << 3)));
                        goto loc_933ee0;
                    }
                    x27 = (int64_t)((((x8 - x20) != 0) ? ((int64_t)((x8 - x20)) >> 2) : (0 + 1)));
                    if (x27 != 0) {
                        if (((uint64_t)(x27) >> 61) != 0) goto loc_9342cc;
                        auto call_50_1 = operator_new@plt((x27 << 3));
                        x0 = (int64_t)(call_50_1);
                        goto loc_933ef0;
                    }
                    x0 = 0;
                    loc_933ef0:
                    x9 = (int64_t)((x0 + (((uint64_t)(x27) >> 2) << 3)));
                    x10 = (int64_t)(((uint64_t)(x27) >> 2));
                    if (x21 != x26) {
                        x11 = (int64_t)((((uint64_t)(((x26 - 8) - x21)) >> 3) + 1));
                        x12 = (int64_t)(((uint64_t)(((x26 - 8) - x21)) >> 3));
                        if ((uint64_t)(x11) >= (uint64_t)(4)) goto loc_933f2c;
                        x12 = (int64_t)(x9);
                        goto loc_933f94;
                    }
                    x26 = (int64_t)(x9);
                    loc_933fac:
                    local_10 = (int64_t)(x0);
                    local_18 = (int64_t)(x9);
                    if (x20 != 0) {
                        operator_delete@plt(x20);
                    }
                }
                loc_933fc4:
                *(int64_t*)(x26) = *(int64_t*)(x24);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                x24 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                x25 = (int64_t)((x25 - 1));
                x26 = (int64_t)((local_20 + 8));
            } while (x25 != 0);
            goto loc_9341e0;
        }
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_9341e0:
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x20 != x24) {
            do {
                sub_9349f4(&local_10, (x20 - 8));
                x20 = (int64_t)((x20 - 8));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } while (x20 != x24);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        local_10 = (int64_t)(*(int64_t*)(arg0));
        local_18 = (int64_t)(x24);
        *(__int128*)(arg0) = *(__int128*)(&local_10);
        *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)(&local_20);
        *(int64_t*)((char*)(arg0) + 0x20) = (*(int64_t*)((char*)(arg0) + 0x20) + (x23 * 0xffffffffffffff9a));
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x24 != x20) {
            local_20 = (int64_t)((x20 + ((~((x20 - 8) - x24)) & 0xfffffffffffffff8)));
        }
        if (x0 == 0) goto loc_9341ac;
        auto call_105_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_105_1);
        goto loc_9341ac;
        loc_933edc:
        x8 = (int64_t)(x20);
        loc_933ee0:
        local_18 = (int64_t)(x8);
        local_20 = (int64_t)((x20 + (x26 << 3)));
        x26 = (int64_t)((x20 + (x26 << 3)));
        goto loc_933fc4;
        loc_933f2c:
        if ((uint64_t)(x9) < (uint64_t)(((x21 + (x12 << 3)) + 8))) {
            bool cond_59 = ((uint64_t)(x21) < (uint64_t)(((x0 + ((x10 + x12) << 3)) + 8)));
            x12 = (int64_t)(x9);
            if (cond_59) goto loc_933f94;
        }
        x12 = (int64_t)((x9 + ((x11 & 0x3ffffffffffffffc) << 3)));
        x13 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x14 = (int64_t)((x21 + 16));
        x15 = (int64_t)(((x0 + (x10 << 3)) + 16));
        x16 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x21 + ((x11 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x15) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
            *(__int128*)(x15) = *(__int128*)(x14);
            x14 = (int64_t)((x14 + 32));
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 - 4));
        } while (x16 != 0);
        if (x11 != x13) {
            loc_933f94: // loop header
            *(int64_t*)(x12) = *(int64_t*)(x21);
            x12 = (int64_t)((x12 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x26 != x21) goto loc_933f94;
        }
        x26 = (int64_t)((x0 + ((x11 + x10) << 3)));
        goto loc_933fac;
        loc_933ff0:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        goto loc_933ff4;
        loc_934098:
        x8 = (int64_t)(x21);
        loc_93409c:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = (x21 + (x25 << 3));
        x25 = (int64_t)((x21 + (x25 << 3)));
        goto loc_934194;
        loc_9340f8:
        if ((uint64_t)(x9) < (uint64_t)(((x26 + (x12 << 3)) + 16))) {
            bool cond_87 = ((uint64_t)(x20) < (uint64_t)(((x0 + ((x10 + x12) << 3)) + 8)));
            x12 = (int64_t)(x9);
            if (cond_87) goto loc_934160;
        }
        x12 = (int64_t)((x9 + ((x13 & 0x3ffffffffffffffc) << 3)));
        x14 = (int64_t)((x13 & 0x3ffffffffffffffc));
        x15 = (int64_t)((x26 + 24));
        x16 = (int64_t)(((x0 + (x10 << 3)) + 16));
        x17 = (int64_t)((x13 & 0x3ffffffffffffffc));
        x20 = (int64_t)((x20 + ((x13 & 0x3ffffffffffffffc) << 3)));
        loc_934140: // loop header
        *(__int128*)((char*)(x16) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
        *(__int128*)(x16) = *(__int128*)(x15);
        x15 = (int64_t)((x15 + 32));
        x16 = (int64_t)((x16 + 32));
        x17 = (int64_t)((x17 - 4));
        if (x17 != 0) goto loc_934140;
        if (x13 != x14) {
            loc_934160: // loop header
            *(int64_t*)(x12) = *(int64_t*)(x20);
            x12 = (int64_t)((x12 + 0x8));
            x20 = (int64_t)((x20 + 0x8));
            if (x25 != x20) goto loc_934160;
        }
        x21 = (int64_t)(*(int64_t*)(arg0));
        x25 = (int64_t)((x0 + ((x11 + x10) << 3)));
        goto loc_93417c;
        loc_93426c:
        auto call_106_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_106_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        x20 = (int64_t)(call_106_1);
        loc_9342a0: // loop header
        *(int64_t*)(x20) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(x20, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        loc_934288:
        auto call_107_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_107_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        x20 = (int64_t)(call_107_1);
        goto loc_9342a0;
        loc_9342cc:
        auto call_110_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_110_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_110_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_110_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        loc_93430c:
        auto call_111_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_111_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        x20 = (int64_t)(call_111_1);
        goto loc_9342a0;
        // 0x933ad8..0x9343d4: 575 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 22 stack-frame save/restore/adjust; 127 basic blocks (6 unwind)
    }

    // helper @ 0x9343d4 (516 bytes, 129 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9343d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x19 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) == *(int64_t*)((char*)(x0) + 0x18)) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) > (uint64_t)(0)) {
                auto v2_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
                bool cond_2 = ((x23 - x21) == 0);
                x8 = (int64_t)(v2_1);
                x22 = (int64_t)((x21 - (v2_1 << 3)));
                x23 = (int64_t)(((int64_t)((x23 - x21)) >> 3));
                if (cond_2) goto loc_934470;
                auto call_3_1 = memmove@plt(x22, x21);
                x0 = (int64_t)(call_3_1);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((-x8) << 3)));
                goto loc_934474;
            }
            x24 = (int64_t)((((x8 - x22) != 0) ? ((int64_t)((x8 - x22)) >> 2) : (0 + 1)));
            if (x24 != 0) {
                if (((uint64_t)(x24) >> 61) != 0) goto loc_934584;
                auto call_6_1 = operator_new@plt((x24 << 3));
                x0 = (int64_t)(call_6_1);
                goto loc_934484;
            }
            x0 = 0;
            loc_934484:
            x8 = (int64_t)((x0 + (x24 << 3)));
            x9 = (int64_t)((x0 + (((uint64_t)(x24) >> 2) << 3)));
            x13 = (int64_t)(((uint64_t)(x24) >> 2));
            if (x21 != x23) {
                x10 = (int64_t)(((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)) + 1));
                x11 = (int64_t)((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)));
                x12 = (int64_t)((((uint64_t)(((x23 - 8) - x21)) >> 3) + 1));
                x14 = (int64_t)(((uint64_t)(((x23 - 8) - x21)) >> 3));
                if ((uint64_t)(x12) >= (uint64_t)(4)) goto loc_9344c8;
                x11 = (int64_t)(x9);
                goto loc_93452c;
            }
            x23 = (int64_t)(x9);
            loc_934544:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x22 != 0) {
                auto call_22_1 = operator_delete@plt(x22);
                x0 = (int64_t)(call_22_1);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
        }
        loc_93455c:
        *(int64_t*)(x23) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        return x0;
        loc_934470:
        x8 = (int64_t)(x22);
        loc_934474:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = (x22 + (x23 << 3));
        x23 = (int64_t)((x22 + (x23 << 3)));
        goto loc_93455c;
        loc_9344c8:
        if ((uint64_t)(x9) < (uint64_t)(((x21 + (x14 << 3)) + 8))) {
            bool cond_15 = ((uint64_t)(x21) < (uint64_t)(((x0 + (x11 << 3)) + 8)));
            x11 = (int64_t)(x9);
            if (cond_15) goto loc_93452c;
        }
        x11 = (int64_t)((x9 + ((x12 & 0x3ffffffffffffffc) << 3)));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x15 = (int64_t)((x21 + 16));
        x16 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x21 + ((x12 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x15);
            x13 = (int64_t)((x13 + 32));
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 - 4));
        } while (x16 != 0);
        if (x12 != x14) {
            loc_93452c: // loop header
            *(int64_t*)(x11) = *(int64_t*)(x21);
            x11 = (int64_t)((x11 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_93452c;
        }
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((x0 + (x10 << 3)));
        goto loc_934544;
        loc_934584:
        auto call_24_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_24_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_24_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_24_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x9343d4..0x9345d8: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x9345d8 (536 bytes, 134 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9345d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x22 = (int64_t)(x21);
        } else {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(x9)) {
                auto v3_1 = (((((int64_t)((x9 - x23)) >> 3) + 1) < 0) ? (((int64_t)((x9 - x23)) >> 3) + 2) : (((int64_t)((x9 - x23)) >> 3) + 1));
                x2 = (int64_t)((x23 - x24));
                x8 = (int64_t)((x23 + (((int64_t)(v3_1) >> 1) << 3)));
                x25 = (int64_t)(((int64_t)(v3_1) >> 1));
                if (x2 == 0) goto loc_934684;
                auto call_4_1 = memmove@plt((x8 - x2), x21);
                x0 = (int64_t)(call_4_1);
                int64_t prev_x8_4 = x8;
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + (x25 << 3)));
                x22 = (int64_t)((prev_x8_4 - x2));
                goto loc_934688;
            }
            x25 = (int64_t)((((x9 - x8) != 0) ? ((int64_t)((x9 - x8)) >> 2) : (0 + 1)));
            if (x25 != 0) {
                if (((uint64_t)(x25) >> 61) != 0) goto loc_93479c;
                auto call_7_1 = operator_new@plt((x25 << 3));
                x0 = (int64_t)(call_7_1);
                goto loc_934694;
            }
            x0 = 0;
            loc_934694:
            x8 = (int64_t)((x0 + (x25 << 3)));
            x13 = (int64_t)(((uint64_t)((x25 + 3)) >> 2));
            x22 = (int64_t)((x0 + (((uint64_t)((x25 + 3)) >> 2) << 3)));
            if (x24 != x23) {
                x9 = (int64_t)(((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13) + 1));
                x10 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13));
                x11 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + 1));
                x12 = (int64_t)(((uint64_t)(((x23 - 8) - x24)) >> 3));
                if ((uint64_t)(x11) >= (uint64_t)(4)) goto loc_9346dc;
                x10 = (int64_t)(x22);
                goto loc_934740;
            }
            x9 = (int64_t)(x22);
            loc_934758:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x21 != 0) {
                auto call_23_1 = operator_delete@plt(x21);
                x0 = (int64_t)(call_23_1);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
        }
        loc_934770:
        *(int64_t*)((char*)(x22) - 0x8) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) - 8);
        return x0;
        loc_934684:
        x22 = (int64_t)(x8);
        loc_934688:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        goto loc_934770;
        loc_9346dc:
        if ((uint64_t)(x22) < (uint64_t)(((x24 + (x12 << 3)) + 8))) {
            bool cond_16 = ((uint64_t)(x24) < (uint64_t)(((x0 + (x10 << 3)) + 8)));
            x10 = (int64_t)(x22);
            if (cond_16) goto loc_934740;
        }
        x10 = (int64_t)((x22 + ((x11 & 0x3ffffffffffffffc) << 3)));
        x12 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x24 + 16));
        x15 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x24 + ((x11 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x14);
            x13 = (int64_t)((x13 + 32));
            x14 = (int64_t)((x14 + 32));
            x15 = (int64_t)((x15 - 4));
        } while (x15 != 0);
        if (x11 != x12) {
            loc_934740: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x21);
            x10 = (int64_t)((x10 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_934740;
        }
        x9 = (int64_t)((x0 + (x9 << 3)));
        x21 = (int64_t)(*(int64_t*)(arg0));
        goto loc_934758;
        loc_93479c:
        auto call_25_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_25_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_25_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_25_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x9345d8..0x9347f0: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x9347f0 (516 bytes, 129 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9347f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x19 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) == *(int64_t*)((char*)(x0) + 0x18)) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) > (uint64_t)(0)) {
                auto v2_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
                bool cond_2 = ((x23 - x21) == 0);
                x8 = (int64_t)(v2_1);
                x22 = (int64_t)((x21 - (v2_1 << 3)));
                x23 = (int64_t)(((int64_t)((x23 - x21)) >> 3));
                if (cond_2) goto loc_93488c;
                auto call_3_1 = memmove@plt(x22, x21);
                x0 = (int64_t)(call_3_1);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((-x8) << 3)));
                goto loc_934890;
            }
            x24 = (int64_t)((((x8 - x22) != 0) ? ((int64_t)((x8 - x22)) >> 2) : (0 + 1)));
            if (x24 != 0) {
                if (((uint64_t)(x24) >> 61) != 0) goto loc_9349a0;
                auto call_6_1 = operator_new@plt((x24 << 3));
                x0 = (int64_t)(call_6_1);
                goto loc_9348a0;
            }
            x0 = 0;
            loc_9348a0:
            x8 = (int64_t)((x0 + (x24 << 3)));
            x9 = (int64_t)((x0 + (((uint64_t)(x24) >> 2) << 3)));
            x13 = (int64_t)(((uint64_t)(x24) >> 2));
            if (x21 != x23) {
                x10 = (int64_t)(((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)) + 1));
                x11 = (int64_t)((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)));
                x12 = (int64_t)((((uint64_t)(((x23 - 8) - x21)) >> 3) + 1));
                x14 = (int64_t)(((uint64_t)(((x23 - 8) - x21)) >> 3));
                if ((uint64_t)(x12) >= (uint64_t)(4)) goto loc_9348e4;
                x11 = (int64_t)(x9);
                goto loc_934948;
            }
            x23 = (int64_t)(x9);
            loc_934960:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x22 != 0) {
                auto call_22_1 = operator_delete@plt(x22);
                x0 = (int64_t)(call_22_1);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
        }
        loc_934978:
        *(int64_t*)(x23) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        return x0;
        loc_93488c:
        x8 = (int64_t)(x22);
        loc_934890:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = (x22 + (x23 << 3));
        x23 = (int64_t)((x22 + (x23 << 3)));
        goto loc_934978;
        loc_9348e4:
        if ((uint64_t)(x9) < (uint64_t)(((x21 + (x14 << 3)) + 8))) {
            bool cond_15 = ((uint64_t)(x21) < (uint64_t)(((x0 + (x11 << 3)) + 8)));
            x11 = (int64_t)(x9);
            if (cond_15) goto loc_934948;
        }
        x11 = (int64_t)((x9 + ((x12 & 0x3ffffffffffffffc) << 3)));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x15 = (int64_t)((x21 + 16));
        x16 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x21 + ((x12 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x15);
            x13 = (int64_t)((x13 + 32));
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 - 4));
        } while (x16 != 0);
        if (x12 != x14) {
            loc_934948: // loop header
            *(int64_t*)(x11) = *(int64_t*)(x21);
            x11 = (int64_t)((x11 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_934948;
        }
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((x0 + (x10 << 3)));
        goto loc_934960;
        loc_9349a0:
        auto call_24_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_24_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_24_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_24_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x9347f0..0x9349f4: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x9349f4 (536 bytes, 134 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9349f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x22 = (int64_t)(x21);
        } else {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(x9)) {
                auto v3_1 = (((((int64_t)((x9 - x23)) >> 3) + 1) < 0) ? (((int64_t)((x9 - x23)) >> 3) + 2) : (((int64_t)((x9 - x23)) >> 3) + 1));
                x2 = (int64_t)((x23 - x24));
                x8 = (int64_t)((x23 + (((int64_t)(v3_1) >> 1) << 3)));
                x25 = (int64_t)(((int64_t)(v3_1) >> 1));
                if (x2 == 0) goto loc_934aa0;
                auto call_4_1 = memmove@plt((x8 - x2), x21);
                x0 = (int64_t)(call_4_1);
                int64_t prev_x8_4 = x8;
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + (x25 << 3)));
                x22 = (int64_t)((prev_x8_4 - x2));
                goto loc_934aa4;
            }
            x25 = (int64_t)((((x9 - x8) != 0) ? ((int64_t)((x9 - x8)) >> 2) : (0 + 1)));
            if (x25 != 0) {
                if (((uint64_t)(x25) >> 61) != 0) goto loc_934bb8;
                auto call_7_1 = operator_new@plt((x25 << 3));
                x0 = (int64_t)(call_7_1);
                goto loc_934ab0;
            }
            x0 = 0;
            loc_934ab0:
            x8 = (int64_t)((x0 + (x25 << 3)));
            x13 = (int64_t)(((uint64_t)((x25 + 3)) >> 2));
            x22 = (int64_t)((x0 + (((uint64_t)((x25 + 3)) >> 2) << 3)));
            if (x24 != x23) {
                x9 = (int64_t)(((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13) + 1));
                x10 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13));
                x11 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + 1));
                x12 = (int64_t)(((uint64_t)(((x23 - 8) - x24)) >> 3));
                if ((uint64_t)(x11) >= (uint64_t)(4)) goto loc_934af8;
                x10 = (int64_t)(x22);
                goto loc_934b5c;
            }
            x9 = (int64_t)(x22);
            loc_934b74:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x21 != 0) {
                auto call_23_1 = operator_delete@plt(x21);
                x0 = (int64_t)(call_23_1);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
        }
        loc_934b8c:
        *(int64_t*)((char*)(x22) - 0x8) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) - 8);
        return x0;
        loc_934aa0:
        x22 = (int64_t)(x8);
        loc_934aa4:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        goto loc_934b8c;
        loc_934af8:
        if ((uint64_t)(x22) < (uint64_t)(((x24 + (x12 << 3)) + 8))) {
            bool cond_16 = ((uint64_t)(x24) < (uint64_t)(((x0 + (x10 << 3)) + 8)));
            x10 = (int64_t)(x22);
            if (cond_16) goto loc_934b5c;
        }
        x10 = (int64_t)((x22 + ((x11 & 0x3ffffffffffffffc) << 3)));
        x12 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x24 + 16));
        x15 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x24 + ((x11 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x14);
            x13 = (int64_t)((x13 + 32));
            x14 = (int64_t)((x14 + 32));
            x15 = (int64_t)((x15 - 4));
        } while (x15 != 0);
        if (x11 != x12) {
            loc_934b5c: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x21);
            x10 = (int64_t)((x10 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_934b5c;
        }
        x9 = (int64_t)((x0 + (x9 << 3)));
        x21 = (int64_t)(*(int64_t*)(arg0));
        goto loc_934b74;
        loc_934bb8:
        auto call_25_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_25_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_25_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_25_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x9349f4..0x934c0c: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x23b49d8) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType20TStdDequeManipulatorIN16ConveyorSeedBank21PendingConveyorPacketEEE
    //   [1] 0x9332fc  own implementation (rendered above); introduced by N10Reflection11RCustomType20TStdDequeManipulatorIN16ConveyorSeedBank21PendingConveyorPacketEEE; deleting destructor (calls operator delete)
    //   [2] 0x933300  own implementation (rendered above); introduced by N10Reflection11RCustomType20TStdDequeManipulatorIN16ConveyorSeedBank21PendingConveyorPacketEEE; deleting destructor (calls operator delete)
    //   [3] 0x9336e0  own implementation (rendered above); introduced by N10Reflection11RCustomType20TStdDequeManipulatorIN16ConveyorSeedBank21PendingConveyorPacketEEE
};
