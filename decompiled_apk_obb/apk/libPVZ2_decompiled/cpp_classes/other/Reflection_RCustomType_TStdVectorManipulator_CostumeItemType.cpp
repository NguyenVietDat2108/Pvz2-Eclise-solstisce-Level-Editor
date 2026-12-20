// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI15CostumeItemTypeEE | VTable: 0x24db008 (4 virtual slots) | type_info 0x24db030
// C++ name: Reflection::RCustomType::TStdVectorManipulator<CostumeItemType>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI15CostumeItemTypeEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_CostumeItemType : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14a19b0 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x14a19b0..0x14a19b4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x14a19b4 (644 bytes, 161 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_14a1be8;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_14a1af8;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_14a1b00;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_14a1b0c;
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
            loc_14a1c14:
        x0 = 1;
        loc_14a1bf8:
        return x0;
        loc_14a1af8:
        x0 = 0;
        loc_14a1be8:
        goto loc_14a1bf8;
        loc_14a1b00:
        sub_5b2bb0((x22 + 16), sp);
        loc_14a1b0c:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4) * 0x8e38e38e38e38e39));
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x25 = (int64_t)(((int32_t)x0));
            if ((uint64_t)((((int64_t)((x23 - x8)) >> 4) * 0x8e38e38e38e38e39)) < (uint64_t)(x25)) {
                sub_14a1c54(arg1, (x25 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x26 = (int64_t)((x8 + (x25 * 144)));
                    if (x26 != x23) {
                        do {
                            ((RtObject*)((x23 - 0x90)))->vfunc_2();
                            x23 = (int64_t)((x23 - 0x90));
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
                x23 = (int64_t)((x23 + 144));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x25));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_14a1be8;
        // 0x14a19b4..0x14a1c38: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x14a1c38 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4))) * 0x38e38e39);
        // 0x14a1c38..0x14a1c54: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x149fab0 (376 bytes, 94 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_149fab0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)(arg0) = &vtable_CostumeItemType;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        memset@plt((arg0 + 40), 0, 96);
        *(int32_t*)((char*)(arg0) + 0x88) = 1;
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        sub_5afa28((arg0 + 40), g_data_0x1c7dc30, 0);
        sub_5afa28((arg0 + 64), g_data_0x1c7dc30, 0);
        auto call_0_5 = sub_5afa28((arg0 + 88), g_data_0x1c7dc30, 0);
        *(int32_t*)((char*)(arg0) + 0x88) = 1;
        return call_0_5;
        // 0x149fab0..0x149fc28: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x14a1c54 (648 bytes, 162 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a1c54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 4) * 0x8e38e38e38e38e39);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0x8e38e38e38e38e39;
        x21 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x21)) {
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)(((((int64_t)((x0 - *(int64_t*)(arg0))) >> 4) * x9) + arg1));
            x10 = (int64_t)(*(int64_t*)(arg0));
            x20 = (int64_t)((((int64_t)((x0 - *(int64_t*)(arg0))) >> 4) * prev_x9_1));
            x24 = 0x1c71c71c71c71c7;
            if ((uint64_t)(x9) > (uint64_t)(x24)) goto loc_14a1e9c;
            x8 = (int64_t)((((int64_t)((x8 - x10)) >> 4) * 0x8e38e38e38e38e39));
            if ((uint64_t)(x8) <= (uint64_t)(0xe38e38e38e38e2)) {
                x24 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x24 == 0) goto loc_14a1e4c;
            }
            auto call_4_1 = operator_new@plt(((x24 + (x24 << 3)) << 4));
            x22 = (int64_t)(call_4_1);
            loc_14a1d18: // loop header
            int64_t prev_x20_5 = x20;
            x20 = (int64_t)((x22 + (x20 * 144)));
            x23 = (int64_t)((x22 + (prev_x20_5 * 144)));
            x24 = (int64_t)((x22 + (x24 * 144)));
            do {
                auto call_6_1 = sub_149fab0(x20);
                x0 = (int64_t)(call_6_1);
                x20 = (int64_t)((x20 + 144));
                x21 = (int64_t)((x21 - 1));
            } while (x21 != 0);
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if (x9 == x21) goto loc_14a1e54;
            x8 = 0;
            x10 = (int64_t)((x21 - x9));
            x11 = (int64_t)(&vtable_ObjectTypeDescriptor);
            x12 = (int64_t)(&vtable_CostumeItemType);
            do {
                *(int64_t*)((char*)((x23 + x8)) - 0x90) = x11;
                *(int64_t*)((char*)((x23 + x8)) - 0x78) = *(int64_t*)((char*)((x9 + x8)) - 0x78);
                *(__int128*)((char*)((x23 + x8)) - 0x88) = *(__int128*)((char*)((x9 + x8)) - 0x88);
                *(int64_t*)((char*)((x9 + x8)) - 0x88) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x80) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x78) = 0;
                *(int64_t*)((char*)((x23 + x8)) - 0x90) = x12;
                *(int32_t*)((char*)((x23 + x8)) - 0x70) = ((int32_t)(*(int32_t*)((char*)((x9 + x8)) - 0x70)));
                *(int64_t*)((char*)((x23 + x8)) - 0x58) = *(int64_t*)((char*)((x9 + x8)) - 0x58);
                *(__int128*)((char*)((x23 + x8)) - 0x68) = *(__int128*)((char*)((x9 + x8)) - 0x68);
                *(int64_t*)((char*)((x9 + x8)) - 0x68) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x60) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x58) = 0;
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
                *(int64_t*)((char*)((x23 + x8)) - 0x20) = 0;
                *(int64_t*)((char*)((x23 + x8)) - 0x18) = 0;
                *(int64_t*)((char*)((x23 + x8)) - 0x10) = 0;
                *(__int128*)((char*)((x23 + x8)) - 0x20) = *(__int128*)((char*)((x9 + x8)) - 0x20);
                *(int64_t*)((char*)((x23 + x8)) - 0x10) = *(int64_t*)((char*)((x9 + x8)) - 0x10);
                *(int64_t*)((char*)((x9 + x8)) - 0x18) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x10) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x20) = 0;
                *(int32_t*)((char*)((x23 + x8)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x9 + x8)) - 0x8)));
                x8 = (int64_t)((x8 - 144));
            } while (x10 != x8);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)((x23 + x8));
            goto loc_14a1e58;
        }
        do {
            sub_149fab0();
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 144);
            x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 144));
            x21 = (int64_t)((x21 - 1));
        } while (x21 != 0);
        do {
            return x0;
            loc_14a1e4c:
            x22 = 0;
            goto loc_14a1d18;
            loc_14a1e54:
            x22 = (int64_t)(x21);
            loc_14a1e58:
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            *(int64_t*)((char*)(arg0) + 0x10) = x24;
            if (x21 != x22) {
                do {
                    auto vcall_16_1 = ((RtObject*)((x21 - 0x90)))->vfunc_2();
                    x0 = (int64_t)(vcall_16_1);
                    x21 = (int64_t)((x21 - 0x90));
                } while (x22 != x21);
            }
        } while (x22 == 0);
        return operator_delete@plt(x22);
        loc_14a1e9c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x14a1c54..0x14a1edc: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24db008) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI15CostumeItemTypeEE
    //   [1] 0x14a19b0  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI15CostumeItemTypeEE; deleting destructor (calls operator delete)
    //   [2] 0x14a19b4  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI15CostumeItemTypeEE; deleting destructor (calls operator delete)
    //   [3] 0x14a1c38  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI15CostumeItemTypeEE
};
