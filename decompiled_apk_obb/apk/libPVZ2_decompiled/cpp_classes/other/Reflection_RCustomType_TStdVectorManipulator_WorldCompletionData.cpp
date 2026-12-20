// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI19WorldCompletionDataEE | VTable: 0x24b3af8 (4 virtual slots) | type_info 0x24b3b20
// C++ name: Reflection::RCustomType::TStdVectorManipulator<WorldCompletionData>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI19WorldCompletionDataEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_WorldCompletionData : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x124f35c (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x124f35c..0x124f360: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x124f360 (644 bytes, 161 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_124f594;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_124f4a4;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_124f4ac;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_124f4b8;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xcccccccd), 253);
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
                x23 = (int64_t)((x23 + 40));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_124f5c0:
        x0 = 1;
        loc_124f5a4:
        return x0;
        loc_124f4a4:
        x0 = 0;
        loc_124f594:
        goto loc_124f5a4;
        loc_124f4ac:
        sub_5b2bb0((x22 + 16), sp);
        loc_124f4b8:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x9 = (int64_t)(*(int64_t*)(arg1));
            x10 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * 0xcccccccccccccccd));
            x23 = (int64_t)(((int32_t)x0));
            if ((uint64_t)((((int64_t)((x8 - x9)) >> 3) * 0xcccccccccccccccd)) < (uint64_t)(x23)) {
                sub_124f600(arg1, (x23 - x10));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x25 = (int64_t)((x9 + (x23 * 40)));
                    if (x25 != x8) {
                        do {
                            x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x20));
                            x26 = (int64_t)((x8 - 40));
                            if (x0 != 0) {
                                *(int64_t*)((char*)(x8) - 0x18) = x0;
                                operator_delete@plt(x0);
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
                x25 = (int64_t)((x25 + 40));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_124f594;
        // 0x124f360..0x124f5e4: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x124f5e4 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xcccccccd);
        // 0x124f5e4..0x124f600: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x124f600 (476 bytes, 119 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124f600(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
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
            if ((uint64_t)(((((int64_t)((x8 - x11)) >> 3) * x10) + arg1)) > (uint64_t)(x23)) goto loc_124f7d4;
            x8 = (int64_t)((((int64_t)((x9 - x11)) >> 3) * 0xcccccccccccccccd));
            if ((uint64_t)(x8) <= (uint64_t)(0x333333333333332)) {
                x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x21)) ? x21 : (x8 << 1)));
                if (x23 == 0) goto loc_124f7cc;
            }
            auto call_4_1 = operator_new@plt(((x23 + (x23 << 2)) << 3));
            x0 = (int64_t)(call_4_1);
            loc_124f6a4: // loop header
            x8 = (int64_t)((x0 + (x23 * 40)));
            x9 = (int64_t)((x0 + (x22 * 40)));
            x10 = (int64_t)((x0 + (x22 * 40)));
            do {
                *(uint8_t*)(x10) = 0;
                *(int64_t*)((char*)(x10) + 0x10) = 0;
                *(int64_t*)((char*)(x10) + 0x18) = 0;
                *(int64_t*)((char*)(x10) + 0x8) = 0;
                *(uint8_t*)((char*)(x10) + 0x20) = 0;
                x10 = (int64_t)((x10 + 40));
                x20 = (int64_t)((x20 - 1));
            } while (x20 != 0);
            x10 = (int64_t)((x0 + (x21 * 40)));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(*(int64_t*)(arg0));
            if (x11 == x20) goto loc_124f7a8;
            x12 = 0;
            x13 = (int64_t)((x20 - x11));
            do {
                *(int64_t*)((char*)((x9 + x12)) - 0x18) = 0;
                *(int64_t*)((char*)((x9 + x12)) - 0x10) = 0;
                *(int64_t*)((char*)((x9 + x12)) - 0x20) = 0;
                *(uint8_t*)((char*)((x9 + x12)) - 0x28) = ((int32_t)(*(uint8_t*)((char*)((x11 + x12)) - 0x28)));
                *(__int128*)((char*)((x9 + x12)) - 0x20) = *(__int128*)((char*)((x11 + x12)) - 0x20);
                *(int64_t*)((char*)((x9 + x12)) - 0x10) = *(int64_t*)((char*)((x11 + x12)) - 0x10);
                *(int64_t*)((char*)((x11 + x12)) - 0x18) = 0;
                *(int64_t*)((char*)((x11 + x12)) - 0x10) = 0;
                *(int64_t*)((char*)((x11 + x12)) - 0x20) = 0;
                *(uint8_t*)((char*)((x9 + x12)) - 0x8) = ((int32_t)(*(uint8_t*)((char*)((x11 + x12)) - 0x8)));
                x12 = (int64_t)((x12 - 40));
            } while (x13 != x12);
            *(int64_t*)(arg0) = (x9 + x12);
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(*(int64_t*)(arg0));
            if (x11 != x20) {
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x11) - 0x20));
                    x19 = (int64_t)((x11 - 40));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x11) - 0x18) = x0;
                        auto call_12_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_12_1);
                    }
                    x11 = (int64_t)(x19);
                } while (x20 != x11);
            }
            if (x20 != 0) goto loc_124f7b4;
            goto loc_124f794;
        }
        do {
            *(uint8_t*)(x8) = 0;
            *(uint8_t*)((char*)(x8) + 0x20) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(int64_t*)((char*)(x8) + 0x18) = 0;
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 40);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 40));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_124f794: // loop header
        return x0;
        loc_124f7a8:
        *(int64_t*)(arg0) = x9;
        *(int64_t*)((char*)(arg0) + 0x8) = x10;
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        if (x20 == 0) goto loc_124f794;
        loc_124f7b4:
        return operator_delete@plt(x20);
        loc_124f7cc:
        x0 = 0;
        goto loc_124f6a4;
        loc_124f7d4:
        throw_length_error_0x5ac8b8(arg0);
        // 0x124f600..0x124f7dc: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24b3af8) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI19WorldCompletionDataEE
    //   [1] 0x124f35c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI19WorldCompletionDataEE; deleting destructor (calls operator delete)
    //   [2] 0x124f360  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI19WorldCompletionDataEE; deleting destructor (calls operator delete)
    //   [3] 0x124f5e4  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI19WorldCompletionDataEE
};
