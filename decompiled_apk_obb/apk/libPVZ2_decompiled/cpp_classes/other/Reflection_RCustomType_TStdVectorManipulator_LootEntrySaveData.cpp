// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI17LootEntrySaveDataEE | VTable: 0x23a9068 (4 virtual slots) | type_info 0x23a9090
// C++ name: Reflection::RCustomType::TStdVectorManipulator<LootEntrySaveData>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI17LootEntrySaveDataEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_LootEntrySaveData : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x896c4c (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x896c4c..0x896c50: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x896c50 (644 bytes, 161 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x8 = (int64_t)(arg3);
        x21 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x10))) != 0) {
            auto call_1_1 = sub_5b2aa4(*(int64_t*)(arg2), x8);
            x0 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)(arg2));
            x23 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_896e84;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_896d94;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_896d9c;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_896da8;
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
            loc_896eb0:
        x0 = 1;
        loc_896e94:
        return x0;
        loc_896d94:
        x0 = 0;
        loc_896e84:
        goto loc_896e94;
        loc_896d9c:
        sub_5b2bb0((x22 + 16), sp);
        loc_896da8:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x9 = (int64_t)(*(int64_t*)(arg1));
            x10 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4) * 0xaaaaaaaaaaaaaaab));
            x23 = (int64_t)(((int32_t)x0));
            if ((uint64_t)((((int64_t)((x8 - x9)) >> 4) * 0xaaaaaaaaaaaaaaab)) < (uint64_t)(x23)) {
                sub_896ef0(arg1, (x23 - x10));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x25 = (int64_t)((x9 + (x23 * 48)));
                    if (x25 != x8) {
                        x26 = (int64_t)(x8);
                        do {
                            x26 = (int64_t)((x26 - 0x30));
                            if ((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x20));
                            }
                            x8 = (int64_t)(x26);
                        } while (x25 != x8);
                    }
                    *(int64_t*)((char*)(arg1) + 0x8) = x25;
                }
            }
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
        goto loc_896e84;
        // 0x896c50..0x896ed4: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 34 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x896ed4 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4))) * 0xaaaaaaab);
        // 0x896ed4..0x896ef0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x896ef0 (648 bytes, 162 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_896ef0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 4) * 0xaaaaaaaaaaaaaaab);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)(((((int64_t)((x21 - *(int64_t*)(arg0))) >> 4) * x9) + arg1));
            x10 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)((((int64_t)((x21 - *(int64_t*)(arg0))) >> 4) * prev_x9_1));
            x23 = 0x555555555555555;
            if ((uint64_t)(x9) > (uint64_t)(x23)) goto loc_89710c;
            x8 = (int64_t)((((int64_t)((x8 - x10)) >> 4) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0x2aaaaaaaaaaaaa9)) {
                x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x23 == 0) goto loc_897090;
            }
            auto call_4_1 = operator_new@plt(((x23 + (x23 << 1)) << 4));
            x22 = (int64_t)(call_4_1);
            loc_896fa0: // loop header
            *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1bb20d0) /* rodata 0x1bb20d0: u32x4={0x0, 0x0, 0xe0000000, 0x47efffff} */;
            int64_t prev_x21_5 = x21;
            x21 = (int64_t)((x22 + (x21 * 48)));
            int64_t prev_x23_5 = x23;
            x23 = (int64_t)(g_data_0x1c7dc30);
            x24 = (int64_t)((x22 + (prev_x21_5 * 48)));
            x25 = (int64_t)((x22 + (prev_x23_5 * 48)));
            do {
                *(int64_t*)(x21) = 0;
                *(int64_t*)((char*)(x21) + 0x8) = 0;
                *(int64_t*)((char*)(x21) + 0x10) = 0;
                auto call_6_1 = sub_5afa28(x21, x23, 0);
                *(int64_t*)((char*)(x21) + 0x28) = 0;
                *(__int128*)((char*)(x21) + 0x18) = *(__int128*)(&local_0);
                x0 = (int64_t)(call_6_1);
                x20 = (int64_t)((x20 - 1));
                x21 = (int64_t)((x21 + 48));
            } while (x20 != 0);
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x9 == x8) goto loc_897098;
            do {
                *(int64_t*)((char*)(x24) - 0x20) = *(int64_t*)((char*)(x9) - 0x20);
                *(__int128*)((char*)(x24) - 0x30) = *(__int128*)((char*)(x9) - 0x30);
                *(int64_t*)((char*)(x9) - 0x28) = 0;
                *(int64_t*)((char*)(x9) - 0x20) = 0;
                *(int64_t*)((char*)(x9) - 0x30) = 0;
                *(int64_t*)((char*)(x24) - 0x8) = *(int64_t*)((char*)(x9) - 0x8);
                *(__int128*)((char*)(x24) - 0x18) = *(__int128*)((char*)(x9) - 0x18);
                x9 = (int64_t)((x9 - 48));
                x24 = (int64_t)((x24 - 48));
            } while (x8 != x9);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(*(int64_t*)(arg0));
            goto loc_89709c;
        }
        *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1bb20d0) /* rodata 0x1bb20d0: u32x4={0x0, 0x0, 0xe0000000, 0x47efffff} */;
        x22 = (int64_t)(g_data_0x1c7dc30);
        do {
            *(int64_t*)(x21) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            *(int64_t*)((char*)(x21) + 0x10) = 0;
            auto call_11_1 = sub_5afa28(x21, x22, 0);
            *(int64_t*)((char*)(x21) + 0x28) = 0;
            *(__int128*)((char*)(x21) + 0x18) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 48);
            x0 = (int64_t)(call_11_1);
            x20 = (int64_t)((x20 - 1));
            x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 48));
        } while (x20 != 0);
        loc_8970f0:
        return x0;
        loc_897090:
        x22 = 0;
        goto loc_896fa0;
        loc_897098:
        x20 = (int64_t)(x8);
        loc_89709c:
        *(int64_t*)(arg0) = x24;
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        if (x8 != x20) {
            x19 = (int64_t)(x8);
            do {
                x19 = (int64_t)((x19 - 0x30));
                if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                    auto call_18_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x20));
                    x0 = (int64_t)(call_18_1);
                }
                x8 = (int64_t)(x19);
            } while (x20 != x8);
        }
        if (x20 != 0) {
            return operator_delete@plt(x20);
        }
        goto loc_8970f0;
        loc_89710c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x896ef0..0x897178: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 36 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x23a9068) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI17LootEntrySaveDataEE
    //   [1] 0x896c4c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI17LootEntrySaveDataEE; deleting destructor (calls operator delete)
    //   [2] 0x896c50  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI17LootEntrySaveDataEE; deleting destructor (calls operator delete)
    //   [3] 0x896ed4  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI17LootEntrySaveDataEE
};
