// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::RenderStateManager | VTable: 0x24ec8f8 (9 virtual slots) | type_info 0x24ec940
// C++ name: Sexy::RenderStateManager
// Inheritance (RTTI primary bases): Sexy::RenderStateManager
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_RenderStateManager {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint8_t u8_a8; // +0xa8
    int64_t ptr_b8; // +0xb8
    uint8_t u8_160; // +0x160
    int64_t ptr_170; // +0x170
    int64_t ptr_178; // +0x178

    // vtable[0] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[1] @ 0x17cd7bc (92 bytes, 23 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_Sexy_RenderStateManager;
        auto call_0_1 = sub_17cce10((this + 384));
        x0 = (int64_t)(call_0_1);
        if (((this->u8_160) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(this->ptr_170);
            x0 = (int64_t)(call_1_1);
        }
        if (((this->u8_a8) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(this->ptr_b8);
        // 0x17cd7bc..0x17cd818: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x17cd818 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0x17cd818..0x17cd81c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[4] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[5] @ 0x17cd81c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_17cd178(this->ptr_178, 0);
        // 0x17cd81c..0x17cd828: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x17cd634 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x17cd634..0x17cd638: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x17cd828 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x17cd828..0x17cd82c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x17cd82c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x17cd82c..0x17cd830: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x17cc5dc (676 bytes, 169 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17cc5dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_30 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        if (*(int64_t*)((char*)(x0) + 0x50) != *(int64_t*)((char*)(x0) + 0x58)) {
            x9 = (int64_t)((x9 - x8));
            if (((int32_t)(((uint64_t)(x9) >> 3))) >= 1) {
                double fv2_1 = simd_splat_gpr((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x6db6db6db6db6db7));
                *(__int128*)(&local_0) = fv2_1;
                x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
                x24 = 0;
                x25 = 0x6db6db6db6db6db7;
                x26 = (int64_t)((((int64_t)((uint64_t)(x9) << 29)) >> 32));
                x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x6db6db6db6db6db7));
                x28 = 56;
                loc_17cc664:
                local_30 = (int64_t)(*(int64_t*)((char*)(x8) + (x24 << 3)));
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + (x24 << 3)));
                if (x20 != 0) {
                    local_18 = 0;
                    local_20 = 0;
                    x8 = (int64_t)((x0 + 0x8));
                    x21 = (int64_t)((*(int64_t*)((x0 + 0x8)) - *(int64_t*)(x0)));
                    x22 = (int64_t)((((int64_t)((*(int64_t*)((x0 + 0x8)) - *(int64_t*)(x0))) >> 3) * x25));
                    if ((*(int64_t*)(x8) - *(int64_t*)(x0)) != 0) {
                        sub_17cddac(&local_18, x22);
                        memcpy@plt(local_18, *(int64_t*)(local_30), x21);
                        x0 = (int64_t)(local_30);
                        x8 = (int64_t)((local_30 + 8));
                    }
                    x9 = (int64_t)(*(int64_t*)(x0));
                    x10 = (int64_t)((x22 + x27));
                    if ((uint64_t)((x10 - (((int64_t)((*(int64_t*)(x8) - x9)) >> 3) * x25))) > (uint64_t)(0)) {
                        sub_17cdfa4();
                        x0 = (int64_t)(local_30);
                    } else {
                        if ((nzcv & 2u) == 0u) {
                            *(int64_t*)(x8) = (x9 + (x10 * x28));
                        }
                    }
                    memcpy@plt(*(int64_t*)(x0), *(int64_t*)(arg0), x20);
                    if (x21 != 0) {
                        memcpy@plt((*(int64_t*)(local_30) + (x27 * x28)), local_18, x21);
                    }
                    *(int32_t*)((char*)(local_30) + 0x20) = ((int32_t)((((int32_t)x27) + ((int32_t)(*(int32_t*)((char*)(local_30) + 0x20))))));
                    x0 = (int64_t)(local_30);
                    x8 = (int64_t)(*(int64_t*)((char*)(local_30) + 0x28));
                    x9 = (int64_t)((*(int64_t*)((char*)(local_30) + 0x30) - *(int64_t*)((char*)(local_30) + 0x28)));
                    d4 = (double)(*(__int128*)(&local_0));
                    if ((*(int64_t*)((char*)(x0) + 0x30) - *(int64_t*)((char*)(x0) + 0x28)) != 0) {
                        int64_t prev_x9_14 = x9;
                        x9 = (int64_t)(((int64_t)(x9) >> 2));
                        x11 = (int64_t)((((uint64_t)(((int64_t)(prev_x9_14) >> 2)) > (uint64_t)(1)) ? ((int64_t)(prev_x9_14) >> 2) : (0 + 1)));
                        if ((uint64_t)((((uint64_t)(x9) > (uint64_t)(1)) ? x9 : (0 + 1))) <= (uint64_t)(7)) {
                            x10 = 0;
                        } else {
                            x10 = (int64_t)((x11 & 0xfffffffffffffff8));
                            x12 = (int64_t)((x8 + 16));
                            x13 = (int64_t)((x11 & 0xfffffffffffffff8));
                            do {
                                d2 = (double)(simd_uaddw2_2d(d4, *(__int128*)((char*)(x12) - 0x10))); // 0x17cc774
                                d0 = (double)(simd_uaddw_2d(d4, *(__int128*)((char*)(x12) - 0x10))); // 0x17cc778
                                d3 = (double)(simd_uaddw2_2d(d4, *(__int128*)(x12))); // 0x17cc77c
                                d1 = (double)(simd_uaddw_2d(d4, *(__int128*)(x12))); // 0x17cc780
                                d0 = (double)(simd_xtn_2s(d0)); // 0x17cc784
                                d1 = (double)(simd_xtn_2s(d1)); // 0x17cc788
                                d0 = (double)(simd_xtn2_4s(d0, d2)); // 0x17cc78c
                                d1 = (double)(simd_xtn2_4s(d1, d3)); // 0x17cc790
                                *(__int128*)((char*)(x12) - 0x10) = d0;
                                *(__int128*)(x12) = d1;
                                x12 = (int64_t)((x12 + 32));
                                x13 = (int64_t)((x13 - 8));
                            } while (x13 != 0);
                            if (x11 == x10) goto loc_17cc7c4;
                        }
                        do {
                            *(int32_t*)((char*)(x8) + (x10 << 2)) = ((int32_t)((((int32_t)x27) + ((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))))));
                            x10 = (int64_t)((x10 + 1));
                        } while ((uint64_t)(x9) > (uint64_t)(x10));
                    }
                    loc_17cc7c4:
                    x8 = (int64_t)(local_18);
                    if (x8 != 0) {
                        local_20 = (int64_t)(x8);
                        operator_delete@plt(x8);
                        x0 = (int64_t)(local_30);
                    }
                }
                *(int64_t*)((char*)(x0) + 0x48) = *(int64_t*)((char*)(arg0) + 0x48);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
                if (x8 != 0) {
                    x9 = (int64_t)(*(int64_t*)((char*)(x8) + 0x58));
                    if (x9 != *(int64_t*)((char*)(x8) + 0x60)) {
                        *(int64_t*)(x9) = x0;
                        *(int64_t*)((char*)(x8) + 0x58) = (*(int64_t*)((char*)(x8) + 0x58) + 8);
                    } else {
                        auto call_25_1 = sub_17ce1d8((x8 + 80), &local_30);
                        x0 = (int64_t)(call_25_1);
                    }
                }
                x24 = (int64_t)((x24 + 1));
                if (x24 < x26) goto loc_17cc660;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
            }
            *(int64_t*)((char*)(arg0) + 0x58) = x8;
        }
        return x0;
        loc_17cc660: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        goto loc_17cc664;
        // 0x17cc5dc..0x17cc880: 169 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 15 stack-frame save/restore/adjust; 34 basic blocks (1 unwind)
    }

    // helper @ 0x17ccb60 (84 bytes, 21 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ccb60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(arg0);
        if (*(int64_t*)(x0) != 0) {
            *(int64_t*)((char*)(x9) + 0x8) = x8;
            x0 = (int64_t)(*(int64_t*)((char*)(x9) + 0x18));
            if (x0 != 0) {
                if ((uint64_t)((*(int64_t*)((char*)(x9) + 0x10) - x8)) <= (uint64_t)(*(int32_t*)((char*)(x0) + 0x8))) goto loc_17ccba0;
            }
            return operator_delete_array@plt(x8);
        }
        loc_17ccba8:
        return x0;
        loc_17ccba0:
        auto call_4_1 = sub_150a0e4(x0, x8);
        x0 = (int64_t)(call_4_1);
        goto loc_17ccba8;
        // 0x17ccb60..0x17ccbb4: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x17ccbb4 (84 bytes, 21 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ccbb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(arg0);
        if (*(int64_t*)(x0) != 0) {
            *(int64_t*)((char*)(x9) + 0x8) = x8;
            x0 = (int64_t)(*(int64_t*)((char*)(x9) + 0x18));
            if (x0 != 0) {
                if ((uint64_t)((*(int64_t*)((char*)(x9) + 0x10) - x8)) <= (uint64_t)(*(int32_t*)((char*)(x0) + 0x8))) goto loc_17ccbf4;
            }
            return operator_delete_array@plt(x8);
        }
        loc_17ccbfc:
        return x0;
        loc_17ccbf4:
        auto call_4_1 = sub_150a0e4(x0, x8);
        x0 = (int64_t)(call_4_1);
        goto loc_17ccbfc;
        // 0x17ccbb4..0x17ccc08: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x17ccc08 (84 bytes, 21 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ccc08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(arg0);
        if (*(int64_t*)(x0) != 0) {
            *(int64_t*)((char*)(x9) + 0x8) = x8;
            x0 = (int64_t)(*(int64_t*)((char*)(x9) + 0x18));
            if (x0 != 0) {
                if ((uint64_t)((*(int64_t*)((char*)(x9) + 0x10) - x8)) <= (uint64_t)(*(int32_t*)((char*)(x0) + 0x8))) goto loc_17ccc48;
            }
            return operator_delete_array@plt(x8);
        }
        loc_17ccc50:
        return x0;
        loc_17ccc48:
        auto call_4_1 = sub_150a0e4(x0, x8);
        x0 = (int64_t)(call_4_1);
        goto loc_17ccc50;
        // 0x17ccc08..0x17ccc5c: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x17cce10 (400 bytes, 100 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17cce10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_17cc5dc(arg0);
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        if (x21 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x58));
            x10 = (int64_t)((*(int64_t*)((char*)(x21) + 0x58) - *(int64_t*)((char*)(x21) + 0x50)));
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x50));
            if (((int32_t)(((uint64_t)((x8 - x20)) >> 3))) >= 1) {
                x9 = 0;
                x10 = (int64_t)((((int64_t)((uint64_t)(x10) << 29)) >> 32));
                do {
                    if (*(int64_t*)(x20) == arg0) goto loc_17ccea4;
                    x9 = (int64_t)((x9 + 1));
                    x20 = (int64_t)((x20 + 8));
                } while (x9 < x10);
            }
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        if (x8 != 0) {
            loc_17cce70: // loop header
            *(int64_t*)((char*)(arg0) + 0x58) = x8;
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
            if (x0 != 0) {
                if ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x60) - x8)) <= (uint64_t)(*(int32_t*)((char*)(x0) + 0x8))) goto loc_17cced0;
            }
            auto call_8_1 = operator_delete_array@plt(x8);
            x0 = (int64_t)(call_8_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if (x8 != 0) goto loc_17ccee0;
            goto loc_17ccf1c;
        }
        loc_17cced8:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x8 != 0) {
            loc_17ccee0:
            *(int64_t*)((char*)(arg0) + 0x30) = x8;
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
            if (x0 != 0) {
                if ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x38) - x8)) <= (uint64_t)(*(int32_t*)((char*)(x0) + 0x8))) goto loc_17ccf14;
            }
            auto call_18_1 = operator_delete_array@plt(x8);
            x0 = (int64_t)(call_18_1);
            x8 = (int64_t)(*(int64_t*)(arg0));
            if (x8 != 0) goto loc_17ccf24;
            goto loc_17ccf60;
        }
        loc_17ccf1c:
        x8 = (int64_t)(*(int64_t*)(arg0));
        if (x8 != 0) {
            loc_17ccf24:
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if (x0 != 0) {
                if ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x8)) <= (uint64_t)(*(int32_t*)((char*)(x0) + 0x8))) goto loc_17ccf58;
            }
            return operator_delete_array@plt(x8);
        }
        loc_17ccf60:
        return x0;
        loc_17ccea4:
        x22 = (int64_t)(((int64_t)((x8 - (x20 + 8))) >> 3));
        if ((x8 - (x20 + 8)) != 0) {
            auto call_11_1 = memmove@plt(x20);
            x0 = (int64_t)(call_11_1);
        }
        *(int64_t*)((char*)(x21) + 0x58) = (x20 + (x22 << 3));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        if (x8 != 0) goto loc_17cce70;
        goto loc_17cced8;
        loc_17cced0:
        auto call_14_1 = sub_150a0e4(x0, x8);
        x0 = (int64_t)(call_14_1);
        goto loc_17cced8;
        loc_17ccf14:
        auto call_20_1 = sub_150a0e4(x0, x8);
        x0 = (int64_t)(call_20_1);
        goto loc_17ccf1c;
        loc_17ccf58:
        auto call_25_1 = sub_150a0e4(x0, x8);
        x0 = (int64_t)(call_25_1);
        goto loc_17ccf60;
        // 0x17cce10..0x17ccfa0: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 28 basic blocks (1 unwind)
    }

    // helper @ 0x17cd178 (364 bytes, 91 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17cd178(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = 0x6db6db6db6db6db7;
        x22 = 56;
        x23 = 1;
        x24 = 0x100000001;
        do {
            x8 = (int64_t)(*(int64_t*)(x19));
            x25 = (int64_t)((((int64_t)((*(int64_t*)((char*)(x19) + 0x8) - *(int64_t*)(x19))) >> 3) * x21));
            if (((int32_t)((((int64_t)((*(int64_t*)((char*)(x19) + 0x8) - x8)) >> 3) * x21))) >= 1) {
                auto v2_1 = *(int64_t*)((char*)((x8 + ((int64_t)(int32_t)(((int32_t)x25)) * (int64_t)(int32_t)(((int32_t)x22))))) - 0x38);
                auto vcall_2_2 = ((RtObject*)(*(int64_t*)(v2_1)))->vfunc_6();
                auto v2_3 = *(int64_t*)((char*)((x8 + ((int64_t)(int32_t)(((int32_t)x25)) * (int64_t)(int32_t)(((int32_t)x22))))) - 0x38);
                auto v2_4 = *(int64_t*)((char*)((x8 + ((int64_t)(int32_t)(((int32_t)x25)) * (int64_t)(int32_t)(((int32_t)x22))))) - 0x20);
                *(int64_t*)((char*)(v2_3) + 0x38) = v2_4;
                double fv2_5 = *(__int128*)((char*)((x8 + ((int64_t)(int32_t)(((int32_t)x25)) * (int64_t)(int32_t)(((int32_t)x22))))) - 0x30);
                *(__int128*)((char*)(v2_3) + 0x28) = fv2_5;
                auto v2_6 = *(int64_t*)((char*)((x8 + ((int64_t)(int32_t)(((int32_t)x25)) * (int64_t)(int32_t)(((int32_t)x22))))) - 0x38);
                x0 = (int64_t)(vcall_2_2);
                x8 = (int64_t)(v2_6);
                x26 = (int64_t)((x25 << 32));
                if (*(int64_t*)((char*)(x8) + 0x18) != x8) {
                    if (x26 >= x24) goto loc_17cd248;
                    goto loc_17cd2b0;
                }
                *(int64_t*)((char*)(x8) + 0x18) = (*(int64_t*)(x8) + 8);
                *(int64_t*)((char*)(x8) + 0x20) = *(int64_t*)((char*)(*(int64_t*)(x8)) + 0x28);
                *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x8)) + 0x28)) + 0x18) = x8;
                *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0x18)) + 0x20) = x8;
                *(uint8_t*)((char*)(*(int64_t*)(x8)) + 0x1f0) = ((int32_t)x23);
                if (x26 >= x24) {
                    loc_17cd248:
                    x8 = (int64_t)(((int32_t)(x25)));
                    x9 = (int64_t)((((int32_t)(x25)) * x22));
                    do {
                        *(int64_t*)((char*)(*(int64_t*)((char*)((*(int64_t*)(x19) + x9)) - 0x70)) + 0x38) = *(int64_t*)((char*)((*(int64_t*)(x19) + x9)) - 0x58);
                        *(__int128*)((char*)(*(int64_t*)((char*)((*(int64_t*)(x19) + x9)) - 0x70)) + 0x28) = *(__int128*)((char*)((*(int64_t*)(x19) + x9)) - 0x68);
                        x10 = (int64_t)(*(int64_t*)((char*)((*(int64_t*)(x19) + x9)) - 0x70));
                        if (*(int64_t*)((char*)(x10) + 0x18) == x10) {
                            *(int64_t*)((char*)(x10) + 0x18) = (*(int64_t*)(x10) + 8);
                            *(int64_t*)((char*)(x10) + 0x20) = *(int64_t*)((char*)(*(int64_t*)(x10)) + 0x28);
                            *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x10)) + 0x28)) + 0x18) = x10;
                            *(int64_t*)((char*)(*(int64_t*)((char*)(x10) + 0x18)) + 0x20) = x10;
                            *(uint8_t*)((char*)(*(int64_t*)(x10)) + 0x1f0) = ((int32_t)x23);
                        }
                        x8 = (int64_t)((x8 - 1));
                        x9 = (int64_t)((x9 - 56));
                    } while (x8 > 1);
                }
            }
            loc_17cd2b0:
            x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x48));
            x20 = 0;
        } while ((((int32_t)((((int32_t)x20) | ((int32_t)((x19 == 0)))))) & 1) == 0);
        return x0;
        // 0x17cd178..0x17cd2e4: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x17cddac (504 bytes, 126 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17cddac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        double d0 = 0.0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0x6db6db6db6db6db7);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0x6db6db6db6db6db7;
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x11 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x10) + arg1));
            x22 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x10));
            x23 = 0x492492492492492;
            if ((uint64_t)(((((int64_t)((x8 - x11)) >> 3) * x10) + arg1)) > (uint64_t)(x23)) goto loc_17cdf9c;
            x8 = (int64_t)((((int64_t)((x9 - x11)) >> 3) * 0x6db6db6db6db6db7));
            if ((uint64_t)(x8) <= (uint64_t)(0x249249249249248)) {
                x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x21)) ? x21 : (x8 << 1)));
                if (x23 == 0) goto loc_17cdf94;
            }
            auto call_4_1 = operator_new@plt((x23 * 56));
            x0 = (int64_t)(call_4_1);
            loc_17cde6c: // loop header
            x8 = (int64_t)((x0 + (x22 * 56)));
            x9 = (int64_t)((x0 + (x23 * 56)));
            x10 = (int64_t)((x0 + (x22 * 56)));
            d0 = (double)(0.0);
            do {
                *(int64_t*)(x8) = 0;
                *(int32_t*)((char*)(x8) + 0x8) = 0;
                *(__int128*)((char*)(x8) + 0x10) = d0;
                *(int32_t*)((char*)(x8) + 0x20) = 0;
                *(__int128*)((char*)(x8) + 0x28) = d0;
                x8 = (int64_t)((x8 + 56));
                x20 = (int64_t)((x20 - 1));
            } while (x20 != 0);
            x8 = (int64_t)(*(int64_t*)(arg0));
            x11 = (int64_t)((x0 + (x21 * 56)));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x12 != x8) {
                x8 = (int64_t)((x8 - x12));
                x13 = 0;
                do {
                    *(int64_t*)((char*)((x10 + x13)) - 0x38) = *(int64_t*)((char*)((x12 + x13)) - 0x38);
                    *(int32_t*)((char*)((x10 + x13)) - 0x30) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x30)));
                    *(int32_t*)((char*)((x10 + x13)) - 0x28) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x28)));
                    *(int32_t*)((char*)((x10 + x13)) - 0x24) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x24)));
                    *(int32_t*)((char*)((x10 + x13)) - 0x20) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x20)));
                    *(int32_t*)((char*)((x10 + x13)) - 0x1c) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x1c)));
                    *(int32_t*)((char*)((x10 + x13)) - 0x18) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x18)));
                    *(int32_t*)((char*)((x10 + x13)) - 0x10) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x10)));
                    *(int32_t*)((char*)((x10 + x13)) - 0xc) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0xc)));
                    *(int32_t*)((char*)((x10 + x13)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x8)));
                    *(int32_t*)((char*)((x10 + x13)) - 0x4) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x4)));
                    x13 = (int64_t)((x13 - 56));
                } while (x8 != x13);
                x8 = (int64_t)(*(int64_t*)(arg0));
                x10 = (int64_t)((x10 + x13));
            }
            *(int64_t*)(arg0) = x10;
            *(int64_t*)((char*)(arg0) + 0x8) = x11;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x8 == 0) {
                loc_17cdf80:
                return x0;
            }
            return operator_delete@plt(x8);
        }
        d0 = (double)(0.0);
        do {
            *(int64_t*)(x8) = 0;
            *(int32_t*)((char*)(x8) + 0x8) = 0;
            *(__int128*)((char*)(x8) + 0x10) = d0;
            *(int32_t*)((char*)(x8) + 0x20) = 0;
            *(__int128*)((char*)(x8) + 0x28) = d0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 56);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 56));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        goto loc_17cdf80;
        loc_17cdf94:
        x0 = 0;
        goto loc_17cde6c;
        loc_17cdf9c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x17cddac..0x17cdfa4: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x17cdfa4 (564 bytes, 141 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17cdfa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        double d0 = 0.0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0x6db6db6db6db6db7);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0x6db6db6db6db6db7;
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x11 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x10) + arg1));
            x22 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x10));
            if (((uint64_t)(((((int64_t)((x8 - x11)) >> 3) * x10) + arg1)) >> 32) != 0) goto loc_17ce1cc;
            x8 = (int64_t)((((int64_t)((x9 - x11)) >> 3) * 0x6db6db6db6db6db7));
            if ((uint64_t)(x8) > (uint64_t)(0x7ffffffe)) goto loc_17ce074;
            x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x21)) ? x21 : (x8 << 1)));
            if (x23 != 0) goto loc_17ce078;
            x0 = 0;
            goto loc_17ce0ac;
        }
        d0 = (double)(0.0);
        do {
            *(int64_t*)(x8) = 0;
            *(int32_t*)((char*)(x8) + 0x8) = 0;
            *(__int128*)((char*)(x8) + 0x10) = d0;
            *(int32_t*)((char*)(x8) + 0x20) = 0;
            *(__int128*)((char*)(x8) + 0x28) = d0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 56);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 56));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_17ce1b8:
        return x0;
        loc_17ce074:
        x23 = -1;
        loc_17ce078:
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x8 = (int64_t)((x23 * 56));
        if (x0 != 0) {
            if ((uint64_t)(x8) <= (uint64_t)(*(int32_t*)((char*)(x0) + 0x8))) goto loc_17ce0a0;
        }
        auto call_11_1 = operator_new_array@plt(x8);
        x0 = (int64_t)(call_11_1);
        loc_17ce0ac:
        x8 = (int64_t)((x0 + (x22 * 56)));
        x9 = (int64_t)((x0 + (x22 * 56)));
        x10 = (int64_t)((x0 + (x23 * 56)));
        d0 = (double)(0.0);
        do {
            *(int64_t*)(x8) = 0;
            *(int32_t*)((char*)(x8) + 0x8) = 0;
            *(__int128*)((char*)(x8) + 0x10) = d0;
            *(int32_t*)((char*)(x8) + 0x20) = 0;
            *(__int128*)((char*)(x8) + 0x28) = d0;
            x8 = (int64_t)((x8 + 56));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x11 = (int64_t)((x0 + (x21 * 56)));
        x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x12 != x8) {
            x8 = (int64_t)((x8 - x12));
            x13 = 0;
            do {
                *(int64_t*)((char*)((x9 + x13)) - 0x38) = *(int64_t*)((char*)((x12 + x13)) - 0x38);
                *(int32_t*)((char*)((x9 + x13)) - 0x30) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x30)));
                *(int32_t*)((char*)((x9 + x13)) - 0x28) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x28)));
                *(int32_t*)((char*)((x9 + x13)) - 0x24) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x24)));
                *(int32_t*)((char*)((x9 + x13)) - 0x20) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x20)));
                *(int32_t*)((char*)((x9 + x13)) - 0x1c) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x1c)));
                *(int32_t*)((char*)((x9 + x13)) - 0x18) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x18)));
                *(int32_t*)((char*)((x9 + x13)) - 0x10) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x10)));
                *(int32_t*)((char*)((x9 + x13)) - 0xc) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0xc)));
                *(int32_t*)((char*)((x9 + x13)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x8)));
                *(int32_t*)((char*)((x9 + x13)) - 0x4) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x4)));
                x13 = (int64_t)((x13 - 56));
            } while (x8 != x13);
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)((x9 + x13));
        }
        *(int64_t*)(arg0) = x9;
        *(int64_t*)((char*)(arg0) + 0x8) = x11;
        *(int64_t*)((char*)(arg0) + 0x10) = x10;
        x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x8 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if (x0 != 0) {
                if ((uint64_t)((x12 - x8)) <= (uint64_t)(*(int32_t*)((char*)(x0) + 0x8))) goto loc_17ce1b0;
            }
            return operator_delete_array@plt(x8);
        }
        goto loc_17ce1b8;
        loc_17ce0a0:
        auto call_12_1 = sub_150a014(x0, (((int32_t)x23) * 56));
        x0 = (int64_t)(call_12_1);
        goto loc_17ce0ac;
        loc_17ce1b0:
        auto call_23_1 = sub_150a0e4(x0, x8);
        x0 = (int64_t)(call_23_1);
        goto loc_17ce1b8;
        loc_17ce1cc:
        throw_length_error_0x5ac8b8(arg0);
        // 0x17cdfa4..0x17ce1d8: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x17ce1d8 (432 bytes, 108 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ce1d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)(x8) >> 32) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0x7ffffffe)) {
                x22 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x22 != 0) goto loc_17ce23c;
                x0 = 0;
                goto loc_17ce268;
            }
            x22 = -1;
            loc_17ce23c:
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x8 = (int64_t)((x22 << 3));
            if (x0 != 0) {
                if ((uint64_t)(x8) <= (uint64_t)(*(int32_t*)((char*)(x0) + 0x8))) goto loc_17ce260;
            }
            auto call_7_1 = operator_new_array@plt(x8);
            x0 = (int64_t)(call_7_1);
            loc_17ce268:
            *(int64_t*)((x0 + (x21 << 3))) = *(int64_t*)(arg1);
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)(((x0 + (x21 << 3)) + 0x8));
            x10 = (int64_t)((x0 + (x22 << 3)));
            x11 = (int64_t)((x0 + (x21 << 3)));
            x13 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x13 != x8) {
                x12 = (int64_t)(((x21 - 1) - ((uint64_t)(((x13 - 8) - x8)) >> 3)));
                x15 = (int64_t)(((uint64_t)(((x13 - 8) - x8)) >> 3));
                x16 = (int64_t)((((uint64_t)(((x13 - 8) - x8)) >> 3) + 1));
                if ((uint64_t)((x15 + 1)) >= (uint64_t)(4)) {
                    if ((uint64_t)((x0 + (x12 << 3))) < (uint64_t)(x13)) {
                        if ((uint64_t)((x13 + ((x15 << 3) ^ 0xfffffffffffffff8))) < (uint64_t)(x11)) goto loc_17ce30c;
                    }
                    x11 = (int64_t)((x11 + ((((x16 & 3) - 1) - x15) << 3)));
                    int64_t prev_x13_13 = x13;
                    x13 = (int64_t)((x13 + ((((x16 & 3) - 1) - x15) << 3)));
                    x14 = (int64_t)((x16 & 3));
                    x15 = (int64_t)(((x0 + (x21 << 3)) - 16));
                    x16 = (int64_t)((x16 - (x16 & 3)));
                    x17 = (int64_t)((prev_x13_13 - 16));
                    do {
                        *(__int128*)((char*)(x15) - 0x10) = *(__int128*)((char*)(x17) - 0x10);
                        *(__int128*)(x15) = *(__int128*)(x17);
                        x15 = (int64_t)((x15 - 32));
                        x16 = (int64_t)((x16 - 4));
                        x17 = (int64_t)((x17 - 32));
                    } while (x16 != 0);
                    if (x14 == 0) goto loc_17ce320;
                }
                loc_17ce30c:
                x11 = (int64_t)((x11 - 8));
                do {
                    *(int64_t*)(x11) = *(int64_t*)((x13 - 0x8));
                    x11 = (int64_t)((x11 - 0x8));
                    x13 = (int64_t)((x13 - 0x8));
                } while (x8 != x13);
                loc_17ce320:
                x8 = (int64_t)(*(int64_t*)(arg0));
                x11 = (int64_t)((x0 + (x12 << 3)));
            }
            *(int64_t*)(arg0) = x11;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x10;
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x8 != 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                if (x0 != 0) {
                    if ((uint64_t)((x12 - x8)) <= (uint64_t)(*(int32_t*)((char*)(x0) + 0x8))) goto loc_17ce364;
                }
                return operator_delete_array@plt(x8);
            }
            loc_17ce36c:
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_17ce260:
        auto call_8_1 = sub_150a014(x0, (((int32_t)x22) << 3));
        x0 = (int64_t)(call_8_1);
        goto loc_17ce268;
        loc_17ce364:
        auto call_23_1 = sub_150a0e4(x0, x8);
        x0 = (int64_t)(call_23_1);
        goto loc_17ce36c;
        // 0x17ce1d8..0x17ce388: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24ec8f8) ---
    //   [0] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::RenderStateManager
    //   [1] 0x17cd7bc  own implementation (rendered above); introduced by Sexy::RenderStateManager; deleting destructor (calls operator delete)
    //   [2] 0x17cd818  own implementation (rendered above); introduced by Sexy::RenderStateManager
    //   [3] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::RenderStateManager
    //   [4] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::RenderStateManager
    //   [5] 0x17cd81c  own implementation (rendered above); introduced by Sexy::RenderStateManager
    //   [6] 0x17cd634  own implementation (rendered above); introduced by Sexy::RenderStateManager
    //   [7] 0x17cd828  own implementation (rendered above); introduced by Sexy::RenderStateManager
    //   [8] 0x17cd82c  own implementation (rendered above); introduced by Sexy::RenderStateManager
};
