// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI17PlantCustomLayersEE | VTable: 0x2377dc8 (4 virtual slots) | type_info 0x2377df0
// C++ name: Reflection::RCustomType::TStdVectorManipulator<PlantCustomLayers>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI17PlantCustomLayersEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_PlantCustomLayers : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5c911c (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x5c911c..0x5c9120: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x5c9120 (664 bytes, 166 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x8 = (int64_t)(arg3);
        x21 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x10))) != 0) {
            auto call_1_1 = sub_5b2aa4(*(int64_t*)(arg2), x8);
            x0 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)(arg2));
            x23 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_5c9364;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_5c9268;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_5c9270;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_5c927c;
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
            loc_5c9394:
        x0 = 1;
        loc_5c9374:
        return x0;
        loc_5c9268:
        x0 = 0;
        loc_5c9364:
        goto loc_5c9374;
        loc_5c9270:
        sub_5b2bb0((x22 + 16), sp);
        loc_5c927c:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4) * 0xaaaaaaaaaaaaaaab));
            x23 = (int64_t)(((int32_t)x0));
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)((((int64_t)((x25 - x8)) >> 4) * 0xaaaaaaaaaaaaaaab)) < (uint64_t)(x23)) {
                sub_5c93d4(arg1, (x23 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x26 = (int64_t)((x8 + (x23 * 48)));
                    if (x26 != x25) {
                        x27 = (int64_t)(x25);
                        do {
                            sub_5c95e4((x25 - 24), *(int64_t*)((char*)(x25) - 0x10));
                            x27 = (int64_t)((x27 - 0x30));
                            if ((((int32_t)(*(uint8_t*)(x27))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x25) - 0x20));
                            }
                            x25 = (int64_t)(x27);
                        } while (x26 != x25);
                    }
                    *(int64_t*)((char*)(arg1) + 0x8) = x26;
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
        goto loc_5c9364;
        // 0x5c9120..0x5c93b8: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 34 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x5c93b8 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4))) * 0xaaaaaaab);
        // 0x5c93b8..0x5c93d4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5c93d4 (528 bytes, 132 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c93d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 4) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x11 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(arg0))) >> 4) * x10) + arg1));
            x22 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 4) * x10));
            x23 = 0x555555555555555;
            if ((uint64_t)(((((int64_t)((x8 - x11)) >> 4) * x10) + arg1)) > (uint64_t)(x23)) goto loc_5c95dc;
            x8 = (int64_t)((((int64_t)((x9 - x11)) >> 4) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0x2aaaaaaaaaaaaa9)) {
                x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x21)) ? x21 : (x8 << 1)));
                if (x23 == 0) goto loc_5c95d4;
            }
            auto call_4_1 = operator_new@plt(((x23 + (x23 << 1)) << 4));
            x0 = (int64_t)(call_4_1);
            loc_5c9478: // loop header
            x8 = (int64_t)((x0 + (x23 * 48)));
            x9 = (int64_t)((x0 + (x22 * 48)));
            x10 = (int64_t)((x0 + (x22 * 48)));
            do {
                *(int64_t*)(x10) = 0;
                *(int64_t*)((char*)(x10) + 0x8) = 0;
                *(int64_t*)((x10 + 0x20)) = 0;
                *(int64_t*)((char*)(x10) + 0x28) = 0;
                *(int64_t*)((char*)(x10) + 0x10) = 0;
                *(int64_t*)((char*)(x10) + 0x18) = (x10 + 0x20);
                x10 = (int64_t)((x10 + 48));
                x20 = (int64_t)((x20 - 1));
            } while (x20 != 0);
            x10 = (int64_t)((x0 + (x21 * 48)));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if (x12 == x22) goto loc_5c9564;
            x11 = 0;
            x13 = (int64_t)((x22 - x12));
            do {
                *(int64_t*)((char*)((x9 + x11)) - 0x20) = *(int64_t*)((char*)((x12 + x11)) - 0x20);
                *(__int128*)((char*)((x9 + x11)) - 0x30) = *(__int128*)((char*)((x12 + x11)) - 0x30);
                *(int64_t*)((char*)((x12 + x11)) - 0x28) = 0;
                *(int64_t*)((char*)((x12 + x11)) - 0x20) = 0;
                *(int64_t*)((char*)((x12 + x11)) - 0x30) = 0;
                *(int64_t*)((char*)((x9 + x11)) - 0x18) = *(int64_t*)((char*)((x12 + x11)) - 0x18);
                *(int64_t*)((char*)((x9 + x11)) - 0x10) = *(int64_t*)((char*)((x12 + x11)) - 0x10);
                *(int64_t*)((char*)((x9 + x11)) - 0x8) = *(int64_t*)((char*)((x12 + x11)) - 0x8);
                x14 = (int64_t)((x12 + x11));
                x15 = (int64_t)((x9 + x11));
                x16 = (int64_t)(*(int64_t*)((char*)((x12 + x11)) - 0x10));
                x17 = (int64_t)(((x9 + x11) - 16));
                if (*(int64_t*)((char*)(x14) - 0x8) != 0) {
                    *(int64_t*)((char*)(x16) + 0x10) = x17;
                    *(int64_t*)((x14 - 0x10)) = 0;
                    *(int64_t*)((char*)((x14 - 0x10)) - 0x8) = (x14 - 0x10);
                    *(int64_t*)((char*)((x14 - 0x10)) + 0x8) = 0;
                } else {
                    *(int64_t*)((char*)(x15) - 0x18) = x17;
                }
                x11 = (int64_t)((x11 - 48));
            } while (x13 != x11);
            x9 = (int64_t)((x9 + x11));
            x20 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_5c9568;
        }
        do {
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(int64_t*)(x8) = 0;
            *(int64_t*)((x8 + 0x20)) = 0;
            *(int64_t*)((char*)(x8) + 0x28) = 0;
            *(int64_t*)((char*)(x8) + 0x18) = (x8 + 0x20);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 48);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 48));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_5c95c0:
        return x0;
        loc_5c9564:
        x20 = (int64_t)(x22);
        loc_5c9568:
        *(int64_t*)(arg0) = x9;
        *(int64_t*)((char*)(arg0) + 0x8) = x10;
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        if (x22 != x20) {
            x19 = (int64_t)(x22);
            do {
                auto call_19_1 = sub_5c95e4((x22 - 24), *(int64_t*)((char*)(x22) - 0x10));
                x0 = (int64_t)(call_19_1);
                x19 = (int64_t)((x19 - 0x30));
                if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                    auto call_20_1 = operator_delete@plt(*(int64_t*)((char*)(x22) - 0x20));
                    x0 = (int64_t)(call_20_1);
                }
                x22 = (int64_t)(x19);
            } while (x20 != x22);
        }
        if (x20 != 0) {
            return operator_delete@plt(x20);
        }
        goto loc_5c95c0;
        loc_5c95d4:
        x0 = 0;
        goto loc_5c9478;
        loc_5c95dc:
        throw_length_error_0x5ac8b8(arg0);
        // 0x5c93d4..0x5c95e4: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x2377dc8) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI17PlantCustomLayersEE
    //   [1] 0x5c911c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI17PlantCustomLayersEE; deleting destructor (calls operator delete)
    //   [2] 0x5c9120  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI17PlantCustomLayersEE; deleting destructor (calls operator delete)
    //   [3] 0x5c93b8  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI17PlantCustomLayersEE
};
