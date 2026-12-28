// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI28JoustSeasonProgressionRewardEE | VTable: 0x2393748 (4 virtual slots) | type_info 0x2393770
// C++ name: Reflection::RCustomType::TStdVectorManipulator<JoustSeasonProgressionReward>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI28JoustSeasonProgressionRewardEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_JoustSeasonProgressionReward : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x7374c8 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x7374c8..0x7374cc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x7374cc (552 bytes, 138 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_7376a4;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_737610;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_737618;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_737624;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xf0f0f0f1), 253);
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
                x23 = (int64_t)((x23 + 136));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_7376d0:
        x0 = 1;
        loc_7376b4:
        return x0;
        loc_737610:
        x0 = 0;
        loc_7376a4:
        goto loc_7376b4;
        loc_737618:
        sub_5b2bb0((x22 + 16), sp);
        loc_737624:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            sub_737710(arg1, ((int32_t)x0));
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
                x25 = (int64_t)((x25 + 136));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_7376a4;
        // 0x7374cc..0x7376f4: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x7376f4 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xf0f0f0f1);
        // 0x7376f4..0x737710: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x737004 (376 bytes, 94 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_737004(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0;
        sub_5b7c9c((arg0 + 8));
        *(int32_t*)(arg0) = 0;
        sub_5b7c9c(sp);
        sub_737288((arg0 + 8), sp);
        local_0 = (int64_t)(&vtable_LevelOfTheDay_RewardItemType);
        if (((local_60) & 1) == 0) {
            if (((local_40) & 1) != 0) goto loc_7370dc;
            loc_73706c: // loop header
            if (((local_28) & 1) != 0) {
                loc_737074: // loop header
                operator_delete@plt(local_38);
            }
            loc_73707c: // loop header
            local_0 = (int64_t)(&vtable_ObjectTypeDescriptor);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            auto call_6_1 = Sexy_RtObject_vfunc_2_0x163b344(sp);
            *(uint8_t*)((char*)(arg0) + 0x80) = 0;
            x0 = (int64_t)(call_6_1);
            return x0;
        }
        operator_delete@plt(local_70);
        if (((local_40) & 1) == 0) goto loc_73706c;
        loc_7370dc:
        operator_delete@plt(local_50);
        if (((local_28) & 1) != 0) goto loc_737074;
        goto loc_73707c;
        // 0x737004..0x73717c: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x737288 (364 bytes, 91 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_737288(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0;
        x21 = (int64_t)((arg0 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(arg0) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x18)) = 0;
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
        }
        sub_5c4644(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)((arg1 + 8)) + 0x10);
        *(__int128*)(arg0) = *(__int128*)((arg1 + 8));
        *(int64_t*)((char*)((arg1 + 8)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 8)) + 0x10) = 0;
        *(int64_t*)((arg1 + 8)) = 0;
        *(int32_t*)((char*)((arg0 + 0x28)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)));
        x22 = (int64_t)((arg0 + 0x28));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x38)) = 0;
            *(int64_t*)((char*)(arg0) + 0x30) = 0;
        }
        sub_5c4644(x22, 0);
        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)((arg1 + 40)) + 0x10);
        *(__int128*)(x22) = *(__int128*)((arg1 + 40));
        *(int64_t*)((char*)((arg1 + 40)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 40)) + 0x10) = 0;
        *(int64_t*)((arg1 + 40)) = 0;
        x21 = (int64_t)((arg0 + 0x40));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x50)) = 0;
            *(int64_t*)((char*)(arg0) + 0x48) = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((arg1 + 64)) + 0x10);
        *(__int128*)(x21) = *(__int128*)((arg1 + 64));
        *(int64_t*)((char*)((arg1 + 64)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 64)) + 0x10) = 0;
        *(int64_t*)((arg1 + 64)) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) - 0x8) = *(int64_t*)((char*)(arg1) + 0x58);
        x22 = (int64_t)((arg0 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x70)) = 0;
            *(int64_t*)((char*)(arg0) + 0x68) = 0;
        }
        sub_5c4644(x22, 0);
        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)((arg1 + 96)) + 0x10);
        *(__int128*)(x22) = *(__int128*)((arg1 + 96));
        *(int64_t*)((arg1 + 96)) = 0;
        *(int64_t*)((char*)((arg1 + 96)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 96)) + 0x10) = 0;
        return arg0;
        // 0x737288..0x7373f4: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x737710 (304 bytes, 76 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_737710(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xf0f0f0f0f0f0f0f1));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) * 0xf0f0f0f0f0f0f0f1)) < (uint64_t)(x1)) {
            return sub_737840(arg0, (x1 - x9));
        }
        if ((nzcv & 6u) == 2u) {
            x21 = (int64_t)((x8 + (x1 * 136)));
            if (x21 != x20) {
                x22 = 0;
                x23 = (int64_t)(&vtable_LevelOfTheDay_RewardItemType);
                x24 = (int64_t)(((x8 + (x1 * 136)) - x20));
                x25 = (int64_t)(&vtable_ObjectTypeDescriptor);
                do {
                    *(int64_t*)((char*)((x20 + x22)) - 0x80) = x23;
                    x26 = (int64_t)((x20 + x22));
                    if ((((int32_t)(*(uint8_t*)((char*)(x26) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x26) - 0x10));
                    }
                    if ((((int32_t)(*(uint8_t*)((char*)(x26) - 0x40))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)((x20 + x22)) - 0x30));
                    }
                    x27 = (int64_t)((x20 + x22));
                    if ((((int32_t)(*(uint8_t*)((char*)(x27) - 0x58))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x27) - 0x48));
                    }
                    *(int64_t*)((char*)(x26) - 0x80) = x25;
                    if ((((int32_t)(*(uint8_t*)((char*)(x27) - 0x78))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)((x20 + x22)) - 0x68));
                    }
                    auto call_13_1 = Sexy_RtObject_vfunc_2_0x163b344(((x20 + x22) - 128));
                    x0 = (int64_t)(call_13_1);
                    x22 = (int64_t)((x22 - 136));
                } while (x24 != x22);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
        }
        return x0;
        // 0x737710..0x737840: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x737840 (616 bytes, 154 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_737840(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xf0f0f0f0f0f0f0f1);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0xf0f0f0f0f0f0f0f1;
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x8 = (int64_t)((arg0 + 0x10));
            int64_t prev_x10_1 = x10;
            x10 = (int64_t)(((((int64_t)((x0 - *(int64_t*)(arg0))) >> 3) * x10) + arg1));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)((((int64_t)((x0 - *(int64_t*)(arg0))) >> 3) * prev_x10_1));
            x24 = 0x1e1e1e1e1e1e1e1;
            if ((uint64_t)(x10) > (uint64_t)(x24)) goto loc_737a8c;
            x9 = (int64_t)((((int64_t)((x9 - x11)) >> 3) * 0xf0f0f0f0f0f0f0f1));
            if ((uint64_t)(x9) >= (uint64_t)(0xf0f0f0f0f0f0f0)) goto loc_737918;
            local_18 = 0;
            local_20 = (int64_t)(x8);
            x22 = (int64_t)((sp + 24));
            x24 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x10)) ? x10 : (x9 << 1)));
            if (x24 != 0) goto loc_737924;
            x8 = 0;
            goto loc_737934;
        }
        do {
            sub_737004();
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 136);
            x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 136));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_737a60:
        return x0;
        loc_737918:
        local_18 = 0;
        local_20 = (int64_t)(x8);
        x22 = (int64_t)((sp + 24));
        loc_737924:
        auto call_8_1 = operator_new@plt(((x24 + (x24 << 4)) << 3));
        x8 = (int64_t)(call_8_1);
        loc_737934:
        local_0 = (int64_t)(x8);
        local_8 = (int64_t)((x8 + (x23 * 136)));
        local_10 = (int64_t)((x8 + (x23 * 136)));
        local_18 = (int64_t)((x8 + (x24 * 136)));
        do {
            sub_737004();
            local_10 = (int64_t)((local_10 + 136));
            x0 = (int64_t)((local_10 + 136));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x9 != x8) {
            x10 = (int64_t)(local_8);
            x11 = (int64_t)(&vtable_ObjectTypeDescriptor);
            x12 = (int64_t)(&vtable_LevelOfTheDay_RewardItemType);
            do {
                *(int64_t*)((char*)(x10) - 0x80) = x11;
                *(int32_t*)((char*)(x10) - 0x88) = ((int32_t)(*(int32_t*)((x9 - 0x88))));
                *(int64_t*)((char*)(x10) - 0x68) = *(int64_t*)((char*)((x9 - 0x88)) + 0x20);
                *(__int128*)((char*)(x10) - 0x78) = *(__int128*)((char*)((x9 - 0x88)) + 0x10);
                *(int64_t*)((char*)((x9 - 0x88)) + 0x18) = 0;
                *(int64_t*)((char*)((x9 - 0x88)) + 0x20) = 0;
                *(int64_t*)((char*)((x9 - 0x88)) + 0x10) = 0;
                *(int64_t*)((char*)(x10) - 0x80) = x12;
                *(int32_t*)((char*)(x10) - 0x60) = ((int32_t)(*(int32_t*)((char*)((x9 - 0x88)) + 0x28)));
                *(int64_t*)((char*)(x10) - 0x48) = *(int64_t*)((char*)((x9 - 0x88)) + 0x40);
                *(__int128*)((char*)(x10) - 0x58) = *(__int128*)((char*)((x9 - 0x88)) + 0x30);
                *(int64_t*)((char*)((x9 - 0x88)) + 0x38) = 0;
                *(int64_t*)((char*)((x9 - 0x88)) + 0x40) = 0;
                *(int64_t*)((char*)((x9 - 0x88)) + 0x30) = 0;
                *(int64_t*)((char*)(x10) - 0x30) = *(int64_t*)((char*)((x9 - 0x88)) + 0x58);
                *(__int128*)((char*)(x10) - 0x40) = *(__int128*)((char*)((x9 - 0x88)) + 0x48);
                *(int64_t*)((char*)((x9 - 0x88)) + 0x50) = 0;
                *(int64_t*)((char*)((x9 - 0x88)) + 0x58) = 0;
                *(int64_t*)((char*)((x9 - 0x88)) + 0x48) = 0;
                *(int64_t*)((char*)(x10) - 0x28) = *(int64_t*)((char*)((x9 - 0x88)) + 0x60);
                *(int64_t*)((char*)(x10) - 0x10) = *(int64_t*)((char*)((x9 - 0x88)) + 0x78);
                *(__int128*)((char*)(x10) - 0x20) = *(__int128*)((char*)((x9 - 0x88)) + 0x68);
                *(int64_t*)((char*)((x9 - 0x88)) + 0x70) = 0;
                *(int64_t*)((char*)((x9 - 0x88)) + 0x78) = 0;
                *(int64_t*)((char*)((x9 - 0x88)) + 0x68) = 0;
                *(uint8_t*)((char*)(x10) - 0x8) = ((int32_t)(*(uint8_t*)((char*)((x9 - 0x88)) + 0x80)));
                local_8 = (int64_t)((local_8 - 136));
                x9 = (int64_t)((x9 - 0x88));
                x10 = (int64_t)((local_8 - 136));
            } while (x8 != x9);
            x0 = (int64_t)(local_10);
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_737a3c;
        }
        x10 = (int64_t)(local_8);
        loc_737a3c:
        *(int64_t*)(arg0) = x10;
        *(int64_t*)((char*)(arg0) + 0x8) = x0;
        local_8 = (int64_t)(x8);
        local_10 = (int64_t)(x9);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(x22);
        *(int64_t*)(x22) = *(int64_t*)((char*)(arg0) + 0x10);
        local_0 = (int64_t)(x8);
        auto call_16_1 = sub_737aa8(sp);
        x0 = (int64_t)(call_16_1);
        goto loc_737a60;
        loc_737a8c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x737840..0x737aa8: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x737aa8 (236 bytes, 59 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_737aa8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x24 != x21) {
            x22 = (int64_t)(&vtable_LevelOfTheDay_RewardItemType);
            x23 = (int64_t)(&vtable_ObjectTypeDescriptor);
            do {
                *(int64_t*)((char*)(arg0) + 0x10) = (x24 - 136);
                *(int64_t*)((x24 - 0x80)) = x22;
                x20 = (int64_t)((x24 - 0x80));
                if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x60))) & 1) != 0) goto loc_737ae8;
                if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x40))) & 1) != 0) goto loc_737af8;
                loc_737b2c:
                if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x58))) & 1) != 0) {
                    loc_737b34:
                    operator_delete@plt(*(int64_t*)((char*)(x24) - 0x48));
                }
                loc_737b3c:
                *(int64_t*)((char*)(x24) - 0x80) = x23;
                if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x78))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x24) - 0x68));
                }
                Sexy_RtObject_vfunc_2_0x163b344(x20);
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            } while (x24 != x21);
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        loc_737ae8: // loop header
        operator_delete@plt(*(int64_t*)((char*)(x24) - 0x10));
        if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x40))) & 1) != 0) {
            loc_737af8: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x24) - 0x30));
            if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x58))) & 1) != 0) goto loc_737b34;
            goto loc_737b3c;
        }
        goto loc_737b2c;
        // 0x737aa8..0x737b94: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x2393748) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI28JoustSeasonProgressionRewardEE
    //   [1] 0x7374c8  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI28JoustSeasonProgressionRewardEE; deleting destructor (calls operator delete)
    //   [2] 0x7374cc  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI28JoustSeasonProgressionRewardEE; deleting destructor (calls operator delete)
    //   [3] 0x7376f4  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI28JoustSeasonProgressionRewardEE
};
