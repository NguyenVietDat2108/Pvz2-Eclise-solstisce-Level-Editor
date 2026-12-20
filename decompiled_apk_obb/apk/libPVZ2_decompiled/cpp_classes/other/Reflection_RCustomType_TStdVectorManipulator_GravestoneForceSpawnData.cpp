// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI24GravestoneForceSpawnDataEE | VTable: 0x23a1838 (4 virtual slots) | type_info 0x23a1860
// C++ name: Reflection::RCustomType::TStdVectorManipulator<GravestoneForceSpawnData>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI24GravestoneForceSpawnDataEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_GravestoneForceSpawnData : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x814068 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x814068..0x81406c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x81406c (616 bytes, 154 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_814284;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_8141a4;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_8141ac;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_8141b8;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5), 253);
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
                x23 = (int64_t)((x23 + 32));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_8142b0:
        x0 = 1;
        loc_814294:
        return x0;
        loc_8141a4:
        x0 = 0;
        loc_814284:
        goto loc_814294;
        loc_8141ac:
        sub_5b2bb0((x22 + 16), sp);
        loc_8141b8:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x9 = (int64_t)(*(int64_t*)(arg1));
            x10 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5));
            x23 = (int64_t)(((int32_t)x0));
            if ((uint64_t)(((int64_t)((x8 - x9)) >> 5)) < (uint64_t)(x23)) {
                sub_8142e4(arg1, (x23 - x10));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x25 = (int64_t)((x9 + (x23 << 5)));
                    if (x25 != x8) {
                        x26 = (int64_t)(x8);
                        do {
                            x26 = (int64_t)((x26 - 0x20));
                            if ((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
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
                x25 = (int64_t)((x25 + 32));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_814284;
        // 0x81406c..0x8142d4: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 34 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x8142d4 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5);
        // 0x8142d4..0x8142e4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8142e4 (692 bytes, 173 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8142e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        double d8 = 0.0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((x8 - *(int64_t*)((char*)(x19) + 0x8))) >> 5)) < (uint64_t)(x21)) {
            x9 = (int64_t)((((int64_t)((x20 - *(int64_t*)(arg0))) >> 5) + arg1));
            x10 = (int64_t)(*(int64_t*)(arg0));
            x26 = (int64_t)(((int64_t)((x20 - *(int64_t*)(arg0))) >> 5));
            if (((uint64_t)(x9) >> 59) != 0) goto loc_814508;
            x8 = (int64_t)((x8 - x10));
            if ((uint64_t)(((int64_t)(x8) >> 5)) > (uint64_t)(0x3fffffffffffffe)) goto loc_8143e0;
            x22 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 4)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x8) >> 4)));
            if (x22 == 0) goto loc_81448c;
            if (((uint64_t)(x22) >> 59) == 0) goto loc_8143e4;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        x22 = (int64_t)(g_data_0x1c7dc30);
        d8 = (double)(simd_splat_imm(0xffffffffffffffff));
        do {
            *(int64_t*)(x20) = 0;
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            auto call_7_1 = sub_5afa28(x20, x22, 0);
            *(double*)((char*)(x20) + 0x18) = d8;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 32);
            x0 = (int64_t)(call_7_1);
            x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 32));
            x21 = (int64_t)((x21 - 1));
        } while (x21 != 0);
        loc_8144ec:
        return x0;
        loc_8143e0:
        x22 = 0x7ffffffffffffff;
        loc_8143e4:
        auto call_10_1 = operator_new@plt((x22 << 5));
        x20 = (int64_t)(call_10_1);
        loc_8143f0: // loop header
        int64_t prev_x22_11 = x22;
        x22 = (int64_t)((x20 + (x26 << 5)));
        x23 = (int64_t)(g_data_0x1c7dc30);
        x24 = (int64_t)((x20 + (prev_x22_11 << 5)));
        x25 = (int64_t)((x20 + (x26 << 5)));
        d8 = (double)(simd_splat_imm(0xffffffffffffffff));
        do {
            *(int64_t*)(x22) = 0;
            *(int64_t*)((char*)(x22) + 0x8) = 0;
            *(int64_t*)((char*)(x22) + 0x10) = 0;
            auto call_12_1 = sub_5afa28(x22, x23, 0);
            *(double*)((char*)(x22) + 0x18) = d8;
            x0 = (int64_t)(call_12_1);
            x21 = (int64_t)((x21 - 1));
            x22 = (int64_t)((x22 + 32));
        } while (x21 != 0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x10 != x8) {
            x9 = (int64_t)(((x26 - 1) - ((uint64_t)(((x10 - 32) - x8)) >> 5)));
            x11 = (int64_t)(((x20 + (x26 << 5)) - 8));
            do {
                *(int64_t*)((char*)(x11) - 0x8) = *(int64_t*)((char*)(x10) - 0x10);
                *(__int128*)((char*)(x11) - 0x18) = *(__int128*)((char*)(x10) - 0x20);
                *(int64_t*)((char*)(x10) - 0x18) = 0;
                *(int64_t*)((char*)(x10) - 0x10) = 0;
                *(int64_t*)((char*)(x10) - 0x20) = 0;
                *(int64_t*)(x11) = *(int64_t*)((char*)(x10) - 0x8);
                x10 = (int64_t)((x10 - 32));
                x11 = (int64_t)((x11 - 0x20));
            } while (x8 != x10);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg0));
            x25 = (int64_t)((x20 + (x9 << 5)));
            goto loc_814498;
        }
        x21 = (int64_t)(x8);
        loc_814498:
        *(int64_t*)(arg0) = x25;
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x24;
        if (x8 != x21) {
            x19 = (int64_t)(x8);
            do {
                x19 = (int64_t)((x19 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                    auto call_22_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    x0 = (int64_t)(call_22_1);
                }
                x8 = (int64_t)(x19);
            } while (x21 != x8);
        }
        if (x21 != 0) {
            return operator_delete@plt(x21);
        }
        goto loc_8144ec;
        loc_81448c:
        x20 = 0;
        goto loc_8143f0;
        loc_814508:
        throw_length_error_0x5ac8b8(arg0);
        // 0x8142e4..0x814598: 173 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x23a1838) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI24GravestoneForceSpawnDataEE
    //   [1] 0x814068  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI24GravestoneForceSpawnDataEE; deleting destructor (calls operator delete)
    //   [2] 0x81406c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI24GravestoneForceSpawnDataEE; deleting destructor (calls operator delete)
    //   [3] 0x8142d4  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI24GravestoneForceSpawnDataEE
};
