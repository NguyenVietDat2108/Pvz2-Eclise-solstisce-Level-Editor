// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI22GeneratedGradientPropsEE | VTable: 0x24c1528 (4 virtual slots) | type_info 0x24c1550
// C++ name: Reflection::RCustomType::TStdVectorManipulator<GeneratedGradientProps>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI22GeneratedGradientPropsEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_GeneratedGradientProps : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13091c4 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x13091c4..0x13091c8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13091c8 (652 bytes, 163 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_1309404;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_130930c;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_1309314;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_1309320;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xba2e8ba3), 253);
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
                x23 = (int64_t)((x23 + 88));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_1309430:
        x0 = 1;
        loc_1309414:
        return x0;
        loc_130930c:
        x0 = 0;
        loc_1309404:
        goto loc_1309414;
        loc_1309314:
        sub_5b2bb0((x22 + 16), sp);
        loc_1309320:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x9 = (int64_t)(*(int64_t*)(arg1));
            x10 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * 0x2e8ba2e8ba2e8ba3));
            x23 = (int64_t)(((int32_t)x0));
            if ((uint64_t)((((int64_t)((x8 - x9)) >> 3) * 0x2e8ba2e8ba2e8ba3)) < (uint64_t)(x23)) {
                sub_1309470(arg1, (x23 - x10));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x25 = (int64_t)((x9 + (x23 * 88)));
                    if (x25 != x8) {
                        x26 = (int64_t)(x8);
                        do {
                            x26 = (int64_t)((x26 - 0x58));
                            if ((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x48));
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
                x25 = (int64_t)((x25 + 88));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_1309404;
        // 0x13091c8..0x1309454: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 34 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x1309454 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xba2e8ba3);
        // 0x1309454..0x1309470: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1309470 (556 bytes, 139 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1309470(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        double d0 = 0.0, d1 = 0.0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0x2e8ba2e8ba2e8ba3);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0x2e8ba2e8ba2e8ba3;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x11 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x10) + arg1));
            x22 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x10));
            x23 = 0x2e8ba2e8ba2e8ba;
            if ((uint64_t)(((((int64_t)((x8 - x11)) >> 3) * x10) + arg1)) > (uint64_t)(x23)) goto loc_1309694;
            x8 = (int64_t)((((int64_t)((x9 - x11)) >> 3) * 0x2e8ba2e8ba2e8ba3));
            if ((uint64_t)(x8) <= (uint64_t)(0x1745d1745d1745c)) {
                x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x21)) ? x21 : (x8 << 1)));
                if (x23 == 0) goto loc_130968c;
            }
            auto call_4_1 = operator_new@plt((x23 * 88));
            x0 = (int64_t)(call_4_1);
            loc_1309530: // loop header
            x8 = (int64_t)((x0 + (x23 * 88)));
            x9 = 0x453b800043fa0000;
            x10 = (int64_t)((x0 + (x22 * 88)));
            x11 = (int64_t)((x0 + (x22 * 88)));
            d0 = (double)(*(__int128*)(&"fff?")); /* rodata 0x1c336f0: f32x4={0.9f, 0.0f, 0.0f, 0.0f} */
            d1 = (double)(simd_pack_f32x2(1.0f, 1.0f));
            do {
                *(int64_t*)(x11) = 0;
                *(int64_t*)((char*)(x11) + 0x8) = 0;
                *(int64_t*)((char*)(x11) + 0x10) = 0;
                *(double*)((char*)(x11) + 0x18) = d1;
                *(int64_t*)((char*)(x11) + 0x20) = 0;
                *(int64_t*)((char*)(x11) + 0x28) = 0;
                *(__int128*)((char*)(x11) + 0x30) = d0;
                *(__int128*)((char*)(x11) + 0x40) = d0;
                *(int64_t*)((char*)(x11) + 0x50) = x9;
                x11 = (int64_t)((x11 + 88));
                x20 = (int64_t)((x20 - 1));
            } while (x20 != 0);
            x9 = (int64_t)(*(int64_t*)(arg0));
            x11 = (int64_t)((x0 + (x21 * 88)));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x12 == x9) goto loc_1309628;
            do {
                *(int64_t*)((char*)(x10) - 0x48) = *(int64_t*)((char*)(x12) - 0x48);
                *(__int128*)((char*)(x10) - 0x58) = *(__int128*)((char*)(x12) - 0x58);
                *(int64_t*)((char*)(x12) - 0x50) = 0;
                *(int64_t*)((char*)(x12) - 0x48) = 0;
                *(int64_t*)((char*)(x12) - 0x58) = 0;
                *(__int128*)((char*)(x10) - 0x10) = *(__int128*)((char*)(x12) - 0x10);
                *(__int128*)((char*)(x10) - 0x20) = *(__int128*)((char*)(x12) - 0x20);
                *(__int128*)((char*)(x10) - 0x30) = *(__int128*)((char*)(x12) - 0x30);
                *(__int128*)((char*)(x10) - 0x40) = *(__int128*)((char*)(x12) - 0x40);
                x10 = (int64_t)((x10 - 88));
                x12 = (int64_t)((x12 - 88));
            } while (x9 != x12);
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(*(int64_t*)(arg0));
            goto loc_130962c;
        }
        x9 = 0x453b800043fa0000;
        d0 = (double)(*(__int128*)(&"fff?")); /* rodata 0x1c336f0: f32x4={0.9f, 0.0f, 0.0f, 0.0f} */
        d1 = (double)(simd_pack_f32x2(1.0f, 1.0f));
        do {
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(double*)((char*)(x8) + 0x18) = d1;
            *(int64_t*)((char*)(x8) + 0x20) = 0;
            *(int64_t*)((char*)(x8) + 0x28) = 0;
            *(__int128*)((char*)(x8) + 0x30) = d0;
            *(__int128*)((char*)(x8) + 0x40) = d0;
            *(int64_t*)((char*)(x8) + 0x50) = x9;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 88);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 88));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_1309678:
        return x0;
        loc_1309628:
        x20 = (int64_t)(x9);
        loc_130962c:
        *(int64_t*)(arg0) = x10;
        *(int64_t*)((char*)(arg0) + 0x8) = x11;
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        if (x9 != x20) {
            x19 = (int64_t)(x9);
            do {
                x19 = (int64_t)((x19 - 0x58));
                if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                    auto call_17_1 = operator_delete@plt(*(int64_t*)((char*)(x9) - 0x48));
                    x0 = (int64_t)(call_17_1);
                }
                x9 = (int64_t)(x19);
            } while (x20 != x9);
        }
        if (x20 != 0) {
            return operator_delete@plt(x20);
        }
        goto loc_1309678;
        loc_130968c:
        x0 = 0;
        goto loc_1309530;
        loc_1309694:
        throw_length_error_0x5ac8b8(arg0);
        // 0x1309470..0x130969c: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24c1528) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI22GeneratedGradientPropsEE
    //   [1] 0x13091c4  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI22GeneratedGradientPropsEE; deleting destructor (calls operator delete)
    //   [2] 0x13091c8  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI22GeneratedGradientPropsEE; deleting destructor (calls operator delete)
    //   [3] 0x1309454  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI22GeneratedGradientPropsEE
};
