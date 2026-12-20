// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI19ArcadeLevelProgressEE | VTable: 0x24b39b8 (4 virtual slots) | type_info 0x24b39e0
// C++ name: Reflection::RCustomType::TStdVectorManipulator<ArcadeLevelProgress>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI19ArcadeLevelProgressEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_ArcadeLevelProgress : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x124dcc8 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x124dcc8..0x124dccc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x124dccc (636 bytes, 159 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_124def8;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_124de10;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_124de18;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_124de24;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xaaaaaaab), 253);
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
                x23 = (int64_t)((x23 + 24));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_124df24:
        x0 = 1;
        loc_124df08:
        return x0;
        loc_124de10:
        x0 = 0;
        loc_124def8:
        goto loc_124df08;
        loc_124de18:
        sub_5b2bb0((x22 + 16), sp);
        loc_124de24:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * 0xaaaaaaaaaaaaaaab));
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x25 = (int64_t)(((int32_t)x0));
            if ((uint64_t)((((int64_t)((x23 - x8)) >> 3) * 0xaaaaaaaaaaaaaaab)) < (uint64_t)(x25)) {
                sub_124df64(arg1, (x25 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x26 = (int64_t)((x8 + (x25 * 24)));
                    if (x26 != x23) {
                        do {
                            ((RtObject*)((x23 - 0x18)))->vfunc_0();
                            x23 = (int64_t)((x23 - 0x18));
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
                x23 = (int64_t)((x23 + 24));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x25));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_124def8;
        // 0x124dccc..0x124df48: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x124df48 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xaaaaaaab);
        // 0x124df48..0x124df64: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x124df64 (652 bytes, 163 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124df64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)(((((int64_t)((x22 - *(int64_t*)(arg0))) >> 3) * x9) + arg1));
            x21 = (int64_t)(*(int64_t*)(arg0));
            x23 = 0xaaaaaaaaaaaaaaa;
            x24 = (int64_t)((((int64_t)((x22 - *(int64_t*)(arg0))) >> 3) * prev_x9_1));
            if ((uint64_t)(x9) > (uint64_t)(x23)) goto loc_124e1e8;
            x8 = (int64_t)((((int64_t)((x8 - x21)) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0x555555555555554)) {
                x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x23 == 0) goto loc_124e1e0;
            }
            auto call_4_1 = operator_new@plt(((x23 + (x23 << 1)) << 3));
            x0 = (int64_t)(call_4_1);
            loc_124e008: // loop header
            x8 = (int64_t)((x0 + (x24 * 24)));
            x9 = 24;
            x10 = (int64_t)((x0 + (x24 * 24)));
            x11 = (int64_t)(arg1);
            if ((uint64_t)(x11) >= (uint64_t)(2)) {
                x10 = (int64_t)((x8 + ((arg1 & 0xfffffffffffffffe) * 24)));
                x11 = (int64_t)((arg1 - (arg1 & 0xfffffffffffffffe)));
                x12 = (int64_t)((arg1 & 0xfffffffffffffffe));
                x13 = (int64_t)(&vtable_ArcadeLevelProgress);
                x14 = (int64_t)(((x0 + (x24 * 24)) + 24));
                x15 = (int64_t)((arg1 & 0xfffffffffffffffe));
                s0 = (float)(0.0f);
                do {
                    *(int64_t*)((char*)(x14) - 0x18) = x13;
                    *(int64_t*)(x14) = x13;
                    *(double*)((char*)(x14) - 0x10) = d0;
                    *(double*)((char*)(x14) + 0x8) = d0;
                    *(int32_t*)((char*)(x14) - 0x8) = 0;
                    *(int32_t*)((char*)(x14) + 0x10) = 0;
                    x14 = (int64_t)((x14 + 48));
                    x15 = (int64_t)((x15 - 2));
                } while (x15 != 0);
                if (x12 == arg1) goto loc_124e098;
            }
            x12 = (int64_t)(&vtable_ArcadeLevelProgress);
            do {
                *(int64_t*)(x10) = x12;
                *(int64_t*)((char*)(x10) + 0x8) = 0;
                *(int32_t*)((char*)(x10) + 0x10) = 0;
                x10 = (int64_t)((x10 + 24));
                x11 = (int64_t)((x11 - 1));
            } while (x11 != 0);
            loc_124e098:
            x9 = (int64_t)((x0 + (x23 * x9)));
            x10 = (int64_t)((x8 + (arg1 * 24)));
            if (x22 != x21) {
                x11 = 0;
                x12 = (int64_t)((x21 - x22));
                x13 = (int64_t)(&vtable_ArcadeLevelProgress);
                do {
                    *(int64_t*)((char*)((x8 + x11)) - 0x18) = x13;
                    *(int32_t*)((char*)((x8 + x11)) - 0x10) = ((int32_t)(*(int32_t*)((char*)((x22 + x11)) - 0x10)));
                    *(int64_t*)((char*)((x8 + x11)) - 0xc) = *(int64_t*)((char*)((x22 + x11)) - 0xc);
                    x11 = (int64_t)((x11 - 24));
                } while (x12 != x11);
                x8 = (int64_t)((x8 + x11));
                x21 = (int64_t)(*(int64_t*)(arg0));
            }
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 != x21) {
                do {
                    auto vcall_16_1 = ((RtObject*)((x20 - 0x18)))->vfunc_0();
                    x0 = (int64_t)(vcall_16_1);
                    x20 = (int64_t)((x20 - 0x18));
                } while (x21 != x20);
            }
            if (x21 == 0) {
                loc_124e1cc:
                return x0;
            }
            return operator_delete@plt(x21);
        }
        if ((uint64_t)(arg1) < (uint64_t)(2)) {
            x8 = (int64_t)(x22);
            x9 = (int64_t)(arg1);
        } else {
            x8 = (int64_t)((x22 + ((arg1 & 0xfffffffffffffffe) * 24)));
            x9 = (int64_t)((arg1 - (arg1 & 0xfffffffffffffffe)));
            x10 = (int64_t)((arg1 & 0xfffffffffffffffe));
            x11 = (int64_t)((x22 + 24));
            x12 = (int64_t)(&vtable_ArcadeLevelProgress);
            x13 = (int64_t)((arg1 & 0xfffffffffffffffe));
            s0 = (float)(0.0f);
            do {
                *(int64_t*)((char*)(x11) - 0x18) = x12;
                *(int64_t*)(x11) = x12;
                *(double*)((char*)(x11) - 0x10) = d0;
                *(double*)((char*)(x11) + 0x8) = d0;
                *(int32_t*)((char*)(x11) - 0x8) = 0;
                *(int32_t*)((char*)(x11) + 0x10) = 0;
                x11 = (int64_t)((x11 + 48));
                x13 = (int64_t)((x13 - 2));
            } while (x13 != 0);
            if (x10 == arg1) goto loc_124e1c0;
        }
        x10 = (int64_t)(&vtable_ArcadeLevelProgress);
        do {
            *(int64_t*)(x8) = x10;
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int32_t*)((char*)(x8) + 0x10) = 0;
            x8 = (int64_t)((x8 + 24));
            x9 = (int64_t)((x9 - 1));
        } while (x9 != 0);
        loc_124e1c0:
        *(int64_t*)((char*)(arg0) + 0x8) = (x22 + (arg1 * 24));
        goto loc_124e1cc;
        loc_124e1e0:
        x0 = 0;
        goto loc_124e008;
        loc_124e1e8:
        throw_length_error_0x5ac8b8(arg0);
        // 0x124df64..0x124e1f0: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24b39b8) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI19ArcadeLevelProgressEE
    //   [1] 0x124dcc8  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI19ArcadeLevelProgressEE; deleting destructor (calls operator delete)
    //   [2] 0x124dccc  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI19ArcadeLevelProgressEE; deleting destructor (calls operator delete)
    //   [3] 0x124df48  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI19ArcadeLevelProgressEE
};
