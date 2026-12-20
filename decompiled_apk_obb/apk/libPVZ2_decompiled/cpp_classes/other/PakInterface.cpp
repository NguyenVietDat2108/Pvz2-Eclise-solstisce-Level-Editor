// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PakInterface | VTable: 0x24e5b60 (22 virtual slots) | type_info 0x24e5c10
// C++ name: PakInterface
// Inheritance (RTTI primary bases): PakInterface -> PakInterfaceBase
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PakInterface : public PakInterfaceBase {
public:
    // Member Fields (7 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    int32_t i32_38; // +0x38
    uint8_t u8_3c; // +0x3c

    // vtable[0] @ 0x16b06a0 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        this->vtable = &vtable_PakInterface;
        auto call_0_1 = sub_16b3108((this + 32), this->ptr_28);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(this);
        if (x19->ptr_18 != 0) {
            *(int64_t*)((char*)(*(int64_t*)(this->ptr_10)) + 0x8) = *(int64_t*)((char*)(this->ptr_8) + 0x8);
            *(int64_t*)(*(int64_t*)((char*)(this->ptr_8) + 0x8)) = *(int64_t*)(this->ptr_10);
            this->ptr_18 = 0;
            x0 = (int64_t)(this->ptr_10);
            x20 = (int64_t)((this + 8));
            if (x0 != x20) {
                do {
                    operator_delete@plt(x0);
                    x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                } while (x0 != x20);
            }
        }
        return x0;
        // 0x16b06a0..0x16b071c: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x16b071c (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        this->vtable = &vtable_PakInterface;
        sub_16b3108((this + 32), this->ptr_28);
        if (this->ptr_18 != 0) {
            *(int64_t*)((char*)(*(int64_t*)(this->ptr_10)) + 0x8) = *(int64_t*)((char*)(this->ptr_8) + 0x8);
            *(int64_t*)(*(int64_t*)((char*)(this->ptr_8) + 0x8)) = *(int64_t*)(this->ptr_10);
            this->ptr_18 = 0;
            x0 = (int64_t)(this->ptr_10);
            x20 = (int64_t)((this + 8));
            if (x0 != x20) {
                do {
                    operator_delete@plt(x0);
                    x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                } while (x0 != x20);
            }
        }
        return operator_delete@plt(this);
        // 0x16b071c..0x16b07a4: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x16b1794 (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        x8 = (int64_t)(this->ptr_18);
        x19 = (int64_t)(this);
        if (x8 == 0) {
        } else {
            loc_16b17d8:
            x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + 0x10));
            x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            if (x0 == 0) goto loc_16b17b0;
            x0->vfunc_1();
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
            x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            goto loc_16b17b0;
        }
        do {
            auto call_5_1 = sub_16b3108(((x19 + 0x28) - 8), *(int64_t*)((x19 + 0x28)));
            *(int64_t*)((char*)((x19 + 0x28)) - 0x8) = (x19 + 0x28);
            *(int64_t*)((x19 + 0x28)) = 0;
            *(int64_t*)((char*)((x19 + 0x28)) + 0x8) = 0;
            return call_5_1;
            loc_16b17b0: // loop header
            *(int64_t*)((char*)(*(int64_t*)(x20)) + 0x8) = *(int64_t*)((char*)(x20) + 0x8);
            *(int64_t*)(*(int64_t*)((char*)(x20) + 0x8)) = *(int64_t*)(x20);
            *(int64_t*)((char*)(x19) + 0x18) = (x8 - 1);
            operator_delete@plt(x20);
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
        } while (x8 == 0);
        goto loc_16b17d8;
        // 0x16b1794..0x16b181c: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x16b21f8 (168 bytes, 42 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x3 = (int64_t)(arg3);
        if (((int32_t)(x3)) != -1) {
            if (((int32_t)x3) == 2) goto loc_16b2284;
            loc_16b2224: // loop header
            if (((int32_t)x3) == 1) goto loc_16b2268;
            if (((int32_t)x3) == 0) {
                auto call_4_1 = sub_16b1bf8(this, arg1, arg2);
                x0 = (int64_t)(call_4_1);
                if (x0 != 0) {
                    loc_16b2274:
                    return x0;
                }
            }
            return sub_16b1d8c(arg1);
        }
        x3 = (int64_t)(this->i32_38);
        if (((int32_t)(x3)) != 2) goto loc_16b2224;
        loc_16b2284:
        return sub_16b1bf8(this, arg1, arg2);
        loc_16b2268:
        auto call_8_1 = sub_16b1d8c(arg1);
        x0 = (int64_t)(call_8_1);
        if (x0 == 0) goto loc_16b2284;
        goto loc_16b2274;
        // 0x16b21f8..0x16b22a0: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x16b30f8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x16b30f8..0x16b3100: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x16b22a0 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0;
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            operator_delete@plt(x1);
        }
        return 0;
        // 0x16b22a0..0x16b22c0: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x16b26e4 (120 bytes, 30 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x3 = 0, x8 = 0;
        double d0 = 0.0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x8 = (int64_t)(*(int64_t*)(arg1));
        if (*(int64_t*)(x1) != 0) {
            if (x3 == 0) goto loc_16b2718;
            if (x3 == 1) goto loc_16b2720;
            if (x3 != 2) goto loc_16b2730;
            *(int64_t*)((x1 + 0x8)) = (*(int64_t*)((char*)(x8) + 0x30) - x2);
            x1 = (int64_t)((x1 + 0x8));
            x2 = (int64_t)((*(int64_t*)((char*)(x8) + 0x30) - x2));
            goto loc_16b2734;
        }
        return 0xffffffffffffffff;
        loc_16b2718:
        *(int64_t*)((x1 + 0x8)) = x2;
        x1 = (int64_t)((x1 + 0x8));
        loc_16b2734:
        d0 = (double)(simd_scvtf(*(double*)((char*)(x8) + 0x30))); // 0x16b2740
        *(int64_t*)(x1) = ((uint64_t)(fmax(fmin(((double)((uint64_t)(x2))), d0), 0.0)));
        return 0;
        loc_16b2720:
        *(int64_t*)((x1 + 0x8)) = (*(int64_t*)((x1 + 0x8)) + x2);
        int64_t prev_x1_7 = x1;
        x1 = (int64_t)((x1 + 0x8));
        x2 = (int64_t)((*(int64_t*)((prev_x1_7 + 0x8)) + x2));
        goto loc_16b2734;
        loc_16b2730:
        int64_t prev_x1_8 = x1;
        x1 = (int64_t)((x1 + 0x8));
        x2 = (int64_t)(*(int64_t*)((prev_x1_8 + 0x8)));
        goto loc_16b2734;
        // 0x16b26e4..0x16b275c: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x16b275c (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0;
        x1 = (int64_t)(arg1);
        if (*(int64_t*)(x1) != 0) {
            return *(int64_t*)((char*)(x1) + 0x8);
        }
        return 0;
        // 0x16b275c..0x16b2774: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x16b2774 (404 bytes, 101 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x21 = 0;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0;
        x0 = (int64_t)(this);
        x3 = (int64_t)(arg3);
        x8 = (int64_t)(arg1);
        x9 = (int64_t)(*(int64_t*)(arg4));
        if (x9 != 0) {
            double fv1_1 = fmin(((double)((uint64_t)((x3 * arg2)))), ((double)((uint64_t)((*(int64_t*)((char*)(x9) + 0x30) - *(int64_t*)((char*)(arg4) + 0x8))))));
            auto v1_2 = ((*(int64_t*)((char*)(*(int64_t*)(x9)) + 0x8) + *(int64_t*)((char*)(x9) + 0x28)) + *(int64_t*)((char*)(arg4) + 0x8));
            x1 = (int64_t)(v1_2);
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)((x0 + 0x3c));
            x10 = (int64_t)(*(uint8_t*)((x0 + 0x3c)));
            x11 = (int64_t)(*(int64_t*)((char*)(prev_x9_1) + 0x28));
            x12 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
            x14 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(prev_x9_1)) + 0x8));
            x21 = (int64_t)(((uint64_t)(fv1_1)));
            if (((int32_t)(*(uint8_t*)(x9))) != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x3d))) != 0) {
                    if (x21 == 0) goto loc_16b2810;
                    *(uint8_t*)(x8) = ((int32_t)((((int32_t)x10) ^ ((int32_t)(*(uint8_t*)(x1))))));
                    x10 = (int64_t)((x21 - 1));
                    if (x10 == 0) goto loc_16b2810;
                    if ((uint64_t)(x10) >= (uint64_t)(32)) goto loc_16b2838;
                    x13 = 1;
                    goto loc_16b28e0;
                }
            }
            memcpy@plt(x8, x1, x21);
            loc_16b2810: // loop header
            *(int64_t*)((char*)(arg4) + 0x8) = (*(int64_t*)((char*)(arg4) + 0x8) + x21);
            x0 = (int64_t)(((uint64_t)(x21) / (uint64_t)(arg2)));
            goto loc_16b2828;
        }
        x0 = 0;
        loc_16b2828:
        return x0;
        loc_16b2838:
        auto v11_1 = (((int32_t)(((uint64_t)((x8 + 1)) < (uint64_t)((x0 + 61))))) & ((int32_t)(((uint64_t)(x9) < (uint64_t)((x8 + x21))))));
        x13 = 1;
        x15 = (int64_t)(((uint64_t)((x8 + 1)) < (uint64_t)((x14 + ((x12 + x21) + x11)))));
        x16 = (int64_t)(((uint64_t)(((x14 + (x12 + x11)) + 1)) < (uint64_t)((x8 + x21))));
        if (((v11_1) & 1) == 0) {
            if ((((int32_t)((((int32_t)x15) & ((int32_t)x16)))) & 1) == 0) {
                x1 = (int64_t)((x1 + (x10 & 0xffffffffffffffe0)));
                int64_t prev_x8_13 = x8;
                x8 = (int64_t)((x8 + (x10 & 0xffffffffffffffe0)));
                x11 = (int64_t)(((x14 + (x12 + x11)) + 17));
                x12 = (int64_t)((x10 & 0xffffffffffffffe0));
                x13 = (int64_t)(((x10 & 0xffffffffffffffe0) | 1));
                x15 = (int64_t)((x10 & 0xffffffffffffffe0));
                x16 = (int64_t)((prev_x8_13 + 17));
                d0 = (double)(simd_splat(*(uint8_t*)((char*)(x9) + 0)));
                do {
                    d1 = (double)(simd_eor_16b(d0, *(__int128*)((char*)(x11) - 0x10))); // 0x16b28c4
                    d2 = (double)(simd_eor_16b(d0, *(__int128*)(x11))); // 0x16b28c8
                    *(__int128*)((char*)(x16) - 0x10) = d1;
                    *(__int128*)(x16) = d2;
                    x11 = (int64_t)((x11 + 32));
                    x12 = (int64_t)((x12 - 32));
                    x16 = (int64_t)((x16 + 32));
                } while (x12 != 0);
                if (x10 == x15) goto loc_16b2810;
            }
        }
        loc_16b28e0:
        x8 = (int64_t)((x8 + 1));
        x10 = (int64_t)((x21 - x13));
        x11 = (int64_t)((x1 + 1));
        do {
            *(uint8_t*)(x8) = ((int32_t)((((int32_t)(*(uint8_t*)(x9))) ^ ((int32_t)(*(uint8_t*)(x11))))));
            x8 = (int64_t)((x8 + 0x1));
            x10 = (int64_t)((x10 - 1));
            x11 = (int64_t)((x11 + 0x1));
        } while (x10 != 0);
        goto loc_16b2810;
        // 0x16b2774..0x16b2908: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x16b2908 (288 bytes, 72 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x9 = (int64_t)(*(int64_t*)(arg4));
        if (*(int64_t*)(x4) != 0) {
            double fv1_1 = fmin(((double)((uint64_t)((x3 * x2)))), ((double)((uint64_t)((*(int64_t*)((char*)(x9) + 0x30) - *(int64_t*)((char*)(x4) + 0x8))))));
            x8 = (int64_t)(((uint64_t)(fv1_1)));
            x12 = (int64_t)(*(int64_t*)((char*)(x4) + 0x8));
            if (x8 == 0) {
                loc_16b2a18:
                *(int64_t*)((char*)(x4) + 0x8) = (x12 + x8);
                return ((uint64_t)(x8) / (uint64_t)(x2));
            }
            int64_t prev_x9_2 = x9;
            x9 = (int64_t)(((*(int64_t*)((char*)(*(int64_t*)(x9)) + 0x8) + *(int64_t*)((char*)(x9) + 0x28)) + x12));
            x10 = (int64_t)((x0 + 60));
            x11 = 0;
            x13 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(prev_x9_2)) + 0x8));
            x14 = (int64_t)(*(int64_t*)((char*)(prev_x9_2) + 0x28));
            if ((uint64_t)(x8) <= (uint64_t)(31)) goto loc_16b29f4;
            auto v3_1 = (((int32_t)(((uint64_t)((x13 + ((x12 + x8) + x14))) > (uint64_t)(x1)))) & ((int32_t)(((uint64_t)(x9) < (uint64_t)((x1 + x8))))));
            x15 = (int64_t)(((uint64_t)((x0 + 61)) > (uint64_t)(x1)));
            x16 = (int64_t)(((uint64_t)(x10) < (uint64_t)((x1 + x8))));
            if (((v3_1) & 1) != 0) goto loc_16b29f4;
            if ((((int32_t)((((int32_t)x15) & ((int32_t)x16)))) & 1) != 0) goto loc_16b29f4;
            x9 = (int64_t)((x9 + (x8 & 0xffffffffffffffe0)));
            x11 = (int64_t)((x8 & 0xffffffffffffffe0));
            int64_t prev_x12_5 = x12;
            x12 = (int64_t)((x1 + (x8 & 0xffffffffffffffe0)));
            x13 = (int64_t)(((x13 + (prev_x12_5 + x14)) + 16));
            x14 = (int64_t)((x1 + 16));
            x15 = (int64_t)((x8 & 0xffffffffffffffe0));
            d0 = (double)(simd_splat(*(uint8_t*)((char*)(x10) + 0)));
            do {
                d1 = (double)(simd_eor_16b(d0, *(__int128*)((char*)(x13) - 0x10))); // 0x16b29cc
                d2 = (double)(simd_eor_16b(d0, *(__int128*)(x13))); // 0x16b29d0
                *(__int128*)((char*)(x14) - 0x10) = d1;
                *(__int128*)(x14) = d2;
                x13 = (int64_t)((x13 + 32));
                x14 = (int64_t)((x14 + 32));
                x15 = (int64_t)((x15 - 32));
            } while (x15 != 0);
            if (x11 != x8) goto loc_16b29f8;
            goto loc_16b2a14;
        }
        return 0;
        loc_16b29f4:
        x12 = (int64_t)(x1);
        loc_16b29f8:
        x11 = (int64_t)((x8 - x11));
        do {
            *(uint8_t*)(x12) = ((int32_t)((((int32_t)(*(uint8_t*)(x10))) ^ ((int32_t)(*(uint8_t*)(x9))))));
            x9 = (int64_t)((x9 + 0x1));
            x11 = (int64_t)((x11 - 1));
            x12 = (int64_t)((x12 + 0x1));
        } while (x11 != 0);
        loc_16b2a14:
        x12 = (int64_t)(*(int64_t*)((char*)(x4) + 0x8));
        goto loc_16b2a18;
        // 0x16b2908..0x16b2a28: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x16b2a28 (140 bytes, 35 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x10 = (int64_t)(*(int64_t*)(arg1));
        if (*(int64_t*)(x1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(x10) + 0x30));
            if ((uint64_t)(x8) >= (uint64_t)(x9)) {
                return -1;
            }
            int64_t prev_x10_2 = x10;
            x10 = (int64_t)(*(uint8_t*)((char*)(x0) + 0x3c));
            x11 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)(prev_x10_2)) + 0x8) + *(int64_t*)((char*)(prev_x10_2) + 0x28)));
            do {
                *(int64_t*)((char*)(x1) + 0x8) = (x8 + 1);
                int64_t prev_x8_3 = x8;
                x8 = (int64_t)(*(uint8_t*)((char*)(x11) + x8));
                x12 = (int64_t)((prev_x8_3 + 1));
                if (((int32_t)x10) != 0) {
                    auto v4_1 = (((int32_t)(((((int32_t)(*(uint8_t*)((char*)(x0) + 0x3d))) == 0) ? 0 : ((int32_t)x10)))) ^ ((int32_t)x8));
                    x8 = (int64_t)(v4_1);
                }
                if (((int32_t)x8) != 13) {
                    return ((int32_t)x8);
                }
                x8 = (int64_t)(x12);
            } while ((uint64_t)(x8) < (uint64_t)(x9));
            return -1;
        }
        return 0;
        // 0x16b2a28..0x16b2ab4: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x16b2ab4 (56 bytes, 14 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (*(int64_t*)(x2) != 0) {
            *(int64_t*)((char*)(x2) + 0x8) = ((uint64_t)(fmax(((double)((uint64_t)((*(int64_t*)((char*)(x2) + 0x8) - 1)))), 0.0)));
            return ((int32_t)x1);
        }
        return 0;
        // 0x16b2ab4..0x16b2aec: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x16b2aec (208 bytes, 52 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x9 = (int64_t)(*(int64_t*)(arg3));
        if (*(int64_t*)(x3) != 0) {
            if (x2 == 0) goto loc_16b2b8c;
            x10 = (int64_t)(*(int64_t*)((char*)(x3) + 0x8));
            if ((uint64_t)(x10) >= (uint64_t)(*(int64_t*)((char*)(x9) + 0x30))) goto loc_16b2b94;
            x8 = 0;
            do {
                *(int64_t*)((char*)(x3) + 0x8) = (x10 + 1);
                auto v4_1 = *(uint8_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)(x9)) + 0x8) + *(int64_t*)((char*)(x9) + 0x28))) + x10);
                x9 = (int64_t)(v4_1);
                x11 = (int64_t)(*(uint8_t*)((char*)(x0) + 0x3c));
                if (((int32_t)(x11)) != 0) {
                    auto v5_1 = (((int32_t)(((((int32_t)(*(uint8_t*)((char*)(x0) + 0x3d))) == 0) ? 0 : ((int32_t)x11)))) ^ ((int32_t)x9));
                    x9 = (int64_t)(v5_1);
                }
                if (((int32_t)x9) != 13) {
                    *(uint8_t*)((char*)(x1) + x8) = ((int32_t)x9);
                    int64_t prev_x8_7 = x8;
                    x8 = (int64_t)((x8 + 1));
                    x10 = (int64_t)((prev_x8_7 + 1));
                    if (((int32_t)x9) == 10) {
                        loc_16b2bb0:
                        *(uint8_t*)((char*)(x1) + x10) = 0;
                        return x1;
                    }
                }
                if ((uint64_t)(x8) >= (uint64_t)(x2)) goto loc_16b2bac;
                x9 = (int64_t)(*(int64_t*)(x3));
                x10 = (int64_t)(*(int64_t*)((char*)(x3) + 0x8));
            } while ((uint64_t)(x10) < (uint64_t)(*(int64_t*)((char*)(x9) + 0x30)));
            x10 = (int64_t)(x8);
            if (x10 != 0) goto loc_16b2bb0;
            goto loc_16b2ba0;
        }
        return 0;
        loc_16b2b8c:
        x10 = 0;
        goto loc_16b2bb0;
        loc_16b2b94:
        x10 = 0;
        if (0 == 0) {
            loc_16b2ba0:
            return 0;
        }
        goto loc_16b2bb0;
        loc_16b2bac:
        x10 = (int64_t)(x8);
        goto loc_16b2bb0;
        // 0x16b2aec..0x16b2bbc: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x16b3100 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg1;
        // 0x16b3100..0x16b3108: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x16b2bbc (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg1));
        if (*(int64_t*)(x1) != 0) {
            return ((uint64_t)(*(int64_t*)((char*)(x1) + 0x8)) >= (uint64_t)(*(int64_t*)((char*)(x8) + 0x30)));
        }
        return 0;
        // 0x16b2bbc..0x16b2be0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x16b2f94 (240 bytes, 60 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = operator_new@plt(72);
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)(call_0_1) = &vtable_PFindData;
        *(int64_t*)((call_0_1 + 0x30)) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x8) = 1;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        sub_16b15c0(arg1, &local_8);
        auto call_0_3 = strlen@plt(&local_8);
        sub_5afa28((call_0_1 + 0x30), &local_8, call_0_3);
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        auto call_0_5 = sub_16b2be0(this, call_0_1, arg2);
        x19 = (int64_t)(call_0_1);
        if (((call_0_5) & 1) == 0) {
            x19->vfunc_1();
            x19 = 0;
        }
        return x19;
        // 0x16b2f94..0x16b3084: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x16b3084 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (*(int64_t*)((char*)(arg1) + 0x10) != 0) {
            x0 = 0;
        } else {
            auto call_2_1 = sub_16b2be0(x0, arg1);
            if (((call_2_1) & 1) != 0) {
                x0 = 1;
            } else {
                x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x10) != 0));
            }
        }
        return x0;
        // 0x16b3084..0x16b30d0: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x16b30d0 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0;
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            x1->vfunc_1();
        }
        return 1;
        // 0x16b30d0..0x16b30f8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x16b177c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((int32_t)(arg1));
        // 0x16b177c..0x16b1784: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x16b1784 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->i32_38;
        // 0x16b1784..0x16b178c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x16b1b44 (180 bytes, 45 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x3 = 0;
        x3 = (int64_t)(arg3);
        if (((int32_t)(x3)) != -1) {
            if (((int32_t)x3) == 2) goto loc_16b1bdc;
            loc_16b1b70: // loop header
            if (((int32_t)x3) == 1) goto loc_16b1bb8;
            if (((int32_t)x3) == 0) {
                auto call_4_1 = sub_16b181c(this, arg1, arg2);
                if (((call_4_1) & 1) != 0) {
                    loc_16b1bc8:
                    return 1;
                }
            }
            return sub_16b1964(arg1, arg2);
        }
        x3 = (int64_t)(this->i32_38);
        if (((int32_t)(x3)) != 2) goto loc_16b1b70;
        loc_16b1bdc:
        return sub_16b181c(this, arg1, arg2);
        loc_16b1bb8:
        auto call_8_1 = sub_16b1964(arg1, arg2);
        if (((call_8_1) & 1) == 0) goto loc_16b1bdc;
        goto loc_16b1bc8;
        // 0x16b1b44..0x16b1bf8: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x16b178c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_3c = ((int32_t)(arg1));
        return;
        // 0x16b178c..0x16b1794: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x16b15c0 (444 bytes, 111 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b15c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ((RtObject*)(*(int64_t*)(0x25999a8)))->vfunc_7(/* sret_x8= */ sp);
        auto call_0_2 = strlen@plt(((((local_0) & 1) == 0) ? (sp | 1) : local_10));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(((((local_0) & 1) == 0) ? (sp | 1) : local_10));
        x22 = (int64_t)(call_0_2);
        if (((int32_t)(x22)) >= 1) {
            x25 = 0;
            x26 = 92;
            loc_16b1644: // loop header
            auto call_2_1 = tolower@plt(*(uint8_t*)((char*)(x21) + x25));
            auto call_2_2 = tolower@plt(((int32_t)(*(uint8_t*)((char*)(arg0) + x25))));
            x8 = (int64_t)(((((int32_t)(((int32_t)(call_2_1)))) == 47) ? ((int32_t)x26) : ((int32_t)(((int32_t)(call_2_1))))));
            if (((int32_t)(x8)) != ((int32_t)(((((int32_t)(call_2_2)) == 47) ? ((int32_t)x26) : ((int32_t)(call_2_2)))))) goto loc_16b1688;
            if (((int32_t)x8) != 0) {
                x25 = (int64_t)((x25 + 1));
                if (((int32_t)(x25)) < ((int32_t)x22)) goto loc_16b1644;
            }
        }
        x20 = (int64_t)((arg0 + ((int64_t)(int32_t)(((int32_t)x22)))));
        loc_16b1688:
        x9 = 0;
        x22 = 92;
        x23 = (int64_t)(arg1);
        loc_16b169c: // loop header
        x8 = (int64_t)(((int32_t)x9));
        x9 = (int64_t)(x20);
        loc_16b16b0:
        bool cond_10 = (((int32_t)(*(uint8_t*)(x20))) != 46);
        int64_t prev_x20_10 = x20;
        x20 = (int64_t)((x20 + 0x1));
        x21 = (int64_t)(*(uint8_t*)(prev_x20_10));
        if (!cond_10) {
            if (((int32_t)(*(uint8_t*)(x20))) != 46) goto loc_16b1728;
            if ((((int32_t)x8) & 1) == 0) {
                x10 = (int64_t)(*(uint8_t*)((char*)(x9) + 0x2));
                if (((int32_t)(x10)) != 92) {
                    if (((int32_t)x10) != 47) goto loc_16b1698;
                }
            }
            if ((uint64_t)(x23) <= (uint64_t)(arg1)) goto loc_16b16a8;
            do {
                x23 = (int64_t)((x23 - 1));
                if ((uint64_t)(x23) <= (uint64_t)(arg1)) goto loc_16b16a8;
            } while (((int32_t)(*(uint8_t*)((char*)(x23) - 0x1))) != 92);
            goto loc_16b16a8;
        }
        if (((int32_t)x21) != 92) {
            if (((int32_t)x21) != 47) goto loc_16b1728;
        }
        x9 = 1;
        if ((((int32_t)x8) & 1) != 0) goto loc_16b169c;
        *(uint8_t*)(x23) = ((int32_t)x22);
        x9 = 1;
        x23 = (int64_t)((x23 + 0x1));
        goto loc_16b169c;
        loc_16b1698: // loop header
        x9 = 0;
        goto loc_16b169c;
        loc_16b16a8: // loop header
        int64_t prev_x9_9 = x9;
        x9 = (int64_t)((x9 + 2));
        x20 = (int64_t)((prev_x9_9 + 2));
        goto loc_16b16b0;
        loc_16b1728:
        auto call_23_1 = toupper@plt(((int32_t)x21));
        *(uint8_t*)(x23) = ((int32_t)(call_23_1));
        x0 = (int64_t)(call_23_1);
        x9 = 0;
        x23 = (int64_t)((x23 + 0x1));
        if (((int32_t)x21) != 0) goto loc_16b169c;
        if (((local_0) & 1) != 0) {
            auto call_25_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_25_1);
        }
        return x0;
        // 0x16b15c0..0x16b177c: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // helper @ 0x16b181c (328 bytes, 82 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    auto sub_16b181c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        *(int64_t*)(arg1) = 0;
        sub_16b15c0(arg2, &local_18);
        local_0 = 0;
        local_10 = 0;
        auto call_0_2 = strlen@plt(&local_18);
        x21 = (int64_t)(call_0_2);
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_16b18b8;
                goto loc_16b18c8;
            }
            auto call_4_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_4_1);
            loc_16b18b8:
            memcpy@plt(x22, &local_18, x21);
            loc_16b18c8:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            auto call_6_1 = sub_16b359c((this + 32), sp);
            x21 = (int64_t)(call_6_1);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if ((this + 40) != x21) {
                *(int64_t*)(arg1) = *(int64_t*)((char*)(x21) + 0x58);
                x8 = 1;
            } else {
                x8 = 0;
            }
            return ((int32_t)x8);
        }
        throw_length_error_0x5ac64c(sp);
        // 0x16b181c..0x16b1964: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x16b1964 (480 bytes, 120 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b1964(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_30 = 0;
        auto call_0_1 = strlen@plt(arg1);
        x21 = (int64_t)(*(int64_t*)(0x25999a8));
        x22 = (int64_t)(call_0_1);
        x26 = 0x25999a8;
        x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)(0x25999a8))) + 0xf0));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_20 | 1));
                if (x22 != 0) goto loc_16b1a08;
                goto loc_16b1a18;
            }
            auto call_4_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_4_1);
            loc_16b1a08:
            memcpy@plt(x23, arg1, x22);
            loc_16b1a18:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            auto vcall_6_1 = ((auto(*)(...))(x27))(x21, &local_20);
            *(int64_t*)(arg0) = vcall_6_1;
            x8 = (int64_t)(vcall_6_1);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
                x8 = (int64_t)(*(int64_t*)(arg0));
            }
            if (x8 == 0) {
                ((RtObject*)(*(int64_t*)(x26)))->vfunc_7(/* sret_x8= */ &local_8);
                auto call_9_2 = strlen@plt(arg1);
                auto call_9_3 = sub_60fb50(&local_8, arg1, call_9_2);
                local_30 = (int64_t)(*(int64_t*)((char*)(call_9_3) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)(call_9_3);
                *(int64_t*)((char*)(call_9_3) + 0x8) = 0;
                *(int64_t*)((char*)(call_9_3) + 0x10) = 0;
                *(int64_t*)(call_9_3) = 0;
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
                auto vcall_11_1 = ((RtObject*)(*(int64_t*)(x26)))->vfunc_30(&local_20);
                *(int64_t*)(arg0) = vcall_11_1;
                x8 = (int64_t)(vcall_11_1);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                    x8 = (int64_t)(*(int64_t*)(arg0));
                }
            }
            x0 = (int64_t)((x8 != 0));
            return x0;
        }
        throw_length_error_0x5ac64c(&local_20);
        // 0x16b1964..0x16b1b44: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0x16b1bf8 (404 bytes, 101 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    auto sub_16b1bf8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        auto call_0_1 = strcasecmp@plt(arg2, "r");
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        if (((int32_t)(call_0_1)) != 0) {
            auto call_1_1 = strcasecmp@plt(arg2, "rb");
            if (((int32_t)(call_1_1)) != 0) {
                auto call_2_1 = strcasecmp@plt(arg2, "rt");
                if (((int32_t)(call_2_1)) != 0) goto loc_16b1d38;
            }
        }
        sub_16b15c0(arg1, &local_18);
        local_0 = 0;
        local_10 = 0;
        auto call_3_2 = strlen@plt(&local_18);
        x20 = (int64_t)(call_3_2);
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_16b1ccc;
                goto loc_16b1cdc;
            }
            auto call_7_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_7_1);
            loc_16b1ccc:
            memcpy@plt(x21, &local_18, x20);
            loc_16b1cdc:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            auto call_9_1 = sub_16b359c((this + 32), sp);
            x20 = (int64_t)(call_9_1);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if ((this + 40) != x20) {
                auto call_12_1 = operator_new@plt(56);
                *(int64_t*)(call_12_1) = (x20 + 56);
                *(int64_t*)((char*)(call_12_1) + 0x8) = 0;
                *(uint8_t*)((char*)(call_12_1) + 0x30) = 0;
                *(int64_t*)((char*)(call_12_1) + 0x10) = 0;
                *(int64_t*)((char*)(call_12_1) + 0x18) = (*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x38)) + 0x8) + *(int64_t*)((char*)(x20) + 0x60));
                x0 = (int64_t)(call_12_1);
            } else {
                loc_16b1d38:
                x0 = 0;
            }
            return x0;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x16b1bf8..0x16b1d8c: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x16b1d8c (584 bytes, 146 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b1d8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_30 = 0;
        auto call_0_1 = strlen@plt(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(0x25999a8));
        x21 = (int64_t)(call_0_1);
        x25 = 0x25999a8;
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)(0x25999a8))) + 0x88));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_16b1e24;
                goto loc_16b1e34;
            }
            auto call_4_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_4_1);
            loc_16b1e24:
            memcpy@plt(x22, arg0, x21);
            loc_16b1e34:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            auto vcall_6_1 = ((auto(*)(...))(x26))(x20, &local_20);
            x20 = (int64_t)(vcall_6_1);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            if (x20 == 0) {
                ((RtObject*)(*(int64_t*)(x25)))->vfunc_7(/* sret_x8= */ &local_8);
                auto call_9_2 = strlen@plt(arg0);
                auto call_9_3 = sub_60fb50(&local_8, arg0, call_9_2);
                local_30 = (int64_t)(*(int64_t*)((char*)(call_9_3) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)(call_9_3);
                *(int64_t*)((char*)(call_9_3) + 0x8) = 0;
                *(int64_t*)((char*)(call_9_3) + 0x10) = 0;
                *(int64_t*)(call_9_3) = 0;
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
                auto vcall_11_1 = ((RtObject*)(*(int64_t*)(x25)))->vfunc_17(&local_20);
                x20 = (int64_t)(vcall_11_1);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                if (x20 == 0) goto loc_16b1f60;
            }
            auto vcall_14_1 = x20->vfunc_5();
            x20->vfunc_8();
            if ((((int32_t)(((int32_t)(vcall_14_1)))) & 1) != 0) {
                auto call_15_1 = operator_new@plt(56);
                *(int64_t*)((char*)(call_15_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_15_1) + 0x30) = 0;
                *(int64_t*)(call_15_1) = 0;
                *(int64_t*)((char*)(call_15_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_15_1) + 0x10) = x20;
                *(int64_t*)((char*)(call_15_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_15_1) + 0x20) = 0;
                auto vcall_15_2 = x20->vfunc_7();
                *(int64_t*)((char*)(call_15_1) + 0x20) = vcall_15_2;
                auto vcall_15_3 = x20->vfunc_6();
                *(int64_t*)((char*)(call_15_1) + 0x18) = vcall_15_3;
                *(uint8_t*)((char*)(call_15_1) + 0x30) = 0;
                x19 = (int64_t)(call_15_1);
            } else {
                x20->vfunc_1();
                loc_16b1f60:
                x19 = 0;
            }
            return x19;
        }
        throw_length_error_0x5ac64c(&local_20);
        // 0x16b1d8c..0x16b1fd4: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0x16b2be0 (948 bytes, 237 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    auto sub_16b2be0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0;
        x8 = (int64_t)(*(uint8_t*)((arg1 + 0x18)));
        x19 = (int64_t)((arg1 + 0x18));
        x23 = (int64_t)(this);
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_16b2c5c;
            loc_16b2c20: // loop header
            auto call_2_1 = sub_16b359c((this + 32), arg1);
            x22 = (int64_t)(call_2_1);
            x28 = (int64_t)((this + 40));
            if (x28 == x22) goto loc_16b2c9c;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
            if (x8 == 0) goto loc_16b2c70;
            do {
                int64_t prev_x8_4 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x22 = (int64_t)(prev_x8_4);
            } while (x22 != 0);
            goto loc_16b2c9c;
        }
        if (*(int64_t*)((char*)(arg1) + 0x8) != 0) goto loc_16b2c20;
        loc_16b2c5c:
        x22 = (int64_t)(this->ptr_20);
        x28 = (int64_t)((this + 40));
        if (x28 == x22) {
        } else {
            loc_16b2ca4: // loop header
            local_0 = (int64_t)((arg1 + 0x30));
            x20 = (int64_t)(*(uint8_t*)((arg1 + 0x30)));
            x24 = (int64_t)(((arg1 + 0x30) + 1));
            x27 = (int64_t)(((uint64_t)(*(uint8_t*)((arg1 + 0x30))) >> 1));
            loc_16b2cbc: // loop header
            x8 = (int64_t)((x22 + 0x20));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                x23 = (int64_t)((x8 + 1));
            } else {
                x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x30));
            }
            x2 = (int64_t)(x27);
            x25 = (int64_t)(x24);
            if ((((int32_t)x20) & 1) != 0) {
                x2 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
                x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            }
            if (x2 != 0) {
                auto call_19_1 = memchr@plt(x25, 42);
                x0 = (int64_t)(x24);
                x8 = (int64_t)(((call_19_1 != 0) ? (call_19_1 - x25) : (~0)));
                if ((((int32_t)x20) & 1) != 0) {
                    loc_16b2d08: // loop header
                    x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
                }
                loc_16b2d0c: // loop header
                if (((int32_t)x8) == -1) goto loc_16b2da8;
                auto call_22_1 = strncmp@plt(x0, x23, ((int32_t)(x8)));
                x25 = (int64_t)(((int32_t)(x8)));
                if (((int32_t)(call_22_1)) != 0) goto loc_16b2dc0;
                x8 = (int64_t)(x24);
                if ((((int32_t)x20) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
                }
                x0 = (int64_t)(((x8 + x25) + 0x1));
                if (((int32_t)(*(uint8_t*)(x0))) == 0) goto loc_16b2e20;
                auto call_26_1 = strcmp@plt(x0, ".*");
                if (((int32_t)(call_26_1)) == 0) goto loc_16b2e20;
                x8 = (int64_t)(x24);
                if ((((int32_t)x20) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
                }
                auto call_29_1 = strlen@plt(x23);
                int64_t prev_x8_29 = x8;
                x8 = (int64_t)((x23 + call_29_1));
                x9 = (int64_t)(x27);
                x26 = (int64_t)(((prev_x8_29 + x25) + 1));
                if ((((int32_t)x20) & 1) != 0) {
                    x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
                }
                auto call_31_1 = strcmp@plt(x26, ((x8 + (x25 - x9)) + 1));
                if (((int32_t)(call_31_1)) != 0) goto loc_16b2dc0;
                goto loc_16b2e20;
            }
            x0 = (int64_t)(x24);
            x8 = 0xffffffffffffffff;
            if ((((int32_t)x20) & 1) != 0) goto loc_16b2d08;
            goto loc_16b2d0c;
        }
        loc_16b2f70:
        x0 = 0;
        loc_16b2f74:
        return x0;
        loc_16b2c70:
        x8 = (int64_t)((x22 + 0x10));
        x9 = (int64_t)(*(int64_t*)((x22 + 0x10)));
        if (*(int64_t*)(*(int64_t*)(x8)) != x22) {
            do {
                bool cond_10 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_10 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x22 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_10) + 0x10)));
            } while (cond_10);
            loc_16b2c9c:
            if (x28 == x22) goto loc_16b2f70;
            goto loc_16b2ca4;
        }
        x22 = (int64_t)(x9);
        if (x28 != x22) goto loc_16b2ca4;
        goto loc_16b2f70;
        loc_16b2da8:
        if ((((int32_t)x20) & 1) != 0) {
        }
        auto call_37_1 = strncmp@plt(x0, x23);
        if (((int32_t)(call_37_1)) != 0) {
            loc_16b2dc0:
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_39 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x22 = (int64_t)(prev_x8_39);
                } while (x22 != 0);
                goto loc_16b2e04;
            }
            x8 = (int64_t)((x22 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x22 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x22) {
                do {
                    bool cond_42 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_42 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x22 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_42) + 0x10)));
                } while (cond_42);
                loc_16b2e04:
                if (x28 != x22) goto loc_16b2cbc;
                goto loc_16b2f70;
            }
            x22 = (int64_t)(x9);
            if (x28 != x22) goto loc_16b2cbc;
            goto loc_16b2f70;
        }
        *(int64_t*)((char*)(x20) + 0x40) = *(int64_t*)((char*)(x22) + 0x68);
        *(int64_t*)((char*)(x20) + 0x20) = *(int64_t*)((char*)(x22) + 0x58);
        *(int64_t*)((char*)(x20) + 0x28) = *(int64_t*)((char*)(x22) + 0x58);
        *(int64_t*)((char*)(x20) + 0x30) = *(int64_t*)((char*)(x22) + 0x58);
        auto call_50_1 = strlen@plt(x23);
        sub_5afa28(x20, x23, call_50_1);
        *(uint8_t*)((char*)(x20) + 0x18) = 0;
        loc_16b2f44:
        auto call_64_1 = strlen@plt(x23);
        sub_5afa28(arg1, x23, call_64_1);
        x0 = 1;
        goto loc_16b2f74;
        loc_16b2e20:
        x8 = (int64_t)((x22 + 0x40));
        x9 = (int64_t)(*(uint8_t*)((x22 + 0x40)));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            x10 = (int64_t)((x8 + 1));
            x11 = (int64_t)(((uint64_t)(x9) >> 1));
            if (x11 != 0) goto loc_16b2e84;
            goto loc_16b2e9c;
        }
        x10 = (int64_t)(*(int64_t*)((char*)(x22) + 0x50));
        x11 = (int64_t)(*(int64_t*)((char*)(x22) + 0x48));
        if (x11 != 0) {
            loc_16b2e84: // loop header
            x12 = (int64_t)((x10 + x11));
            if (((int32_t)(*(uint8_t*)((char*)(x12) - 0x1))) == 92) goto loc_16b2eb4;
            x11 = (int64_t)((x11 - 1));
            if (x11 != 0) goto loc_16b2e84;
        }
        loc_16b2e9c:
        x10 = 0xffffffffffffffff;
        if ((((int32_t)x9) & 1) == 0) {
            loc_16b2ea4: // loop header
            x24 = (int64_t)((x8 + 1));
            if (((int32_t)x10) != -1) goto loc_16b2ecc;
            goto loc_16b2ed4;
        }
        loc_16b2ec0:
        x24 = (int64_t)(*(int64_t*)((char*)(x22) + 0x50));
        if (((int32_t)x10) != -1) {
            loc_16b2ecc:
            x24 = (int64_t)(((x24 + ((int64_t)(int32_t)(((int32_t)x10)))) + 1));
        }
        loc_16b2ed4:
        auto call_60_1 = strlen@plt(x24);
        sub_5afa28(x20, x24, call_60_1);
        auto call_60_3 = strlen@plt(x23);
        x8 = (int64_t)((x23 + call_60_3));
        x9 = (int64_t)(*(uint8_t*)(local_0));
        if (((x9) & 1) == 0) {
            x9 = (int64_t)(((uint64_t)(x9) >> 1));
        } else {
            x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
        }
        auto call_63_1 = strchr@plt(((x8 + (x25 - x9)) + 1), 92);
        *(uint8_t*)((char*)(x20) + 0x18) = ((int32_t)((call_63_1 != 0)));
        *(int64_t*)((char*)(x20) + 0x40) = *(int64_t*)((char*)(x22) + 0x68);
        *(int64_t*)((char*)(x20) + 0x20) = *(int64_t*)((char*)(x22) + 0x58);
        *(int64_t*)((char*)(x20) + 0x28) = *(int64_t*)((char*)(x22) + 0x58);
        *(int64_t*)((char*)(x20) + 0x30) = *(int64_t*)((char*)(x22) + 0x58);
        goto loc_16b2f44;
        loc_16b2eb4:
        x10 = (int64_t)(((x12 - 1) - x10));
        if ((((int32_t)x9) & 1) == 0) goto loc_16b2ea4;
        goto loc_16b2ec0;
        // 0x16b2be0..0x16b2f94: 237 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 68 basic blocks (0 unwind)
    }

    // helper @ 0x16b3108 (108 bytes, 27 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b3108(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_16b3108(arg0, *(int64_t*)(arg1));
            sub_16b3108(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x40))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x50));
            }
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x16b3108..0x16b3174: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x16b359c (272 bytes, 68 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b359c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_16b3624;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_16b3624:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_16b3690;
                        goto loc_16b3694;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_16b3694:
                    return x20;
                }
            }
        }
        loc_16b3690:
        x20 = (int64_t)(arg0);
        goto loc_16b3694;
        // 0x16b359c..0x16b36ac: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (22 slots of 0x24e5b60) ---
    //   [0] 0x16b06a0  own implementation (rendered above); introduced by PakInterface; deleting destructor (calls operator delete)
    //   [1] 0x16b071c  own implementation (rendered above); introduced by PakInterface; deleting destructor (calls operator delete)
    //   [2] 0x16b1794  own implementation (rendered above); introduced by PakInterface; deleting destructor (calls operator delete)
    //   [3] 0x16b21f8  own implementation (rendered above); introduced by PakInterface
    //   [4] 0x16b30f8  own implementation (rendered above); introduced by PakInterface
    //   [5] 0x16b22a0  own implementation (rendered above); introduced by PakInterface
    //   [6] 0x16b26e4  own implementation (rendered above); introduced by PakInterface
    //   [7] 0x16b275c  own implementation (rendered above); introduced by PakInterface
    //   [8] 0x16b2774  own implementation (rendered above); introduced by PakInterface
    //   [9] 0x16b2908  own implementation (rendered above); introduced by PakInterface
    //   [10] 0x16b2a28  own implementation (rendered above); introduced by PakInterface
    //   [11] 0x16b2ab4  own implementation (rendered above); introduced by PakInterface
    //   [12] 0x16b2aec  own implementation (rendered above); introduced by PakInterface
    //   [13] 0x16b3100  own implementation (rendered above); introduced by PakInterface
    //   [14] 0x16b2bbc  own implementation (rendered above); introduced by PakInterface
    //   [15] 0x16b2f94  own implementation (rendered above); introduced by PakInterface
    //   [16] 0x16b3084  own implementation (rendered above); introduced by PakInterface
    //   [17] 0x16b30d0  own implementation (rendered above); introduced by PakInterface
    //   [18] 0x16b177c  own implementation (rendered above); introduced by PakInterface
    //   [19] 0x16b1784  own implementation (rendered above); introduced by PakInterface
    //   [20] 0x16b1b44  own implementation (rendered above); introduced by PakInterface
    //   [21] 0x16b178c  own implementation (rendered above); introduced by PakInterface
};
