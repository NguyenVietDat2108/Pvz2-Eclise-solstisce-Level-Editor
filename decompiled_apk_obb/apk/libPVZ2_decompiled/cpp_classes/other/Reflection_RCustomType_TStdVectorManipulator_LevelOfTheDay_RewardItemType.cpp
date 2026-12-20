// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI28LevelOfTheDay_RewardItemTypeEE | VTable: 0x237ac68 (4 virtual slots) | type_info 0x237ac90
// C++ name: Reflection::RCustomType::TStdVectorManipulator<LevelOfTheDay_RewardItemType>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI28LevelOfTheDay_RewardItemTypeEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_LevelOfTheDay_RewardItemType : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5eb26c (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x5eb26c..0x5eb270: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x5eb270 (636 bytes, 159 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_5eb49c;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_5eb3b4;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_5eb3bc;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_5eb3c8;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xeeeeeeef), 253);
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
                x23 = (int64_t)((x23 + 120));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_5eb4c8:
        x0 = 1;
        loc_5eb4ac:
        return x0;
        loc_5eb3b4:
        x0 = 0;
        loc_5eb49c:
        goto loc_5eb4ac;
        loc_5eb3bc:
        sub_5b2bb0((x22 + 16), sp);
        loc_5eb3c8:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * 0xeeeeeeeeeeeeeeef));
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x25 = (int64_t)(((int32_t)x0));
            if ((uint64_t)((((int64_t)((x23 - x8)) >> 3) * 0xeeeeeeeeeeeeeeef)) < (uint64_t)(x25)) {
                sub_5eb508(arg1, (x25 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x26 = (int64_t)((x8 + (x25 * 120)));
                    if (x26 != x23) {
                        do {
                            ((RtObject*)((x23 - 0x78)))->vfunc_2();
                            x23 = (int64_t)((x23 - 0x78));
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
                x23 = (int64_t)((x23 + 120));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x25));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_5eb49c;
        // 0x5eb270..0x5eb4ec: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x5eb4ec (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xeeeeeeef);
        // 0x5eb4ec..0x5eb508: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5b7c9c (284 bytes, 71 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b7c9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)(arg0) = &vtable_LevelOfTheDay_RewardItemType;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((arg0 + 0x40)) = 0;
        *(int64_t*)((arg0 + 0x60)) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x70) = 0;
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        sub_5afa28((arg0 + 0x28), g_data_0x1c7dc30, 0);
        sub_5afa28((arg0 + 0x40), g_data_0x1c7dc30, 0);
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        auto call_0_4 = sub_5afa28((arg0 + 0x60), g_data_0x1c7dc30, 0);
        return call_0_4;
        // 0x5b7c9c..0x5b7db8: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x5eb508 (588 bytes, 147 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5eb508(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xeeeeeeeeeeeeeeef);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xeeeeeeeeeeeeeeef;
        x21 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x21)) {
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)(((((int64_t)((x0 - *(int64_t*)(arg0))) >> 3) * x9) + arg1));
            x10 = (int64_t)(*(int64_t*)(arg0));
            x20 = (int64_t)((((int64_t)((x0 - *(int64_t*)(arg0))) >> 3) * prev_x9_1));
            x24 = 0x222222222222222;
            if ((uint64_t)(x9) > (uint64_t)(x24)) goto loc_5eb714;
            x8 = (int64_t)((((int64_t)((x8 - x10)) >> 3) * 0xeeeeeeeeeeeeeeef));
            if ((uint64_t)(x8) <= (uint64_t)(0x111111111111110)) {
                x24 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x24 == 0) goto loc_5eb6c4;
            }
            auto call_4_1 = operator_new@plt((x24 * 120));
            x22 = (int64_t)(call_4_1);
            loc_5eb5b0: // loop header
            int64_t prev_x20_5 = x20;
            x20 = (int64_t)((x22 + (x20 * 120)));
            x23 = (int64_t)((x22 + (prev_x20_5 * 120)));
            x24 = (int64_t)((x22 + (x24 * 120)));
            do {
                auto call_6_1 = sub_5b7c9c(x20);
                x0 = (int64_t)(call_6_1);
                x20 = (int64_t)((x20 + 120));
                x21 = (int64_t)((x21 - 1));
            } while (x21 != 0);
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if (x9 == x21) goto loc_5eb6cc;
            x8 = 0;
            x10 = (int64_t)((x21 - x9));
            x11 = (int64_t)(&vtable_ObjectTypeDescriptor);
            x12 = (int64_t)(&vtable_LevelOfTheDay_RewardItemType);
            do {
                *(int64_t*)((char*)((x23 + x8)) - 0x78) = x11;
                *(int64_t*)((char*)((x23 + x8)) - 0x60) = *(int64_t*)((char*)((x9 + x8)) - 0x60);
                *(__int128*)((char*)((x23 + x8)) - 0x70) = *(__int128*)((char*)((x9 + x8)) - 0x70);
                *(int64_t*)((char*)((x9 + x8)) - 0x70) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x68) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x60) = 0;
                *(int64_t*)((char*)((x23 + x8)) - 0x78) = x12;
                *(int32_t*)((char*)((x23 + x8)) - 0x58) = ((int32_t)(*(int32_t*)((char*)((x9 + x8)) - 0x58)));
                *(int64_t*)((char*)((x23 + x8)) - 0x40) = *(int64_t*)((char*)((x9 + x8)) - 0x40);
                *(__int128*)((char*)((x23 + x8)) - 0x50) = *(__int128*)((char*)((x9 + x8)) - 0x50);
                *(int64_t*)((char*)((x9 + x8)) - 0x50) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x48) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x40) = 0;
                *(int64_t*)((char*)((x23 + x8)) - 0x28) = *(int64_t*)((char*)((x9 + x8)) - 0x28);
                *(__int128*)((char*)((x23 + x8)) - 0x38) = *(__int128*)((char*)((x9 + x8)) - 0x38);
                *(int64_t*)((char*)((x9 + x8)) - 0x30) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x28) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x38) = 0;
                *(int64_t*)((char*)((x23 + x8)) - 0x20) = *(int64_t*)((char*)((x9 + x8)) - 0x20);
                *(int64_t*)((char*)((x23 + x8)) - 0x8) = *(int64_t*)((char*)((x9 + x8)) - 0x8);
                *(__int128*)((char*)((x23 + x8)) - 0x18) = *(__int128*)((char*)((x9 + x8)) - 0x18);
                *(int64_t*)((char*)((x9 + x8)) - 0x18) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x10) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x8) = 0;
                x8 = (int64_t)((x8 - 120));
            } while (x10 != x8);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)((x23 + x8));
            goto loc_5eb6d0;
        }
        do {
            sub_5b7c9c();
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 120);
            x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 120));
            x21 = (int64_t)((x21 - 1));
        } while (x21 != 0);
        do {
            return x0;
            loc_5eb6c4:
            x22 = 0;
            goto loc_5eb5b0;
            loc_5eb6cc:
            x22 = (int64_t)(x21);
            loc_5eb6d0:
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            *(int64_t*)((char*)(arg0) + 0x10) = x24;
            if (x21 != x22) {
                do {
                    auto vcall_16_1 = ((RtObject*)((x21 - 0x78)))->vfunc_2();
                    x0 = (int64_t)(vcall_16_1);
                    x21 = (int64_t)((x21 - 0x78));
                } while (x22 != x21);
            }
        } while (x22 == 0);
        return operator_delete@plt(x22);
        loc_5eb714:
        throw_length_error_0x5ac8b8(arg0);
        // 0x5eb508..0x5eb754: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x237ac68) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI28LevelOfTheDay_RewardItemTypeEE
    //   [1] 0x5eb26c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI28LevelOfTheDay_RewardItemTypeEE; deleting destructor (calls operator delete)
    //   [2] 0x5eb270  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI28LevelOfTheDay_RewardItemTypeEE; deleting destructor (calls operator delete)
    //   [3] 0x5eb4ec  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI28LevelOfTheDay_RewardItemTypeEE
};
