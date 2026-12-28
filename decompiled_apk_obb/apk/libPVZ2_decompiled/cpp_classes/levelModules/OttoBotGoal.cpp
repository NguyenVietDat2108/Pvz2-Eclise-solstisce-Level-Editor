// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: OttoBotGoal | VTable: 0x23c95b0 (25 virtual slots) | type_info 0x23c9680
// C++ name: OttoBotGoal
// Inheritance (RTTI primary bases): OttoBotGoal -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class OttoBotGoal : public LevelModule {
public:
    // Member Fields (2 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)

    // vtable[3] @ 0xa7d2b0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0xa7d2b0..0xa7d2b4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[20] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[21] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[22] @ 0xa7caf8 (356 bytes, 89 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_20 = 0, local_30 = 0;
        auto call_0_1 = sub_9f6c54(arg1);
        x20 = (int64_t)(arg1);
        if (((call_0_1) & 1) != 0) {
            x19 = 0;
        } else {
            auto call_2_1 = sub_9f6b8c(arg1);
            local_30 = 0;
            local_20 = 0;
            x0 = (int64_t)((*(int64_t*)((char*)(call_2_1) + 0x8) - *(int64_t*)(call_2_1)));
            x21 = (int64_t)(call_2_1);
            if (x0 != 0) {
                x22 = (int64_t)(((int64_t)(x0) >> 3));
                if (((uint64_t)(x22) >> 61) != 0) goto loc_a7cc20;
                auto call_4_1 = operator_new@plt(x0);
                local_30 = (int64_t)((call_4_1 + (x22 << 3)));
                bool cond_4 = ((*(int64_t*)((char*)(x21) + 0x8) - *(int64_t*)(x21)) < 1);
                x1 = (int64_t)(*(int64_t*)(x21));
                x20 = (int64_t)(call_4_1);
                int64_t prev_x21_4 = x21;
                x21 = (int64_t)(call_4_1);
                x22 = (int64_t)((*(int64_t*)((char*)(prev_x21_4) + 0x8) - *(int64_t*)(prev_x21_4)));
                x24 = (int64_t)(((char*)(&local_20) + 8));
                if (cond_4) goto loc_a7cbbc;
                memcpy@plt(x20, x1, x22);
                x20 = (int64_t)((x20 + x22));
                goto loc_a7cbbc;
            }
            x20 = 0;
            x21 = 0;
            x24 = (int64_t)(((char*)(&local_20) + 8));
            loc_a7cbbc:
            *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1b96ca0) /* rodata 0x1b96ca0: i32x4={184, 0, 1, 0} */;
            sub_a7d2b4(x21, x20, sp);
            x0 = (int64_t)(local_20);
            x19 = (int64_t)(*(int64_t*)(local_20));
            if (x0 != 0) {
                *(int64_t*)(x24) = x0;
                operator_delete@plt(x0);
            }
        }
        return x19;
        loc_a7cc20:
        throw_length_error_0x5ac8b8(&local_20);
        // 0xa7caf8..0xa7cc5c: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // vtable[23] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[24] -> __cxa_pure_virtual (imported function, no body in this module)

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9f6b8c (4 bytes, 1 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f6b8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x9f6b8c..0x9f6b90: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9f6c54 (16 bytes, 4 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f6c54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (*(int64_t*)((char*)(arg0) + 0x8) == *(int64_t*)(arg0));
        // 0x9f6c54..0x9f6c64: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa7d2b4 (1476 bytes, 369 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a7d2b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg1);
        x23 = (int64_t)(arg0);
        x28 = 7993;
        loc_a7d300: // loop header
        x21 = (int64_t)(x23);
        x22 = (int64_t)((x19 - 8));
        x25 = (int64_t)((x19 - 16));
        loc_a7d328:
        x8 = (int64_t)(((int64_t)((x19 - x21)) >> 3));
        x9 = (int64_t)((x19 - x21));
        if ((uint64_t)(x8) > (uint64_t)(5)) {
            if (x9 <= 247) goto loc_a7d708;
            x23 = (int64_t)((x21 + ((((x8 >= 0) ? x8 : (x8 + 1)) << 2) & 0xfffffffffffffff8)));
            if (x9 >= x28) {
                auto call_7_1 = sub_a7dacc(x21, (x21 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x23, (x23 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x22, arg2);
                x0 = (int64_t)(call_7_1);
            } else {
                auto call_8_1 = sub_a7d878(x21, x23, x22, arg2);
                x0 = (int64_t)(call_8_1);
            }
            int64_t prev_x0_9 = x0;
            x0 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg2) + 0x8)) >> 1)));
            x8 = (int64_t)(*(int64_t*)(arg2));
            x24 = (int64_t)(((int32_t)prev_x0_9));
            if ((((int32_t)(*(int64_t*)((char*)(arg2) + 0x8))) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
            }
            auto vcall_11_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)(x21), *(int64_t*)(x23));
            if (((vcall_11_1) & 1) != 0) {
                x27 = (int64_t)(x22);
            } else {
                x27 = (int64_t)(x25);
                if (x21 == x27) goto loc_a7d568;
                loc_a7d3e4: // loop header
                x0 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg2) + 0x8)) >> 1)));
                x8 = (int64_t)(*(int64_t*)(arg2));
                if ((((int32_t)(*(int64_t*)((char*)(arg2) + 0x8))) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
                }
                auto vcall_16_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)(x27), *(int64_t*)(x23));
                if (((vcall_16_1) & 1) == 0) {
                    x27 = (int64_t)((x27 - 8));
                    if (x21 != x27) goto loc_a7d3e4;
                    goto loc_a7d568;
                }
                *(int64_t*)(x21) = *(int64_t*)(x27);
                *(int64_t*)(x27) = *(int64_t*)(x21);
                x24 = (int64_t)((((int32_t)x24) + 1));
            }
            x26 = (int64_t)((x21 + 8));
            if ((uint64_t)(x26) >= (uint64_t)(x27)) {
                if (x26 != x23) goto loc_a7d4e4;
                goto loc_a7d520;
            }
            loc_a7d468:
            x25 = (int64_t)((x26 - 8));
            do {
                x0 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg2) + 0x8)) >> 1)));
                x8 = (int64_t)(*(int64_t*)(arg2));
                if ((((int32_t)(*(int64_t*)((char*)(arg2) + 0x8))) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
                }
                auto vcall_27_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)((x25 + 0x8)), *(int64_t*)(x23));
                x25 = (int64_t)((x25 + 0x8));
            } while (((vcall_27_1) & 1) != 0);
            x26 = (int64_t)((x25 + 8));
            do {
                x0 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg2) + 0x8)) >> 1)));
                x8 = (int64_t)(*(int64_t*)(arg2));
                x28 = (int64_t)((x27 - 8));
                if ((((int32_t)(*(int64_t*)((char*)(arg2) + 0x8))) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
                }
                auto vcall_31_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)((char*)(x27) - 0x8), *(int64_t*)(x23));
                x27 = (int64_t)(x28);
            } while (((vcall_31_1) & 1) == 0);
            if ((uint64_t)(x25) <= (uint64_t)(x28)) goto loc_a7d448;
            x26 = (int64_t)(x25);
            x28 = 7993;
            if (x26 != x23) {
                loc_a7d4e4:
                x0 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg2) + 0x8)) >> 1)));
                x8 = (int64_t)(*(int64_t*)(arg2));
                if ((((int32_t)(*(int64_t*)((char*)(arg2) + 0x8))) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
                }
                auto vcall_36_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)(x23), *(int64_t*)(x26));
                if (((vcall_36_1) & 1) != 0) {
                    *(int64_t*)(x26) = *(int64_t*)(x23);
                    *(int64_t*)(x23) = *(int64_t*)(x26);
                    x24 = (int64_t)((((int32_t)x24) + 1));
                }
            }
            loc_a7d520:
            if (((int32_t)x24) == 0) {
                auto call_39_1 = sub_a7dc18(x21, x26, arg2);
                auto call_39_2 = sub_a7dc18((x26 + 8), x19, arg2);
                x0 = (int64_t)(call_39_2);
                x23 = (int64_t)((x26 + 8));
                x24 = (int64_t)(((int32_t)(call_39_1)));
                if (((x0) & 1) != 0) goto loc_a7d698;
                if ((((int32_t)x24) & 1) != 0) goto loc_a7d6b0;
            }
            if ((x26 - x21) < (x19 - x26)) goto loc_a7d314;
            goto loc_a7d2e8;
        }
        return ((auto(*)(...))((*(int32_t*)((char*)(g_data_0x1bcaa84) + (x8 << 2)) + g_data_0x1bcaa84)))(x0);
        loc_a7d2e8: // loop header
        auto call_1_1 = sub_a7d2b4((x26 + 8), x19, arg2);
        x0 = (int64_t)(call_1_1);
        x19 = (int64_t)(x26);
        x23 = (int64_t)(x21);
        goto loc_a7d300;
        loc_a7d314: // loop header
        auto call_3_1 = sub_a7d2b4(x21, x26, arg2);
        x0 = (int64_t)(call_3_1);
        x21 = (int64_t)((x26 + 8));
        goto loc_a7d328;
        loc_a7d448: // loop header
        *(int64_t*)(x25) = *(int64_t*)(x28);
        *(int64_t*)(x28) = *(int64_t*)(x25);
        x23 = (int64_t)(((x23 == x25) ? x28 : x23));
        x24 = (int64_t)((((int32_t)x24) + 1));
        x27 = (int64_t)(x28);
        goto loc_a7d468;
        loc_a7d568:
        x0 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg2) + 0x8)) >> 1)));
        x8 = (int64_t)(*(int64_t*)(arg2));
        x24 = (int64_t)((x21 + 8));
        if ((((int32_t)(*(int64_t*)((char*)(arg2) + 0x8))) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
        }
        auto vcall_45_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)(x21), *(int64_t*)(x22));
        x0 = (int64_t)(vcall_45_1);
        if (((x0) & 1) == 0) {
            if (x24 == x22) {
                loc_a7d7bc:
                return x0;
            }
            x24 = (int64_t)((x21 + 16));
            loc_a7d5a0: // loop header
            x0 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg2) + 0x8)) >> 1)));
            x8 = (int64_t)(*(int64_t*)(arg2));
            if ((((int32_t)(*(int64_t*)((char*)(arg2) + 0x8))) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
            }
            auto vcall_50_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)(x21), *(int64_t*)((char*)(x24) - 0x8));
            x0 = (int64_t)(vcall_50_1);
            if (((x0) & 1) == 0) {
                x24 = (int64_t)((x24 + 8));
                if (x19 != x24) goto loc_a7d5a0;
                goto loc_a7d7bc;
            }
            *(int64_t*)((char*)(x24) - 0x8) = *(int64_t*)(x22);
            *(int64_t*)(x22) = *(int64_t*)((char*)(x24) - 0x8);
        }
        if (x24 == x22) {
        } else {
            loc_a7d608:
            x23 = (int64_t)((x24 - 8));
            do {
                x0 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg2) + 0x8)) >> 1)));
                x8 = (int64_t)(*(int64_t*)(arg2));
                if ((((int32_t)(*(int64_t*)((char*)(arg2) + 0x8))) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
                }
                auto vcall_60_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)(x21), *(int64_t*)((x23 + 0x8)));
                x23 = (int64_t)((x23 + 0x8));
            } while (((vcall_60_1) & 1) == 0);
            x24 = (int64_t)((x23 + 8));
            do {
                x0 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg2) + 0x8)) >> 1)));
                x8 = (int64_t)(*(int64_t*)(arg2));
                x25 = (int64_t)((x22 - 8));
                if ((((int32_t)(*(int64_t*)((char*)(arg2) + 0x8))) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
                }
                auto vcall_64_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)(x21), *(int64_t*)((char*)(x22) - 0x8));
                x0 = (int64_t)(vcall_64_1);
                x22 = (int64_t)(x25);
            } while (((x0) & 1) != 0);
            if ((uint64_t)(x23) < (uint64_t)(x25)) goto loc_a7d5f4;
            x8 = 4;
            loc_a7d674: // loop header
            x8 = (int64_t)((((int32_t)x8) & 7));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 21) != 0) goto loc_a7d300;
            }
        }
        goto loc_a7d7bc;
        loc_a7d5f4: // loop header
        *(int64_t*)(x23) = *(int64_t*)(x25);
        *(int64_t*)(x25) = *(int64_t*)(x23);
        x22 = (int64_t)(x25);
        goto loc_a7d608;
        loc_a7d698:
        x8 = (int64_t)((((((int32_t)x24) & 1) != 0) ? 1 : (1 + 1)));
        x19 = (int64_t)((((((int32_t)x24) & 1) != 0) ? x19 : x26));
        x23 = (int64_t)(x21);
        goto loc_a7d674;
        loc_a7d6b0:
        x8 = 2;
        goto loc_a7d674;
        loc_a7d708:
        auto call_77_1 = sub_a7d878(x21, (x21 + 8), (x21 + 16), arg2);
        x0 = (int64_t)(call_77_1);
        x8 = (int64_t)((x21 + 24));
        x22 = (int64_t)((x21 + 16));
        if (x8 != x19) {
            x23 = 0;
            do {
                x0 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg2) + 0x8)) >> 1)));
                x9 = (int64_t)(*(int64_t*)(arg2));
                x24 = (int64_t)(x8);
                if ((((int32_t)(*(int64_t*)((char*)(arg2) + 0x24))) & 1) != 0) {
                    x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x9));
                }
                auto vcall_81_1 = ((auto(*)(...))(x9))(x0, *(int64_t*)(x24), *(int64_t*)(x22));
                x0 = (int64_t)(vcall_81_1);
                if (((x0) & 1) != 0) {
                    x22 = (int64_t)(*(int64_t*)(x24));
                    x25 = (int64_t)(x23);
                    loc_a7d764: // loop header
                    *(int64_t*)((char*)((x21 + x25)) + 0x18) = *(int64_t*)((char*)((x21 + x25)) + 0x10);
                    x26 = (int64_t)((x21 + x25));
                    if (x25 != -16) {
                        x0 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg2) + 0x8)) >> 1)));
                        x8 = (int64_t)(*(int64_t*)(arg2));
                        if ((((int32_t)(*(int64_t*)((char*)(arg2) + 0x8))) & 1) != 0) {
                            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
                        }
                        auto vcall_86_1 = ((auto(*)(...))(x8))(x0, x22, *(int64_t*)((char*)(x26) + 0x8));
                        x0 = (int64_t)(vcall_86_1);
                        x25 = (int64_t)((x25 - 8));
                        if (((x0) & 1) != 0) goto loc_a7d764;
                    }
                    *(int64_t*)((char*)(x26) + 0x10) = x22;
                }
                x8 = (int64_t)((x24 + 8));
                x22 = (int64_t)(x24);
                x23 = (int64_t)((x23 + 8));
            } while (x8 != x19);
        }
        goto loc_a7d7bc;
        // 0xa7d2b4..0xa7d878: 369 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 38 stack-frame save/restore/adjust; 93 basic blocks (4 unwind)
    }

    // helper @ 0xa7d878 (328 bytes, 82 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a7d878(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x23 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg3) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg3) + 0x8)) >> 1)));
        x8 = (int64_t)(*(int64_t*)(arg3));
        if ((((int32_t)(*(int64_t*)((char*)(arg3) + 0x8))) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
        }
        auto vcall_2_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)(arg1), *(int64_t*)(arg0));
        x0 = (int64_t)((*(int64_t*)((char*)(arg3) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg3) + 0x8)) >> 1)));
        x8 = (int64_t)(*(int64_t*)(arg3));
        x23 = (int64_t)(((int32_t)(vcall_2_1)));
        if ((((int32_t)(*(int64_t*)((char*)(arg3) + 0x8))) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
        }
        auto vcall_4_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)(arg2), *(int64_t*)(arg1));
        x0 = (int64_t)(vcall_4_1);
        if ((((int32_t)x23) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)(arg0));
            if ((((int32_t)x0) & 1) == 0) goto loc_a7d958;
            *(int64_t*)(arg0) = *(int64_t*)(arg2);
            *(int64_t*)(arg2) = x2;
            x0 = 1;
            goto loc_a7d9ac;
        }
        if ((((int32_t)x0) & 1) != 0) {
            *(int64_t*)(arg1) = *(int64_t*)(arg2);
            *(int64_t*)(arg2) = *(int64_t*)(arg1);
            x0 = (int64_t)((*(int64_t*)((char*)(arg3) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg3) + 0x8)) >> 1)));
            x8 = (int64_t)(*(int64_t*)(arg3));
            if ((((int32_t)(*(int64_t*)((char*)(arg3) + 0x8))) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
            }
            auto vcall_10_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)(arg1), *(int64_t*)(arg0));
            if (((vcall_10_1) & 1) != 0) {
                *(int64_t*)(arg0) = *(int64_t*)(arg1);
                *(int64_t*)(arg1) = *(int64_t*)(arg0);
                loc_a7d998:
                x0 = 2;
                goto loc_a7d9ac;
            }
            loc_a7d9a0:
            x0 = 1;
            goto loc_a7d9ac;
        }
        x0 = 0;
        loc_a7d9ac:
        return x0;
        loc_a7d958:
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        *(int64_t*)(arg1) = x2;
        x0 = (int64_t)((*(int64_t*)((char*)(arg3) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg3) + 0x8)) >> 1)));
        x8 = (int64_t)(*(int64_t*)(arg3));
        if ((((int32_t)(*(int64_t*)((char*)(arg3) + 0x8))) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
        }
        auto vcall_14_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)(arg2));
        if (((vcall_14_1) & 1) != 0) {
            *(int64_t*)(arg1) = *(int64_t*)(arg2);
            *(int64_t*)(arg2) = *(int64_t*)(arg1);
            goto loc_a7d998;
        }
        goto loc_a7d9a0;
        // 0xa7d878..0xa7d9c0: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0xa7d9c0 (268 bytes, 67 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a7d9c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x24 = 0;
        auto call_0_1 = sub_a7d878(arg0, arg1, arg2, arg4);
        x0 = (int64_t)((*(int64_t*)((char*)(arg4) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg4) + 0x8)) >> 1)));
        x8 = (int64_t)(*(int64_t*)(arg4));
        x21 = (int64_t)(((int32_t)(call_0_1)));
        if ((((int32_t)(*(int64_t*)((char*)(arg4) + 0x8))) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
        }
        auto vcall_2_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)(arg3), *(int64_t*)(arg2));
        x24 = (int64_t)(((int32_t)x21));
        if (((vcall_2_1) & 1) != 0) {
            *(int64_t*)(arg2) = *(int64_t*)(arg3);
            *(int64_t*)(arg3) = *(int64_t*)(arg2);
            x0 = (int64_t)((*(int64_t*)((char*)(arg4) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg4) + 0x8)) >> 1)));
            x8 = (int64_t)(*(int64_t*)(arg4));
            x24 = (int64_t)((((int32_t)x21) + 1));
            if ((((int32_t)(*(int64_t*)((char*)(arg4) + 0x8))) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
            }
            auto vcall_5_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)(arg2), *(int64_t*)(arg1));
            if (((vcall_5_1) & 1) != 0) {
                *(int64_t*)(arg1) = *(int64_t*)(arg2);
                *(int64_t*)(arg2) = *(int64_t*)(arg1);
                x0 = (int64_t)((*(int64_t*)((char*)(arg4) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg4) + 0x8)) >> 1)));
                x8 = (int64_t)(*(int64_t*)(arg4));
                x24 = (int64_t)((((int32_t)x21) + 2));
                if ((((int32_t)(*(int64_t*)((char*)(arg4) + 0x8))) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
                }
                auto vcall_8_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)(arg1), *(int64_t*)(arg0));
                if (((vcall_8_1) & 1) != 0) {
                    *(int64_t*)(arg0) = *(int64_t*)(arg1);
                    *(int64_t*)(arg1) = *(int64_t*)(arg0);
                    x24 = (int64_t)((((int32_t)x21) + 3));
                }
            }
        }
        return ((int32_t)x24);
        // 0xa7d9c0..0xa7dacc: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xa7dacc (332 bytes, 83 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a7dacc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x24 = 0;
        auto call_0_1 = sub_a7d9c0(arg0, arg1, arg2, arg3, arg5);
        x0 = (int64_t)((*(int64_t*)((char*)(arg5) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg5) + 0x8)) >> 1)));
        x8 = (int64_t)(*(int64_t*)(arg5));
        x21 = (int64_t)(((int32_t)(call_0_1)));
        if ((((int32_t)(*(int64_t*)((char*)(arg5) + 0x8))) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
        }
        auto vcall_2_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)(arg4), *(int64_t*)(arg3));
        x24 = (int64_t)(((int32_t)x21));
        if (((vcall_2_1) & 1) != 0) {
            *(int64_t*)(arg3) = *(int64_t*)(arg4);
            *(int64_t*)(arg4) = *(int64_t*)(arg3);
            x0 = (int64_t)((*(int64_t*)((char*)(arg5) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg5) + 0x8)) >> 1)));
            x8 = (int64_t)(*(int64_t*)(arg5));
            x24 = (int64_t)((((int32_t)x21) + 1));
            if ((((int32_t)(*(int64_t*)((char*)(arg5) + 0x8))) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
            }
            auto vcall_5_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)(arg3), *(int64_t*)(arg2));
            if (((vcall_5_1) & 1) != 0) {
                *(int64_t*)(arg2) = *(int64_t*)(arg3);
                *(int64_t*)(arg3) = *(int64_t*)(arg2);
                x0 = (int64_t)((*(int64_t*)((char*)(arg5) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg5) + 0x8)) >> 1)));
                x8 = (int64_t)(*(int64_t*)(arg5));
                x24 = (int64_t)((((int32_t)x21) + 2));
                if ((((int32_t)(*(int64_t*)((char*)(arg5) + 0x8))) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
                }
                auto vcall_8_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)(arg2), *(int64_t*)(arg1));
                if (((vcall_8_1) & 1) != 0) {
                    *(int64_t*)(arg1) = *(int64_t*)(arg2);
                    *(int64_t*)(arg2) = *(int64_t*)(arg1);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg5) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg5) + 0x8)) >> 1)));
                    x8 = (int64_t)(*(int64_t*)(arg5));
                    x24 = (int64_t)((((int32_t)x21) + 3));
                    if ((((int32_t)(*(int64_t*)((char*)(arg5) + 0x8))) & 1) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
                    }
                    auto vcall_11_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)(arg1), *(int64_t*)(arg0));
                    if (((vcall_11_1) & 1) != 0) {
                        *(int64_t*)(arg0) = *(int64_t*)(arg1);
                        *(int64_t*)(arg1) = *(int64_t*)(arg0);
                        x24 = (int64_t)((((int32_t)x21) + 4));
                    }
                }
            }
        }
        return ((int32_t)x24);
        // 0xa7dacc..0xa7dc18: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xa7dc18 (464 bytes, 116 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a7dc18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)(((int64_t)((arg1 - arg0)) >> 3));
        if ((uint64_t)(x8) <= (uint64_t)(5)) {
            x0 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bcaa9c) + (x8 << 2)) + g_data_0x1bcaa9c)))))) { // jump table @ 0x1bcaa9c
                case 0: case 1: goto loc_a7ddcc;
                case 2: goto loc_a7dc68;
                case 3: goto loc_a7dca4;
                case 4: goto loc_a7dd90;
                case 5: goto loc_a7ddac;
                default: goto loc_a7dcbc;
            }
            loc_a7ddcc:
            return x0;
        }
        loc_a7dcbc:
        sub_a7d878(arg0, (arg0 + 8), (arg0 + 16), arg2);
        x8 = (int64_t)((arg0 + 24));
        x22 = (int64_t)((arg0 + 16));
        if (x8 != arg1) {
            x23 = 0;
            x24 = 0;
            do {
                x0 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg2) + 0x8)) >> 1)));
                x9 = (int64_t)(*(int64_t*)(arg2));
                x25 = (int64_t)(x8);
                if ((((int32_t)(*(int64_t*)((char*)(arg2) + 0x25))) & 1) != 0) {
                    x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x9));
                }
                auto vcall_11_1 = ((auto(*)(...))(x9))(x0, *(int64_t*)(x25), *(int64_t*)(x22));
                if (((vcall_11_1) & 1) != 0) {
                    x22 = (int64_t)(*(int64_t*)(x25));
                    x27 = (int64_t)(x23);
                    loc_a7dd1c: // loop header
                    *(int64_t*)((char*)((arg0 + x27)) + 0x18) = *(int64_t*)((char*)((arg0 + x27)) + 0x10);
                    x26 = (int64_t)((arg0 + x27));
                    if (x27 != -16) {
                        x0 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg2) + 0x8)) >> 1)));
                        x8 = (int64_t)(*(int64_t*)(arg2));
                        if ((((int32_t)(*(int64_t*)((char*)(arg2) + 0x8))) & 1) != 0) {
                            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
                        }
                        auto vcall_16_1 = ((auto(*)(...))(x8))(x0, x22, *(int64_t*)((char*)(x26) + 0x8));
                        x27 = (int64_t)((x27 - 8));
                        if (((vcall_16_1) & 1) != 0) goto loc_a7dd1c;
                    }
                    *(int64_t*)((char*)(x26) + 0x10) = x22;
                    x0 = (int64_t)(((x25 + 8) == arg1));
                    x24 = (int64_t)((((int32_t)x24) + 1));
                    if (((int32_t)(x24)) == 8) goto loc_a7ddcc;
                }
                x8 = (int64_t)((x25 + 8));
                x22 = (int64_t)(x25);
                x23 = (int64_t)((x23 + 8));
            } while (x8 != arg1);
        }
        loc_a7ddc8:
        x0 = 1;
        goto loc_a7ddcc;
        loc_a7dc68:
        x0 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg2) + 0x8)) >> 1)));
        x8 = (int64_t)(*(int64_t*)(arg2));
        if ((((int32_t)(*(int64_t*)((char*)(arg2) + 0x8))) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
        }
        auto vcall_4_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)((char*)(arg1) - 0x8), *(int64_t*)(arg0));
        if (((vcall_4_1) & 1) != 0) {
            *(int64_t*)(arg0) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = *(int64_t*)(arg0);
        }
        goto loc_a7ddc8;
        loc_a7dca4:
        sub_a7d878(arg0, (arg0 + 8), (arg1 - 8), arg2);
        goto loc_a7ddc8;
        loc_a7dd90:
        sub_a7d9c0(arg0, (arg0 + 8), (arg0 + 16), (arg1 - 8), arg2);
        goto loc_a7ddc8;
        loc_a7ddac:
        sub_a7dacc(arg0, (arg0 + 8), (arg0 + 16), (arg0 + 24), (arg1 - 8), arg2);
        goto loc_a7ddc8;
        // 0xa7dc18..0xa7dde8: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (25 slots of 0x23c95b0) ---
    //   [0] 0x10b8d34  inherited, implemented by LevelModule; introduced by Sexy::RtObject
    //   [1] 0x10b8ecc  inherited, implemented by LevelModule; introduced by Sexy::RtObject
    //   [2] 0x640cb8  inherited, implemented by LevelModule; introduced by Sexy::RtObject
    //   [3] 0xa7d2b0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x63c4fc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by OttoBotGoal
    //   [20] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by OttoBotGoal
    //   [21] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by OttoBotGoal
    //   [22] 0xa7caf8  own implementation (rendered above); introduced by OttoBotGoal
    //   [23] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by OttoBotGoal
    //   [24] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by OttoBotGoal
};
