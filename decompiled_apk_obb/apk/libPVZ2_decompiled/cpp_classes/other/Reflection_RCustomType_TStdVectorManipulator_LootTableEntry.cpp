// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI14LootTableEntryEE | VTable: 0x23a8f78 (4 virtual slots) | type_info 0x23a8fa0
// C++ name: Reflection::RCustomType::TStdVectorManipulator<LootTableEntry>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI14LootTableEntryEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_LootTableEntry : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8958b8 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x8958b8..0x8958bc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x8958bc (552 bytes, 138 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_895a94;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_895a00;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_895a08;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_895a14;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4))) * 0x38e38e39), 253);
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
                x23 = (int64_t)((x23 + 144));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_895ac0:
        x0 = 1;
        loc_895aa4:
        return x0;
        loc_895a00:
        x0 = 0;
        loc_895a94:
        goto loc_895aa4;
        loc_895a08:
        sub_5b2bb0((x22 + 16), sp);
        loc_895a14:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            sub_895b00(arg1, ((int32_t)x0));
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
                x25 = (int64_t)((x25 + 144));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_895a94;
        // 0x8958bc..0x895ae4: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x895ae4 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4))) * 0x38e38e39);
        // 0x895ae4..0x895b00: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x895b00 (264 bytes, 66 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_895b00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0x8e38e38e38e38e39));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) * 0x8e38e38e38e38e39)) < (uint64_t)(x1)) {
            return sub_895c08(arg0, (x1 - x9));
        }
        if ((nzcv & 6u) == 2u) {
            x21 = (int64_t)((x8 + (x1 * 144)));
            if (x21 != x20) {
                x22 = 0;
                x23 = (int64_t)(((x8 + (x1 * 144)) - x20));
                do {
                    x24 = (int64_t)((x20 + x22));
                    if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x18))) & 1) != 0) {
                        auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x8));
                        x0 = (int64_t)(call_6_1);
                    }
                    if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x30))) & 1) != 0) {
                        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)((x20 + x22)) - 0x20));
                        x0 = (int64_t)(call_8_1);
                    }
                    x24 = (int64_t)((x20 + x22));
                    if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x48))) & 1) != 0) {
                        auto call_10_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x38));
                        x0 = (int64_t)(call_10_1);
                    }
                    if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x60))) & 1) != 0) {
                        auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)((x20 + x22)) - 0x50));
                        x0 = (int64_t)(call_12_1);
                    }
                    x8 = (int64_t)((x20 + x22));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x90))) & 1) != 0) {
                        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x80));
                        x0 = (int64_t)(call_14_1);
                    }
                    x22 = (int64_t)((x22 - 144));
                } while (x23 != x22);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
        }
        return x0;
        // 0x895b00..0x895c08: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x895c08 (628 bytes, 157 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_895c08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 4) * 0x8e38e38e38e38e39);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0x8e38e38e38e38e39;
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x8 = (int64_t)((arg0 + 0x10));
            int64_t prev_x10_1 = x10;
            x10 = (int64_t)(((((int64_t)((x0 - *(int64_t*)(arg0))) >> 4) * x10) + arg1));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)((((int64_t)((x0 - *(int64_t*)(arg0))) >> 4) * prev_x10_1));
            x24 = 0x1c71c71c71c71c7;
            if ((uint64_t)(x10) > (uint64_t)(x24)) goto loc_895e60;
            x9 = (int64_t)((((int64_t)((x9 - x11)) >> 4) * 0x8e38e38e38e38e39));
            if ((uint64_t)(x9) >= (uint64_t)(0xe38e38e38e38e3)) goto loc_895d00;
            local_18 = 0;
            local_20 = (int64_t)(x8);
            x22 = (int64_t)((sp + 24));
            x24 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x10)) ? x10 : (x9 << 1)));
            if (x24 != 0) goto loc_895d0c;
            x8 = 0;
            goto loc_895d1c;
        }
        do {
            sub_895f4c();
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 144);
            x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 144));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_895e34:
        return x0;
        loc_895d00:
        local_18 = 0;
        local_20 = (int64_t)(x8);
        x22 = (int64_t)((sp + 24));
        loc_895d0c:
        auto call_8_1 = operator_new@plt(((x24 + (x24 << 3)) << 4));
        x8 = (int64_t)(call_8_1);
        loc_895d1c:
        local_0 = (int64_t)(x8);
        local_8 = (int64_t)((x8 + (x23 * 144)));
        local_10 = (int64_t)((x8 + (x23 * 144)));
        local_18 = (int64_t)((x8 + (x24 * 144)));
        do {
            sub_895f4c();
            local_10 = (int64_t)((local_10 + 144));
            x0 = (int64_t)((local_10 + 144));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x9 != x8) {
            x10 = (int64_t)((local_8 - 144));
            do {
                *(int64_t*)((char*)(x10) + 0x10) = *(int64_t*)((char*)(x9) - 0x80);
                *(__int128*)(x10) = *(__int128*)((char*)(x9) - 0x90);
                *(int64_t*)((char*)(x9) - 0x88) = 0;
                *(int64_t*)((char*)(x9) - 0x80) = 0;
                *(int64_t*)((char*)(x9) - 0x90) = 0;
                *(int64_t*)((char*)(x10) + 0x28) = *(int64_t*)((char*)(x9) - 0x68);
                *(__int128*)((char*)(x10) + 0x18) = *(__int128*)((char*)(x9) - 0x78);
                *(int64_t*)((char*)(x10) + 0x40) = *(int64_t*)((char*)(x9) - 0x50);
                *(__int128*)((char*)(x10) + 0x30) = *(__int128*)((char*)(x9) - 0x60);
                *(int64_t*)((char*)(x9) - 0x60) = 0;
                *(int64_t*)((char*)(x9) - 0x58) = 0;
                *(int64_t*)((char*)(x9) - 0x50) = 0;
                *(int64_t*)((char*)(x10) + 0x58) = *(int64_t*)((char*)(x9) - 0x38);
                *(__int128*)((char*)(x10) + 0x48) = *(__int128*)((char*)(x9) - 0x48);
                *(int64_t*)((char*)(x9) - 0x40) = 0;
                *(int64_t*)((char*)(x9) - 0x38) = 0;
                *(int64_t*)((char*)(x9) - 0x48) = 0;
                *(int64_t*)((char*)(x10) + 0x70) = *(int64_t*)((char*)(x9) - 0x20);
                *(__int128*)((char*)(x10) + 0x60) = *(__int128*)((char*)(x9) - 0x30);
                *(int64_t*)((char*)(x9) - 0x28) = 0;
                *(int64_t*)((char*)(x9) - 0x20) = 0;
                *(int64_t*)((char*)(x9) - 0x30) = 0;
                *(int64_t*)((char*)(x10) + 0x88) = *(int64_t*)((char*)(x9) - 0x8);
                *(__int128*)((char*)(x10) + 0x78) = *(__int128*)((char*)(x9) - 0x18);
                *(int64_t*)((char*)(x9) - 0x10) = 0;
                *(int64_t*)((char*)(x9) - 0x8) = 0;
                *(int64_t*)((char*)(x9) - 0x18) = 0;
                local_8 = (int64_t)(x10);
                x9 = (int64_t)((x9 - 144));
                x10 = (int64_t)((x10 - 144));
            } while (x8 != x9);
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)((x10 + 144));
            goto loc_895e10;
        }
        x10 = (int64_t)(local_8);
        loc_895e10:
        *(int64_t*)(arg0) = x10;
        *(int64_t*)((char*)(arg0) + 0x8) = x0;
        local_8 = (int64_t)(x8);
        local_10 = (int64_t)(x9);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(x22);
        *(int64_t*)(x22) = *(int64_t*)((char*)(arg0) + 0x10);
        local_0 = (int64_t)(x8);
        auto call_16_1 = sub_895e7c(sp);
        x0 = (int64_t)(call_16_1);
        goto loc_895e34;
        loc_895e60:
        throw_length_error_0x5ac8b8(arg0);
        // 0x895c08..0x895e7c: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x895e7c (208 bytes, 52 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_895e7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_895ea0: // loop header
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x21 != x20) {
            *(int64_t*)((char*)(arg0) + 0x10) = (x21 - 144);
            x22 = (int64_t)((x21 - 144));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) == 0) {
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) goto loc_895ef0;
                loc_895ec4: // loop header
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x48))) & 1) != 0) goto loc_895f00;
                loc_895ecc: // loop header
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x60))) & 1) != 0) goto loc_895f10;
                loc_895ed4: // loop header
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) goto loc_895ea0;
                goto loc_895e98;
            }
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) == 0) goto loc_895ec4;
            loc_895ef0:
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x48))) & 1) == 0) goto loc_895ecc;
            loc_895f00:
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x38));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x60))) & 1) == 0) goto loc_895ed4;
            loc_895f10:
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x50));
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) goto loc_895ea0;
            goto loc_895e98;
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        loc_895e98: // loop header
        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x80));
        goto loc_895ea0;
        // 0x895e7c..0x895f4c: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x895f4c (296 bytes, 74 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_895f4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        memset@plt((arg0 + 48), 0, 96);
        sub_5afa28(arg0, g_data_0x1c7dc30, 0);
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        sub_5afa28((arg0 + 48), g_data_0x1c7dc30, 0);
        sub_5afa28((arg0 + 72), g_data_0x1c7dc30, 0);
        auto call_0_5 = sub_5afa28((arg0 + 120), g_data_0x1c7dc30, 0);
        return call_0_5;
        // 0x895f4c..0x896074: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x23a8f78) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI14LootTableEntryEE
    //   [1] 0x8958b8  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI14LootTableEntryEE; deleting destructor (calls operator delete)
    //   [2] 0x8958bc  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI14LootTableEntryEE; deleting destructor (calls operator delete)
    //   [3] 0x895ae4  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI14LootTableEntryEE
};
