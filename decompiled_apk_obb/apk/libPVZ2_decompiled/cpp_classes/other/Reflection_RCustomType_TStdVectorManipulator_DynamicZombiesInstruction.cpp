// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI25DynamicZombiesInstructionEE | VTable: 0x23abea8 (4 virtual slots) | type_info 0x23abed0
// C++ name: Reflection::RCustomType::TStdVectorManipulator<DynamicZombiesInstruction>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI25DynamicZombiesInstructionEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_DynamicZombiesInstruction : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8d9694 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x8d9694..0x8d9698: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x8d9698 (708 bytes, 177 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x8 = (int64_t)(arg3);
        x21 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x10))) != 0) {
            auto call_1_1 = sub_5b2aa4(*(int64_t*)(arg2), x8);
            x0 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)(arg2));
            x23 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_8d9908;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_8d97e0;
            local_10 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_8d97e8;
            *(int64_t*)(x8) = local_10;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_8d97f4;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xcccccccd), 253);
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        x23 = (int64_t)(*(int64_t*)(arg1));
        if (x23 != x21) {
            do {
                local_10 = 0;
                local_18 = 0;
                local_20 = 0;
                arg4->vfunc_11(x23, arg2, &local_10);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                x23 = (int64_t)((x23 + 40));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_10 = 254;
        sub_14f8794(*(int64_t*)(x22), &local_10, 1);
            loc_8d9938:
        x0 = 1;
        loc_8d9918:
        return x0;
        loc_8d97e0:
        x0 = 0;
        loc_8d9908:
        goto loc_8d9918;
        loc_8d97e8:
        sub_5b2bb0((x22 + 16), &local_10);
        loc_8d97f4:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * 0xcccccccccccccccd));
            x25 = (int64_t)(((int32_t)x0));
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)((((int64_t)((x26 - x8)) >> 3) * 0xcccccccccccccccd)) < (uint64_t)(x25)) {
                sub_8d9978(arg1, (x25 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    local_8 = (int64_t)((x8 + (x25 * 40)));
                    if ((x8 + (x25 * 40)) != x26) {
                        do {
                            x27 = (int64_t)(*(int64_t*)((char*)(x26) - 0x18));
                            x28 = (int64_t)((x26 - 40));
                            if (x27 != 0) {
                                x23 = (int64_t)(*(int64_t*)((char*)(x26) - 0x10));
                                if (x23 != x27) {
                                    do {
                                        RtWeakPtr_Reset_0x14d9154((x23 - 8));
                                        x23 = (int64_t)((x23 - 8));
                                    } while (x27 != x23);
                                    x0 = (int64_t)(*(int64_t*)((char*)(x26) - 0x18));
                                    goto loc_8d9888;
                                }
                                x0 = (int64_t)(x27);
                                loc_8d9888:
                                *(int64_t*)((char*)(x26) - 0x10) = x27;
                                operator_delete@plt(x0);
                            }
                            x26 = (int64_t)(x28);
                        } while (x26 != local_8);
                    }
                    *(int64_t*)((char*)(arg1) + 0x8) = local_8;
                }
            }
            x23 = 0;
            x26 = 0;
            do {
                local_10 = 0;
                local_18 = 0;
                local_20 = 0;
                arg4->vfunc_11((*(int64_t*)(arg1) + x23), arg2, &local_10);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                x23 = (int64_t)((x23 + 40));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x25));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_8d9908;
        // 0x8d9698..0x8d995c: 177 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 37 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x8d995c (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xcccccccd);
        // 0x8d995c..0x8d9978: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8d9978 (516 bytes, 129 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d9978(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        double d0 = 0.0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xcccccccccccccccd);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0xcccccccccccccccd;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x11 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x10) + arg1));
            x22 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x10));
            x23 = 0x666666666666666;
            if ((uint64_t)(((((int64_t)((x8 - x11)) >> 3) * x10) + arg1)) > (uint64_t)(x23)) goto loc_8d9b74;
            x8 = (int64_t)((((int64_t)((x9 - x11)) >> 3) * 0xcccccccccccccccd));
            if ((uint64_t)(x8) <= (uint64_t)(0x333333333333332)) {
                x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x21)) ? x21 : (x8 << 1)));
                if (x23 == 0) goto loc_8d9b6c;
            }
            auto call_4_1 = operator_new@plt(((x23 + (x23 << 2)) << 3));
            x0 = (int64_t)(call_4_1);
            loc_8d9a1c: // loop header
            x8 = (int64_t)((x0 + (x23 * 40)));
            x9 = (int64_t)((x0 + (x22 * 40)));
            x10 = (int64_t)((x0 + (x22 * 40)));
            d0 = (double)(*(__int128*)(&g_data_0x1bb4a30)); /* rodata 0x1bb4a30: i32x4={0, 0, 0, 100000} */
            do {
                *(__int128*)(x10) = d0;
                *(int64_t*)((char*)(x10) + 0x18) = 0;
                *(int64_t*)((char*)(x10) + 0x20) = 0;
                *(int64_t*)((char*)(x10) + 0x10) = 0;
                x10 = (int64_t)((x10 + 40));
                x20 = (int64_t)((x20 - 1));
            } while (x20 != 0);
            x10 = (int64_t)((x0 + (x21 * 40)));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if (x12 == x22) goto loc_8d9adc;
            x11 = 0;
            x13 = (int64_t)((x22 - x12));
            do {
                *(int64_t*)((char*)((x9 + x11)) - 0x10) = 0;
                *(int64_t*)((char*)((x9 + x11)) - 0x8) = 0;
                *(int64_t*)((char*)((x9 + x11)) - 0x18) = 0;
                *(__int128*)((char*)((x9 + x11)) - 0x28) = *(__int128*)((char*)((x12 + x11)) - 0x28);
                *(__int128*)((char*)((x9 + x11)) - 0x18) = *(__int128*)((char*)((x12 + x11)) - 0x18);
                *(int64_t*)((char*)((x9 + x11)) - 0x8) = *(int64_t*)((char*)((x12 + x11)) - 0x8);
                *(int64_t*)((char*)((x12 + x11)) - 0x18) = 0;
                *(int64_t*)((char*)((x12 + x11)) - 0x10) = 0;
                *(int64_t*)((char*)((x12 + x11)) - 0x8) = 0;
                x11 = (int64_t)((x11 - 40));
            } while (x13 != x11);
            x9 = (int64_t)((x9 + x11));
            x20 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_8d9ae0;
        }
        d0 = (double)(*(__int128*)(&g_data_0x1bb4a30)); /* rodata 0x1bb4a30: i32x4={0, 0, 0, 100000} */
        do {
            *(__int128*)(x8) = d0;
            *(int64_t*)((char*)(x8) + 0x18) = 0;
            *(int64_t*)((char*)(x8) + 0x20) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 40);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 40));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_8d9b58:
        return x0;
        loc_8d9adc:
        x20 = (int64_t)(x22);
        loc_8d9ae0:
        *(int64_t*)(arg0) = x9;
        *(int64_t*)((char*)(arg0) + 0x8) = x10;
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        if (x22 != x20) {
            do {
                x21 = (int64_t)((x22 - 40));
                x23 = (int64_t)(*(int64_t*)((char*)(x22) - 0x18));
                if (x23 != 0) {
                    x19 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                    if (x19 != x23) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x19 - 8));
                            x19 = (int64_t)((x19 - 8));
                        } while (x23 != x19);
                        x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x18));
                        goto loc_8d9b28;
                    }
                    x0 = (int64_t)(x23);
                    loc_8d9b28:
                    *(int64_t*)((char*)(x22) - 0x10) = x23;
                    auto call_21_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_21_1);
                }
                x22 = (int64_t)(x21);
            } while (x22 != x20);
        }
        if (x20 != 0) {
            return operator_delete@plt(x20);
        }
        goto loc_8d9b58;
        loc_8d9b6c:
        x0 = 0;
        goto loc_8d9a1c;
        loc_8d9b74:
        throw_length_error_0x5ac8b8(arg0);
        // 0x8d9978..0x8d9b7c: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x23abea8) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI25DynamicZombiesInstructionEE
    //   [1] 0x8d9694  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI25DynamicZombiesInstructionEE; deleting destructor (calls operator delete)
    //   [2] 0x8d9698  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI25DynamicZombiesInstructionEE; deleting destructor (calls operator delete)
    //   [3] 0x8d995c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI25DynamicZombiesInstructionEE
};
