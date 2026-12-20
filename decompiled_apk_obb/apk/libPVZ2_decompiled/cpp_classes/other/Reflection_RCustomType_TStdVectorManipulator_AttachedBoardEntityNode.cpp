// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI23AttachedBoardEntityNodeEE | VTable: 0x2382798 (4 virtual slots) | type_info 0x23827c0
// C++ name: Reflection::RCustomType::TStdVectorManipulator<AttachedBoardEntityNode>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI23AttachedBoardEntityNodeEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_AttachedBoardEntityNode : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x663f74 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x663f74..0x663f78: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x663f78 (636 bytes, 159 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_6641a4;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_6640bc;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_6640c4;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_6640d0;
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
            loc_6641d0:
        x0 = 1;
        loc_6641b4:
        return x0;
        loc_6640bc:
        x0 = 0;
        loc_6641a4:
        goto loc_6641b4;
        loc_6640c4:
        sub_5b2bb0((x22 + 16), sp);
        loc_6640d0:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * 0xcccccccccccccccd));
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x25 = (int64_t)(((int32_t)x0));
            if ((uint64_t)((((int64_t)((x23 - x8)) >> 3) * 0xcccccccccccccccd)) < (uint64_t)(x25)) {
                sub_664210(arg1, (x25 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x26 = (int64_t)((x8 + (x25 * 40)));
                    if (x26 != x23) {
                        do {
                            ((RtObject*)((x23 - 0x28)))->vfunc_0();
                            x23 = (int64_t)((x23 - 0x28));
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
                x23 = (int64_t)((x23 + 40));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x25));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_6641a4;
        // 0x663f78..0x6641f4: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x6641f4 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xcccccccd);
        // 0x6641f4..0x664210: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x664210 (620 bytes, 155 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_664210(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xcccccccccccccccd);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xcccccccccccccccd;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x22 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x22)) {
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)(((((int64_t)((x20 - *(int64_t*)(arg0))) >> 3) * x9) + arg1));
            x10 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)((((int64_t)((x20 - *(int64_t*)(arg0))) >> 3) * prev_x9_1));
            x23 = 0x666666666666666;
            if ((uint64_t)(x9) > (uint64_t)(x23)) goto loc_664408;
            x8 = (int64_t)((((int64_t)((x8 - x10)) >> 3) * 0xcccccccccccccccd));
            if ((uint64_t)(x8) <= (uint64_t)(0x333333333333332)) {
                x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x23 == 0) goto loc_664394;
            }
            auto call_4_1 = operator_new@plt(((x23 + (x23 << 2)) << 3));
            x20 = (int64_t)(call_4_1);
            loc_6642c0: // loop header
            int64_t prev_x21_5 = x21;
            x21 = (int64_t)((x20 + (x21 * 40)));
            int64_t prev_x23_5 = x23;
            x23 = (int64_t)(&vtable_AttachedGameObjectNode);
            x24 = (int64_t)(&vtable_AttachedBoardEntityNode);
            x25 = (int64_t)((x20 + (prev_x21_5 * 40)));
            x26 = (int64_t)((x20 + (prev_x23_5 * 40)));
            x27 = (int64_t)(&vtable_AttachedBoardEntityNode);
            do {
                *(int64_t*)(x21) = x23;
                *(int64_t*)((char*)(x21) + 0x10) = 0;
                *(int64_t*)((char*)(x21) + 0x18) = 0;
                *(int64_t*)((x21 + 0x8)) = 0;
                auto call_6_1 = RtWeakPtr_InitNull_0x14d90dc((x21 + 32));
                *(int64_t*)(x21) = x27;
                x0 = (int64_t)(call_6_1);
                x21 = (int64_t)((x21 + 0x28));
                x22 = (int64_t)((x22 - 1));
            } while (x22 != 0);
            x22 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x23 == x22) goto loc_66439c;
            x27 = (int64_t)((x24 + 16));
            do {
                auto call_9_1 = sub_66456c((x25 - 40), (x23 - 40));
                *(int64_t*)((x25 - 40)) = x27;
                x0 = (int64_t)(call_9_1);
                x23 = (int64_t)((x23 - 40));
                x25 = (int64_t)((x25 - 40));
            } while (x22 != x23);
            x20 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_6643a0;
        }
        x21 = (int64_t)(&vtable_AttachedGameObjectNode);
        x23 = (int64_t)(&vtable_AttachedBoardEntityNode);
        do {
            *(int64_t*)(x20) = x21;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            *(int64_t*)((char*)(x20) + 0x18) = 0;
            *(int64_t*)((x20 + 0x8)) = 0;
            auto call_12_1 = RtWeakPtr_InitNull_0x14d90dc((x20 + 32));
            *(int64_t*)(x20) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 40);
            x0 = (int64_t)(call_12_1);
            x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 40));
            x22 = (int64_t)((x22 - 1));
        } while (x22 != 0);
        loc_6643ec:
        return x0;
        loc_664394:
        x20 = 0;
        goto loc_6642c0;
        loc_66439c:
        x20 = (int64_t)(x22);
        loc_6643a0:
        *(int64_t*)(arg0) = x25;
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        *(int64_t*)((char*)(arg0) + 0x10) = x26;
        if (x22 != x20) {
            do {
                auto vcall_17_1 = ((RtObject*)((x22 - 0x28)))->vfunc_0();
                x0 = (int64_t)(vcall_17_1);
                x22 = (int64_t)((x22 - 0x28));
            } while (x20 != x22);
        }
        if (x20 != 0) {
            return operator_delete@plt(x20);
        }
        goto loc_6643ec;
        loc_664408:
        throw_length_error_0x5ac8b8(arg0);
        // 0x664210..0x66447c: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 33 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x2382798) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI23AttachedBoardEntityNodeEE
    //   [1] 0x663f74  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI23AttachedBoardEntityNodeEE; deleting destructor (calls operator delete)
    //   [2] 0x663f78  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI23AttachedBoardEntityNodeEE; deleting destructor (calls operator delete)
    //   [3] 0x6641f4  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI23AttachedBoardEntityNodeEE
};
