// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI21PlantAlmanacDataEntryEE | VTable: 0x2397ee8 (4 virtual slots) | type_info 0x2397f10
// C++ name: Reflection::RCustomType::TStdVectorManipulator<PlantAlmanacDataEntry>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI21PlantAlmanacDataEntryEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_PlantAlmanacDataEntry : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x775a50 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x775a50..0x775a54: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x775a54 (552 bytes, 138 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_775c2c;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_775b98;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_775ba0;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_775bac;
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
            loc_775c58:
        x0 = 1;
        loc_775c3c:
        return x0;
        loc_775b98:
        x0 = 0;
        loc_775c2c:
        goto loc_775c3c;
        loc_775ba0:
        sub_5b2bb0((x22 + 16), sp);
        loc_775bac:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            sub_775c98(arg1, ((int32_t)x0));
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
        goto loc_775c2c;
        // 0x775a54..0x775c7c: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x775c7c (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xf0f0f0f1);
        // 0x775c7c..0x775c98: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x775c98 (244 bytes, 61 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_775c98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xf0f0f0f0f0f0f0f1));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) * 0xf0f0f0f0f0f0f0f1)) < (uint64_t)(x1)) {
            return sub_775d8c(arg0, (x1 - x9));
        }
        if ((nzcv & 6u) == 2u) {
            x21 = (int64_t)((x8 + (x1 * 136)));
            if (x21 == x20) {
            } else {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x20))) & 1) != 0) goto loc_775cfc;
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x38))) & 1) != 0) goto loc_775d0c;
                    loc_775d40:
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x50))) & 1) != 0) goto loc_775d1c;
                    loc_775d48:
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x68))) & 1) != 0) {
                        loc_775d50:
                        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x58));
                        x0 = (int64_t)(call_13_1);
                    }
                    loc_775d58:
                    x22 = (int64_t)((x20 - 136));
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x80))) & 1) != 0) {
                        auto call_15_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x70));
                        x0 = (int64_t)(call_15_1);
                    }
                    x20 = (int64_t)(x22);
                } while (x21 != x20);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
        }
        return x0;
        loc_775cfc: // loop header
        auto call_5_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x10));
        x0 = (int64_t)(call_5_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x38))) & 1) != 0) {
            loc_775d0c: // loop header
            auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x28));
            x0 = (int64_t)(call_6_1);
            if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x50))) & 1) == 0) goto loc_775d48;
            loc_775d1c: // loop header
            auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x40));
            x0 = (int64_t)(call_7_1);
            if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x68))) & 1) != 0) goto loc_775d50;
            goto loc_775d58;
        }
        goto loc_775d40;
        // 0x775c98..0x775d8c: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x775d8c (672 bytes, 168 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_775d8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xf0f0f0f0f0f0f0f1);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x11 = 0xf0f0f0f0f0f0f0f1;
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x11) + arg1));
            x9 = (int64_t)((arg0 + 0x10));
            x12 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)((((int64_t)((prev_x8_1 - *(int64_t*)(arg0))) >> 3) * x11));
            x24 = 0x1e1e1e1e1e1e1e1;
            if ((uint64_t)(x8) > (uint64_t)(x24)) goto loc_776024;
            x10 = (int64_t)((((int64_t)((x10 - x12)) >> 3) * 0xf0f0f0f0f0f0f0f1));
            if ((uint64_t)(x10) >= (uint64_t)(0xf0f0f0f0f0f0f0)) goto loc_775e9c;
            local_18 = 0;
            local_20 = (int64_t)(x9);
            x22 = (int64_t)((sp + 24));
            x24 = (int64_t)((((uint64_t)((x10 << 1)) < (uint64_t)(x8)) ? x8 : (x10 << 1)));
            if (x24 != 0) goto loc_775ea8;
            x0 = 0;
            goto loc_775eb4;
        }
        d0 = (double)(0.0);
        do {
            *(__int128*)(x8) = d0;
            *(__int128*)((char*)(x8) + 0x10) = d0;
            *(uint8_t*)((char*)(x8) + 0x9) = 0;
            *(__int128*)((char*)(x8) + 0x20) = d0;
            *(int64_t*)((char*)(x8) + 0x30) = 0;
            *(uint8_t*)((char*)(x8) + 0x21) = 0;
            *(__int128*)((char*)(x8) + 0x38) = d0;
            *(__int128*)((char*)(x8) + 0x48) = d0;
            *(uint8_t*)((char*)(x8) + 0x39) = 0;
            *(__int128*)((char*)(x8) + 0x58) = d0;
            *(uint8_t*)((char*)(x8) + 0x51) = 0;
            *(int64_t*)((char*)(x8) + 0x70) = 0;
            *(int64_t*)((char*)(x8) + 0x78) = 0;
            *(int64_t*)((char*)(x8) + 0x68) = 0;
            *(uint8_t*)((char*)(x8) + 0x69) = 0;
            *(int64_t*)((char*)(x8) + 0x80) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 136);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 136));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_775ff8:
        return x0;
        loc_775e9c:
        local_18 = 0;
        local_20 = (int64_t)(x9);
        x22 = (int64_t)((sp + 24));
        loc_775ea8:
        auto call_9_1 = operator_new@plt(((x24 + (x24 << 4)) << 3));
        x0 = (int64_t)(call_9_1);
        loc_775eb4:
        local_10 = (int64_t)((x0 + (x23 * 136)));
        local_18 = (int64_t)((x0 + (x24 * 136)));
        local_0 = (int64_t)(x0);
        local_8 = (int64_t)((x0 + (x23 * 136)));
        x11 = (int64_t)((x0 + (x23 * 136)));
        d0 = (double)(0.0);
        do {
            *(__int128*)(x11) = d0;
            *(__int128*)((char*)(x11) + 0x10) = d0;
            *(uint8_t*)((char*)(x11) + 0x9) = 0;
            *(__int128*)((char*)(x11) + 0x20) = d0;
            *(int64_t*)((char*)(x11) + 0x30) = 0;
            *(uint8_t*)((char*)(x11) + 0x21) = 0;
            *(__int128*)((char*)(x11) + 0x38) = d0;
            *(__int128*)((char*)(x11) + 0x48) = d0;
            *(uint8_t*)((char*)(x11) + 0x39) = 0;
            *(__int128*)((char*)(x11) + 0x58) = d0;
            *(uint8_t*)((char*)(x11) + 0x51) = 0;
            *(int64_t*)((char*)(x11) + 0x70) = 0;
            *(int64_t*)((char*)(x11) + 0x78) = 0;
            *(int64_t*)((char*)(x11) + 0x68) = 0;
            *(uint8_t*)((char*)(x11) + 0x69) = 0;
            *(int64_t*)((char*)(x11) + 0x80) = 0;
            local_10 = (int64_t)((local_10 + 136));
            x11 = (int64_t)((local_10 + 136));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x9 != x8) {
            x10 = (int64_t)(local_8);
            do {
                *(int64_t*)((char*)(x10) - 0x88) = *(int64_t*)((x9 - 0x88));
                *(int64_t*)((char*)(x10) - 0x70) = *(int64_t*)((char*)((x9 - 0x88)) + 0x18);
                *(__int128*)((char*)(x10) - 0x80) = *(__int128*)((char*)((x9 - 0x88)) + 0x8);
                *(int64_t*)((char*)((x9 - 0x88)) + 0x8) = 0;
                *(int64_t*)((char*)((x9 - 0x88)) + 0x10) = 0;
                *(int64_t*)((char*)((x9 - 0x88)) + 0x18) = 0;
                *(int64_t*)((char*)(x10) - 0x58) = *(int64_t*)((char*)((x9 - 0x88)) + 0x30);
                *(__int128*)((char*)(x10) - 0x68) = *(__int128*)((char*)((x9 - 0x88)) + 0x20);
                *(int64_t*)((char*)((x9 - 0x88)) + 0x28) = 0;
                *(int64_t*)((char*)((x9 - 0x88)) + 0x30) = 0;
                *(int64_t*)((char*)((x9 - 0x88)) + 0x20) = 0;
                *(int64_t*)((char*)(x10) - 0x40) = *(int64_t*)((char*)((x9 - 0x88)) + 0x48);
                *(__int128*)((char*)(x10) - 0x50) = *(__int128*)((char*)((x9 - 0x88)) + 0x38);
                *(int64_t*)((char*)((x9 - 0x88)) + 0x38) = 0;
                *(int64_t*)((char*)((x9 - 0x88)) + 0x40) = 0;
                *(int64_t*)((char*)((x9 - 0x88)) + 0x48) = 0;
                *(int64_t*)((char*)(x10) - 0x28) = *(int64_t*)((char*)((x9 - 0x88)) + 0x60);
                *(__int128*)((char*)(x10) - 0x38) = *(__int128*)((char*)((x9 - 0x88)) + 0x50);
                *(int64_t*)((char*)((x9 - 0x88)) + 0x58) = 0;
                *(int64_t*)((char*)((x9 - 0x88)) + 0x60) = 0;
                *(int64_t*)((char*)((x9 - 0x88)) + 0x50) = 0;
                *(int64_t*)((char*)(x10) - 0x10) = *(int64_t*)((char*)((x9 - 0x88)) + 0x78);
                *(__int128*)((char*)(x10) - 0x20) = *(__int128*)((char*)((x9 - 0x88)) + 0x68);
                *(int64_t*)((char*)((x9 - 0x88)) + 0x70) = 0;
                *(int64_t*)((char*)((x9 - 0x88)) + 0x78) = 0;
                *(int64_t*)((char*)((x9 - 0x88)) + 0x68) = 0;
                *(int64_t*)((char*)(x10) - 0x8) = *(int64_t*)((char*)((x9 - 0x88)) + 0x80);
                local_8 = (int64_t)((local_8 - 136));
                x9 = (int64_t)((x9 - 0x88));
                x10 = (int64_t)((local_8 - 136));
            } while (x8 != x9);
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x11 = (int64_t)(local_10);
            goto loc_775fd4;
        }
        x10 = (int64_t)(local_8);
        loc_775fd4:
        *(int64_t*)(arg0) = x10;
        *(int64_t*)((char*)(arg0) + 0x8) = x11;
        local_8 = (int64_t)(x8);
        local_10 = (int64_t)(x9);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(x22);
        *(int64_t*)(x22) = *(int64_t*)((char*)(arg0) + 0x10);
        local_0 = (int64_t)(x8);
        auto call_17_1 = sub_77602c(sp);
        x0 = (int64_t)(call_17_1);
        goto loc_775ff8;
        loc_776024:
        throw_length_error_0x5ac8b8(arg0);
        // 0x775d8c..0x77602c: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0x77602c (208 bytes, 52 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77602c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_776050: // loop header
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x21 != x20) {
            *(int64_t*)((char*)(arg0) + 0x10) = (x21 - 136);
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x20))) & 1) == 0) {
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x38))) & 1) != 0) goto loc_7760a0;
                loc_776074: // loop header
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x50))) & 1) != 0) goto loc_7760b0;
                loc_77607c: // loop header
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x68))) & 1) != 0) goto loc_7760c0;
                loc_776084: // loop header
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x80))) & 1) == 0) goto loc_776050;
                goto loc_776048;
            }
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x10));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x38))) & 1) == 0) goto loc_776074;
            loc_7760a0:
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x28));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x50))) & 1) == 0) goto loc_77607c;
            loc_7760b0:
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x40));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x68))) & 1) == 0) goto loc_776084;
            loc_7760c0:
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x58));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x80))) & 1) == 0) goto loc_776050;
            goto loc_776048;
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        loc_776048: // loop header
        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x70));
        goto loc_776050;
        // 0x77602c..0x7760fc: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x2397ee8) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI21PlantAlmanacDataEntryEE
    //   [1] 0x775a50  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI21PlantAlmanacDataEntryEE; deleting destructor (calls operator delete)
    //   [2] 0x775a54  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI21PlantAlmanacDataEntryEE; deleting destructor (calls operator delete)
    //   [3] 0x775c7c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI21PlantAlmanacDataEntryEE
};
