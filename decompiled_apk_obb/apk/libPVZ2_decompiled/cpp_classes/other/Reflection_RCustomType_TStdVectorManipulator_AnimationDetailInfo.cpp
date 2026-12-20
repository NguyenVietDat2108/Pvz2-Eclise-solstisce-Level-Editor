// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI19AnimationDetailInfoEE | VTable: 0x2431418 (4 virtual slots) | type_info 0x2431440
// C++ name: Reflection::RCustomType::TStdVectorManipulator<AnimationDetailInfo>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI19AnimationDetailInfoEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_AnimationDetailInfo : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd97198 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xd97198..0xd9719c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd9719c (576 bytes, 144 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_d9738c;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_d972d4;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_d972dc;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_d972e8;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4), 253);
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
                x23 = (int64_t)((x23 + 16));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_d973b8:
        x0 = 1;
        loc_d9739c:
        return x0;
        loc_d972d4:
        x0 = 0;
        loc_d9738c:
        goto loc_d9739c;
        loc_d972dc:
        sub_5b2bb0((x22 + 16), sp);
        loc_d972e8:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4));
            x23 = (int64_t)(((int32_t)x0));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x8)) >> 4)) < (uint64_t)(x23)) {
                sub_d973ec(arg1, (x23 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    *(int64_t*)((char*)(arg1) + 0x8) = (x8 + (x23 << 4));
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
                x25 = (int64_t)((x25 + 16));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_d9738c;
        // 0xd9719c..0xd973dc: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xd973dc (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4);
        // 0xd973dc..0xd973ec: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xd973ec (400 bytes, 100 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d973ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 4)) < (uint64_t)(x20)) {
            x10 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 4) + arg1));
            x22 = (int64_t)(((int64_t)((x8 - *(int64_t*)(arg0))) >> 4));
            if (((uint64_t)((((int64_t)((x8 - x10)) >> 4) + arg1)) >> 60) != 0) goto loc_d97560;
            x8 = (int64_t)((x9 - x10));
            if ((uint64_t)(((int64_t)(x8) >> 4)) > (uint64_t)(0x7fffffffffffffe)) goto loc_d974c8;
            x23 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 3)) < (uint64_t)(x21)) ? x21 : ((int64_t)(x8) >> 3)));
            if (x23 == 0) goto loc_d97558;
            if (((uint64_t)(x23) >> 60) == 0) goto loc_d974cc;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        x9 = 1;
        do {
            *(uint16_t*)(x8) = ((int32_t)x9);
            *(uint8_t*)((char*)(x8) + 0xc) = 0;
            *(int64_t*)((char*)(x8) + 0x4) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_d97544:
        return x0;
        loc_d974c8:
        x23 = 0xfffffffffffffff;
        loc_d974cc:
        auto call_10_1 = operator_new@plt((x23 << 4));
        x0 = (int64_t)(call_10_1);
        loc_d974d4: // loop header
        x8 = (int64_t)((x0 + (x22 << 4)));
        x9 = 1;
        x10 = (int64_t)((x0 + (x22 << 4)));
        x22 = (int64_t)((x0 + (x23 << 4)));
        do {
            *(uint16_t*)(x10) = ((int32_t)x9);
            *(uint8_t*)((char*)(x10) + 0xc) = 0;
            *(int64_t*)((char*)(x10) + 0x4) = 0;
            x10 = (int64_t)((x10 + 16));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        int64_t prev_x21_13 = x21;
        x21 = (int64_t)((x8 - (*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))));
        x23 = (int64_t)((x0 + (prev_x21_13 << 4)));
        if ((*(int64_t*)((char*)(arg0) + 0x8) - x20) >= 1) {
            auto call_14_1 = memcpy@plt(x21, x20);
            x0 = (int64_t)(call_14_1);
        }
        *(int64_t*)(arg0) = x21;
        *(int64_t*)((char*)(arg0) + 0x8) = x23;
        *(int64_t*)((char*)(arg0) + 0x10) = x22;
        if (x20 != 0) {
            return operator_delete@plt(x20);
        }
        goto loc_d97544;
        loc_d97558:
        x0 = 0;
        goto loc_d974d4;
        loc_d97560:
        throw_length_error_0x5ac8b8(arg0);
        // 0xd973ec..0xd9757c: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x2431418) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI19AnimationDetailInfoEE
    //   [1] 0xd97198  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI19AnimationDetailInfoEE; deleting destructor (calls operator delete)
    //   [2] 0xd9719c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI19AnimationDetailInfoEE; deleting destructor (calls operator delete)
    //   [3] 0xd973dc  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI19AnimationDetailInfoEE
};
