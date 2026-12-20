// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI15SongListElementEE | VTable: 0x23a8c58 (4 virtual slots) | type_info 0x23a8c80
// C++ name: Reflection::RCustomType::TStdVectorManipulator<SongListElement>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI15SongListElementEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_SongListElement : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x88e288 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x88e288..0x88e28c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x88e28c (644 bytes, 161 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_88e4c0;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_88e3d0;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_88e3d8;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_88e3e4;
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
            loc_88e4ec:
        x0 = 1;
        loc_88e4d0:
        return x0;
        loc_88e3d0:
        x0 = 0;
        loc_88e4c0:
        goto loc_88e4d0;
        loc_88e3d8:
        sub_5b2bb0((x22 + 16), sp);
        loc_88e3e4:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * 0x4ec4ec4ec4ec4ec5));
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x25 = (int64_t)(((int32_t)x0));
            if ((uint64_t)((((int64_t)((x23 - x8)) >> 3) * 0x4ec4ec4ec4ec4ec5)) < (uint64_t)(x25)) {
                sub_88e52c(arg1, (x25 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x26 = (int64_t)((x8 + (x25 * 104)));
                    if (x26 != x23) {
                        do {
                            ((RtObject*)((x23 - 0x68)))->vfunc_2();
                            x23 = (int64_t)((x23 - 0x68));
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
                x23 = (int64_t)((x23 + 104));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x25));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_88e4c0;
        // 0x88e28c..0x88e510: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x88e510 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * ((int32_t)(0xc4ec4ec5 /* -1890.4615f */)));
        return v0_1;
        // 0x88e510..0x88e52c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8861b8 (288 bytes, 72 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8861b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)(arg0) = &vtable_SongListElement;
        memset@plt((arg0 + 8), 0, 96);
        sub_5afa28((arg0 + 8), g_data_0x1c7dc30, 0);
        sub_5afa28((arg0 + 32), g_data_0x1c7dc30, 0);
        sub_5afa28((arg0 + 56), g_data_0x1c7dc30, 0);
        auto call_0_6 = sub_5afa28((arg0 + 0x50), g_data_0x1c7dc30, 0);
        return call_0_6;
        // 0x8861b8..0x8862d8: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x88e52c (568 bytes, 142 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_88e52c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0x4ec4ec4ec4ec4ec5);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0x4ec4ec4ec4ec4ec5;
        x21 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x21)) {
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)(((((int64_t)((x0 - *(int64_t*)(arg0))) >> 3) * x9) + arg1));
            x10 = (int64_t)(*(int64_t*)(arg0));
            x20 = (int64_t)((((int64_t)((x0 - *(int64_t*)(arg0))) >> 3) * prev_x9_1));
            x24 = 0x276276276276276;
            if ((uint64_t)(x9) > (uint64_t)(x24)) goto loc_88e724;
            x8 = (int64_t)((((int64_t)((x8 - x10)) >> 3) * 0x4ec4ec4ec4ec4ec5));
            if ((uint64_t)(x8) <= (uint64_t)(0x13b13b13b13b13a)) {
                x24 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x24 == 0) goto loc_88e6d4;
            }
            auto call_4_1 = operator_new@plt((x24 * 104));
            x22 = (int64_t)(call_4_1);
            loc_88e5f0: // loop header
            int64_t prev_x20_5 = x20;
            x20 = (int64_t)((x22 + (x20 * 104)));
            x23 = (int64_t)((x22 + (prev_x20_5 * 104)));
            x24 = (int64_t)((x22 + (x24 * 104)));
            do {
                auto call_6_1 = sub_8861b8(x20);
                x0 = (int64_t)(call_6_1);
                x20 = (int64_t)((x20 + 104));
                x21 = (int64_t)((x21 - 1));
            } while (x21 != 0);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if (x8 == x21) goto loc_88e6dc;
            x9 = (int64_t)(&vtable_SongListElement);
            do {
                *(int64_t*)((x23 - 0x68)) = x9;
                *(int64_t*)((char*)((x23 - 0x68)) + 0x18) = *(int64_t*)((char*)(x8) - 0x50);
                *(__int128*)((char*)((x23 - 0x68)) + 0x8) = *(__int128*)((char*)(x8) - 0x60);
                *(int64_t*)((char*)(x8) - 0x60) = 0;
                *(int64_t*)((char*)(x8) - 0x58) = 0;
                *(int64_t*)((char*)(x8) - 0x50) = 0;
                *(int64_t*)((char*)((x23 - 0x68)) + 0x30) = *(int64_t*)((char*)(x8) - 0x38);
                *(__int128*)((char*)((x23 - 0x68)) + 0x20) = *(__int128*)((char*)(x8) - 0x48);
                *(int64_t*)((char*)(x8) - 0x40) = 0;
                *(int64_t*)((char*)(x8) - 0x38) = 0;
                *(int64_t*)((char*)(x8) - 0x48) = 0;
                *(int64_t*)((char*)((x23 - 0x68)) + 0x48) = *(int64_t*)((char*)(x8) - 0x20);
                *(__int128*)((char*)((x23 - 0x68)) + 0x38) = *(__int128*)((char*)(x8) - 0x30);
                *(int64_t*)((char*)(x8) - 0x30) = 0;
                *(int64_t*)((char*)(x8) - 0x28) = 0;
                *(int64_t*)((char*)(x8) - 0x20) = 0;
                *(int64_t*)((char*)((x23 - 0x68)) + 0x60) = *(int64_t*)((char*)(x8) - 0x8);
                *(__int128*)((char*)((x23 - 0x68)) + 0x50) = *(__int128*)((char*)(x8) - 0x18);
                *(int64_t*)((char*)(x8) - 0x10) = 0;
                *(int64_t*)((char*)(x8) - 0x8) = 0;
                *(int64_t*)((char*)(x8) - 0x18) = 0;
                x8 = (int64_t)((x8 - 104));
                x23 = (int64_t)((x23 - 0x68));
            } while (x21 != x8);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            goto loc_88e6e0;
        }
        do {
            sub_8861b8();
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 104);
            x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 104));
            x21 = (int64_t)((x21 - 1));
        } while (x21 != 0);
        do {
            return x0;
            loc_88e6d4:
            x22 = 0;
            goto loc_88e5f0;
            loc_88e6dc:
            x22 = (int64_t)(x21);
            loc_88e6e0:
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            *(int64_t*)((char*)(arg0) + 0x10) = x24;
            if (x21 != x22) {
                do {
                    auto vcall_16_1 = ((RtObject*)((x21 - 0x68)))->vfunc_2();
                    x0 = (int64_t)(vcall_16_1);
                    x21 = (int64_t)((x21 - 0x68));
                } while (x22 != x21);
            }
        } while (x22 == 0);
        return operator_delete@plt(x22);
        loc_88e724:
        throw_length_error_0x5ac8b8(arg0);
        // 0x88e52c..0x88e764: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x23a8c58) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI15SongListElementEE
    //   [1] 0x88e288  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI15SongListElementEE; deleting destructor (calls operator delete)
    //   [2] 0x88e28c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI15SongListElementEE; deleting destructor (calls operator delete)
    //   [3] 0x88e510  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI15SongListElementEE
};
