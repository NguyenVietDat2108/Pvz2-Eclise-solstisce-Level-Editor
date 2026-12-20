// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI23OldWorldMapMappingEntryEE | VTable: 0x23bed78 (4 virtual slots) | type_info 0x23beda0
// C++ name: Reflection::RCustomType::TStdVectorManipulator<OldWorldMapMappingEntry>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI23OldWorldMapMappingEntryEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_OldWorldMapMappingEntry : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa047f0 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xa047f0..0xa047f4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa047f4 (552 bytes, 138 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_a049cc;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_a04938;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_a04940;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_a0494c;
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
            loc_a049f8:
        x0 = 1;
        loc_a049dc:
        return x0;
        loc_a04938:
        x0 = 0;
        loc_a049cc:
        goto loc_a049dc;
        loc_a04940:
        sub_5b2bb0((x22 + 16), sp);
        loc_a0494c:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            sub_a04a38(arg1, ((int32_t)x0));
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
                x25 = (int64_t)((x25 + 120));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_a049cc;
        // 0xa047f4..0xa04a1c: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xa04a1c (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xeeeeeeef);
        // 0xa04a1c..0xa04a38: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa04a38 (264 bytes, 66 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a04a38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xeeeeeeeeeeeeeeef));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) * 0xeeeeeeeeeeeeeeef)) < (uint64_t)(x1)) {
            return sub_a04b40(arg0, (x1 - x9));
        }
        if ((nzcv & 6u) == 2u) {
            x21 = (int64_t)((x8 + (x1 * 120)));
            if (x21 != x20) {
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x20));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x20) - 0x18) = x0;
                        auto call_5_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_5_1);
                    }
                    x22 = (int64_t)(*(int64_t*)((char*)(x20) - 0x38));
                    if (x22 != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x20) - 0x30));
                        if (x8 != x22) {
                            x23 = (int64_t)(x8);
                            do {
                                x23 = (int64_t)((x23 - 0x20));
                                if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                                }
                                x8 = (int64_t)(x23);
                            } while (x22 != x8);
                            x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x38));
                            goto loc_a04af0;
                        }
                        x0 = (int64_t)(x22);
                        loc_a04af0:
                        *(int64_t*)((char*)(x20) - 0x30) = x22;
                        auto call_14_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_14_1);
                    }
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x50))) & 1) != 0) {
                        auto call_16_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x40));
                        x0 = (int64_t)(call_16_1);
                    }
                    x22 = (int64_t)((x20 - 120));
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x70))) & 1) != 0) {
                        auto call_18_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x60));
                        x0 = (int64_t)(call_18_1);
                    }
                    x20 = (int64_t)(x22);
                } while (x20 != x21);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
        }
        return x0;
        // 0xa04a38..0xa04b40: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0xa04b40 (644 bytes, 161 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a04b40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xeeeeeeeeeeeeeeef);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x11 = 0xeeeeeeeeeeeeeeef;
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x11) + arg1));
            x9 = (int64_t)((arg0 + 0x10));
            x12 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)((((int64_t)((prev_x8_1 - *(int64_t*)(arg0))) >> 3) * x11));
            x24 = 0x222222222222222;
            if ((uint64_t)(x8) > (uint64_t)(x24)) goto loc_a04dbc;
            x10 = (int64_t)((((int64_t)((x10 - x12)) >> 3) * 0xeeeeeeeeeeeeeeef));
            if ((uint64_t)(x10) >= (uint64_t)(0x111111111111111)) goto loc_a04c38;
            local_18 = 0;
            local_20 = (int64_t)(x9);
            x22 = (int64_t)((sp + 24));
            x24 = (int64_t)((((uint64_t)((x10 << 1)) < (uint64_t)(x8)) ? x8 : (x10 << 1)));
            if (x24 != 0) goto loc_a04c44;
            x0 = 0;
            goto loc_a04c50;
        }
        x22 = 0xff0000;
        do {
            *(int32_t*)((char*)(x8) + 0x1) = ((int32_t)x22);
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(int64_t*)((char*)(x8) + 0x18) = 0;
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int32_t*)((char*)(x8) + 0x20) = 0;
            auto call_6_1 = memset@plt((x8 + 40), 0, 80);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 120);
            x0 = (int64_t)(call_6_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 120));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_a04d90:
        return x0;
        loc_a04c38:
        local_18 = 0;
        local_20 = (int64_t)(x9);
        x22 = (int64_t)((sp + 24));
        loc_a04c44:
        auto call_9_1 = operator_new@plt((x24 * 120));
        x0 = (int64_t)(call_9_1);
        loc_a04c50:
        local_0 = (int64_t)(x0);
        local_8 = (int64_t)((x0 + (x23 * 120)));
        x23 = (int64_t)((x0 + (x23 * 120)));
        x24 = 0xff0000;
        do {
            *(int32_t*)((char*)(x23) + 0x1) = ((int32_t)x24);
            *(int64_t*)((char*)(x23) + 0x10) = 0;
            *(int64_t*)((char*)(x23) + 0x18) = 0;
            *(int64_t*)((char*)(x23) + 0x8) = 0;
            *(int32_t*)((char*)(x23) + 0x20) = 0;
            memset@plt((x23 + 40), 0, 80);
            x20 = (int64_t)((x20 - 1));
            x23 = (int64_t)((x23 + 120));
        } while (x20 != 0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x11 = (int64_t)(*(int64_t*)(arg0));
        if (x8 != x11) {
            x9 = (int64_t)(local_8);
            x10 = 0;
            x11 = (int64_t)((x11 - x8));
            do {
                *(uint8_t*)((char*)(x9) - 0x74) = ((int32_t)(*(uint8_t*)((char*)((x8 + x10)) - 0x74)));
                *(int32_t*)((char*)(x9) - 0x78) = ((int32_t)(*(int32_t*)((char*)((x8 + x10)) - 0x78)));
                *(int64_t*)((char*)(x9) - 0x60) = *(int64_t*)((char*)((x8 + x10)) - 0x60);
                *(__int128*)((char*)(x9) - 0x70) = *(__int128*)((char*)((x8 + x10)) - 0x70);
                *(int64_t*)((char*)((x8 + x10)) - 0x70) = 0;
                *(int64_t*)((char*)((x8 + x10)) - 0x68) = 0;
                *(int64_t*)((char*)((x8 + x10)) - 0x60) = 0;
                *(int32_t*)((char*)(x9) - 0x58) = ((int32_t)(*(int32_t*)((char*)((x8 + x10)) - 0x58)));
                *(int64_t*)((char*)(x9) - 0x40) = *(int64_t*)((char*)((x8 + x10)) - 0x40);
                *(__int128*)((char*)(x9) - 0x50) = *(__int128*)((char*)((x8 + x10)) - 0x50);
                *(int64_t*)((char*)((x8 + x10)) - 0x48) = 0;
                *(int64_t*)((char*)((x8 + x10)) - 0x40) = 0;
                *(int64_t*)((char*)((x8 + x10)) - 0x50) = 0;
                *(int64_t*)((char*)(x9) - 0x38) = 0;
                *(int64_t*)((char*)(x9) - 0x30) = 0;
                *(int64_t*)((char*)(x9) - 0x28) = 0;
                *(__int128*)((char*)(x9) - 0x38) = *(__int128*)((char*)((x8 + x10)) - 0x38);
                *(int64_t*)((char*)(x9) - 0x28) = *(int64_t*)((char*)((x8 + x10)) - 0x28);
                *(int64_t*)((char*)((x8 + x10)) - 0x30) = 0;
                *(int64_t*)((char*)((x8 + x10)) - 0x28) = 0;
                *(int64_t*)((char*)((x8 + x10)) - 0x38) = 0;
                *(int64_t*)((char*)(x9) - 0x18) = 0;
                *(int64_t*)((char*)(x9) - 0x10) = 0;
                *(int64_t*)((char*)(x9) - 0x20) = 0;
                *(__int128*)((char*)(x9) - 0x20) = *(__int128*)((char*)((x8 + x10)) - 0x20);
                *(int64_t*)((char*)(x9) - 0x10) = *(int64_t*)((char*)((x8 + x10)) - 0x10);
                *(int64_t*)((char*)((x8 + x10)) - 0x18) = 0;
                *(int64_t*)((char*)((x8 + x10)) - 0x10) = 0;
                *(int64_t*)((char*)((x8 + x10)) - 0x20) = 0;
                *(int64_t*)((char*)(x9) - 0x8) = *(int64_t*)((char*)((x8 + x10)) - 0x8);
                local_8 = (int64_t)((local_8 - 120));
                x9 = (int64_t)((local_8 - 120));
                x10 = (int64_t)((x10 - 120));
            } while (x11 != x10);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x11 = (int64_t)(*(int64_t*)(arg0));
            goto loc_a04d6c;
        }
        x9 = (int64_t)(local_8);
        loc_a04d6c:
        *(int64_t*)(arg0) = x9;
        *(int64_t*)((char*)(arg0) + 0x8) = x23;
        local_8 = (int64_t)(x11);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(x22);
        *(int64_t*)(x22) = *(int64_t*)((char*)(arg0) + 0x10);
        local_0 = (int64_t)(x11);
        auto call_17_1 = sub_a04dc4(sp);
        x0 = (int64_t)(call_17_1);
        goto loc_a04d90;
        loc_a04dbc:
        throw_length_error_0x5ac8b8(arg0);
        // 0xa04b40..0xa04dc4: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0xa04dc4 (224 bytes, 56 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a04dc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_a04dec: // loop header
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x21 != x20) {
            *(int64_t*)((char*)(arg0) + 0x10) = (x21 - 120);
            x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x20));
            if (x0 != 0) {
                *(int64_t*)((char*)(x21) - 0x18) = x0;
                operator_delete@plt(x0);
            }
            x22 = (int64_t)(*(int64_t*)((char*)(x21) - 0x38));
            if (x22 != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x30));
                if (x8 != x22) {
                    x23 = (int64_t)(x8);
                    do {
                        x23 = (int64_t)((x23 - 0x20));
                        if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                        }
                        x8 = (int64_t)(x23);
                    } while (x22 != x8);
                    x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x38));
                    goto loc_a04e50;
                }
                x0 = (int64_t)(x22);
                loc_a04e50:
                *(int64_t*)((char*)(x21) - 0x30) = x22;
                operator_delete@plt(x0);
            }
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x50))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x21) - 0x40));
            }
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x70))) & 1) == 0) goto loc_a04dec;
            goto loc_a04de4;
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        loc_a04de4: // loop header
        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x60));
        goto loc_a04dec;
        // 0xa04dc4..0xa04ea4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x23bed78) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI23OldWorldMapMappingEntryEE
    //   [1] 0xa047f0  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI23OldWorldMapMappingEntryEE; deleting destructor (calls operator delete)
    //   [2] 0xa047f4  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI23OldWorldMapMappingEntryEE; deleting destructor (calls operator delete)
    //   [3] 0xa04a1c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI23OldWorldMapMappingEntryEE
};
