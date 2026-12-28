// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI14DangerRoomInfoEE | VTable: 0x24b3b48 (4 virtual slots) | type_info 0x24b3b70
// C++ name: Reflection::RCustomType::TStdVectorManipulator<DangerRoomInfo>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI14DangerRoomInfoEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_DangerRoomInfo : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x124f8b0 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x124f8b0..0x124f8b4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x124f8b4 (552 bytes, 138 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_124fa8c;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_124f9f8;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_124fa00;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_124fa0c;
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
            loc_124fab8:
        x0 = 1;
        loc_124fa9c:
        return x0;
        loc_124f9f8:
        x0 = 0;
        loc_124fa8c:
        goto loc_124fa9c;
        loc_124fa00:
        sub_5b2bb0((x22 + 16), sp);
        loc_124fa0c:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            sub_124faf8(arg1, ((int32_t)x0));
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
                x25 = (int64_t)((x25 + 104));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_124fa8c;
        // 0x124f8b4..0x124fadc: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x124fadc (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * ((int32_t)(0xc4ec4ec5 /* -1890.4615f */)));
        return v0_1;
        // 0x124fadc..0x124faf8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x124faf8 (248 bytes, 62 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124faf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x4ec4ec4ec4ec4ec5));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) * 0x4ec4ec4ec4ec4ec5)) < (uint64_t)(x1)) {
            return sub_124fbf0(arg0, (x1 - x9));
        }
        if ((nzcv & 6u) == 2u) {
            x21 = (int64_t)((x8 + (x1 * 104)));
            if (x21 != x20) {
                do {
                    x22 = (int64_t)((x20 - 104));
                    x23 = (int64_t)(*(int64_t*)((char*)(x20) - 0x18));
                    if (x23 != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x20) - 0x10));
                        if (x8 != x23) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x8 - 8));
                                x8 = (int64_t)((x8 - 16));
                            } while (x23 != x8);
                            x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x18));
                            goto loc_124fba4;
                        }
                        x0 = (int64_t)(x23);
                        loc_124fba4:
                        *(int64_t*)((char*)(x20) - 0x10) = x23;
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x40));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x20) - 0x38) = x0;
                        auto call_11_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_11_1);
                    }
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x58));
                        x0 = (int64_t)(call_13_1);
                    }
                    x20 = (int64_t)(x22);
                } while (x20 != x21);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
        }
        return x0;
        // 0x124faf8..0x124fbf0: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x124fbf0 (508 bytes, 127 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124fbf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0x4ec4ec4ec4ec4ec5);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0x4ec4ec4ec4ec4ec5;
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x8 = (int64_t)((arg0 + 0x10));
            int64_t prev_x10_1 = x10;
            x10 = (int64_t)(((((int64_t)((x0 - *(int64_t*)(arg0))) >> 3) * x10) + arg1));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)((((int64_t)((x0 - *(int64_t*)(arg0))) >> 3) * prev_x10_1));
            x24 = 0x276276276276276;
            if ((uint64_t)(x10) > (uint64_t)(x24)) goto loc_124fdcc;
            x9 = (int64_t)((((int64_t)((x9 - x11)) >> 3) * 0x4ec4ec4ec4ec4ec5));
            if ((uint64_t)(x9) >= (uint64_t)(0x13b13b13b13b13b)) goto loc_124fce8;
            local_18 = 0;
            local_20 = (int64_t)(x8);
            x22 = (int64_t)((sp + 24));
            x24 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x10)) ? x10 : (x9 << 1)));
            if (x24 != 0) goto loc_124fcf4;
            x8 = 0;
            goto loc_124fd04;
        }
        do {
            sub_7a1868();
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 104);
            x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 104));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_124fda0:
        return x0;
        loc_124fce8:
        local_18 = 0;
        local_20 = (int64_t)(x8);
        x22 = (int64_t)((sp + 24));
        loc_124fcf4:
        auto call_8_1 = operator_new@plt((x24 * 104));
        x8 = (int64_t)(call_8_1);
        loc_124fd04:
        local_8 = (int64_t)((x8 + (x23 * 104)));
        local_10 = (int64_t)((x8 + (x23 * 104)));
        local_18 = (int64_t)((x8 + (x24 * 104)));
        do {
            sub_7a1868();
            local_10 = (int64_t)((local_10 + 104));
            x0 = (int64_t)((local_10 + 104));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(*(int64_t*)(arg0));
        if (x20 != x23) {
            x8 = (int64_t)(local_8);
            do {
                sub_8200bc((x8 - 104), (x20 - 104));
                local_8 = (int64_t)((local_8 - 104));
                x8 = (int64_t)((local_8 - 104));
                x20 = (int64_t)((x20 - 104));
            } while (x23 != x20);
            x0 = (int64_t)(local_10);
            goto loc_124fd7c;
        }
        x8 = (int64_t)(local_8);
        loc_124fd7c:
        *(int64_t*)(arg0) = x8;
        *(int64_t*)((char*)(arg0) + 0x8) = x0;
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(x22);
        *(int64_t*)(x22) = *(int64_t*)((char*)(arg0) + 0x10);
        auto call_16_1 = sub_124fdec(sp);
        x0 = (int64_t)(call_16_1);
        goto loc_124fda0;
        loc_124fdcc:
        throw_length_error_0x5ac8b8(arg0);
        // 0x124fbf0..0x124fdec: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24b3b48) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI14DangerRoomInfoEE
    //   [1] 0x124f8b0  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI14DangerRoomInfoEE; deleting destructor (calls operator delete)
    //   [2] 0x124f8b4  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI14DangerRoomInfoEE; deleting destructor (calls operator delete)
    //   [3] 0x124fadc  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI14DangerRoomInfoEE
};
