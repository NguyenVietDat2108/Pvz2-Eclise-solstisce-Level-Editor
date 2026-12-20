// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI18BasicZombieWeightsEE | VTable: 0x239e0a8 (4 virtual slots) | type_info 0x239e0d0
// C++ name: Reflection::RCustomType::TStdVectorManipulator<BasicZombieWeights>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI18BasicZombieWeightsEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_BasicZombieWeights : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x7e5e80 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x7e5e80..0x7e5e84: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x7e5e84 (608 bytes, 152 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_7e6094;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_7e5fbc;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_7e5fc4;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_7e5fd0;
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
            loc_7e60c0:
        x0 = 1;
        loc_7e60a4:
        return x0;
        loc_7e5fbc:
        x0 = 0;
        loc_7e6094:
        goto loc_7e60a4;
        loc_7e5fc4:
        sub_5b2bb0((x22 + 16), sp);
        loc_7e5fd0:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 6));
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x25 = (int64_t)(((int32_t)x0));
            if ((uint64_t)(((int64_t)((x23 - x8)) >> 6)) < (uint64_t)(x25)) {
                sub_7e60f4(arg1, (x25 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x26 = (int64_t)((x8 + (x25 << 6)));
                    if (x26 != x23) {
                        do {
                            ((RtObject*)((x23 - 0x40)))->vfunc_2();
                            x23 = (int64_t)((x23 - 0x40));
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
                x23 = (int64_t)((x23 + 64));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x25));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_7e6094;
        // 0x7e5e84..0x7e60e4: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x7e60e4 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 6);
        // 0x7e60e4..0x7e60f4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7e60f4 (612 bytes, 153 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e60f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x22 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((x8 - x0)) >> 6)) < (uint64_t)(x22)) {
            x9 = (int64_t)((((int64_t)((x0 - *(int64_t*)(arg0))) >> 6) + arg1));
            x10 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)(((int64_t)((x0 - *(int64_t*)(arg0))) >> 6));
            if (((uint64_t)(x9) >> 58) != 0) goto loc_7e62fc;
            x8 = (int64_t)((x8 - x10));
            if ((uint64_t)(((int64_t)(x8) >> 6)) > (uint64_t)(0x1fffffffffffffe)) goto loc_7e61dc;
            x21 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 5)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x8) >> 5)));
            if (x21 == 0) goto loc_7e62a8;
            if (((uint64_t)(x21) >> 58) == 0) goto loc_7e61e0;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        do {
            sub_7e6358();
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 64);
            x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 64));
            x22 = (int64_t)((x22 - 1));
        } while (x22 != 0);
        do {
            return x0;
            loc_7e61dc:
            x21 = 0x3ffffffffffffff;
            loc_7e61e0:
            auto call_9_1 = operator_new@plt((x21 << 6));
            x20 = (int64_t)(call_9_1);
            loc_7e61ec: // loop header
            int64_t prev_x21_10 = x21;
            x21 = (int64_t)((x20 + (x23 << 6)));
            x24 = (int64_t)((x20 + (x23 << 6)));
            x25 = (int64_t)((x20 + (prev_x21_10 << 6)));
            do {
                auto call_11_1 = sub_7e6358(x21);
                x0 = (int64_t)(call_11_1);
                x21 = (int64_t)((x21 + 64));
                x22 = (int64_t)((x22 - 1));
            } while (x22 != 0);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if (x8 != x22) {
                x9 = 0;
                x10 = (int64_t)((x22 - x8));
                x11 = (int64_t)(((x23 - 1) - ((uint64_t)(((x8 - 64) - x22)) >> 6)));
                x12 = (int64_t)(&vtable_ObjectTypeDescriptor);
                x13 = (int64_t)(&vtable_BasicZombieWeights);
                do {
                    *(int64_t*)((char*)((x24 + x9)) - 0x40) = x12;
                    *(int64_t*)((char*)((x24 + x9)) - 0x28) = *(int64_t*)((char*)((x8 + x9)) - 0x28);
                    *(__int128*)((char*)((x24 + x9)) - 0x38) = *(__int128*)((char*)((x8 + x9)) - 0x38);
                    *(int64_t*)((char*)((x8 + x9)) - 0x38) = 0;
                    *(int64_t*)((char*)((x8 + x9)) - 0x30) = 0;
                    *(int64_t*)((char*)((x8 + x9)) - 0x28) = 0;
                    *(int64_t*)((char*)((x24 + x9)) - 0x40) = x13;
                    *(int64_t*)((char*)((x24 + x9)) - 0x10) = *(int64_t*)((char*)((x8 + x9)) - 0x10);
                    *(__int128*)((char*)((x24 + x9)) - 0x20) = *(__int128*)((char*)((x8 + x9)) - 0x20);
                    *(int64_t*)((char*)((x8 + x9)) - 0x18) = 0;
                    *(int64_t*)((char*)((x8 + x9)) - 0x10) = 0;
                    *(int64_t*)((char*)((x8 + x9)) - 0x20) = 0;
                    *(int32_t*)((char*)((x24 + x9)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x8 + x9)) - 0x8)));
                    x9 = (int64_t)((x9 - 64));
                } while (x10 != x9);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x23 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)((x20 + (x11 << 6)));
                goto loc_7e62b4;
            }
            x23 = (int64_t)(x22);
            loc_7e62b4:
            *(int64_t*)(arg0) = x24;
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            if (x22 != x23) {
                do {
                    auto vcall_19_1 = ((RtObject*)((x22 - 0x40)))->vfunc_2();
                    x0 = (int64_t)(vcall_19_1);
                    x22 = (int64_t)((x22 - 0x40));
                } while (x23 != x22);
            }
        } while (x23 == 0);
        return operator_delete@plt(x23);
        loc_7e62a8:
        x20 = 0;
        goto loc_7e61ec;
        loc_7e62fc:
        throw_length_error_0x5ac8b8(arg0);
        // 0x7e60f4..0x7e6358: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // helper @ 0x7e6358 (160 bytes, 40 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e6358(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)(arg0) = &vtable_BasicZombieWeights;
        auto call_0_2 = sub_5afa28((arg0 + 0x20), g_data_0x1c7dc30, 0);
        *(int32_t*)((char*)(arg0) + 0x38) = 0;
        return call_0_2;
        // 0x7e6358..0x7e63f8: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x239e0a8) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI18BasicZombieWeightsEE
    //   [1] 0x7e5e80  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI18BasicZombieWeightsEE; deleting destructor (calls operator delete)
    //   [2] 0x7e5e84  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI18BasicZombieWeightsEE; deleting destructor (calls operator delete)
    //   [3] 0x7e60e4  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI18BasicZombieWeightsEE
};
