// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI24PowerTilePropagationInfoEE | VTable: 0x24973d8 (4 virtual slots) | type_info 0x2497400
// C++ name: Reflection::RCustomType::TStdVectorManipulator<PowerTilePropagationInfo>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI24PowerTilePropagationInfoEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_PowerTilePropagationInfo : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1111600 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1111600..0x1111604: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1111604 (552 bytes, 138 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_11117dc;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_1111748;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_1111750;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_111175c;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0x38e38e39), 253);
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
                x23 = (int64_t)((x23 + 72));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_1111808:
        x0 = 1;
        loc_11117ec:
        return x0;
        loc_1111748:
        x0 = 0;
        loc_11117dc:
        goto loc_11117ec;
        loc_1111750:
        sub_5b2bb0((x22 + 16), sp);
        loc_111175c:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            sub_1111848(arg1, ((int32_t)x0));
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
                x25 = (int64_t)((x25 + 72));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_11117dc;
        // 0x1111604..0x111182c: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x111182c (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0x38e38e39);
        // 0x111182c..0x1111848: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1111848 (220 bytes, 55 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1111848(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x8e38e38e38e38e39));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) * 0x8e38e38e38e38e39)) < (uint64_t)(x1)) {
            return sub_1111924(arg0, (x1 - x9));
        }
        if ((nzcv & 6u) == 2u) {
            x22 = (int64_t)((x8 + (x1 * 72)));
            if (x22 != x21) {
                do {
                    x23 = (int64_t)((x21 - 72));
                    x24 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                    if (x24 != 0) {
                        x20 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                        if (x20 != x24) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x20 - 48));
                                x20 = (int64_t)((x20 - 48));
                            } while (x24 != x20);
                            x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                            goto loc_11118f0;
                        }
                        x0 = (int64_t)(x24);
                        loc_11118f0:
                        *(int64_t*)((char*)(x21) - 0x10) = x24;
                        operator_delete@plt(x0);
                    }
                    auto call_10_1 = RtWeakPtr_Reset_0x14d9154((x21 - 48));
                    x0 = (int64_t)(call_10_1);
                    x21 = (int64_t)(x23);
                } while (x21 != x22);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
        }
        return x0;
        // 0x1111848..0x1111924: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1111924 (652 bytes, 163 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1111924(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0x8e38e38e38e38e39);
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0x8e38e38e38e38e39;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x8 = (int64_t)((arg0 + 0x10));
            int64_t prev_x10_1 = x10;
            x10 = (int64_t)(((((int64_t)((x23 - *(int64_t*)(arg0))) >> 3) * x10) + arg1));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x22 = 0x38e38e38e38e38e;
            x23 = (int64_t)((((int64_t)((x23 - *(int64_t*)(arg0))) >> 3) * prev_x10_1));
            if ((uint64_t)(x10) > (uint64_t)(x22)) goto loc_1111b24;
            x9 = (int64_t)((((int64_t)((x9 - x11)) >> 3) * 0x8e38e38e38e38e39));
            if ((uint64_t)(x9) >= (uint64_t)(0x1c71c71c71c71c7)) goto loc_1111a2c;
            local_18 = 0;
            local_20 = (int64_t)(x8);
            x22 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x10)) ? x10 : (x9 << 1)));
            if (x22 != 0) goto loc_1111a30;
            x0 = 0;
            goto loc_1111a3c;
        }
        do {
            *(int64_t*)(x23) = 0;
            *(int64_t*)((char*)(x23) + 0x8) = 0;
            auto call_5_1 = RtWeakPtr_InitNull_0x14d90dc((x23 + 24));
            *(int64_t*)((char*)(x23) + 0x30) = 0;
            *(int64_t*)((char*)(x23) + 0x38) = 0;
            *(int64_t*)((char*)(x23) + 0x40) = 0;
            *(int32_t*)((char*)(x23) + 0x28) = 0;
            *(uint8_t*)((char*)(x23) + 0x2c) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 72);
            x0 = (int64_t)(call_5_1);
            x20 = (int64_t)((x20 - 1));
            x23 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 72));
        } while (x20 != 0);
        loc_1111afc:
        return x0;
        loc_1111a2c:
        local_18 = 0;
        local_20 = (int64_t)(x8);
        loc_1111a30:
        auto call_8_1 = operator_new@plt(((x22 + (x22 << 3)) << 3));
        x0 = (int64_t)(call_8_1);
        loc_1111a3c:
        local_0 = (int64_t)(x0);
        x23 = (int64_t)((x0 + (x23 * 72)));
        do {
            *(int64_t*)(x23) = 0;
            *(int64_t*)((char*)(x23) + 0x8) = 0;
            RtWeakPtr_InitNull_0x14d90dc((x23 + 24));
            *(int64_t*)((char*)(x23) + 0x30) = 0;
            *(int64_t*)((char*)(x23) + 0x38) = 0;
            *(int64_t*)((char*)(x23) + 0x40) = 0;
            *(int32_t*)((char*)(x23) + 0x28) = 0;
            *(uint8_t*)((char*)(x23) + 0x2c) = 0;
            x20 = (int64_t)((x20 - 1));
            x23 = (int64_t)((local_10 + 72));
        } while (x20 != 0);
        sub_1111bb0(arg0, sp);
        loc_1111a9c:
        if (x22 != x20) {
            local_10 = (int64_t)((x22 - 72));
            x23 = (int64_t)(*(int64_t*)((char*)(x22) - 0x18));
            if (x23 == 0) goto loc_1111a94;
            x19 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
            if (x19 != x23) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 48));
                    x19 = (int64_t)((x19 - 48));
                } while (x23 != x19);
                x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x18));
                goto loc_1111ae4;
            }
            x0 = (int64_t)(x23);
            loc_1111ae4:
            *(int64_t*)((char*)(x22) - 0x10) = x23;
            operator_delete@plt(x0);
            goto loc_1111a94;
        }
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            auto call_21_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_21_1);
        }
        goto loc_1111afc;
        loc_1111a94: // loop header
        RtWeakPtr_Reset_0x14d9154((x22 - 48));
        goto loc_1111a9c;
        loc_1111b24:
        throw_length_error_0x5ac8b8(arg0);
        // 0x1111924..0x1111bb0: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 38 basic blocks (2 unwind)
    }

    // helper @ 0x1111bb0 (260 bytes, 65 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1111bb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x24 = (int64_t)(x25);
            do {
                *(int64_t*)((char*)(x23) - 0x48) = *(int64_t*)((x24 - 0x48));
                *(int64_t*)((char*)(x23) - 0x40) = *(int64_t*)((char*)((x24 - 0x48)) + 0x8);
                *(int32_t*)((char*)(x23) - 0x38) = ((int32_t)(*(int32_t*)((char*)((x24 - 0x48)) + 0x10)));
                RtWeakPtr_InitNull_0x14d90dc((x23 - 48));
                RtWeakPtr_CopyAssign_0x14d920c((x23 - 48), ((x24 - 0x48) + 24));
                *(int64_t*)((char*)(x23) - 0x23) = *(int64_t*)((char*)(x25) - 0x23);
                *(int64_t*)((char*)(x23) - 0x28) = *(int64_t*)((char*)(x25) - 0x28);
                auto call_2_3 = sub_1111cb4((x23 - 24), (x25 - 24));
                *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) - 72);
                x0 = (int64_t)(call_2_3);
                x23 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - 72));
                int64_t prev_x24_2 = x24;
                x24 = (int64_t)((x24 - 0x48));
                x25 = (int64_t)((prev_x24_2 - 0x48));
            } while (x22 != x24);
            x22 = (int64_t)(*(int64_t*)(arg0));
            goto loc_1111c54;
        }
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        loc_1111c54:
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg1) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x10);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(arg1) + 0x18) = *(int64_t*)((char*)(arg0) + 0x10);
        *(int64_t*)(arg1) = *(int64_t*)((char*)(arg1) + 0x8);
        return x0;
        // 0x1111bb0..0x1111cb4: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x1111cb4 (320 bytes, 80 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1111cb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 4) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x21) >= (uint64_t)(0x555555555555556)) goto loc_1111d84;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 48));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(call_2_1);
            x21 = (int64_t)(*(int64_t*)(arg1));
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x21 != x22) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(x20);
                    RtWeakPtr_CopyAssign_0x14d920c(x20, x21);
                    *(int64_t*)((char*)(x20) + 0x8) = *(int64_t*)((char*)(x21) + 0x8);
                    auto call_3_3 = sub_153bb9c((x20 + 16), (x21 + 16));
                    *(__int128*)((char*)(x20) + 0x20) = *(__int128*)((char*)((x21 + 16)) + 0x10);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 48);
                    x0 = (int64_t)(call_3_3);
                    x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 48));
                    x21 = (int64_t)(((x21 + 16) + 32));
                } while (x21 != x22);
            }
        }
        return x0;
        loc_1111d84:
        throw_length_error_0x5ac8b8(arg0);
        // 0x1111cb4..0x1111df4: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24973d8) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI24PowerTilePropagationInfoEE
    //   [1] 0x1111600  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI24PowerTilePropagationInfoEE; deleting destructor (calls operator delete)
    //   [2] 0x1111604  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI24PowerTilePropagationInfoEE; deleting destructor (calls operator delete)
    //   [3] 0x111182c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI24PowerTilePropagationInfoEE
};
