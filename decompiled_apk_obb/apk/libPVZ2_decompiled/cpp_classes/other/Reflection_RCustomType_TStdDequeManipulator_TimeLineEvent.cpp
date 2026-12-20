// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType20TStdDequeManipulatorI13TimeLineEventEE | VTable: 0x241f8f8 (4 virtual slots) | type_info 0x241f920
// C++ name: Reflection::RCustomType::TStdDequeManipulator<TimeLineEvent>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType20TStdDequeManipulatorI13TimeLineEventEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdDequeManipulator_TimeLineEvent : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xc804bc (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xc804bc..0xc804c0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc804c0 (1012 bytes, 253 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x8 = (int64_t)(arg3);
        x21 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x10))) != 0) {
            auto call_1_1 = sub_5b2aa4(*(int64_t*)(arg2), x8);
            x0 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)(arg2));
            x23 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_c80860;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_c805d8;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_c80684;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_c80690;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, *(int32_t*)((char*)(arg1) + 0x28), 253);
        auto v5_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(*(int64_t*)((char*)(arg1) + 0x20)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x9 = (int64_t)(((uint64_t)(v5_2) >> 1));
        x10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x11 = 0x4924924924924925;
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (*(int64_t*)((char*)(arg1) + 0x10) != x8) {
            auto v6_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x28) + x10)) >> 2)) * (unsigned __int128)(uint64_t)(x11)) >> 64));
            auto v6_2 = (*(int64_t*)((char*)(x8) + (((uint64_t)(v6_1) >> 1) << 3)) + (((*(int64_t*)((char*)(arg1) + 0x28) + x10) - (((uint64_t)(v6_1) >> 1) * 28)) * 144));
            x21 = (int64_t)((*(int64_t*)((char*)(x8) + (x9 << 3)) + ((x10 - (x9 * 28)) * 144)));
            x23 = (int64_t)(v6_2);
            if (x23 != x21) goto loc_c805f0;
            goto loc_c80648;
        }
        x21 = 0;
        x23 = 0;
        if (0 != 0) {
            loc_c805f0:
            x25 = (int64_t)((x8 + (x9 << 3)));
            do {
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                arg4->vfunc_11(x21, arg2, sp);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                x21 = (int64_t)((x21 + 144));
                if ((x21 - *(int64_t*)(x25)) == 4032) {
                    x21 = (int64_t)(*(int64_t*)((x25 + 0x8)));
                    x25 = (int64_t)((x25 + 0x8));
                }
            } while (x23 != x21);
        }
        loc_c80648:
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_c80890:
        x0 = 1;
        loc_c80870:
        return x0;
        loc_c805d8:
        x0 = 0;
        loc_c80860:
        goto loc_c80870;
        loc_c80684:
        sub_5b2bb0((x22 + 16), sp);
        loc_c80690:
        auto call_19_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_19_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            x23 = (int64_t)(((int32_t)x0));
            if ((uint64_t)(x8) < (uint64_t)(x23)) {
                sub_c808bc(arg1, (x23 - x8));
            } else {
                if ((nzcv & 6u) == 2u) {
                    auto v23_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(*(int64_t*)((char*)(arg1) + 0x20)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
                    x8 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) + (((uint64_t)(v23_1) >> 1) << 3)));
                    x10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                    x11 = (int64_t)(((uint64_t)(v23_1) >> 1));
                    if (*(int64_t*)((char*)(arg1) + 0x10) != *(int64_t*)((char*)(arg1) + 0x8)) {
                        x9 = (int64_t)(*(int64_t*)(x8));
                        x10 = (int64_t)((*(int64_t*)(x8) + ((x10 - (x11 * 28)) * 144)));
                    } else {
                        x9 = (int64_t)(*(int64_t*)(x8));
                        x10 = 0;
                    }
                    x9 = (int64_t)((x23 + (((int64_t)((x10 - x9)) >> 4) * 0x8e38e38e38e38e39)));
                    if (x9 >= 1) {
                        auto v27_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(x9) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
                        x1 = (int64_t)((x8 + (((uint64_t)(v27_1) >> 1) << 3)));
                        x8 = (int64_t)(*(int64_t*)((x8 + (((uint64_t)(v27_1) >> 1) << 3))));
                        x9 = (int64_t)((x9 - (((uint64_t)(v27_1) >> 1) * 28)));
                    } else {
                        auto v28_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((27 - x9)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
                        auto v28_2 = (v28_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((27 - x9)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
                        auto v28_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((27 - x9)) * (__int128)0x4924924924924925) >> 64))) >> 3);
                        auto v28_4 = (v28_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((27 - x9)) * (__int128)0x4924924924924925) >> 64))) >> 63));
                        x1 = (int64_t)((x8 + (v28_2 << 3)));
                        x8 = (int64_t)(*(int64_t*)((x8 + (v28_2 << 3))));
                        x9 = (int64_t)((27 - ((27 - x9) - (v28_4 * 28))));
                    }
                    sub_c809ec(arg1, x1, (x8 + (x9 * 144)));
                }
            }
            x25 = 0;
            x26 = 0x4924924924924925;
            x27 = 28;
            x28 = 144;
            do {
                auto v31_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((x25 + *(int64_t*)((char*)(arg1) + 0x20))) >> 2)) * (unsigned __int128)(uint64_t)(x26)) >> 64));
                auto v31_2 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + (((uint64_t)(v31_1) >> 1) << 3)) + ((x25 + (*(int64_t*)((char*)(arg1) + 0x20) - (((uint64_t)(v31_1) >> 1) * x27))) * x28));
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                arg4->vfunc_11(v31_2, arg2, sp);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                x25 = (int64_t)((x25 + 1));
            } while ((uint64_t)(x25) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_c80860;
        // 0xc804c0..0xc808b4: 253 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 15 stack-frame save/restore/adjust; 41 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xc808b4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg1) + 0x28);
        // 0xc808b4..0xc808bc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x65c9c0 (516 bytes, 129 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65c9c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x19 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) == *(int64_t*)((char*)(x0) + 0x18)) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) > (uint64_t)(0)) {
                auto v2_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
                bool cond_2 = ((x23 - x21) == 0);
                x8 = (int64_t)(v2_1);
                x22 = (int64_t)((x21 - (v2_1 << 3)));
                x23 = (int64_t)(((int64_t)((x23 - x21)) >> 3));
                if (cond_2) goto loc_65ca5c;
                auto call_3_1 = memmove@plt(x22, x21);
                x0 = (int64_t)(call_3_1);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((-x8) << 3)));
                goto loc_65ca60;
            }
            x24 = (int64_t)((((x8 - x22) != 0) ? ((int64_t)((x8 - x22)) >> 2) : (0 + 1)));
            if (x24 != 0) {
                if (((uint64_t)(x24) >> 61) != 0) goto loc_65cb70;
                auto call_6_1 = operator_new@plt((x24 << 3));
                x0 = (int64_t)(call_6_1);
                goto loc_65ca70;
            }
            x0 = 0;
            loc_65ca70:
            x8 = (int64_t)((x0 + (x24 << 3)));
            x9 = (int64_t)((x0 + (((uint64_t)(x24) >> 2) << 3)));
            x13 = (int64_t)(((uint64_t)(x24) >> 2));
            if (x21 != x23) {
                x10 = (int64_t)(((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)) + 1));
                x11 = (int64_t)((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)));
                x12 = (int64_t)((((uint64_t)(((x23 - 8) - x21)) >> 3) + 1));
                x14 = (int64_t)(((uint64_t)(((x23 - 8) - x21)) >> 3));
                if ((uint64_t)(x12) >= (uint64_t)(4)) goto loc_65cab4;
                x11 = (int64_t)(x9);
                goto loc_65cb18;
            }
            x23 = (int64_t)(x9);
            loc_65cb30:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x22 != 0) {
                auto call_22_1 = operator_delete@plt(x22);
                x0 = (int64_t)(call_22_1);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
        }
        loc_65cb48:
        *(int64_t*)(x23) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        return x0;
        loc_65ca5c:
        x8 = (int64_t)(x22);
        loc_65ca60:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = (x22 + (x23 << 3));
        x23 = (int64_t)((x22 + (x23 << 3)));
        goto loc_65cb48;
        loc_65cab4:
        if ((uint64_t)(x9) < (uint64_t)(((x21 + (x14 << 3)) + 8))) {
            bool cond_15 = ((uint64_t)(x21) < (uint64_t)(((x0 + (x11 << 3)) + 8)));
            x11 = (int64_t)(x9);
            if (cond_15) goto loc_65cb18;
        }
        x11 = (int64_t)((x9 + ((x12 & 0x3ffffffffffffffc) << 3)));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x15 = (int64_t)((x21 + 16));
        x16 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x21 + ((x12 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x15);
            x13 = (int64_t)((x13 + 32));
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 - 4));
        } while (x16 != 0);
        if (x12 != x14) {
            loc_65cb18: // loop header
            *(int64_t*)(x11) = *(int64_t*)(x21);
            x11 = (int64_t)((x11 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_65cb18;
        }
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((x0 + (x10 << 3)));
        goto loc_65cb30;
        loc_65cb70:
        auto call_24_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_24_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_24_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_24_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x65c9c0..0x65cbc4: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x65cbc4 (536 bytes, 134 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65cbc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x22 = (int64_t)(x21);
        } else {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(x9)) {
                auto v3_1 = (((((int64_t)((x9 - x23)) >> 3) + 1) < 0) ? (((int64_t)((x9 - x23)) >> 3) + 2) : (((int64_t)((x9 - x23)) >> 3) + 1));
                x2 = (int64_t)((x23 - x24));
                x8 = (int64_t)((x23 + (((int64_t)(v3_1) >> 1) << 3)));
                x25 = (int64_t)(((int64_t)(v3_1) >> 1));
                if (x2 == 0) goto loc_65cc70;
                auto call_4_1 = memmove@plt((x8 - x2), x21);
                x0 = (int64_t)(call_4_1);
                int64_t prev_x8_4 = x8;
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + (x25 << 3)));
                x22 = (int64_t)((prev_x8_4 - x2));
                goto loc_65cc74;
            }
            x25 = (int64_t)((((x9 - x8) != 0) ? ((int64_t)((x9 - x8)) >> 2) : (0 + 1)));
            if (x25 != 0) {
                if (((uint64_t)(x25) >> 61) != 0) goto loc_65cd88;
                auto call_7_1 = operator_new@plt((x25 << 3));
                x0 = (int64_t)(call_7_1);
                goto loc_65cc80;
            }
            x0 = 0;
            loc_65cc80:
            x8 = (int64_t)((x0 + (x25 << 3)));
            x13 = (int64_t)(((uint64_t)((x25 + 3)) >> 2));
            x22 = (int64_t)((x0 + (((uint64_t)((x25 + 3)) >> 2) << 3)));
            if (x24 != x23) {
                x9 = (int64_t)(((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13) + 1));
                x10 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13));
                x11 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + 1));
                x12 = (int64_t)(((uint64_t)(((x23 - 8) - x24)) >> 3));
                if ((uint64_t)(x11) >= (uint64_t)(4)) goto loc_65ccc8;
                x10 = (int64_t)(x22);
                goto loc_65cd2c;
            }
            x9 = (int64_t)(x22);
            loc_65cd44:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x21 != 0) {
                auto call_23_1 = operator_delete@plt(x21);
                x0 = (int64_t)(call_23_1);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
        }
        loc_65cd5c:
        *(int64_t*)((char*)(x22) - 0x8) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) - 8);
        return x0;
        loc_65cc70:
        x22 = (int64_t)(x8);
        loc_65cc74:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        goto loc_65cd5c;
        loc_65ccc8:
        if ((uint64_t)(x22) < (uint64_t)(((x24 + (x12 << 3)) + 8))) {
            bool cond_16 = ((uint64_t)(x24) < (uint64_t)(((x0 + (x10 << 3)) + 8)));
            x10 = (int64_t)(x22);
            if (cond_16) goto loc_65cd2c;
        }
        x10 = (int64_t)((x22 + ((x11 & 0x3ffffffffffffffc) << 3)));
        x12 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x24 + 16));
        x15 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x24 + ((x11 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x14);
            x13 = (int64_t)((x13 + 32));
            x14 = (int64_t)((x14 + 32));
            x15 = (int64_t)((x15 - 4));
        } while (x15 != 0);
        if (x11 != x12) {
            loc_65cd2c: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x21);
            x10 = (int64_t)((x10 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_65cd2c;
        }
        x9 = (int64_t)((x0 + (x9 << 3)));
        x21 = (int64_t)(*(int64_t*)(arg0));
        goto loc_65cd44;
        loc_65cd88:
        auto call_25_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_25_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_25_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_25_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x65cbc4..0x65cddc: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x65cddc (516 bytes, 129 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65cddc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x19 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) == *(int64_t*)((char*)(x0) + 0x18)) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) > (uint64_t)(0)) {
                auto v2_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
                bool cond_2 = ((x23 - x21) == 0);
                x8 = (int64_t)(v2_1);
                x22 = (int64_t)((x21 - (v2_1 << 3)));
                x23 = (int64_t)(((int64_t)((x23 - x21)) >> 3));
                if (cond_2) goto loc_65ce78;
                auto call_3_1 = memmove@plt(x22, x21);
                x0 = (int64_t)(call_3_1);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((-x8) << 3)));
                goto loc_65ce7c;
            }
            x24 = (int64_t)((((x8 - x22) != 0) ? ((int64_t)((x8 - x22)) >> 2) : (0 + 1)));
            if (x24 != 0) {
                if (((uint64_t)(x24) >> 61) != 0) goto loc_65cf8c;
                auto call_6_1 = operator_new@plt((x24 << 3));
                x0 = (int64_t)(call_6_1);
                goto loc_65ce8c;
            }
            x0 = 0;
            loc_65ce8c:
            x8 = (int64_t)((x0 + (x24 << 3)));
            x9 = (int64_t)((x0 + (((uint64_t)(x24) >> 2) << 3)));
            x13 = (int64_t)(((uint64_t)(x24) >> 2));
            if (x21 != x23) {
                x10 = (int64_t)(((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)) + 1));
                x11 = (int64_t)((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)));
                x12 = (int64_t)((((uint64_t)(((x23 - 8) - x21)) >> 3) + 1));
                x14 = (int64_t)(((uint64_t)(((x23 - 8) - x21)) >> 3));
                if ((uint64_t)(x12) >= (uint64_t)(4)) goto loc_65ced0;
                x11 = (int64_t)(x9);
                goto loc_65cf34;
            }
            x23 = (int64_t)(x9);
            loc_65cf4c:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x22 != 0) {
                auto call_22_1 = operator_delete@plt(x22);
                x0 = (int64_t)(call_22_1);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
        }
        loc_65cf64:
        *(int64_t*)(x23) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        return x0;
        loc_65ce78:
        x8 = (int64_t)(x22);
        loc_65ce7c:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = (x22 + (x23 << 3));
        x23 = (int64_t)((x22 + (x23 << 3)));
        goto loc_65cf64;
        loc_65ced0:
        if ((uint64_t)(x9) < (uint64_t)(((x21 + (x14 << 3)) + 8))) {
            bool cond_15 = ((uint64_t)(x21) < (uint64_t)(((x0 + (x11 << 3)) + 8)));
            x11 = (int64_t)(x9);
            if (cond_15) goto loc_65cf34;
        }
        x11 = (int64_t)((x9 + ((x12 & 0x3ffffffffffffffc) << 3)));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x15 = (int64_t)((x21 + 16));
        x16 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x21 + ((x12 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x15);
            x13 = (int64_t)((x13 + 32));
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 - 4));
        } while (x16 != 0);
        if (x12 != x14) {
            loc_65cf34: // loop header
            *(int64_t*)(x11) = *(int64_t*)(x21);
            x11 = (int64_t)((x11 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_65cf34;
        }
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((x0 + (x10 << 3)));
        goto loc_65cf4c;
        loc_65cf8c:
        auto call_24_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_24_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_24_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_24_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x65cddc..0x65cfe0: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x65cfe0 (536 bytes, 134 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65cfe0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x22 = (int64_t)(x21);
        } else {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(x9)) {
                auto v3_1 = (((((int64_t)((x9 - x23)) >> 3) + 1) < 0) ? (((int64_t)((x9 - x23)) >> 3) + 2) : (((int64_t)((x9 - x23)) >> 3) + 1));
                x2 = (int64_t)((x23 - x24));
                x8 = (int64_t)((x23 + (((int64_t)(v3_1) >> 1) << 3)));
                x25 = (int64_t)(((int64_t)(v3_1) >> 1));
                if (x2 == 0) goto loc_65d08c;
                auto call_4_1 = memmove@plt((x8 - x2), x21);
                x0 = (int64_t)(call_4_1);
                int64_t prev_x8_4 = x8;
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + (x25 << 3)));
                x22 = (int64_t)((prev_x8_4 - x2));
                goto loc_65d090;
            }
            x25 = (int64_t)((((x9 - x8) != 0) ? ((int64_t)((x9 - x8)) >> 2) : (0 + 1)));
            if (x25 != 0) {
                if (((uint64_t)(x25) >> 61) != 0) goto loc_65d1a4;
                auto call_7_1 = operator_new@plt((x25 << 3));
                x0 = (int64_t)(call_7_1);
                goto loc_65d09c;
            }
            x0 = 0;
            loc_65d09c:
            x8 = (int64_t)((x0 + (x25 << 3)));
            x13 = (int64_t)(((uint64_t)((x25 + 3)) >> 2));
            x22 = (int64_t)((x0 + (((uint64_t)((x25 + 3)) >> 2) << 3)));
            if (x24 != x23) {
                x9 = (int64_t)(((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13) + 1));
                x10 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13));
                x11 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + 1));
                x12 = (int64_t)(((uint64_t)(((x23 - 8) - x24)) >> 3));
                if ((uint64_t)(x11) >= (uint64_t)(4)) goto loc_65d0e4;
                x10 = (int64_t)(x22);
                goto loc_65d148;
            }
            x9 = (int64_t)(x22);
            loc_65d160:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x21 != 0) {
                auto call_23_1 = operator_delete@plt(x21);
                x0 = (int64_t)(call_23_1);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
        }
        loc_65d178:
        *(int64_t*)((char*)(x22) - 0x8) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) - 8);
        return x0;
        loc_65d08c:
        x22 = (int64_t)(x8);
        loc_65d090:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        goto loc_65d178;
        loc_65d0e4:
        if ((uint64_t)(x22) < (uint64_t)(((x24 + (x12 << 3)) + 8))) {
            bool cond_16 = ((uint64_t)(x24) < (uint64_t)(((x0 + (x10 << 3)) + 8)));
            x10 = (int64_t)(x22);
            if (cond_16) goto loc_65d148;
        }
        x10 = (int64_t)((x22 + ((x11 & 0x3ffffffffffffffc) << 3)));
        x12 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x24 + 16));
        x15 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x24 + ((x11 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x14);
            x13 = (int64_t)((x13 + 32));
            x14 = (int64_t)((x14 + 32));
            x15 = (int64_t)((x15 - 4));
        } while (x15 != 0);
        if (x11 != x12) {
            loc_65d148: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x21);
            x10 = (int64_t)((x10 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_65d148;
        }
        x9 = (int64_t)((x0 + (x9 << 3)));
        x21 = (int64_t)(*(int64_t*)(arg0));
        goto loc_65d160;
        loc_65d1a4:
        auto call_25_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_25_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_25_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_25_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x65cfe0..0x65d1f8: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0xc808bc (304 bytes, 76 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c808bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto v0_1 = (((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)) == 0) ? 0 : ((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 28) - 1));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x28) + *(int64_t*)((char*)(arg0) + 0x20)));
        x11 = (int64_t)((v0_1 - (*(int64_t*)((char*)(arg0) + 0x28) + *(int64_t*)((char*)(arg0) + 0x20))));
        x19 = (int64_t)(arg1);
        if ((uint64_t)((v0_1 - (*(int64_t*)((char*)(x0) + 0x28) + *(int64_t*)((char*)(x0) + 0x20)))) < (uint64_t)(x19)) {
            auto call_1_1 = sub_c80cd4(arg0, (arg1 - x11));
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) + *(int64_t*)((char*)(arg0) + 0x28)));
        }
        auto v2_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(x10) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
        x11 = (int64_t)(((uint64_t)(v2_1) >> 1));
        x21 = (int64_t)((x8 + (((uint64_t)(v2_1) >> 1) << 3)));
        if (x9 != x8) {
            x22 = (int64_t)((*(int64_t*)(x21) + ((x10 - (x11 * 28)) * 144)));
            if (arg1 != 0) goto loc_c8096c;
            goto loc_c809d8;
        }
        x22 = 0;
        if (arg1 != 0) {
            loc_c8096c:
            x23 = (int64_t)(&vtable_Sexy_Delegate1_float);
            do {
                *(int32_t*)(x22) = 0;
                *(int64_t*)((char*)(x22) + 0x18) = 0;
                *(int64_t*)((char*)(x22) + 0x20) = 0;
                *(int32_t*)((char*)(x22) + 0x28) = 0;
                *(int64_t*)((char*)(x22) + 0x8) = x23;
                *(int64_t*)((char*)(x22) + 0x10) = 0;
                auto call_7_1 = sub_14d90e4((x22 + 56), 0);
                *(int64_t*)((char*)(x22) + 0x40) = 0;
                *(int64_t*)((char*)(x22) + 0x48) = 0;
                *(int32_t*)((char*)(x22) + 0x78) = 0;
                *(int64_t*)((char*)(x22) + 0x68) = 0;
                *(int64_t*)((char*)(x22) + 0x70) = 0;
                *(int64_t*)((char*)(x22) + 0x58) = x23;
                *(int64_t*)((char*)(x22) + 0x60) = 0;
                *(int64_t*)((char*)(x22) + 0x50) = 0;
                *(uint8_t*)((char*)(x22) + 0x88) = 0;
                x0 = (int64_t)(call_7_1);
                x19 = (int64_t)((x19 - 1));
                x22 = (int64_t)((x22 + 144));
                if ((x22 - *(int64_t*)(x21)) == 4032) {
                    int64_t prev_x21_8 = x21;
                    x21 = (int64_t)((x21 + 0x8));
                    x22 = (int64_t)(*(int64_t*)((prev_x21_8 + 0x8)));
                }
                *(int64_t*)((char*)(arg0) + 0x28) = (*(int64_t*)((char*)(arg0) + 0x28) + 1);
            } while (x19 != 0);
        }
        loc_c809d8:
        return x0;
        // 0xc808bc..0xc809ec: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xc809ec (744 bytes, 186 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c809ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto v0_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x20) + *(int64_t*)((char*)(arg0) + 0x28))) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x12 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (((uint64_t)(v0_1) >> 1) << 3)));
        x13 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) + *(int64_t*)((char*)(arg0) + 0x28)));
        x14 = (int64_t)(((uint64_t)(v0_1) >> 1));
        if (*(int64_t*)((char*)(x0) + 0x10) != *(int64_t*)((char*)(x0) + 0x8)) {
            x21 = (int64_t)((*(int64_t*)(x12) + ((x13 - (x14 * 28)) * 144)));
            if (x21 != x2) goto loc_c80a64;
            goto loc_c80cc0;
        }
        x21 = 0;
        if (0 != x2) {
            loc_c80a64:
            auto v4_1 = ((((int64_t)((x12 - x1)) >> 3) * 28) + (((int64_t)((x21 - *(int64_t*)(x12))) >> 4) * 0x8e38e38e38e38e39));
            auto v4_2 = ((int64_t)(((__int128)(int64_t)((x2 - *(int64_t*)(x1))) * (__int128)0xf1c71c71c71c71c7) >> 64));
            x12 = (int64_t)((x2 - *(int64_t*)(x1)));
            x20 = (int64_t)((v4_1 + (((int64_t)(v4_2) >> 3) + ((uint64_t)(v4_2) >> 63))));
            if (x20 >= 1) {
                auto v5_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(x9) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
                x13 = (int64_t)(((uint64_t)(v5_1) >> 1));
                x22 = (int64_t)((x11 + (((uint64_t)(v5_1) >> 1) << 3)));
                if (x8 != x11) {
                    x23 = (int64_t)((*(int64_t*)(x22) + ((x9 - (x13 * 28)) * 144)));
                    if (x2 != x23) goto loc_c80b18;
                    goto loc_c80c08;
                }
                x23 = 0;
                if (x2 != 0) {
                    loc_c80b18:
                    auto v9_1 = ((int64_t)(((__int128)(int64_t)((x23 - *(int64_t*)(x22))) * (__int128)0xf1c71c71c71c71c7) >> 64));
                    auto v9_2 = (((((int64_t)((x1 - x22)) >> 3) * 28) + (((int64_t)(x12) >> 4) * 0x8e38e38e38e38e39)) + (((int64_t)(v9_1) >> 3) + ((uint64_t)(v9_1) >> 63)));
                    bool cond_9 = ((((((int64_t)((x1 - x22)) >> 3) * 28) + (((int64_t)(x12) >> 4) * 0x8e38e38e38e38e39)) + (((int64_t)(v9_1) >> 3) + ((uint64_t)(v9_1) >> 63))) == 0);
                    x12 = 0x8e38e38e38e38e39;
                    x13 = (int64_t)((x23 - *(int64_t*)(x22)));
                    x14 = (int64_t)(v9_2);
                    if (!cond_9) {
                        x12 = (int64_t)((x14 + (((int64_t)(x13) >> 4) * x12)));
                        if (x12 >= 1) {
                            auto v11_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(x12) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
                            x12 = (int64_t)((x12 - (((uint64_t)(v11_1) >> 1) * 28)));
                            x13 = (int64_t)(*(int64_t*)((x22 + (((uint64_t)(v11_1) >> 1) << 3))));
                            x22 = (int64_t)((x22 + (((uint64_t)(v11_1) >> 1) << 3)));
                        } else {
                            auto v12_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((27 - x12)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
                            auto v12_2 = (v12_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((27 - x12)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
                            auto v12_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((27 - x12)) * (__int128)0x4924924924924925) >> 64))) >> 3);
                            auto v12_4 = (v12_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((27 - x12)) * (__int128)0x4924924924924925) >> 64))) >> 63));
                            x12 = (int64_t)((27 - ((27 - x12) - (v12_4 * 28))));
                            x13 = (int64_t)(*(int64_t*)((x22 + (v12_2 << 3))));
                            x22 = (int64_t)((x22 + (v12_2 << 3)));
                        }
                        x23 = (int64_t)((x13 + (x12 * 144)));
                    }
                }
                loc_c80c08:
                if (x23 != x21) {
                    do {
                        if ((((int32_t)(*(uint8_t*)((char*)(x23) + 0x40))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x23) + 0x50));
                        }
                        auto call_17_1 = RtWeakPtr_Reset_0x14d9154((x23 + 56));
                        x0 = (int64_t)(call_17_1);
                        x23 = (int64_t)((x23 + 144));
                        if ((x23 - *(int64_t*)(x22)) == 4032) {
                            int64_t prev_x22_18 = x22;
                            x22 = (int64_t)((x22 + 0x8));
                            x23 = (int64_t)(*(int64_t*)((prev_x22_18 + 0x8)));
                        }
                    } while (x23 != x21);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                    x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                    x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                }
                *(int64_t*)((char*)(arg0) + 0x28) = (x10 - x20);
                if ((uint64_t)(((((x8 - x11) == 0) ? 0 : ((((int64_t)((x8 - x11)) >> 3) * 28) - 1)) - ((x10 - x20) + x9))) >= (uint64_t)(56)) {
                    x20 = 28;
                    do {
                        auto call_23_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        auto v23_2 = ((((int64_t)(((*(int64_t*)((char*)(arg0) + 0x10) - 8) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * x20) - 1);
                        auto v23_3 = (((((*(int64_t*)((char*)(arg0) + 0x10) - 8) - *(int64_t*)((char*)(arg0) + 0x8)) == 0) ? 0 : v23_2) - (*(int64_t*)((char*)(arg0) + 0x28) + *(int64_t*)((char*)(arg0) + 0x20)));
                        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) - 8);
                        x0 = (int64_t)(call_23_1);
                        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - 8));
                    } while ((uint64_t)(v23_3) > (uint64_t)(55));
                }
            }
        }
        loc_c80cc0:
        return x0;
        // 0xc809ec..0xc80cd4: 186 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0xc80cd4 (2308 bytes, 577 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c80cd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        auto v0_1 = ((uint64_t)((((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)) != 0) ? arg1 : (arg1 + 1))) >> 2);
        auto v0_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(*(int64_t*)((char*)(arg0) + 0x20)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
        auto v0_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(v0_1) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
        auto v0_4 = ((((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)) != 0) ? arg1 : (arg1 + 1)) - (((uint64_t)(v0_3) >> 1) * 28));
        auto v0_5 = (((uint64_t)(((v0_4 == 0) ? ((uint64_t)(v0_3) >> 1) : (((uint64_t)(v0_3) >> 1) + 1))) < (uint64_t)(((uint64_t)(v0_2) >> 1))) ? ((v0_4 == 0) ? ((uint64_t)(v0_3) >> 1) : (((uint64_t)(v0_3) >> 1) + 1)) : ((uint64_t)(v0_2) >> 1));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x20 = (int64_t)(((uint64_t)(v0_2) >> 1));
        x21 = (int64_t)(((v0_4 == 0) ? ((uint64_t)(v0_3) >> 1) : (((uint64_t)(v0_3) >> 1) + 1)));
        x23 = (int64_t)(v0_5);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x25 = (int64_t)((((v0_4 == 0) ? ((uint64_t)(v0_3) >> 1) : (((uint64_t)(v0_3) >> 1) + 1)) - v0_5));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x27 = (int64_t)(((uint64_t)(v0_3) >> 1));
        x28 = (int64_t)((v0_4 != 0));
        if ((x21 - x23) != 0) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)(arg0)));
            x26 = (int64_t)(((int64_t)(x8) >> 3));
            if ((uint64_t)(x25) <= (uint64_t)((((int64_t)((x9 - *(int64_t*)(arg0))) >> 3) - x26))) goto loc_c80f6c;
            local_28 = 0;
            x24 = (int64_t)((((uint64_t)(((int64_t)(x10) >> 2)) < (uint64_t)((x26 + x25))) ? (x26 + x25) : ((int64_t)(x10) >> 2)));
            if (x24 == 0) goto loc_c80ffc;
            if (((uint64_t)(x24) >> 61) != 0) goto loc_c81510;
            auto call_4_1 = operator_new@plt((x24 << 3));
            x0 = (int64_t)(call_4_1);
            goto loc_c81000;
        }
        *(int64_t*)((char*)(arg0) + 0x20) = (x9 + (x23 * 0xffffffffffffffe4));
        if (x23 == 0) {
        } else {
            loc_c80dc8:
            *(int64_t*)((char*)(arg0) + 0x8) = (x26 + 0x8);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x20 = (int64_t)((x26 + 0x8));
            x25 = (int64_t)(*(int64_t*)(x26));
            if (x24 == x8) {
                x9 = (int64_t)((x20 - *(int64_t*)(arg0)));
                x21 = (int64_t)(*(int64_t*)(arg0));
                if ((uint64_t)(x9) > (uint64_t)(0)) {
                    auto v10_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
                    bool cond_10 = ((x8 - x20) == 0);
                    int64_t prev_x8_10 = x8;
                    x8 = (int64_t)(v10_1);
                    x21 = (int64_t)((x20 - (v10_1 << 3)));
                    x24 = (int64_t)(((int64_t)((prev_x8_10 - x20)) >> 3));
                    if (cond_10) goto loc_c80e54;
                    auto call_11_1 = memmove@plt(x21, x20);
                    x0 = (int64_t)(call_11_1);
                    x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((-x8) << 3)));
                    goto loc_c80e58;
                }
                x27 = (int64_t)((((x8 - x21) != 0) ? ((int64_t)((x8 - x21)) >> 2) : (0 + 1)));
                if (x27 != 0) {
                    if (((uint64_t)(x27) >> 61) != 0) goto loc_c81470;
                    auto call_14_1 = operator_new@plt((x27 << 3));
                    x0 = (int64_t)(call_14_1);
                    goto loc_c80e68;
                }
                x0 = 0;
                loc_c80e68:
                x8 = (int64_t)((x0 + (x27 << 3)));
                x9 = (int64_t)((x0 + (((uint64_t)(x27) >> 2) << 3)));
                x10 = (int64_t)(((uint64_t)(x27) >> 2));
                if (x20 != x24) {
                    x11 = (int64_t)((((uint64_t)(((x24 - 8) - x20)) >> 3) + 1));
                    x12 = (int64_t)(((uint64_t)(((x24 - 16) - x26)) >> 3));
                    x13 = (int64_t)((((uint64_t)(((x24 - 16) - x26)) >> 3) + 1));
                    if ((uint64_t)((x12 + 1)) >= (uint64_t)(4)) goto loc_c80eb4;
                    x12 = (int64_t)(x9);
                    goto loc_c80f1c;
                }
                x24 = (int64_t)(x9);
                loc_c80f38:
                *(int64_t*)(arg0) = x0;
                *(int64_t*)((char*)(arg0) + 0x8) = x9;
                *(int64_t*)((char*)(arg0) + 0x10) = x24;
                *(int64_t*)((char*)(arg0) + 0x18) = x8;
                if (x21 != 0) {
                    auto call_30_1 = operator_delete@plt(x21);
                    x0 = (int64_t)(call_30_1);
                    x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                }
            }
            loc_c80f50:
            *(int64_t*)(x24) = x25;
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
            x23 = (int64_t)((x23 - 1));
            x24 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + 8));
            if (x23 != 0) goto loc_c80dc4;
        }
        loc_c813b0: // loop header
        return x0;
        loc_c80dc4: // loop header
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        goto loc_c80dc8;
        loc_c80e54:
        x8 = (int64_t)(x21);
        loc_c80e58:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = (x21 + (x24 << 3));
        x24 = (int64_t)((x21 + (x24 << 3)));
        goto loc_c80f50;
        loc_c80eb4:
        if ((uint64_t)(x9) < (uint64_t)(((x26 + (x12 << 3)) + 16))) {
            bool cond_23 = ((uint64_t)(x20) < (uint64_t)(((x0 + ((x10 + x12) << 3)) + 8)));
            x12 = (int64_t)(x9);
            if (cond_23) goto loc_c80f1c;
        }
        x12 = (int64_t)((x9 + ((x13 & 0x3ffffffffffffffc) << 3)));
        x14 = (int64_t)((x13 & 0x3ffffffffffffffc));
        x15 = (int64_t)((x26 + 24));
        x16 = (int64_t)(((x0 + (x10 << 3)) + 16));
        x17 = (int64_t)((x13 & 0x3ffffffffffffffc));
        x20 = (int64_t)((x20 + ((x13 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x16) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
            *(__int128*)(x16) = *(__int128*)(x15);
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 + 32));
            x17 = (int64_t)((x17 - 4));
        } while (x17 != 0);
        if (x13 != x14) {
            loc_c80f1c: // loop header
            *(int64_t*)(x12) = *(int64_t*)(x20);
            x12 = (int64_t)((x12 + 0x8));
            x20 = (int64_t)((x20 + 0x8));
            if (x24 != x20) goto loc_c80f1c;
        }
        x21 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)((x0 + ((x11 + x10) << 3)));
        goto loc_c80f38;
        loc_c80f6c:
        if (x9 != x24) {
            do {
                auto call_34_1 = operator_new@plt(0xfc0);
                local_10 = (int64_t)(call_34_1);
                auto call_34_2 = sub_65c9c0(arg0, &local_10);
                x0 = (int64_t)(call_34_2);
                x25 = (int64_t)((x25 - 1));
                if (x25 == 0) goto loc_c811f4;
            } while (*(int64_t*)((char*)(arg0) + 0x18) != *(int64_t*)((char*)(arg0) + 0x10));
        }
        x20 = (int64_t)((~(((uint64_t)(x21) > (uint64_t)(x20)) ? x20 : x21)));
        x21 = (int64_t)(x25);
        do {
            auto call_37_1 = operator_new@plt(0xfc0);
            local_10 = (int64_t)(call_37_1);
            auto call_37_2 = sub_65cbc4(arg0, &local_10);
            auto v37_3 = (*(int64_t*)((char*)(arg0) + 0x20) - ((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)) == 8));
            *(int64_t*)((char*)(arg0) + 0x20) = (v37_3 + 28);
            x0 = (int64_t)(call_37_2);
            x8 = (int64_t)((v37_3 + 28));
            x21 = (int64_t)((x21 - 1));
        } while (x21 != 0);
        x23 = (int64_t)(((x25 - 1) - x20));
        loc_c811f8:
        *(int64_t*)((char*)(arg0) + 0x20) = (x8 + (x23 * 0xffffffffffffffe4));
        if (x23 != 0) {
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            do {
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 0x8);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 0x8));
                x24 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8)));
                x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x25 == x8) {
                    x9 = (int64_t)((x20 - *(int64_t*)(arg0)));
                    x21 = (int64_t)(*(int64_t*)(arg0));
                    if ((uint64_t)(x9) > (uint64_t)(0)) {
                        auto v74_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
                        bool cond_74 = ((x8 - x20) == 0);
                        int64_t prev_x8_74 = x8;
                        x8 = (int64_t)(v74_1);
                        x21 = (int64_t)((x20 - (v74_1 << 3)));
                        x25 = (int64_t)(((int64_t)((prev_x8_74 - x20)) >> 3));
                        if (cond_74) goto loc_c8129c;
                        auto call_75_1 = memmove@plt(x21, x20);
                        x0 = (int64_t)(call_75_1);
                        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((-x8) << 3)));
                        goto loc_c812a0;
                    }
                    x27 = (int64_t)((((x8 - x21) != 0) ? ((int64_t)((x8 - x21)) >> 2) : (0 + 1)));
                    if (x27 != 0) {
                        if (((uint64_t)(x27) >> 61) != 0) goto loc_c8148c;
                        auto call_78_1 = operator_new@plt((x27 << 3));
                        x0 = (int64_t)(call_78_1);
                        goto loc_c812b0;
                    }
                    x0 = 0;
                    loc_c812b0:
                    x8 = (int64_t)((x0 + (x27 << 3)));
                    x9 = (int64_t)((x0 + (((uint64_t)(x27) >> 2) << 3)));
                    x10 = (int64_t)(((uint64_t)(x27) >> 2));
                    if (x20 != x25) {
                        x11 = (int64_t)((((uint64_t)(((x25 - 8) - x20)) >> 3) + 1));
                        x12 = (int64_t)(((uint64_t)(((x25 - 16) - x26)) >> 3));
                        x13 = (int64_t)((((uint64_t)(((x25 - 16) - x26)) >> 3) + 1));
                        if ((uint64_t)((x12 + 1)) >= (uint64_t)(4)) goto loc_c812fc;
                        x12 = (int64_t)(x9);
                        goto loc_c81364;
                    }
                    x25 = (int64_t)(x9);
                    loc_c81380:
                    *(int64_t*)(arg0) = x0;
                    *(int64_t*)((char*)(arg0) + 0x8) = x9;
                    *(int64_t*)((char*)(arg0) + 0x10) = x25;
                    *(int64_t*)((char*)(arg0) + 0x18) = x8;
                    if (x21 != 0) {
                        auto call_94_1 = operator_delete@plt(x21);
                        x0 = (int64_t)(call_94_1);
                        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    }
                }
                loc_c81398:
                *(int64_t*)(x25) = x24;
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
                x23 = (int64_t)((x23 - 1));
                x25 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + 8));
            } while (x23 != 0);
        }
        goto loc_c813b0;
        loc_c80ffc:
        x0 = 0;
        loc_c81000:
        local_20 = (int64_t)((x0 + ((x26 - x23) << 3)));
        local_28 = (int64_t)((x0 + (x24 << 3)));
        local_10 = (int64_t)(x0);
        local_18 = (int64_t)((x0 + ((x26 - x23) << 3)));
        x20 = (int64_t)((((~(((uint64_t)((~x20)) <= (uint64_t)((~x21))) ? (~x21) : (~x20))) - x27) - x28));
        do {
            auto call_41_1 = operator_new@plt(0xfc0);
            local_8 = (int64_t)(call_41_1);
            sub_65cddc(&local_10, &local_8);
            x20 = (int64_t)((x20 + 1));
        } while (x20 != 0);
        if (x23 != 0) {
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x25 = (int64_t)(x23);
            do {
                x8 = (int64_t)(local_28);
                if (x26 == x8) {
                    x9 = (int64_t)((x21 - x20));
                    if ((uint64_t)(x9) > (uint64_t)(0)) {
                        auto v46_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
                        bool cond_46 = ((x8 - x21) == 0);
                        int64_t prev_x8_46 = x8;
                        x8 = (int64_t)(v46_1);
                        x20 = (int64_t)((x21 - (v46_1 << 3)));
                        x26 = (int64_t)(((int64_t)((prev_x8_46 - x21)) >> 3));
                        if (cond_46) goto loc_c810e0;
                        memmove@plt(x20, x21);
                        x8 = (int64_t)((local_18 + ((-x8) << 3)));
                        goto loc_c810e4;
                    }
                    x27 = (int64_t)((((x8 - x20) != 0) ? ((int64_t)((x8 - x20)) >> 2) : (0 + 1)));
                    if (x27 != 0) {
                        if (((uint64_t)(x27) >> 61) != 0) goto loc_c814d0;
                        auto call_50_1 = operator_new@plt((x27 << 3));
                        x0 = (int64_t)(call_50_1);
                        goto loc_c810f4;
                    }
                    x0 = 0;
                    loc_c810f4:
                    x9 = (int64_t)((x0 + (((uint64_t)(x27) >> 2) << 3)));
                    x10 = (int64_t)(((uint64_t)(x27) >> 2));
                    if (x21 != x26) {
                        x11 = (int64_t)((((uint64_t)(((x26 - 8) - x21)) >> 3) + 1));
                        x12 = (int64_t)(((uint64_t)(((x26 - 8) - x21)) >> 3));
                        if ((uint64_t)(x11) >= (uint64_t)(4)) goto loc_c81130;
                        x12 = (int64_t)(x9);
                        goto loc_c81198;
                    }
                    x26 = (int64_t)(x9);
                    loc_c811b0:
                    local_10 = (int64_t)(x0);
                    local_18 = (int64_t)(x9);
                    if (x20 != 0) {
                        operator_delete@plt(x20);
                    }
                }
                loc_c811c8:
                *(int64_t*)(x26) = *(int64_t*)(x24);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                x24 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                x25 = (int64_t)((x25 - 1));
                x26 = (int64_t)((local_20 + 8));
            } while (x25 != 0);
            goto loc_c813e4;
        }
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_c813e4:
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x20 != x24) {
            do {
                sub_65cfe0(&local_10, (x20 - 8));
                x20 = (int64_t)((x20 - 8));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } while (x20 != x24);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        local_10 = (int64_t)(*(int64_t*)(arg0));
        local_18 = (int64_t)(x24);
        *(__int128*)(arg0) = *(__int128*)(&local_10);
        *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)(&local_20);
        *(int64_t*)((char*)(arg0) + 0x20) = (*(int64_t*)((char*)(arg0) + 0x20) + (x23 * 0xffffffffffffffe4));
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x24 != x20) {
            local_20 = (int64_t)((x20 + ((~((x20 - 8) - x24)) & 0xfffffffffffffff8)));
        }
        if (x0 == 0) goto loc_c813b0;
        auto call_105_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_105_1);
        goto loc_c813b0;
        loc_c810e0:
        x8 = (int64_t)(x20);
        loc_c810e4:
        local_18 = (int64_t)(x8);
        local_20 = (int64_t)((x20 + (x26 << 3)));
        x26 = (int64_t)((x20 + (x26 << 3)));
        goto loc_c811c8;
        loc_c81130:
        if ((uint64_t)(x9) < (uint64_t)(((x21 + (x12 << 3)) + 8))) {
            bool cond_59 = ((uint64_t)(x21) < (uint64_t)(((x0 + ((x10 + x12) << 3)) + 8)));
            x12 = (int64_t)(x9);
            if (cond_59) goto loc_c81198;
        }
        x12 = (int64_t)((x9 + ((x11 & 0x3ffffffffffffffc) << 3)));
        x13 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x14 = (int64_t)((x21 + 16));
        x15 = (int64_t)(((x0 + (x10 << 3)) + 16));
        x16 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x21 + ((x11 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x15) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
            *(__int128*)(x15) = *(__int128*)(x14);
            x14 = (int64_t)((x14 + 32));
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 - 4));
        } while (x16 != 0);
        if (x11 != x13) {
            loc_c81198: // loop header
            *(int64_t*)(x12) = *(int64_t*)(x21);
            x12 = (int64_t)((x12 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x26 != x21) goto loc_c81198;
        }
        x26 = (int64_t)((x0 + ((x11 + x10) << 3)));
        goto loc_c811b0;
        loc_c811f4:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        goto loc_c811f8;
        loc_c8129c:
        x8 = (int64_t)(x21);
        loc_c812a0:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = (x21 + (x25 << 3));
        x25 = (int64_t)((x21 + (x25 << 3)));
        goto loc_c81398;
        loc_c812fc:
        if ((uint64_t)(x9) < (uint64_t)(((x26 + (x12 << 3)) + 16))) {
            bool cond_87 = ((uint64_t)(x20) < (uint64_t)(((x0 + ((x10 + x12) << 3)) + 8)));
            x12 = (int64_t)(x9);
            if (cond_87) goto loc_c81364;
        }
        x12 = (int64_t)((x9 + ((x13 & 0x3ffffffffffffffc) << 3)));
        x14 = (int64_t)((x13 & 0x3ffffffffffffffc));
        x15 = (int64_t)((x26 + 24));
        x16 = (int64_t)(((x0 + (x10 << 3)) + 16));
        x17 = (int64_t)((x13 & 0x3ffffffffffffffc));
        x20 = (int64_t)((x20 + ((x13 & 0x3ffffffffffffffc) << 3)));
        loc_c81344: // loop header
        *(__int128*)((char*)(x16) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
        *(__int128*)(x16) = *(__int128*)(x15);
        x15 = (int64_t)((x15 + 32));
        x16 = (int64_t)((x16 + 32));
        x17 = (int64_t)((x17 - 4));
        if (x17 != 0) goto loc_c81344;
        if (x13 != x14) {
            loc_c81364: // loop header
            *(int64_t*)(x12) = *(int64_t*)(x20);
            x12 = (int64_t)((x12 + 0x8));
            x20 = (int64_t)((x20 + 0x8));
            if (x25 != x20) goto loc_c81364;
        }
        x21 = (int64_t)(*(int64_t*)(arg0));
        x25 = (int64_t)((x0 + ((x11 + x10) << 3)));
        goto loc_c81380;
        loc_c81470:
        auto call_106_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_106_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        x20 = (int64_t)(call_106_1);
        loc_c814a4: // loop header
        *(int64_t*)(x20) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(x20, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        loc_c8148c:
        auto call_107_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_107_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        x20 = (int64_t)(call_107_1);
        goto loc_c814a4;
        loc_c814d0:
        auto call_110_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_110_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_110_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_110_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        loc_c81510:
        auto call_111_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_111_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        x20 = (int64_t)(call_111_1);
        goto loc_c814a4;
        // 0xc80cd4..0xc815d8: 577 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 22 stack-frame save/restore/adjust; 127 basic blocks (6 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x241f8f8) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType20TStdDequeManipulatorI13TimeLineEventEE
    //   [1] 0xc804bc  own implementation (rendered above); introduced by N10Reflection11RCustomType20TStdDequeManipulatorI13TimeLineEventEE; deleting destructor (calls operator delete)
    //   [2] 0xc804c0  own implementation (rendered above); introduced by N10Reflection11RCustomType20TStdDequeManipulatorI13TimeLineEventEE; deleting destructor (calls operator delete)
    //   [3] 0xc808b4  own implementation (rendered above); introduced by N10Reflection11RCustomType20TStdDequeManipulatorI13TimeLineEventEE
};
