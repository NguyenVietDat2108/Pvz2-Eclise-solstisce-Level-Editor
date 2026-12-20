// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI20ThymedEventPrizeNodeEE | VTable: 0x24d2118 (4 virtual slots) | type_info 0x24d2140
// C++ name: Reflection::RCustomType::TStdVectorManipulator<ThymedEventPrizeNode>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI20ThymedEventPrizeNodeEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_ThymedEventPrizeNode : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1400b3c (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1400b3c..0x1400b40: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1400b40 (540 bytes, 135 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_1400d0c;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_1400c78;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_1400c80;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_1400c8c;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 6), 253);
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
                x23 = (int64_t)((x23 + 64));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_1400d38:
        x0 = 1;
        loc_1400d1c:
        return x0;
        loc_1400c78:
        x0 = 0;
        loc_1400d0c:
        goto loc_1400d1c;
        loc_1400c80:
        sub_5b2bb0((x22 + 16), sp);
        loc_1400c8c:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            sub_1400d6c(arg1, ((int32_t)x0));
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
                x25 = (int64_t)((x25 + 64));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_1400d0c;
        // 0x1400b40..0x1400d5c: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x1400d5c (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 6);
        // 0x1400d5c..0x1400d6c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1400d6c (260 bytes, 65 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1400d6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 6));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 6)) < (uint64_t)(x1)) {
            return sub_1400e70(arg0, (x1 - x9));
        }
        if ((nzcv & 6u) == 2u) {
            x21 = (int64_t)((x8 + (x1 << 6)));
            if (x21 != x20) {
                x22 = (int64_t)(&vtable_GeneralAwardSet);
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x18))) & 1) != 0) {
                        auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x8));
                        x0 = (int64_t)(call_6_1);
                    }
                    *(int64_t*)((char*)(x20) - 0x38) = x22;
                    x23 = (int64_t)((x20 - 64));
                    x24 = (int64_t)(*(int64_t*)((char*)(x20) - 0x30));
                    if (x24 != 0) {
                        x25 = (int64_t)(*(int64_t*)((char*)(x20) - 0x28));
                        if (x25 != x24) {
                            do {
                                if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x20))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x25) - 0x10));
                                }
                                x26 = (int64_t)((x25 - 64));
                                if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x38))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x25) - 0x28));
                                }
                                x25 = (int64_t)(x26);
                            } while (x24 != x25);
                            x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x30));
                            goto loc_1400e40;
                        }
                        x0 = (int64_t)(x24);
                        loc_1400e40:
                        *(int64_t*)((char*)(x20) - 0x28) = x24;
                        auto call_16_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_16_1);
                    }
                    x20 = (int64_t)(x23);
                } while (x20 != x21);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
        }
        return x0;
        // 0x1400d6c..0x1400e70: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x1400e70 (768 bytes, 192 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1400e70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(((int64_t)((x10 - x22)) >> 6)) < (uint64_t)(x20)) {
            x8 = (int64_t)((arg0 + 0x10));
            x9 = (int64_t)((((int64_t)((x22 - *(int64_t*)(arg0))) >> 6) + arg1));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)(((int64_t)((x22 - *(int64_t*)(arg0))) >> 6));
            if (((uint64_t)(x9) >> 58) != 0) goto loc_1401128;
            x10 = (int64_t)((x10 - x11));
            if ((uint64_t)(((int64_t)(x10) >> 6)) >= (uint64_t)(0x1ffffffffffffff)) goto loc_1400fbc;
            local_28 = 0;
            local_30 = (int64_t)(x8);
            x22 = (int64_t)(((char*)(&local_10) + 24));
            x24 = (int64_t)((((uint64_t)(((int64_t)(x10) >> 5)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x10) >> 5)));
            if (x24 == 0) goto loc_14010c8;
            if (((uint64_t)(x24) >> 58) == 0) goto loc_1400fcc;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        x24 = (int64_t)(&vtable_GeneralAwardSet);
        x25 = 93;
        x26 = (int64_t)("[LTE_EVENTS_INFO_PRIZE_FOODFIGHT]");
        do {
            *(int64_t*)(x22) = 0;
            *(int64_t*)((char*)(x22) + 0x8) = x24;
            *(int64_t*)((char*)(x22) + 0x30) = 0;
            *(int64_t*)((char*)(x22) + 0x38) = 0;
            *(int64_t*)((char*)(x22) + 0x20) = 0;
            *(int64_t*)((char*)(x22) + 0x28) = 0;
            *(int64_t*)((char*)(x22) + 0x10) = 0;
            *(int64_t*)((char*)(x22) + 0x18) = 0;
            auto call_7_1 = operator_new@plt(48);
            *(int64_t*)((char*)(x22) + 0x38) = call_7_1;
            *(__int128*)((char*)(x22) + 0x28) = *(__int128*)(&local_0);
            *(uint8_t*)((char*)(call_7_1) + 0x20) = ((int32_t)x25);
            *(uint8_t*)((char*)(call_7_1) + 0x21) = 0;
            *(__int128*)(call_7_1) = *(__int128*)(x26);
            *(__int128*)((char*)(call_7_1) + 0x10) = *(__int128*)((char*)(x26) + 0x10);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 64);
            x0 = (int64_t)(call_7_1);
            x20 = (int64_t)((x20 - 1));
            x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 64));
        } while (x20 != 0);
        loc_14010f8:
        return x0;
        loc_1400fbc:
        local_28 = 0;
        local_30 = (int64_t)(x8);
        x22 = (int64_t)(((char*)(&local_10) + 24));
        x24 = 0x3ffffffffffffff;
        loc_1400fcc:
        auto call_10_1 = operator_new@plt((x24 << 6));
        x0 = (int64_t)(call_10_1);
        loc_1400fd4: // loop header
        local_10 = (int64_t)(x0);
        local_28 = (int64_t)((x0 + (x24 << 6)));
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        x23 = (int64_t)((x0 + (x23 << 6)));
        x24 = (int64_t)(&vtable_GeneralAwardSet);
        x25 = (int64_t)(&vtable_GeneralAwardSet);
        x26 = 93;
        x27 = (int64_t)("[LTE_EVENTS_INFO_PRIZE_FOODFIGHT]");
        do {
            *(int64_t*)(x23) = 0;
            *(int64_t*)((char*)(x23) + 0x8) = x25;
            *(int64_t*)((char*)(x23) + 0x30) = 0;
            *(int64_t*)((char*)(x23) + 0x38) = 0;
            *(int64_t*)((char*)(x23) + 0x20) = 0;
            *(int64_t*)((char*)(x23) + 0x28) = 0;
            *(int64_t*)((char*)(x23) + 0x10) = 0;
            *(int64_t*)((char*)(x23) + 0x18) = 0;
            auto call_12_1 = operator_new@plt(48);
            *(int64_t*)((char*)(x23) + 0x38) = call_12_1;
            *(__int128*)((char*)(x23) + 0x28) = *(__int128*)(&local_0);
            *(uint8_t*)((char*)(call_12_1) + 0x20) = ((int32_t)x26);
            *(uint8_t*)((char*)(call_12_1) + 0x21) = 0;
            *(__int128*)(call_12_1) = *(__int128*)(x27);
            *(__int128*)((char*)(call_12_1) + 0x10) = *(__int128*)((char*)(x27) + 0x10);
            x20 = (int64_t)((x20 - 1));
            x23 = (int64_t)((local_20 + 64));
        } while (x20 != 0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x9 != x8) {
            x10 = (int64_t)(local_18);
            x11 = (int64_t)((x24 + 16));
            do {
                *(int64_t*)((char*)(x10) - 0x28) = 0;
                *(int64_t*)((char*)(x10) - 0x20) = 0;
                *(int64_t*)((char*)(x10) - 0x38) = x11;
                *(int64_t*)((char*)(x10) - 0x30) = 0;
                *(int32_t*)((char*)(x10) - 0x40) = ((int32_t)(*(int32_t*)((x9 - 0x40))));
                *(__int128*)((char*)(x10) - 0x30) = *(__int128*)((char*)((x9 - 0x40)) + 0x10);
                *(int64_t*)((char*)(x10) - 0x20) = *(int64_t*)((char*)((x9 - 0x40)) + 0x20);
                *(int64_t*)((char*)((x9 - 0x40)) + 0x18) = 0;
                *(int64_t*)((char*)((x9 - 0x40)) + 0x20) = 0;
                *(int64_t*)((char*)((x9 - 0x40)) + 0x10) = 0;
                *(int64_t*)((char*)(x10) - 0x8) = *(int64_t*)((char*)((x9 - 0x40)) + 0x38);
                *(__int128*)((char*)(x10) - 0x18) = *(__int128*)((char*)((x9 - 0x40)) + 0x28);
                *(int64_t*)((char*)((x9 - 0x40)) + 0x30) = 0;
                *(int64_t*)((char*)((x9 - 0x40)) + 0x38) = 0;
                *(int64_t*)((char*)((x9 - 0x40)) + 0x28) = 0;
                local_18 = (int64_t)((local_18 - 64));
                x9 = (int64_t)((x9 - 0x40));
                x10 = (int64_t)((local_18 - 64));
            } while (x8 != x9);
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_14010d4;
        }
        x10 = (int64_t)(local_18);
        loc_14010d4:
        *(int64_t*)(arg0) = x10;
        *(int64_t*)((char*)(arg0) + 0x8) = x23;
        local_18 = (int64_t)(x8);
        local_20 = (int64_t)(x9);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(x22);
        *(int64_t*)(x22) = *(int64_t*)((char*)(arg0) + 0x10);
        local_10 = (int64_t)(x8);
        auto call_19_1 = sub_1401170(&local_10);
        x0 = (int64_t)(call_19_1);
        goto loc_14010f8;
        loc_14010c8:
        x0 = 0;
        goto loc_1400fd4;
        loc_1401128:
        throw_length_error_0x5ac8b8(arg0);
        // 0x1400e70..0x1401170: 192 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0x1401170 (236 bytes, 59 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1401170(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x21 != x20) {
            x22 = (int64_t)(&vtable_GeneralAwardSet);
            do {
                *(int64_t*)((char*)(arg0) + 0x10) = (x21 - 64);
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                }
                *(int64_t*)((char*)(x21) - 0x38) = x22;
                x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x30));
                if (x23 != 0) {
                    x24 = (int64_t)(*(int64_t*)((char*)(x21) - 0x28));
                    if (x24 != x23) {
                        do {
                            if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x20))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x24) - 0x10));
                            }
                            x25 = (int64_t)((x24 - 64));
                            if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x38))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x24) - 0x28));
                            }
                            x24 = (int64_t)(x25);
                        } while (x23 != x24);
                        x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x30));
                        goto loc_1401210;
                    }
                    x0 = (int64_t)(x23);
                    loc_1401210:
                    *(int64_t*)((char*)(x21) - 0x28) = x23;
                    operator_delete@plt(x0);
                }
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            } while (x21 != x20);
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x1401170..0x140125c: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24d2118) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI20ThymedEventPrizeNodeEE
    //   [1] 0x1400b3c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI20ThymedEventPrizeNodeEE; deleting destructor (calls operator delete)
    //   [2] 0x1400b40  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI20ThymedEventPrizeNodeEE; deleting destructor (calls operator delete)
    //   [3] 0x1400d5c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI20ThymedEventPrizeNodeEE
};
