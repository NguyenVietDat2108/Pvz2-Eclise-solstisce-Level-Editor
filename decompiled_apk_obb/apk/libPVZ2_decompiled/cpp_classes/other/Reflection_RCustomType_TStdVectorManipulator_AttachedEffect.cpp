// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI14AttachedEffectEE | VTable: 0x2382718 (4 virtual slots) | type_info 0x2382740
// C++ name: Reflection::RCustomType::TStdVectorManipulator<AttachedEffect>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI14AttachedEffectEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_AttachedEffect : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x663764 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x663764..0x663768: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x663768 (636 bytes, 159 instructions) - deleting destructor (calls operator delete)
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_663994;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_6638ac;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_6638b4;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_6638c0;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5))) * 0xaaaaaaab), 253);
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
                x23 = (int64_t)((x23 + 96));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_6639c0:
        x0 = 1;
        loc_6639a4:
        return x0;
        loc_6638ac:
        x0 = 0;
        loc_663994:
        goto loc_6639a4;
        loc_6638b4:
        sub_5b2bb0((x22 + 16), sp);
        loc_6638c0:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5) * 0xaaaaaaaaaaaaaaab));
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x25 = (int64_t)(((int32_t)x0));
            if ((uint64_t)((((int64_t)((x23 - x8)) >> 5) * 0xaaaaaaaaaaaaaaab)) < (uint64_t)(x25)) {
                sub_663a00(arg1, (x25 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x26 = (int64_t)((x8 + (x25 * 96)));
                    if (x26 != x23) {
                        do {
                            ((RtObject*)((x23 - 0x60)))->vfunc_0();
                            x23 = (int64_t)((x23 - 0x60));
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
                x23 = (int64_t)((x23 + 96));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x25));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_663994;
        // 0x663768..0x6639e4: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x6639e4 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5))) * 0xaaaaaaab);
        // 0x6639e4..0x663a00: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x663a00 (660 bytes, 165 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_663a00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 5) * 0xaaaaaaaaaaaaaaab);
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x8 = (int64_t)((arg0 + 0x10));
            int64_t prev_x10_1 = x10;
            x10 = (int64_t)(((((int64_t)((x22 - *(int64_t*)(arg0))) >> 5) * x10) + arg1));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((((int64_t)((x22 - *(int64_t*)(arg0))) >> 5) * prev_x10_1));
            x23 = 0x2aaaaaaaaaaaaaa;
            if ((uint64_t)(x10) > (uint64_t)(x23)) goto loc_663c14;
            x9 = (int64_t)((((int64_t)((x9 - x11)) >> 5) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x9) >= (uint64_t)(0x155555555555555)) goto loc_663b20;
            local_18 = 0;
            local_20 = (int64_t)(x8);
            x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x10)) ? x10 : (x9 << 1)));
            if (x23 != 0) goto loc_663b24;
            x0 = 0;
            goto loc_663b30;
        }
        x23 = (int64_t)(&vtable_AttachedGameObjectNode);
        x24 = (int64_t)(&vtable_AttachedEffect);
        d8 = (double)(simd_pack_f32x2(1.0f, 1.0f));
        do {
            *(int64_t*)(x22) = x23;
            *(int64_t*)((char*)(x22) + 0x10) = 0;
            *(int64_t*)((char*)(x22) + 0x18) = 0;
            *(int64_t*)((x22 + 0x8)) = 0;
            auto call_6_1 = RtWeakPtr_InitNull_0x14d90dc((x22 + 32));
            *(int64_t*)(x22) = x24;
            *(int32_t*)((char*)(x22) + 0x28) = 0;
            *(int64_t*)((char*)(x22) + 0x40) = 0;
            *(int64_t*)((char*)(x22) + 0x48) = 0;
            *(int64_t*)((char*)(x22) + 0x30) = 0;
            *(int64_t*)((char*)(x22) + 0x38) = 0;
            *(double*)((char*)(x22) + 0x54) = d8;
            *(uint8_t*)((char*)(x22) + 0x5c) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 96);
            x0 = (int64_t)(call_6_1);
            x20 = (int64_t)((x20 - 1));
            x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 96));
        } while (x20 != 0);
        loc_663be4:
        return x0;
        loc_663b20:
        local_18 = 0;
        local_20 = (int64_t)(x8);
        loc_663b24:
        auto call_9_1 = operator_new@plt(((x23 + (x23 << 1)) << 5));
        x0 = (int64_t)(call_9_1);
        loc_663b30:
        local_0 = (int64_t)(x0);
        x22 = (int64_t)((x0 + (x22 * 96)));
        x23 = (int64_t)(&vtable_AttachedGameObjectNode);
        x24 = (int64_t)(&vtable_AttachedEffect);
        d8 = (double)(simd_pack_f32x2(1.0f, 1.0f));
        do {
            *(int64_t*)(x22) = x23;
            *(int64_t*)((char*)(x22) + 0x10) = 0;
            *(int64_t*)((char*)(x22) + 0x18) = 0;
            *(int64_t*)((x22 + 0x8)) = 0;
            RtWeakPtr_InitNull_0x14d90dc((x22 + 32));
            *(int64_t*)(x22) = x24;
            *(int32_t*)((char*)(x22) + 0x28) = 0;
            *(int64_t*)((char*)(x22) + 0x40) = 0;
            *(int64_t*)((char*)(x22) + 0x48) = 0;
            *(int64_t*)((char*)(x22) + 0x30) = 0;
            *(int64_t*)((char*)(x22) + 0x38) = 0;
            *(double*)((char*)(x22) + 0x54) = d8;
            *(uint8_t*)((char*)(x22) + 0x5c) = 0;
            x20 = (int64_t)((x20 - 1));
            x22 = (int64_t)((local_10 + 96));
        } while (x20 != 0);
        sub_663c94(arg0, sp);
        loc_663bcc:
        x8 = (int64_t)(local_10);
        if (x8 != arg0) goto loc_663bb8;
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            auto call_16_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_16_1);
        }
        goto loc_663be4;
        loc_663bb8: // loop header
        local_10 = (int64_t)((x8 - 96));
        ((RtObject*)((x8 - 96)))->vfunc_0();
        goto loc_663bcc;
        loc_663c14:
        throw_length_error_0x5ac8b8(arg0);
        // 0x663a00..0x663c94: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 32 basic blocks (3 unwind)
    }

    // helper @ 0x663c94 (444 bytes, 111 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_663c94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            local_8 = (int64_t)(x0);
            x19 = (int64_t)(&vtable_AttachedEffect);
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x27 = 0;
            x28 = (int64_t)((x8 - x26));
            do {
                sub_66456c((x25 - 96), ((x26 + x27) - 96));
                *(int64_t*)((char*)(x25) - 0x60) = x19;
                *(int64_t*)((x25 - 0x30)) = 0;
                *(int64_t*)((char*)((x25 - 0x30)) + 0x8) = 0;
                *(int64_t*)((char*)((x25 - 0x30)) + 0x10) = 0;
                *(int32_t*)((char*)((x25 - 0x30)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x26 + x27)) - 0x38)));
                x8 = (int64_t)(((x26 + x27) - 0x30));
                x21 = (int64_t)((x25 - 0x30));
                x23 = (int64_t)((x26 + x27));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                    *(__int128*)(x21) = *(__int128*)(x8);
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(x23) - 0x28));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_663e10;
                    x23 = (int64_t)(*(int64_t*)((char*)(x23) - 0x20));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                        x21 = (int64_t)((x21 + 0x1));
                        if (x22 != 0) goto loc_663d70;
                        goto loc_663d80;
                    }
                    auto call_8_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    *(int64_t*)((char*)(x25) - 0x28) = x22;
                    *(int64_t*)((char*)(x25) - 0x20) = call_8_1;
                    *(int64_t*)((char*)(x25) - 0x30) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                    x21 = (int64_t)(call_8_1);
                    loc_663d70:
                    memcpy@plt(x21, x23, x22);
                    loc_663d80:
                    *(uint8_t*)((char*)(x21) + x22) = 0;
                }
                *(int64_t*)((char*)(x25) - 0xb) = *(int64_t*)((char*)((x26 + x27)) - 0xb);
                *(__int128*)((char*)(x25) - 0x18) = *(__int128*)((char*)((x26 + x27)) - 0x18);
                *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) - 96);
                x25 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - 96));
                x27 = (int64_t)((x27 - 96));
            } while (x28 != x27);
            x0 = (int64_t)(local_8);
            x8 = (int64_t)(*(int64_t*)(local_8));
            goto loc_663dc0;
        }
        x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        loc_663dc0:
        *(int64_t*)(x0) = x25;
        *(int64_t*)((char*)(arg1) + 0x8) = x8;
        *(int64_t*)((char*)(x0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x10);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(x0) + 0x8);
        *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(arg1) + 0x18) = *(int64_t*)((char*)(x0) + 0x10);
        *(int64_t*)(arg1) = *(int64_t*)((char*)(arg1) + 0x8);
        return x0;
        loc_663e10:
        throw_length_error_0x5ac64c(x21);
        // 0x663c94..0x663e50: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x2382718) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI14AttachedEffectEE
    //   [1] 0x663764  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI14AttachedEffectEE; deleting destructor (calls operator delete)
    //   [2] 0x663768  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI14AttachedEffectEE; deleting destructor (calls operator delete)
    //   [3] 0x6639e4  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI14AttachedEffectEE
};
