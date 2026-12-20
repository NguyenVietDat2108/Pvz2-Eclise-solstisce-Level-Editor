// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::PrimeText_PotentialText | VTable: 0x24e5d00 (3 virtual slots) | type_info 0x24e5d18
// C++ name: Sexy::PrimeText_PotentialText
// Inheritance (RTTI primary bases): Sexy::PrimeText_PotentialText
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_PrimeText_PotentialText {
public:
    // Member Fields (12 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    uint8_t u8_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    float f32_28; // +0x28
    float f32_2c; // +0x2c
    float f32_30; // +0x30
    float f32_34; // +0x34
    int32_t i32_38; // +0x38
    int32_t i32_3c; // +0x3c
    uint8_t u8_50; // +0x50
    int32_t i32_5c; // +0x5c

    // vtable[0] @ 0x16b9690 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_Sexy_PrimeText_PotentialText;
        x0 = (int64_t)(this);
        if (((x0->u8_10) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0x20));
        // 0x16b9690..0x16b96b4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x16b9650 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_PrimeText_PotentialText;
        if (((this->u8_10) & 1) != 0) {
            operator_delete@plt(this->ptr_20);
        }
        return operator_delete@plt(this);
        // 0x16b9650..0x16b9690: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x16b9278 (632 bytes, 158 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0;
        x8 = (int64_t)(this->i32_5c);
        if (((int32_t)(x8)) != 3) {
            if (((int32_t)x8) != 2) {
                if (((int32_t)x8) != 1) goto loc_16b937c;
                local_50 = 0;
                local_40 = 0;
                s9 = (float)(simd_scvtf(this->f32_28)); // 0x16b92d8
                s8 = (float)(simd_scvtf(this->f32_2c)); // 0x16b92dc
                x8 = (int64_t)((this + 0x10));
                x20 = (int64_t)(this->ptr_8);
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_16b9410;
                local_50 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_40) = *(__int128*)(x8);
                goto loc_16b941c;
            }
            local_10 = 0;
            local_0 = 0;
            s8 = (float)(simd_scvtf(this->f32_28)); // 0x16b9314
            s9 = (float)(simd_scvtf(this->f32_2c)); // 0x16b9318
            s10 = (float)(simd_scvtf(this->f32_30)); // 0x16b931c
            x8 = (int64_t)((this + 0x10));
            x20 = (int64_t)(this->ptr_8);
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_16b938c;
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
            goto loc_16b9398;
        }
        local_30 = 0;
        local_20 = 0;
        s11 = (float)(simd_scvtf(this->f32_28)); // 0x16b9354
        s8 = (float)(simd_scvtf(this->f32_2c)); // 0x16b9358
        s9 = (float)(simd_scvtf(this->f32_30)); // 0x16b935c
        s10 = (float)(simd_scvtf(this->f32_34)); // 0x16b9360
        x8 = (int64_t)((this + 0x10));
        x20 = (int64_t)(this->ptr_8);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x8);
        } else {
            sub_5b5b84(&local_20, this->ptr_20, this->ptr_18);
        }
        auto call_15_1 = sub_16b3f6c(x20, &local_20, this->i32_38, this->i32_3c, (this + 64), d11, d8, d9, d10);
        x20 = (int64_t)(call_15_1);
        if (((local_20) & 1) != 0) {
            x0 = (int64_t)(local_30);
            loc_16b9444:
            operator_delete@plt(x0);
        }
        loc_16b9448:
        if (((int32_t)(this->u8_50)) != 0) {
            loc_16b9450:
            s0 = (float)(simd_scvtf(this->f32_28)); // 0x16b9460
            s1 = (float)(simd_scvtf(this->f32_2c)); // 0x16b9464
            s2 = (float)(simd_scvtf(this->f32_30)); // 0x16b9468
            s3 = (float)(simd_scvtf(this->f32_34)); // 0x16b946c
            sub_16b3a04(this->ptr_8, x20, (this + 84), s0, s1, s2, s3);
        }
        loc_16b9478:
        return x20;
        loc_16b937c:
        x20 = 0;
        if (((int32_t)(this->u8_50)) == 0) {
            goto loc_16b9478;
        }
        goto loc_16b9450;
        loc_16b938c:
        sub_5b5b84(sp, this->ptr_20, this->ptr_18);
        loc_16b9398:
        auto call_12_1 = sub_16b3b9c(x20, sp, this->i32_38, (this + 64), d8, d9, d10);
        x20 = (int64_t)(call_12_1);
        if (((local_0) & 1) != 0) {
            x0 = (int64_t)(local_10);
            goto loc_16b9444;
        }
        goto loc_16b9448;
        loc_16b9410:
        sub_5b5b84(&local_40, this->ptr_20, this->ptr_18);
        loc_16b941c:
        auto call_18_1 = sub_16b386c(x20, &local_40, (this + 64), d9, d8);
        x20 = (int64_t)(call_18_1);
        if (((local_40) & 1) != 0) {
            x0 = (int64_t)(local_50);
            goto loc_16b9444;
        }
        goto loc_16b9448;
        // 0x16b9278..0x16b94f0: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 33 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x16b386c (408 bytes, 102 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b386c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_153c064(arg2);
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(arg2);
        if (((call_0_1) & 1) != 0) {
            sub_153bba8(&local_20, *(int32_t*)((char*)(arg0) + 0x270));
        } else {
            sub_153bb9c(&local_20, arg2);
        }
        sub_16db750(&local_30, 0);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            x21 = (int64_t)((arg1 + 4));
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        }
        local_8 = 0;
        local_18 = 0;
        auto call_6_1 = wcslen@plt(x21);
        sub_5b5b84(&local_8, x21, call_6_1);
        auto call_6_3 = sub_16b76cc(&local_8);
        x0 = (int64_t)(call_6_3);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (((x8) & 1) == 0) {
            x1 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        }
        sub_16debbc(x0, x1, *(int64_t*)(arg0), &local_30, 0, 20, farg0, farg1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_16b706c();
        auto call_11_2 = sub_16b7c84();
        auto call_11_3 = sub_153be9c(&local_20);
        sub_16b6160(call_11_2, ((int32_t)(call_11_3)));
        sub_16b60f8(call_11_2, &local_30);
        sub_16b6154(call_11_2, 0);
        sub_16b619c(call_11_2, 1.0f);
        sub_16b4550(&local_30);
        x19 = (int64_t)(call_11_2);
        return x19;
        // 0x16b386c..0x16b3a04: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x16b3a04 (56 bytes, 14 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b3a04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0;
        float s1 = 0.0f, s6 = 0.0f;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (x2 != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)(x2), 1.0f); // 0x16b3a20
            s1 = (float)(*(float*)((char*)(x2) + 0x4));
            s6 = (float)(1.0f);
            if (*(float*)(x2) != s6) goto loc_16b3a34;
            nzcv = arm64_fcmp_nzcv(s1, s6); // 0x16b3a28
            if (s1 != s6) goto loc_16b3a34;
        }
        return x0;
        loc_16b3a34:
        return sub_16b613c(x1);
        // 0x16b3a04..0x16b3a3c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x16b3b9c (600 bytes, 150 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b3b9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x3 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_378 = 0, local_3c = 0, local_40 = 0, local_50 = 0;
        auto call_0_1 = sub_153c064(arg3);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(arg3);
        if (((call_0_1) & 1) != 0) {
            sub_153bba8(&local_40, *(int32_t*)((char*)(arg0) + 0x270));
        } else {
            sub_153bb9c(&local_40, arg3);
        }
        sub_16df248(&local_378, 0);
        sub_16db750(&local_50, 0);
        local_30 = 0;
        local_20 = 0;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(arg1);
        } else {
            sub_5b5b84(&local_20, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
        }
        auto call_6_1 = sub_16b4688(arg0, &local_20, ((int32_t)(farg2)), &local_3c);
        x20 = (int64_t)(call_6_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        *(int32_t*)((char*)(x20) + 0x290) = ((int32_t)x21);
        local_10 = 0;
        local_0 = 0;
        x22 = (int64_t)(*(int32_t*)((char*)(x20) + 0x290));
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg1);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
        }
        auto call_11_1 = sub_16b76cc(sp);
        x1 = (int64_t)(call_11_1);
        x3 = (int64_t)((x20 + 8));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (((x8) & 1) == 0) {
            x2 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x2 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        }
        sub_16e3494(&local_378, x1, x2, x3, &local_50, 127, farg0, farg1, (farg0 + farg2), farg1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        *(int32_t*)((char*)(x20) + 0x290) = ((int32_t)x22);
        sub_16b706c();
        auto call_16_2 = sub_16b7c84();
        auto call_16_3 = sub_153be9c(&local_40);
        sub_16b6160(call_16_2, ((int32_t)(call_16_3)));
        sub_16b60f8(call_16_2, &local_50);
        sub_16b6154(call_16_2, 0);
        sub_16b619c(call_16_2, 1.0f);
        sub_16b4550(&local_50);
        sub_16df530(&local_378);
        x19 = (int64_t)(call_16_2);
        return x19;
        // 0x16b3b9c..0x16b3df4: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 28 basic blocks (4 unwind)
    }

    // helper @ 0x16b4688 (276 bytes, 69 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b4688(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        sub_16df248(&local_18, 0);
        x20 = (int64_t)(((int32_t)(arg2)));
        x24 = (int64_t)(arg0);
        loc_16b46cc: // loop header
        local_10 = 0;
        local_0 = 0;
        x22 = (int64_t)(x24);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg1);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
        }
        auto call_4_1 = sub_16b5150(x22, sp);
        x23 = (int64_t)(((int32_t)(call_4_1)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((int32_t)x23) > ((int32_t)x20)) {
            x24 = (int64_t)(*(int64_t*)((char*)(x22) + 0x2c8));
            if (x24 != 0) goto loc_16b46cc;
        }
        *(int32_t*)(arg3) = ((int32_t)x23);
        sub_16df530(&local_18);
        return x22;
        // 0x16b4688..0x16b479c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x16b5638 (160 bytes, 40 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b5638(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x20 != 0) {
            loc_16b5654: // loop header
            sub_16b5638(arg0, *(int64_t*)(x20));
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
            x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            if (x0 != 0) {
                auto vcall_2_1 = x0->vfunc_4();
                x0 = (int64_t)(vcall_2_1);
            }
            if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x60)) <= (uint64_t)(x20)) {
                if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x40)) > (uint64_t)(x20)) {
                    *(int64_t*)(x20) = *(int64_t*)((char*)(arg0) + 0x30);
                    *(int64_t*)((char*)(arg0) + 0x30) = x20;
                    x20 = (int64_t)(x21);
                    if (x20 != 0) goto loc_16b5654;
                    goto loc_16b56c4;
                }
            }
            auto vcall_7_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x50)))->vfunc_4(x20, *(int64_t*)((char*)(arg0) + 0x48));
            x0 = (int64_t)(vcall_7_1);
            x20 = (int64_t)(x21);
            if (x20 != 0) goto loc_16b5654;
        }
        loc_16b56c4:
        return x0;
        // 0x16b5638..0x16b56d8: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x16b56d8 (376 bytes, 94 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b56d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)((arg0 + 0x9));
        x23 = (int64_t)(((int64_t)((arg2 - arg1)) >> 1));
        if (x0 != x22) {
            x8 = (int64_t)(((int32_t)(*(int64_t*)((char*)(arg0) + 0x8))));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        } else {
            x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)((x0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)));
        }
        if ((uint64_t)(x23) > (uint64_t)(((int64_t)((x9 - x0)) >> 1))) {
            if (x0 == arg0) goto loc_16b5778;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_16b5780;
        }
        memmove@plt(x0, arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)((*(int64_t*)(arg0) + (x23 << 1)));
        if (x8 != arg0) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 == x9) {
                loc_16b5838:
                return arg0;
            }
            loc_16b5768: // loop header
            if (x8 == arg0) goto loc_16b57d4;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_16b57dc;
        }
        x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)));
        if (x20 != (arg0 + (x9 << 1))) goto loc_16b5768;
        goto loc_16b5838;
        loc_16b5778:
        x8 = (int64_t)((x0 + (((uint32_t)(((int32_t)((((int32_t)x8) & 255))))) << 1)));
        loc_16b5780:
        memmove@plt(x0, arg1, (x8 - x0));
        x8 = (int64_t)(*(int64_t*)(arg0));
        if (x8 != arg0) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        } else {
            x9 = (int64_t)((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)));
        }
        sub_16b5850(arg0, (arg1 + (x9 - x8)), arg2);
        goto loc_16b5838;
        loc_16b57d4:
        x8 = (int64_t)((arg0 + (((uint32_t)(((int32_t)((((int32_t)x9) & 255))))) << 1)));
        loc_16b57dc:
        memmove@plt(x20, x21, (((2 - x21) + x8) & 0xfffffffffffffffe));
        if (*(int64_t*)(arg0) != arg0) {
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) - (x21 - x20));
        } else {
            auto v20_1 = (((int32_t)((((int32_t)(arg0)) + (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) << 1)))) - ((int32_t)((((int32_t)((((int32_t)x21) - ((int32_t)x20)))) & 0x1fe))));
            *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(((uint32_t)(((int32_t)((((int32_t)(v20_1)) - ((int32_t)(arg0)))))) >> 1)));
        }
        goto loc_16b5838;
        // 0x16b56d8..0x16b5850: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0x16b5bd4 (88 bytes, 22 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b5bd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint16_t*)((char*)(arg0) + 0x24) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(__int128*)(arg0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x10) = 0.0;
        *(int32_t*)((char*)(arg0) + 0x20) = 0xff000000;
        *(__int128*)((char*)(arg0) + 0x28) = *(__int128*)(&g_data_0x1c5f600) /* rodata 0x1c5f600: f32x4={-100000.0f, -100000.0f, 100000.0f, 100000.0f} */;
        *(__int128*)((char*)(arg0) + 0x48) = 0.0;
        auto call_0_1 = sub_16ba650(arg0);
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = call_0_1;
        *(int32_t*)((char*)(arg0) + 0x68) = 0;
        *(uint8_t*)((char*)(arg0) + 0xb0) = 0;
        *(int32_t*)((char*)(arg0) + 0xcc) = 0;
        return call_0_1;
        // 0x16b5bd4..0x16b5c2c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16b5d0c (24 bytes, 6 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b5d0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = arg1;
        *(int64_t*)((char*)(arg0) + 0x8) = arg2;
        *(int64_t*)((char*)(arg0) + 0x60) = arg1;
        *(int32_t*)((char*)(arg0) + 0x68) = 0;
        return 1;
        // 0x16b5d0c..0x16b5d24: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16b6448 (1768 bytes, 442 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b6448(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0, d14 = 0.0, d15 = 0.0;
        int64_t local_18 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_58 = 0, local_5c = 0, local_60 = 0, local_64 = 0, local_68 = 0, local_74 = 0, local_76 = 0;
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x11 = (int64_t)(__tp_idr_el0());
        x21 = (int64_t)(((int32_t)(arg1)));
        d8 = (double)(farg0);
        if (x8 != 0) {
            if (((int32_t)x2) == -1) {
                auto v2_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x8) + 0x280) - *(int64_t*)((char*)(x8) + 0x278))) >> 3))) * 0xcccccccd);
                x2 = (int64_t)(v2_1);
            }
            x0 = 1;
            if ((uint64_t)(((int32_t)x2)) <= (uint64_t)(((int32_t)x21))) goto loc_16b6550;
            local_50 = 0;
            local_28 = (int64_t)(x11);
            auto vcall_4_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x8)))->vfunc_16(0);
            *(int64_t*)((char*)(arg0) + 0x10) = vcall_4_1;
            *(float*)(&local_48) = 0.0f;
            local_38 = 1;
            local_30 = (int64_t)((sF + 304));
            *(float*)(&local_40) = 1.0f;
            *(float*)(&local_44) = 0.0f;
            *(float*)(&local_3c) = 1.0f;
            *(float*)(&local_4c) = s8;
            int64_t prev_x21_4 = x21;
            x21 = (int64_t)((*(int64_t*)((char*)(x8) + 0x278) + ((uint64_t)(uint32_t)(((int32_t)x21)) * (uint64_t)(uint32_t)(40))));
            x22 = (int64_t)((*(int64_t*)((char*)(x8) + 0x278) + ((uint64_t)(uint32_t)(((int32_t)x2)) * (uint64_t)(uint32_t)(40))));
            x25 = 0;
            x26 = 0;
            x27 = (int64_t)(*(int64_t*)((char*)(x8) + 0x228));
            x28 = (int64_t)(((int32_t)prev_x21_4));
            goto loc_16b65e0;
        }
        x0 = 0;
        x26 = 0;
        loc_16b6ac0:
        *(int32_t*)((char*)(arg0) + 0x44) = ((int32_t)x26);
        return x0;
        loc_16b6550:
        x26 = 0;
        goto loc_16b6ac0;
        loc_16b6558: // loop header
        *(float*)(&local_48) = ((s14 - s3) / (s2 - s3));
        nzcv = arm64_fcmp_nzcv(s15, s2); // 0x16b6568
        if (s15 > s2) {
            loc_16b6570: // loop header
            s2 = (float)(1.0f);
            d15 = (double)(d2);
            loc_16b6578: // loop header
            *(float*)(&local_40) = s2;
            nzcv = arm64_fcmp_nzcv(s9, s1); // 0x16b657c
            *(float*)(&local_44) = 0.0f;
            if (s9 < s1) {
                nzcv = arm64_fcmp_nzcv(s10, s0); // 0x16b6590
                d9 = (double)(d1);
                if (s10 > s0) goto loc_16b65c0;
                loc_16b6598: // loop header
                s0 = (float)(((s10 - s9) / (s0 - s9)));
                goto loc_16b65c8;
            }
            *(float*)(&local_44) = ((s9 - s1) / (s0 - s1));
            nzcv = arm64_fcmp_nzcv(s10, s0); // 0x16b65b8
            if (s10 <= s0) goto loc_16b6598;
            loc_16b65c0:
            s0 = (float)(1.0f);
            d10 = (double)(d0);
            loc_16b65c8:
            *(float*)(&local_3c) = s0;
            goto loc_16b6690;
        }
        loc_16b6670:
        s2 = (float)(((s15 - s14) / (s2 - s14)));
        goto loc_16b6578;
        do {
            x23 = 0;
            loc_16b68ac:
            memmove@plt(x23, x1, (x8 - x1));
            *(int64_t*)((x23 + (x8 - x1))) = x20;
            *(int32_t*)((char*)((x23 + (x8 - x1))) + 0x8) = ((int32_t)x26);
            *(uint8_t*)((char*)((x23 + (x8 - x1))) + 0xc) = 1;
            *(uint8_t*)((char*)((x23 + (x8 - x1))) + 0xf) = ((int32_t)(local_76));
            *(uint16_t*)((char*)((x23 + (x8 - x1))) + 0xd) = ((int32_t)(local_74));
            int64_t prev_x1_46 = x1;
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
            x20 = (int64_t)(((x23 + (x8 - prev_x1_46)) + 16));
            if (x1 != 0) {
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_4(x1, (*(int64_t*)((char*)(arg0) + 0x58) - x1));
            }
            *(int64_t*)((char*)(arg0) + 0x48) = x23;
            *(int64_t*)((char*)(arg0) + 0x50) = x20;
            *(int64_t*)((char*)(arg0) + 0x58) = (x23 + (local_18 << 4));
            s4 = (float)(*(float*)(&local_24));
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x24))) == 0) {
            } else {
                loc_16b69d0:
                auto call_57_1 = sub_16dd220(*(int64_t*)((char*)(arg0) + 0x18), (x28 & 0xffffffff));
                auto v57_2 = *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x18)) + 0x30)) + ((call_57_1 & 0xffffffff) * 24));
                x25 = (int64_t)(*(int32_t*)((char*)(v57_2) + 0x268));
            }
            loc_16b6a08:
            if (((int32_t)x25) == ((int32_t)(*(int32_t*)((char*)(arg0) + 0x20)))) {
                x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x24));
                if (((int32_t)(x8)) == 0) goto loc_16b6a20;
            }
            x8 = (int64_t)(((int32_t)x25));
            loc_16b6a20:
            auto v61_1 = (*(int64_t*)((char*)(arg0) + 0x38) + ((uint64_t)(uint32_t)(((int32_t)((((int32_t)x26) + 1)))) * (uint64_t)(uint32_t)(96)));
            *(float*)((*(int64_t*)((char*)(arg0) + 0x38) + ((uint64_t)(uint32_t)(((int32_t)x26)) * (uint64_t)(uint32_t)(96)))) = s14;
            *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x38) + ((uint64_t)(uint32_t)(((int32_t)x26)) * (uint64_t)(uint32_t)(96)))) + 0x4) = s9;
            *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x38) + ((uint64_t)(uint32_t)(((int32_t)x26)) * (uint64_t)(uint32_t)(96)))) + 0x18) = (s11 + 0.00001f);
            *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x38) + ((uint64_t)(uint32_t)(((int32_t)x26)) * (uint64_t)(uint32_t)(96)))) + 0x1c) = (s12 + 0.00001f);
            *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x38) + ((uint64_t)(uint32_t)(((int32_t)x26)) * (uint64_t)(uint32_t)(96)))) + 0x10) = ((int32_t)x8);
            *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x38) + ((uint64_t)(uint32_t)(((int32_t)x26)) * (uint64_t)(uint32_t)(96)))) + 0x20) = s14;
            *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x38) + ((uint64_t)(uint32_t)(((int32_t)x26)) * (uint64_t)(uint32_t)(96)))) + 0x24) = s8;
            *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x38) + ((uint64_t)(uint32_t)(((int32_t)x26)) * (uint64_t)(uint32_t)(96)))) + 0x38) = (s11 + 0.00001f);
            *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x38) + ((uint64_t)(uint32_t)(((int32_t)x26)) * (uint64_t)(uint32_t)(96)))) + 0x3c) = (s4 + -0.00001f);
            *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x38) + ((uint64_t)(uint32_t)(((int32_t)x26)) * (uint64_t)(uint32_t)(96)))) + 0x30) = ((int32_t)x8);
            *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x38) + ((uint64_t)(uint32_t)(((int32_t)x26)) * (uint64_t)(uint32_t)(96)))) + 0x40) = s15;
            *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x38) + ((uint64_t)(uint32_t)(((int32_t)x26)) * (uint64_t)(uint32_t)(96)))) + 0x44) = s9;
            *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x38) + ((uint64_t)(uint32_t)(((int32_t)x26)) * (uint64_t)(uint32_t)(96)))) + 0x58) = (s13 + 0.00001f);
            *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x38) + ((uint64_t)(uint32_t)(((int32_t)x26)) * (uint64_t)(uint32_t)(96)))) + 0x5c) = (s12 + 0.00001f);
            *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x38) + ((uint64_t)(uint32_t)(((int32_t)x26)) * (uint64_t)(uint32_t)(96)))) + 0x50) = ((int32_t)x8);
            *(float*)(v61_1) = s14;
            *(float*)((char*)(v61_1) + 0x4) = s8;
            *(float*)((char*)(v61_1) + 0x18) = (s11 + 0.00001f);
            *(float*)((char*)(v61_1) + 0x1c) = (s4 + -0.00001f);
            *(float*)((char*)(v61_1) + 0x20) = s15;
            *(float*)((char*)(v61_1) + 0x24) = s8;
            *(float*)((char*)(v61_1) + 0x38) = (s13 + 0.00001f);
            *(float*)((char*)(v61_1) + 0x3c) = (s4 + -0.00001f);
            *(float*)((char*)(v61_1) + 0x40) = s15;
            *(float*)((char*)(v61_1) + 0x44) = s9;
            *(float*)((char*)(v61_1) + 0x58) = (s13 + 0.00001f);
            *(float*)((char*)(v61_1) + 0x5c) = (s12 + 0.00001f);
            *(int32_t*)((char*)(v61_1) + 0x10) = ((int32_t)x8);
            *(int32_t*)((char*)(v61_1) + 0x30) = ((int32_t)x8);
            *(int32_t*)((char*)(v61_1) + 0x50) = ((int32_t)x8);
            x26 = (int64_t)((((int32_t)x26) + 2));
            s8 = (float)(*(float*)(&local_4c));
            loc_16b6aa4:
            x21 = (int64_t)((x21 + 40));
            x28 = (int64_t)((x28 + 1));
            if (x21 != x22) goto loc_16b65e0;
            loc_16b6ab4: // loop header
            x0 = (int64_t)((((int32_t)(local_38)) & 1));
            x11 = (int64_t)(local_28);
            goto loc_16b6ac0;
            loc_16b65d8: // loop header
            x23 = 0;
            loc_16b695c:
            memmove@plt(x23, x1, (x8 - x1));
            *(int64_t*)((x23 + (x8 - x1))) = x20;
            *(int32_t*)((char*)((x23 + (x8 - x1))) + 0x8) = 0;
            *(uint8_t*)((char*)((x23 + (x8 - x1))) + 0xc) = 1;
            *(uint8_t*)((char*)((x23 + (x8 - x1))) + 0xf) = ((int32_t)(local_76));
            *(uint16_t*)((char*)((x23 + (x8 - x1))) + 0xd) = ((int32_t)(local_74));
            int64_t prev_x1_52 = x1;
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
            x20 = (int64_t)(((x23 + (x8 - prev_x1_52)) + 16));
            if (x1 != 0) {
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_4(x1, (*(int64_t*)((char*)(arg0) + 0x58) - x1));
            }
            *(int64_t*)((char*)(arg0) + 0x48) = x23;
            *(int64_t*)((char*)(arg0) + 0x50) = x20;
            *(int64_t*)((char*)(arg0) + 0x58) = (x23 + (local_18 << 4));
            s4 = (float)(*(float*)(&local_24));
            loc_16b69c4:
            d8 = (double)(d10);
            loc_16b69c8:
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x24))) == 0) goto loc_16b6a08;
            goto loc_16b69d0;
            loc_16b65e0: // loop header
            nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0x16b65e8
            s1 = (float)(((s8 < 0.0f) ? floorf(*(float*)((char*)(x21) + 0x20)) : floorf(*(float*)((char*)(x21) + 0x18)))); // 0x16b65fc
            s0 = (float)(((s8 < 0.0f) ? floorf(*(float*)((char*)(x21) + 0x18)) : floorf(*(float*)((char*)(x21) + 0x20)))); // 0x16b6600
            nzcv = arm64_fcmp_nzcv(floorf(*(float*)((char*)(x21) + 0x14)), floorf(*(float*)((char*)(x21) + 0x1c))); // 0x16b6604
            s2 = (float)(floorf(*(float*)((char*)(x21) + 0x1c)));
            s3 = (float)(floorf(*(float*)((char*)(x21) + 0x14)));
            if (s3 < s2) {
                nzcv = arm64_fcmp_nzcv(s1, s0); // 0x16b660c
                if (s1 < s0) {
                    x23 = (int64_t)(*(int64_t*)(x21));
                    x24 = (int64_t)(*(uint16_t*)((char*)(x27) + (x28 << 1)));
                    if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x25))) != 0) {
                        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x28), s2); // 0x16b6628
                        s14 = (float)(*(float*)((char*)(arg0) + 0x28));
                        if (s14 > s2) goto loc_16b6aa4;
                        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x30), s3); // 0x16b6634
                        s15 = (float)(*(float*)((char*)(arg0) + 0x30));
                        if (s15 < s3) goto loc_16b6aa4;
                        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x2c), s0); // 0x16b6640
                        s9 = (float)(*(float*)((char*)(arg0) + 0x2c));
                        if (s9 > s0) goto loc_16b6aa4;
                        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x34), s1); // 0x16b664c
                        s10 = (float)(*(float*)((char*)(arg0) + 0x34));
                        if (s10 < s1) goto loc_16b6aa4;
                        nzcv = arm64_fcmp_nzcv(s14, s3); // 0x16b6654
                        *(float*)(&local_48) = 0.0f;
                        if (s14 >= s3) goto loc_16b6558;
                        nzcv = arm64_fcmp_nzcv(s15, s2); // 0x16b6668
                        d14 = (double)(d3);
                        if (s15 > s2) goto loc_16b6570;
                        goto loc_16b6670;
                    }
                    d9 = (double)(d1);
                    d10 = (double)(d0);
                    d14 = (double)(d3);
                    d15 = (double)(d2);
                    loc_16b6690:
                    auto vcall_28_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x8)))->vfunc_7(x23, ((int32_t)x24), &local_50);
                    if (((vcall_28_1) & 1) == 0) {
                        auto vcall_29_1 = x23->vfunc_22(&local_68, ((int32_t)x24), 0, 0.0f, 0.0f);
                        if (((vcall_29_1) & 1) == 0) goto loc_16b6b04;
                        auto vcall_30_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x8)))->vfunc_12(x23, ((int32_t)x24), *(int64_t*)((char*)(local_68) + 0x20), *(int32_t*)(local_68), *(int32_t*)((char*)(local_68) + 0x4), /* sret_x8= */ &local_50);
                        x23->vfunc_23(local_68);
                        if ((((int32_t)(((int32_t)(vcall_30_1)))) & 1) == 0) goto loc_16b67f8;
                    }
                    s0 = (float)(*(float*)(&local_5c));
                    s1 = (float)(*(float*)(&local_64));
                    s11 = (float)(*(float*)(&local_58));
                    s13 = (float)(*(float*)(&local_60));
                    if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x25))) != 0) {
                        loc_16b6734: // loop header
                        d0 = (double)((s0 + (*(float*)(&local_44) * (s1 - s0))));
                        s1 = (float)((s0 + (*(float*)(&local_3c) * (s1 - s0))));
                        float prev_s11_32 = s11;
                        s11 = (float)((s11 + (*(float*)(&local_48) * (s13 - s11))));
                        s13 = (float)((prev_s11_32 + (*(float*)(&local_40) * (s13 - prev_s11_32))));
                    }
                    loc_16b676c: // loop header
                    nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0x16b6770
                    s12 = (float)(((s8 < 0.0f) ? s1 : s0)); // 0x16b6774
                    s4 = (float)(((s8 < 0.0f) ? s0 : s1)); // 0x16b6778
                    x8 = (int64_t)(local_50);
                    if (x8 != 0) {
                        x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x68));
                        if (x10 != 0) {
                            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
                            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
                            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x50) - *(int64_t*)((char*)(arg0) + 0x48)));
                            x11 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x50) - *(int64_t*)((char*)(arg0) + 0x48))) >> 4));
                            if (((int32_t)(((int64_t)((x8 - x1)) >> 4))) != 0) {
                                x20 = (int64_t)(*(int64_t*)((char*)(x10) + 0x8));
                                d8 = (double)(d10);
                                if (*(int64_t*)((char*)(x1) + ((((int32_t)x11) - 1) << 4)) == x20) goto loc_16b69c8;
                                x25 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x20));
                                if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x58)) <= (uint64_t)(x8)) goto loc_16b6870;
                                *(int64_t*)((char*)(arg0) + 0x50) = (x8 + 16);
                                *(int64_t*)(x8) = x20;
                                *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)x26);
                                *(uint8_t*)((char*)(x8) + 0xc) = 1;
                                *(uint8_t*)((char*)(x8) + 0xf) = ((int32_t)(local_76));
                                *(uint16_t*)((char*)(x8) + 0xd) = ((int32_t)(local_74));
                                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x24))) != 0) goto loc_16b69d0;
                                goto loc_16b6a08;
                            }
                            x20 = (int64_t)(*(int64_t*)((char*)(x10) + 0x8));
                            x25 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x20));
                            if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x58)) > (uint64_t)(x8)) {
                                *(int64_t*)((char*)(arg0) + 0x50) = (x8 + 16);
                                *(int64_t*)(x8) = x20;
                                *(int32_t*)((char*)(x8) + 0x8) = 0;
                                *(uint8_t*)((char*)(x8) + 0xc) = 1;
                                *(uint8_t*)((char*)(x8) + 0xf) = ((int32_t)(local_76));
                                *(uint16_t*)((char*)(x8) + 0xd) = ((int32_t)(local_74));
                            } else {
                                *(float*)(&local_24) = s4;
                                local_18 = (int64_t)(((x9 != 0) ? ((int64_t)(x9) >> 3) : (0 + 1)));
                                x9 = (int64_t)(((x9 != 0) ? ((int64_t)(x9) >> 3) : (0 + 1)));
                                if (x9 == 0) goto loc_16b65d8;
                                auto vcall_51_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_2((x9 << 4), 0, *(int32_t*)((char*)(arg0) + 0x68));
                                x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
                                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
                                x23 = (int64_t)(vcall_51_1);
                                goto loc_16b695c;
                            }
                        }
                    }
                    goto loc_16b69c4;
                }
            }
            goto loc_16b6aa4;
            loc_16b67f8:
            fwrite@plt("[WARNING] PrimeGlyphMesh_General::BuildPart - There is no place to put this glyph into the glyph cache.  You should clear the cache before building the parts.", 158, 1, local_30);
            local_38 = 0;
            s0 = (float)(0.0f);
            s1 = (float)(0.0f);
            s11 = (float)(0.0f);
            s13 = (float)(0.0f);
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x25))) != 0) goto loc_16b6734;
            goto loc_16b676c;
            loc_16b6870:
            *(float*)(&local_24) = s4;
            local_18 = (int64_t)(((x9 != 0) ? ((int64_t)(x9) >> 3) : (0 + 1)));
            x9 = (int64_t)(((x9 != 0) ? ((int64_t)(x9) >> 3) : (0 + 1)));
        } while (x9 == 0);
        auto vcall_45_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_2((x9 << 4), 0, *(int32_t*)((char*)(arg0) + 0x68));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        x23 = (int64_t)(vcall_45_1);
        goto loc_16b68ac;
        loc_16b6b04:
        fwrite@plt("[WARNING] PrimeGlyphMesh_General::BuildPart - Apparently this glyph cannot be rendered.", 87, 1, (sF + 304));
        local_38 = 0;
        goto loc_16b6ab4;
        // 0x16b6448..0x16b6b30: 442 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 23 stack-frame save/restore/adjust; 68 basic blocks (0 unwind)
    }

    // helper @ 0x16b7ec0 (460 bytes, 115 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b7ec0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x21 = 0, x22 = 0;
        double d0 = 0.0;
        x8 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)((arg0 + 0x9));
        if (x8 != x22) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x11 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 1));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        } else {
            x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)((arg0 + 24));
            x11 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
            x12 = (int64_t)((x8 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)));
        }
        bool cond_3 = ((uint64_t)((x11 + arg1)) <= (uint64_t)((((int64_t)((x10 - x12)) >> 1) - 1)));
        int64_t prev_x10_3 = x10;
        x10 = (int64_t)((x11 + arg1));
        x12 = (int64_t)((((int64_t)((prev_x10_3 - x12)) >> 1) - 1));
        if (!cond_3) {
            auto v4_1 = (((uint64_t)((((uint64_t)(x12) > (uint64_t)(8)) ? (x12 << 1) : 8)) < (uint64_t)(x10)) ? x10 : (((uint64_t)(x12) > (uint64_t)(8)) ? (x12 << 1) : 8));
            x10 = (int64_t)(v4_1);
            if (x8 != arg0) {
                auto v5_1 = (((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 1)) > (uint64_t)(x10)) ? ((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 1) : x10);
                x1 = (int64_t)(v5_1);
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            } else {
                x1 = (int64_t)((((uint64_t)(x10) < (uint64_t)((((int32_t)x9) & 255))) ? (((int32_t)x9) & 255) : x10));
                x9 = (int64_t)((x8 + (((uint32_t)(((int32_t)((((int32_t)x9) & 255))))) << 1)));
                x11 = (int64_t)((arg0 + 24));
            }
            if ((uint64_t)(x1) >= (uint64_t)(((int64_t)((x11 - x9)) >> 1))) {
                sub_16b808c(arg0);
            }
        }
        if (arg1 != 0) {
            x8 = (int64_t)(*(int64_t*)(arg0));
            if (x8 != arg0) {
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x10 = (int64_t)((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)));
            }
            if ((arg1 - 1) >= 1) {
                auto v14_1 = (((((uint64_t)((x10 + (arg1 << 1))) > (uint64_t)((x10 + 4))) ? (x10 + (arg1 << 1)) : (x10 + 4)) + (~x10)) - 2);
                x8 = (int64_t)((x10 + (arg1 << 1)));
                x9 = (int64_t)((x10 + 2));
                x11 = (int64_t)((((uint64_t)(v14_1) >> 1) + 1));
                if ((uint64_t)(x11) >= (uint64_t)(16)) {
                    x9 = (int64_t)((x9 + ((x11 & 0xfffffffffffffff0) << 1)));
                    x10 = (int64_t)((x10 + 18));
                    x12 = (int64_t)((x11 & 0xfffffffffffffff0));
                    x13 = (int64_t)((x11 & 0xfffffffffffffff0));
                    d0 = (double)(simd_splat_gpr(((int32_t)x21)));
                    do {
                        *(__int128*)((char*)(x10) - 0x10) = d0;
                        *(__int128*)(x10) = d0;
                        x10 = (int64_t)((x10 + 32));
                        x13 = (int64_t)((x13 - 16));
                    } while (x13 != 0);
                    if (x11 == x12) goto loc_16b801c;
                }
                do {
                    *(uint16_t*)(x9) = ((int32_t)x21);
                    x9 = (int64_t)((x9 + 0x2));
                } while ((uint64_t)(x9) < (uint64_t)(x8));
                loc_16b801c:
                x8 = (int64_t)(*(int64_t*)(arg0));
            }
            if (x8 != arg0) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x8 = (int64_t)((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)));
            }
            *(uint16_t*)(x8) = ((int32_t)x21);
            if (*(int64_t*)(arg0) != arg0) {
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + (arg1 << 1));
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (arg1 << 1)));
            } else {
                *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(((uint64_t)((((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)) + (arg1 << 1)) - arg0)) >> 1)));
                auto v25_1 = (arg0 + (((uint8_t)(((int32_t)(((uint64_t)((((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)) + (arg1 << 1)) - arg0)) >> 1))))) << 1));
                x8 = (int64_t)(v25_1);
            }
            *(uint16_t*)(x8) = 0;
        }
        return arg0;
        // 0x16b7ec0..0x16b808c: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0x16ba5d0 (64 bytes, 16 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16ba5d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a5d38));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(8);
            *(int64_t*)(call_1_1) = &vtable_Sexy_PrimeAllocator;
            *(int64_t*)(&g_data_0x25a5d38) = call_1_1;
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x16ba5d0..0x16ba610: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16db3e4 (332 bytes, 83 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16db3e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0;
        *(double*)((char*)(arg0) + 0xc) = 1.5e-322;
        *(__int128*)(&local_0) = 0.0;
        *(__int128*)(&local_10) = 0.0;
        auto call_0_1 = sub_16ba650(arg0);
        local_20 = (int64_t)(call_0_1);
        local_28 = 0;
        eastl_fixed_pool_base_init@plt(sp, (arg0 + 128), 320, 40, 8, 0);
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(__int128*)((char*)(arg0) + 0x30) = 0.0;
        *(__int128*)((arg0 + 0x20)) = 0.0;
        *(__int128*)((arg0 + 0x48)) = 0.0;
        *(__int128*)((char*)((arg0 + 0x48)) + 0x10) = 0.0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x20) = local_20;
        *(int32_t*)((char*)((arg0 + 0x48)) + 0x28) = ((int32_t)(local_28));
        eastl_fixed_pool_base_init@plt((arg0 + 0x48), x21, 320, 40, 8, 0);
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x30) = x21;
        *(int64_t*)((arg0 + 0x20)) = (arg0 + 0x20);
        *(int64_t*)((char*)((arg0 + 0x48)) - 0x20) = (arg0 + 0x20);
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(uint8_t*)((char*)((arg0 + 0x48)) - 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(uint8_t*)((char*)((arg0 + 0x48)) + 0x1a0) = 1;
        auto call_0_4 = sub_16e7c80(((arg0 + 0x48) + 420));
        *(uint16_t*)((char*)(arg0) + 0x4b0) = 0;
        *(uint8_t*)((char*)(arg0) + 0x4b2) = 0;
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)(arg0) = 0;
        *(uint16_t*)((char*)(arg0) + 0x4a8) = 0x100;
        *(int32_t*)((char*)(arg0) + 0x4ac) = 0x3f800000;
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x16db3e4..0x16db530: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16db530 (296 bytes, 74 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16db530(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0;
        *(__int128*)(&local_0) = 0.0;
        *(__int128*)(&local_10) = 0.0;
        auto call_0_1 = sub_16ba650(arg0);
        local_20 = (int64_t)(call_0_1);
        local_28 = 0;
        eastl_fixed_pool_base_init@plt(sp, (arg0 + 128), 320, 40, 8, 0);
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(__int128*)((char*)(arg0) + 0x30) = 0.0;
        *(__int128*)((arg0 + 0x20)) = 0.0;
        *(__int128*)((arg0 + 0x48)) = 0.0;
        *(__int128*)((char*)((arg0 + 0x48)) + 0x10) = 0.0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x20) = local_20;
        *(int32_t*)((char*)((arg0 + 0x48)) + 0x28) = ((int32_t)(local_28));
        eastl_fixed_pool_base_init@plt((arg0 + 0x48), x22, 320, 40, 8, 0);
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x30) = x22;
        *(int64_t*)((arg0 + 0x20)) = (arg0 + 0x20);
        *(int64_t*)((char*)((arg0 + 0x48)) - 0x20) = (arg0 + 0x20);
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(uint8_t*)((char*)((arg0 + 0x48)) - 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        sub_16e7c80(((arg0 + 0x48) + 420));
        auto call_0_5 = sub_16db658(arg0, arg1);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x16db530..0x16db658: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16dce94 (856 bytes, 214 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16dce94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0;
        int64_t local_8 = 0;
        *(int64_t*)((char*)(arg0) + 0x2f8) = 0;
        *(int64_t*)((char*)(arg0) + 0x2f0) = (*(int64_t*)((char*)(arg0) + 0x2f0) + *(int64_t*)((char*)(arg1) + 0x2f0));
        d2 = (double)(simd_fcmgt_2s(*(double*)((char*)(arg1) + 0x300), *(double*)((char*)(arg0) + 0x300))); // 0x16dcee8
        d2 = (double)(simd_bsl_8b(d2, *(double*)((char*)(arg1) + 0x300), *(double*)((char*)(arg0) + 0x300))); // 0x16dceec
        *(double*)((char*)(arg0) + 0x300) = d2;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x308), *(float*)((char*)(arg1) + 0x308)); // 0x16dcf00
        s0 = (float)(((*(float*)((char*)(arg0) + 0x308) < *(float*)((char*)(arg1) + 0x308)) ? *(float*)((char*)(arg1) + 0x308) : *(float*)((char*)(arg0) + 0x308))); // 0x16dcf04
        *(float*)((char*)(arg0) + 0x308) = s0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg1) + 0x30c), *(float*)((char*)(arg0) + 0x30c)); // 0x16dcf10
        s0 = (float)(((*(float*)((char*)(arg1) + 0x30c) < *(float*)((char*)(arg0) + 0x30c)) ? *(float*)((char*)(arg1) + 0x30c) : *(float*)((char*)(arg0) + 0x30c))); // 0x16dcf14
        *(float*)((char*)(arg0) + 0x30c) = s0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg2)));
        if ((37 & (~((int32_t)(x21)))) == 0) {
            auto call_1_1 = sub_16e425c((arg0 + 672), *(int64_t*)((char*)(arg0) + 0x2a8), *(int64_t*)((char*)(arg1) + 0x2a0), *(int64_t*)((char*)(arg1) + 0x2a8));
            x0 = (int64_t)(call_1_1);
            x9 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x2a8) - *(int64_t*)((char*)(arg1) + 0x2a0)));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2a8));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2a0));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x230));
            x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x228));
            if (x9 >= 1) {
                auto v2_1 = (((uint64_t)(((*(int64_t*)((char*)(arg0) + 0x2a0) + (x22 - x24)) + x9)) > (uint64_t)(((*(int64_t*)((char*)(arg0) + 0x2a0) + (((int64_t)((x22 - x24)) >> 3) << 3)) + 8))) ? ((*(int64_t*)((char*)(arg0) + 0x2a0) + (x22 - x24)) + x9) : ((*(int64_t*)((char*)(arg0) + 0x2a0) + (((int64_t)((x22 - x24)) >> 3) << 3)) + 8));
                auto v2_2 = ((uint64_t)(((v2_1 - (((int64_t)((x22 - x24)) >> 3) << 3)) + (~*(int64_t*)((char*)(arg0) + 0x2a0)))) >> 3);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x2a0) + (x22 - x24)));
                x9 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x2a0) + (x22 - x24)) + x9));
                x10 = (int64_t)(((int64_t)((x25 - x26)) >> 1));
                x11 = (int64_t)((v2_2 + 1));
                x13 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2a0));
                x14 = (int64_t)(((int64_t)((x22 - x24)) >> 3));
                if ((uint64_t)(x11) >= (uint64_t)(4)) {
                    x8 = (int64_t)((x8 + ((x11 & 0x3ffffffffffffffc) << 3)));
                    x12 = (int64_t)((x11 & 0x3ffffffffffffffc));
                    x13 = (int64_t)(((x13 + (x14 << 3)) + 16));
                    x14 = (int64_t)((x11 & 0x3ffffffffffffffc));
                    d0 = (double)(simd_splat_gpr(x10));
                    do {
                        d1 = (double)(simd_add_2d(*(__int128*)((char*)(x13) - 0x10), d0)); // 0x16dcfc8
                        d2 = (double)(simd_add_2d(*(__int128*)(x13), d0)); // 0x16dcfcc
                        *(__int128*)((char*)(x13) - 0x10) = d1;
                        *(__int128*)(x13) = d2;
                        x13 = (int64_t)((x13 + 32));
                        x14 = (int64_t)((x14 - 4));
                    } while (x14 != 0);
                    if (x11 == x12) goto loc_16dcff8;
                }
                do {
                    *(int64_t*)(x8) = (*(int64_t*)(x8) + x10);
                    x8 = (int64_t)((x8 + 0x8));
                } while ((uint64_t)(x8) < (uint64_t)(x9));
            }
        }
        loc_16dcff8:
        if ((69 & (~((int32_t)x21))) == 0) {
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != (arg0 + 17)) {
                x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            } else {
                x25 = (int64_t)((x24 + (*(uint8_t*)((char*)(arg0) + 0x10) << 1)));
            }
            auto call_11_1 = sub_16e425c((arg0 + 712), *(int64_t*)((char*)(arg0) + 0x2d0), *(int64_t*)((char*)(arg1) + 0x2c8), *(int64_t*)((char*)(arg1) + 0x2d0));
            x0 = (int64_t)(call_11_1);
            x9 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x2d0) - *(int64_t*)((char*)(arg1) + 0x2c8)));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2d0));
            x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2c8));
            if (x9 >= 1) {
                auto v12_1 = (((uint64_t)(((*(int64_t*)((char*)(arg0) + 0x2c8) + (x22 - x26)) + x9)) > (uint64_t)(((*(int64_t*)((char*)(arg0) + 0x2c8) + (((int64_t)((x22 - x26)) >> 3) << 3)) + 8))) ? ((*(int64_t*)((char*)(arg0) + 0x2c8) + (x22 - x26)) + x9) : ((*(int64_t*)((char*)(arg0) + 0x2c8) + (((int64_t)((x22 - x26)) >> 3) << 3)) + 8));
                auto v12_2 = ((uint64_t)(((v12_1 - (((int64_t)((x22 - x26)) >> 3) << 3)) + (~*(int64_t*)((char*)(arg0) + 0x2c8)))) >> 3);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x2c8) + (x22 - x26)));
                x9 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x2c8) + (x22 - x26)) + x9));
                x10 = (int64_t)(((int64_t)((x25 - x24)) >> 1));
                x11 = (int64_t)((v12_2 + 1));
                x13 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2c8));
                x14 = (int64_t)(((int64_t)((x22 - x26)) >> 3));
                if ((uint64_t)(x11) >= (uint64_t)(4)) {
                    x8 = (int64_t)((x8 + ((x11 & 0x3ffffffffffffffc) << 3)));
                    x12 = (int64_t)((x11 & 0x3ffffffffffffffc));
                    x13 = (int64_t)(((x13 + (x14 << 3)) + 16));
                    x14 = (int64_t)((x11 & 0x3ffffffffffffffc));
                    d0 = (double)(simd_splat_gpr(x10));
                    do {
                        d1 = (double)(simd_add_2d(*(__int128*)((char*)(x13) - 0x10), d0)); // 0x16dd0c0
                        d2 = (double)(simd_add_2d(*(__int128*)(x13), d0)); // 0x16dd0c4
                        *(__int128*)((char*)(x13) - 0x10) = d1;
                        *(__int128*)(x13) = d2;
                        x13 = (int64_t)((x13 + 32));
                        x14 = (int64_t)((x14 - 4));
                    } while (x14 != 0);
                    if (x11 == x12) goto loc_16dd0f0;
                }
                do {
                    *(int64_t*)(x8) = (*(int64_t*)(x8) + x10);
                    x8 = (int64_t)((x8 + 0x8));
                } while ((uint64_t)(x8) < (uint64_t)(x9));
            }
        }
        loc_16dd0f0:
        if ((((int32_t)x21) & 1) == 0) {
            if ((((int32_t)x21) & (1ULL << 1)) != 0) goto loc_16dd1a0;
            loc_16dd0f8: // loop header
            if ((((int32_t)x21) & (1ULL << 2)) != 0) goto loc_16dd1b4;
            loc_16dd0fc: // loop header
            if ((((int32_t)x21) & (1ULL << 3)) != 0) goto loc_16dd1cc;
            loc_16dd100: // loop header
            if ((((int32_t)x21) & (1ULL << 4)) != 0) {
                loc_16dd104: // loop header
                auto call_22_1 = sub_16e49c4((arg0 + 632), *(int64_t*)((char*)(arg0) + 0x280), *(int64_t*)((char*)(arg1) + 0x278), *(int64_t*)((char*)(arg1) + 0x280));
                x0 = (int64_t)(call_22_1);
            }
            loc_16dd118: // loop header
            x20 = (int64_t)((arg1 + 96));
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
            if (x21 != x20) {
                x19 = (int64_t)((arg0 + 88));
                do {
                    sub_16e4be8(x19, x1, (x21 + 32), /* sret_x8= */ &local_8);
                    auto call_25_2 = eastl_RBTreeIncrement@plt(x21);
                    x0 = (int64_t)(call_25_2);
                    x21 = (int64_t)(call_25_2);
                } while (x0 != x20);
            }
            return x0;
        }
        auto v28_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == (arg1 + 17)) ? (*(int64_t*)((char*)(arg1) + 0x8) + (*(uint8_t*)((char*)(arg1) + 0x10) << 1)) : *(int64_t*)((char*)(arg1) + 0x10));
        auto call_28_2 = sub_16b5850((arg0 + 8), *(int64_t*)((char*)(arg1) + 0x8), v28_1);
        x0 = (int64_t)(call_28_2);
        if ((((int32_t)x21) & (1ULL << 1)) == 0) goto loc_16dd0f8;
        loc_16dd1a0:
        auto call_29_1 = sub_16e441c((arg0 + 48), *(int64_t*)((char*)(arg0) + 0x38), *(int64_t*)((char*)(arg1) + 0x30), *(int64_t*)((char*)(arg1) + 0x38));
        x0 = (int64_t)(call_29_1);
        if ((((int32_t)x21) & (1ULL << 2)) == 0) goto loc_16dd0fc;
        loc_16dd1b4:
        auto call_30_1 = sub_16e4648((arg0 + 552), *(int64_t*)((char*)(arg0) + 0x230), *(int64_t*)((char*)(arg1) + 0x228), *(int64_t*)((char*)(arg1) + 0x230));
        x0 = (int64_t)(call_30_1);
        if ((((int32_t)x21) & (1ULL << 3)) == 0) goto loc_16dd100;
        loc_16dd1cc:
        auto call_31_1 = sub_16e4804((arg0 + 592), *(int64_t*)((char*)(arg0) + 0x258), *(int64_t*)((char*)(arg1) + 0x250), *(int64_t*)((char*)(arg1) + 0x258));
        x0 = (int64_t)(call_31_1);
        if ((((int32_t)x21) & (1ULL << 4)) != 0) goto loc_16dd104;
        goto loc_16dd118;
        // 0x16dce94..0x16dd1ec: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 34 basic blocks (0 unwind)
    }

    // helper @ 0x16de170 (24 bytes, 6 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16de170(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x16de170..0x16de188: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16de870 (844 bytes, 211 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16de870(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f;
        double d9 = 0.0, d10 = 0.0, d13 = 0.0;
        int64_t local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_44 = 0, local_4c = 0, local_50 = 0;
        x20 = (int64_t)(arg7);
        x22 = (int64_t)(arg2);
        x23 = (int64_t)(arg3);
        x24 = (int64_t)(arg0);
        x25 = (int64_t)(arg5);
        x26 = (int64_t)(arg4);
        d9 = (double)(farg1);
        if (x25 != 0) {
            if (arg2 != 0) goto loc_16de910;
            loc_16de8dc: // loop header
            if (*(int64_t*)((char*)(x25) + 0x40) == 0) goto loc_16deb3c;
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x25) + 0x28)) + 0x20));
            if (x22 != 0) goto loc_16de910;
            goto loc_16deb40;
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25a73b0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_16de904: // loop header
            x25 = (int64_t)(g_data_0x25a6ef8);
            if (arg2 == 0) goto loc_16de8dc;
            loc_16de910: // loop header
            if (((int32_t)(*(uint8_t*)((char*)(x25) + 0x4a9))) != 0) {
                memset@plt(&local_30, 0, 68);
                x22->vfunc_13(&local_30);
                s9 = (float)((floorf((*(float*)(&local_4c) * *(float*)((char*)(x25) + 0x4ac))) + s9));
            }
            x22->vfunc_15(arg0, ((int32_t)(arg1)), arg3, 1, 2);
            x28 = 1;
            if (arg1 >= 1) {
                x20 = (int64_t)((arg0 + (arg1 << 1)));
                x26 = (int64_t)((arg4 + 28));
                x28 = 1;
                d10 = (double)(farg0);
                s11 = (float)(0.5f);
                s12 = (float)(0.0f);
                d13 = (double)(farg0);
                do {
                    nzcv = arm64_fcmp_nzcv(s13, s10); // 0x16de9b0
                    float prev_s10_11_1 = s10;
                    s10 = (float)(((s13 > s10) ? s13 : s10)); // 0x16de9c0
                    x22->vfunc_14(*(uint16_t*)(x23), &local_18);
                    *(int64_t*)((char*)(x26) - 0x1c) = x22;
                    *(float*)((char*)(x26) - 0x14) = s13;
                    *(float*)((char*)(x26) - 0x10) = s9;
                    *(float*)((char*)(x26) - 0x8) = (s13 + *(float*)(&local_20));
                    *(float*)((char*)(x26) - 0x4) = (s9 - (*(float*)(&local_24) * *(float*)((char*)(x25) + 0x4ac)));
                    *(int32_t*)((char*)(x26) - 0xc) = ((int32_t)(local_28));
                    x8 = (int64_t)(local_28);
                    s0 = (float)(*(float*)((char*)(x25) + 0x4ac));
                    s1 = (float)((s13 + *(float*)(&local_20)));
                    s2 = (float)((s9 - (*(float*)(&local_24) * *(float*)((char*)(x25) + 0x4ac))));
                    if (((int32_t)(*(uint16_t*)(x24))) == 10) {
                        nzcv = arm64_fcmp_nzcv(s12, 0.0f); // 0x16dea00
                        *(float*)(x26) = s1;
                        if (s12 == 0.0f) {
                            memset@plt(&local_30, 0, 68);
                            x22->vfunc_13(&local_30);
                            s0 = (float)(*(float*)((char*)(x25) + 0x4ac));
                            s12 = (float)(floorf((*(float*)(&local_50) + s11)));
                        }
                        x28 = (int64_t)((x28 + 1));
                        s9 = (float)((s9 + (s12 * s0)));
                        d13 = (double)(farg0);
                        goto loc_16dea78;
                    }
                    *(float*)(x26) = (s1 + *(float*)(&local_18));
                    *(float*)((char*)(x26) + 0x4) = (s2 + (s0 * *(float*)(&local_1c)));
                    s13 = (float)((s13 + std::bit_cast<float>(((int32_t)x8))));
                    loc_16dea78:
                    x23 = (int64_t)((x23 + 2));
                    x24 = (int64_t)((x24 + 2));
                    x26 = (int64_t)((x26 + 40));
                } while ((uint64_t)(x24) < (uint64_t)(x20));
                if (arg6 != 0) {
                    loc_16dea94: // loop header
                    memset@plt(&local_30, 0, 68);
                    x22->vfunc_13(&local_30);
                    *(int32_t*)((char*)(arg6) + 0x18) = ((int32_t)(local_4c));
                    s0 = (float)(((arg1 == 0) ? 0.0f : (s10 - farg0))); // 0x16dead0
                    *(int64_t*)(arg6) = arg1;
                    *(float*)((char*)(arg6) + 0x10) = s0;
                    *(int32_t*)((char*)(arg6) + 0x1c) = ((int32_t)(local_44));
                }
                loc_16deae0: // loop header
                if (x20 != 0) {
                    *(int64_t*)(x20) = x28;
                }
                return arg1;
            }
            d10 = (double)(farg0);
            if (arg6 != 0) goto loc_16dea94;
            goto loc_16deae0;
        }
        auto call_28_1 = __cxa_guard_acquire@plt(g_data_0x25a73b0);
        if (((int32_t)(call_28_1)) == 0) goto loc_16de904;
        sub_16db3e4(g_data_0x25a6ef8);
        __cxa_atexit@plt(g_data_0x16db3c4, g_data_0x25a6ef8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x25a73b0);
        x25 = (int64_t)(g_data_0x25a6ef8);
        if (arg2 != 0) goto loc_16de910;
        goto loc_16de8dc;
        loc_16deb3c:
        x22 = 0;
        loc_16deb40:
        x28 = 1;
        d10 = (double)(farg0);
        if (arg6 != 0) goto loc_16dea94;
        goto loc_16deae0;
        // 0x16de870..0x16debbc: 211 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 32 basic blocks (0 unwind)
    }

    // helper @ 0x16debbc (284 bytes, 71 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16debbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x4 = 0, x8 = 0, x9 = 0, x21 = 0, x23 = 0;
        *(uint8_t*)((char*)(arg3) + 0x320) = 1;
        x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x228));
        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg3) + 0x230) - *(int64_t*)((char*)(arg3) + 0x228))) >> 1));
        x21 = (int64_t)(((int32_t)(arg5)));
        x23 = (int64_t)(arg4);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg3) + 0x230) - x8)) >> 1)) < (uint64_t)(arg1)) {
            sub_16e4f78((arg3 + 552), (arg1 - x9));
        } else {
            *(int64_t*)((char*)(arg3) + 0x230) = (x8 + (arg1 << 1));
        }
        auto v3_1 = (((int64_t)((*(int64_t*)((char*)(arg3) + 0x280) - *(int64_t*)((char*)(arg3) + 0x278))) >> 3) * 0xcccccccccccccccd);
        x4 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x278));
        x8 = (int64_t)(v3_1);
        if ((uint64_t)(x8) < (uint64_t)(arg1)) {
            sub_16e5088((arg3 + 632), (arg1 - x8));
            x4 = (int64_t)(*(int64_t*)((arg3 + 632)));
        } else {
            *(int64_t*)((char*)(arg3) + 0x280) = (x4 + (arg1 * 40));
        }
        auto call_6_1 = sub_16de870(arg0, arg1, arg2, *(int64_t*)((char*)(arg3) + 0x228), x4, arg4, (arg3 + 752), farg0, farg1);
        x23 = (int64_t)(call_6_1);
        if ((((int32_t)x21) & 1) != 0) {
            sub_16b56d8((arg3 + 8), arg0, (arg0 + (arg1 << 1)));
        }
        return x23;
        // 0x16debbc..0x16decd8: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x16df868 (360 bytes, 90 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16df868(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0;
        float s0 = 0.0f;
        *(int64_t*)((char*)(arg0) + 0x8f8) = (*(int64_t*)((char*)(arg0) + 0x5a0) + *(int64_t*)((char*)(arg0) + 0x598));
        *(int32_t*)((char*)(arg0) + 0x5d8) = ((int32_t)((((int32_t)((*(int64_t*)((char*)(arg0) + 0x5a8) == *(int64_t*)((char*)(arg0) + 0x5c0)))) << 1)));
        *(int64_t*)((char*)(arg0) + 0x588) = *(int64_t*)((char*)(arg0) + 0x5a0);
        *(__int128*)((arg0 + 1400)) = *(__int128*)((char*)(arg0) + 0x590);
        *(__int128*)((arg0 + 1448)) = *(__int128*)((char*)(arg0) + 0x590);
        *(int64_t*)((char*)(arg0) + 0x5b8) = *(int64_t*)((char*)(arg0) + 0x5a0);
        *(uint8_t*)((char*)(arg0) + 0x54c) = 0;
        *(int64_t*)((char*)(arg0) + 0x918) = *(int64_t*)((char*)(arg0) + 0x910);
        *(double*)((arg0 + 2468)) = 0.0f;
        if (((arg1) & 1) != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x4ac), 0.0f); // 0x16df8dc
            s0 = (float)(*(float*)((char*)(arg0) + 0x4ac));
            if (s0 <= 0.0f) {
                s0 = (float)((ceilf(*(float*)((char*)(arg0) + 0x8e8)) - floorf(*(float*)((char*)(arg0) + 0x8ec))));
            }
            *(float*)((char*)(arg0) + 0x548) = (*(float*)((char*)(arg0) + 0x548) + (s0 * *(float*)((char*)(arg0) + 0x4b4)));
        }
        x8 = (int64_t)((arg0 + 1521));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5e8));
        if (x9 != x8) {
            if (x9 != *(int64_t*)((char*)(arg0) + 0x5f0)) goto loc_16df93c;
            goto loc_16df95c;
        }
        if (x9 != (x9 + (*(uint8_t*)((char*)(arg0) + 0x5f0) << 1))) {
            loc_16df93c:
            *(uint16_t*)(x9) = 0;
            x9 = (int64_t)(*(int64_t*)((arg0 + 1512)));
            if (x9 != x8) {
                *(int64_t*)((char*)(arg0) + 0x5f0) = x9;
            } else {
                *(uint8_t*)((char*)(arg0) + 0x5f0) = 0;
            }
        }
        loc_16df95c:
        *(int64_t*)((char*)(arg0) + 0x618) = *(int64_t*)((char*)(arg0) + 0x610);
        *(int64_t*)((char*)(arg0) + 0x810) = *(int64_t*)((char*)(arg0) + 0x808);
        *(int64_t*)((char*)(arg0) + 0x838) = *(int64_t*)((char*)(arg0) + 0x830);
        *(int64_t*)((char*)(arg0) + 0x860) = *(int64_t*)((char*)(arg0) + 0x858);
        *(int64_t*)((char*)(arg0) + 0x888) = *(int64_t*)((char*)(arg0) + 0x880);
        *(int64_t*)((char*)(arg0) + 0x8b0) = *(int64_t*)((char*)(arg0) + 0x8a8);
        auto call_11_1 = sub_16b5638((arg0 + 1592), *(int64_t*)((char*)(arg0) + 0x650));
        *(int64_t*)((char*)(arg0) + 0x640) = (arg0 + 1600);
        *(int64_t*)((char*)(arg0) + 0x648) = (arg0 + 1600);
        *(int64_t*)((char*)(arg0) + 0x650) = 0;
        *(uint8_t*)((char*)(arg0) + 0x658) = 0;
        *(int64_t*)((char*)(arg0) + 0x660) = 0;
        *(int64_t*)((char*)(arg0) + 0x8e8) = 0;
        *(int64_t*)((char*)(arg0) + 0x8e0) = 0;
        *(__int128*)((char*)(arg0) + 0x8d0) = 0.0;
        *(uint8_t*)((char*)(arg0) + 0x900) = 0;
        return call_11_1;
        // 0x16df868..0x16df9d0: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x16e0924 (396 bytes, 99 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16e0924(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_18 = 0, local_28 = 0, local_38 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x558));
        if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x558)) < (uint64_t)(*(int64_t*)((char*)(x0) + 0x560))) {
            *(int64_t*)((char*)(arg0) + 0x558) = (x8 + 64);
            *(__int128*)((char*)(x8) + 0x20) = 0.0;
            *(__int128*)((char*)(x8) + 0x30) = 0.0;
            *(__int128*)(x8) = 0.0;
            *(__int128*)((char*)(x8) + 0x10) = 0.0;
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x558));
        } else {
            *(__int128*)(&local_38) = 0.0;
            *(__int128*)(&local_28) = 0.0;
            *(__int128*)(&local_18) = 0.0;
            *(__int128*)(&local_8) = 0.0;
            auto v2_1 = (((x8 - *(int64_t*)((char*)(arg0) + 0x550)) != 0) ? ((int64_t)((x8 - *(int64_t*)((char*)(arg0) + 0x550))) >> 5) : (0 + 1));
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x550));
            x25 = (int64_t)(v2_1);
            if (x25 == 0) goto loc_16e0aa4;
            auto vcall_3_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x568)))->vfunc_2((x25 << 6), 0, *(int32_t*)((char*)(arg0) + 0x570));
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x550));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x558));
            x22 = (int64_t)(vcall_3_1);
            loc_16e09d4: // loop header
            auto call_4_1 = memmove@plt(x22, x1, (x8 - x1));
            *(__int128*)((char*)((x22 + (x8 - x1))) + 0x30) = *(__int128*)(&local_38);
            *(__int128*)((char*)((x22 + (x8 - x1))) + 0x20) = *(__int128*)(&local_28);
            *(__int128*)((char*)((x22 + (x8 - x1))) + 0x10) = *(__int128*)(&local_18);
            *(__int128*)((x22 + (x8 - x1))) = *(__int128*)(&local_8);
            x0 = (int64_t)(call_4_1);
            int64_t prev_x1_4 = x1;
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x550));
            x23 = (int64_t)(((x22 + (x8 - prev_x1_4)) + 64));
            if (x1 != 0) {
                auto vcall_5_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x568)))->vfunc_4(x1, (*(int64_t*)((char*)(arg0) + 0x560) - x1));
                x0 = (int64_t)(vcall_5_1);
            }
            *(int64_t*)((char*)(arg0) + 0x550) = x22;
            *(int64_t*)((char*)(arg0) + 0x558) = x23;
            *(int64_t*)((char*)(arg0) + 0x560) = (x22 + (x25 << 6));
        }
        *(int32_t*)((char*)(x23) - 0x40) = 0;
        *(int64_t*)((char*)(x23) - 0x38) = *(int64_t*)((char*)(arg0) + 0x5c8);
        *(int64_t*)((char*)(x23) - 0x30) = arg2;
        *(int64_t*)((char*)(x23) - 0x28) = *(int64_t*)((char*)(arg0) + 0x538);
        *(int64_t*)((char*)(x23) - 0x20) = arg1;
        *(int64_t*)((char*)(arg0) + 0x5c0) = (*(int64_t*)((char*)(arg0) + 0x5c0) + 1);
        *(int64_t*)((char*)(arg0) + 0x5c8) = (*(int64_t*)((char*)(arg0) + 0x5c8) + arg2);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x5d8))) == 2) {
            *(int32_t*)((char*)(arg0) + 0x5d8) = 0;
        }
        return x0;
        loc_16e0aa4:
        x22 = 0;
        goto loc_16e09d4;
        // 0x16e0924..0x16e0ab0: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x16e0e04 (384 bytes, 96 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16e0e04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_28 = 0, local_38 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x558));
        if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x558)) < (uint64_t)(*(int64_t*)((char*)(x0) + 0x560))) {
            *(int64_t*)((char*)(arg0) + 0x558) = (x8 + 64);
            *(__int128*)((char*)(x8) + 0x20) = 0.0;
            *(__int128*)((char*)(x8) + 0x30) = 0.0;
            *(__int128*)(x8) = 0.0;
            *(__int128*)((char*)(x8) + 0x10) = 0.0;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x558));
        } else {
            *(__int128*)(&local_38) = 0.0;
            *(__int128*)(&local_28) = 0.0;
            *(__int128*)(&local_18) = 0.0;
            *(__int128*)(&local_8) = 0.0;
            auto v2_1 = (((x8 - *(int64_t*)((char*)(arg0) + 0x550)) != 0) ? ((int64_t)((x8 - *(int64_t*)((char*)(arg0) + 0x550))) >> 5) : (0 + 1));
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x550));
            x23 = (int64_t)(v2_1);
            if (x23 == 0) goto loc_16e0f78;
            auto vcall_3_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x568)))->vfunc_2((x23 << 6), 0, *(int32_t*)((char*)(arg0) + 0x570));
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x550));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x558));
            x20 = (int64_t)(vcall_3_1);
            loc_16e0ea8: // loop header
            auto call_4_1 = memmove@plt(x20, x1, (x8 - x1));
            *(__int128*)((char*)((x20 + (x8 - x1))) + 0x30) = *(__int128*)(&local_38);
            *(__int128*)((char*)((x20 + (x8 - x1))) + 0x20) = *(__int128*)(&local_28);
            *(__int128*)((char*)((x20 + (x8 - x1))) + 0x10) = *(__int128*)(&local_18);
            *(__int128*)((x20 + (x8 - x1))) = *(__int128*)(&local_8);
            x0 = (int64_t)(call_4_1);
            int64_t prev_x1_4 = x1;
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x550));
            x21 = (int64_t)(((x20 + (x8 - prev_x1_4)) + 64));
            if (x1 != 0) {
                auto vcall_5_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x568)))->vfunc_4(x1, (*(int64_t*)((char*)(arg0) + 0x560) - x1));
                x0 = (int64_t)(vcall_5_1);
            }
            *(int64_t*)((char*)(arg0) + 0x550) = x20;
            *(int64_t*)((char*)(arg0) + 0x558) = x21;
            *(int64_t*)((char*)(arg0) + 0x560) = (x20 + (x23 << 6));
        }
        *(int32_t*)((char*)(x21) - 0x40) = 3;
        *(int64_t*)((char*)(x21) - 0x38) = *(int64_t*)((char*)(arg0) + 0x5c8);
        *(int64_t*)((char*)(x21) - 0x30) = 1;
        *(int64_t*)((char*)(x21) - 0x28) = *(int64_t*)((char*)(arg0) + 0x538);
        *(int64_t*)((char*)(arg0) + 0x5c8) = (*(int64_t*)((char*)(arg0) + 0x5c8) + 1);
        *(int64_t*)((char*)(arg0) + 0x5c0) = (*(int64_t*)((char*)(arg0) + 0x5c0) + 1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x5d8))) == 2) {
            *(int32_t*)((char*)(arg0) + 0x5d8) = 0;
        }
        return x0;
        loc_16e0f78:
        x20 = 0;
        goto loc_16e0ea8;
        // 0x16e0e04..0x16e0f84: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x16e0fb0 (1240 bytes, 310 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16e0fb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f;
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x5d8))) == 0) {
            if (*(int64_t*)((char*)(arg0) + 0x5a8) != *(int64_t*)((char*)(arg0) + 0x5c0)) {
                *(double*)((arg0 + 2468)) = 0.0f;
                *(int64_t*)((char*)(arg0) + 0x918) = *(int64_t*)((char*)(arg0) + 0x910);
                sub_16dfa38(arg0);
                sub_16dfd88(arg0);
                sub_16e0314(arg0);
            }
        }
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8d0));
        if (x23 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5e8));
            x10 = (int64_t)(x23);
            do {
                x9 = (int64_t)(*(uint16_t*)((char*)((x8 + (x10 << 1))) - 0x2));
                if (((int32_t)(x9)) != 32) {
                    if (((int32_t)x9) != 12288) {
                        if (((int32_t)x9) != 160) goto loc_16e104c;
                    }
                }
                x10 = (int64_t)((x10 - 1));
            } while (x10 != 0);
            goto loc_16e104c;
        }
        x10 = 0;
        loc_16e104c:
        *(int64_t*)((char*)(arg0) + 0x8d8) = x10;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x880));
        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x888) - *(int64_t*)((char*)(arg0) + 0x880))) >> 3));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x888) - x8)) >> 3)) > (uint64_t)(x10)) {
            x10 = (int64_t)(*(int64_t*)((char*)(x8) + (x10 << 3)));
            if (x10 == 0) goto loc_16e10b0;
            loc_16e1070: // loop header
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x858) + (x10 * 40))) - 0x18), 0.0f); // 0x16e1088
            float fv13_1 = (*(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x858) + (x10 * 40))) - 0x18) + *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x858) + (x10 * 40))) - 0x20));
            s0 = (float)(((*(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x858) + (x10 * 40))) - 0x18) > 0.0f) ? fv13_1 : *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x858) + (x10 * 40))) - 0x20))); // 0x16e1090
            s0 = (float)((s0 - *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x858)) + 0x8)));
            goto loc_16e10b4;
        }
        x10 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x810) - *(int64_t*)((char*)(arg0) + 0x808))) >> 1));
        if (x10 != 0) goto loc_16e1070;
        loc_16e10b0:
        s0 = (float)(0.0f);
        loc_16e10b4:
        *(float*)((char*)(arg0) + 0x8e4) = s0;
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5e8));
        x24 = (int64_t)((arg0 + 1521));
        if (x10 != x24) {
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5f0));
        } else {
            x11 = (int64_t)((x10 + (*(uint8_t*)((char*)(arg0) + 0x5f0) << 1)));
        }
        if (((int64_t)((x11 - x10)) >> 1) != x23) {
            if ((uint64_t)(x9) > (uint64_t)(x23)) {
                int64_t prev_x8_21 = x8;
                x8 = (int64_t)((arg0 + 2064));
                x21 = (int64_t)(*(int64_t*)((char*)(prev_x8_21) + (x23 << 3)));
            } else {
                x8 = (int64_t)((arg0 + 2064));
                x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x810) - *(int64_t*)((char*)(arg0) + 0x808))) >> 1));
            }
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x808));
            if ((uint64_t)((x21 - ((int64_t)((*(int64_t*)((char*)(arg0) + 0x810) - x9)) >> 1))) > (uint64_t)(0)) {
                sub_16e4f78();
            } else {
                *(int64_t*)(x8) = (x9 + (x21 << 1));
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x830));
            if ((uint64_t)((x21 - ((int64_t)((*(int64_t*)((char*)(arg0) + 0x838) - x8)) >> 2))) > (uint64_t)(0)) {
                sub_16e54b4((arg0 + 2096));
            } else {
                *(int64_t*)((char*)(arg0) + 0x838) = (x8 + (x21 << 2));
            }
            auto v29_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x860) - *(int64_t*)((char*)(arg0) + 0x858))) >> 3) * 0xcccccccccccccccd);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x858));
            if ((uint64_t)((x21 - v29_1)) > (uint64_t)(0)) {
                sub_16e5088((arg0 + 2136));
            } else {
                *(int64_t*)((char*)(arg0) + 0x860) = (x8 + (x21 * 40));
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8a8));
            x20 = (int64_t)((arg0 + 1512));
            if ((uint64_t)((x21 - ((int64_t)((*(int64_t*)((char*)(arg0) + 0x8b0) - x8)) >> 3))) > (uint64_t)(0)) {
                sub_16e55c8((arg0 + 2216));
            } else {
                *(int64_t*)((char*)(arg0) + 0x8b0) = (x8 + (x21 << 3));
            }
            x8 = (int64_t)(*(int64_t*)(x20));
            if (x8 != x24) {
                x9 = (int64_t)(((int32_t)(*(int64_t*)((char*)(arg0) + 0x5f0))));
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5f0));
            } else {
                x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x5f0));
                x10 = (int64_t)((x24 + (*(uint8_t*)((char*)(arg0) + 0x5f0) << 1)));
            }
            x1 = (int64_t)((x23 - ((int64_t)((x10 - x8)) >> 1)));
            if ((uint64_t)((x23 - ((int64_t)((x10 - x8)) >> 1))) < (uint64_t)(0)) {
                x21 = (int64_t)((x8 + (x23 << 1)));
                if (x8 == x24) goto loc_16e1248;
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5f0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5f0));
                if (x21 == x9) goto loc_16e12c0;
                loc_16e1224: // loop header
                if (x8 == x24) goto loc_16e125c;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5f0));
                goto loc_16e1264;
            }
            if ((nzcv & 6u) == 2u) {
                sub_16e51c8(x20, x1, 0);
            }
            loc_16e12c0:
            auto v51_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x618) - *(int64_t*)((char*)(arg0) + 0x610))) >> 3) * 0xaaaaaaaaaaaaaaab);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x610));
            if ((uint64_t)((x23 - v51_1)) > (uint64_t)(0)) {
                sub_16e56dc((arg0 + 1552));
            } else {
                *(int64_t*)((char*)(arg0) + 0x618) = (x8 + (x23 * 24));
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x880));
            if ((uint64_t)((x23 - ((int64_t)((*(int64_t*)((char*)(arg0) + 0x888) - x8)) >> 3))) > (uint64_t)(0)) {
                sub_16e55c8((arg0 + 2176));
            } else {
                *(int64_t*)((char*)(arg0) + 0x888) = (x8 + (x23 << 3));
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x910));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x918) - *(int64_t*)((char*)(arg0) + 0x910)));
            if ((*(int64_t*)((char*)(arg0) + 0x918) - x8) != 0) {
                x8 = (int64_t)((x8 + 24));
                x9 = (int64_t)((((int64_t)(x9) >> 3) * 0xaaaaaaaaaaaaaaab));
                x10 = 1;
                loc_16e1354: // loop header
                if ((uint64_t)(*(int64_t*)((char*)(x8) - 0x8)) < (uint64_t)(x23)) {
                    bool cond_60 = ((uint64_t)(x10) < (uint64_t)(x9));
                    x8 = (int64_t)((x8 + 24));
                    x10 = (int64_t)((x10 + 1));
                    if (cond_60) goto loc_16e1354;
                    goto loc_16e138c;
                }
                *(int64_t*)((char*)(x8) - 0x8) = x23;
                if ((uint64_t)((x10 - x9)) > (uint64_t)(0)) {
                    sub_16e581c();
                } else {
                    *(int64_t*)((char*)(arg0) + 0x918) = x8;
                }
            }
        }
        loc_16e138c:
        *(int64_t*)((char*)(arg0) + 0x8f0) = 1;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8d0));
        x9 = (int64_t)((arg0 + 1424));
        x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x558) - *(int64_t*)((char*)(arg0) + 0x550)));
        x14 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x550));
        if (x11 != 0) {
            x10 = 0;
            int64_t prev_x11_66 = x11;
            x11 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x588) + *(int64_t*)((char*)(arg0) + 0x580)) + x8));
            x12 = (int64_t)(((int64_t)(prev_x11_66) >> 6));
            x13 = 0;
            x14 = (int64_t)((x14 + 16));
            do {
                x15 = (int64_t)((*(int64_t*)(x14) + x13));
                if ((uint64_t)(x11) < (uint64_t)(x15)) goto loc_16e1404;
                x10 = (int64_t)((x10 + 1));
                x13 = (int64_t)(x15);
                x14 = (int64_t)((x14 + 64));
            } while ((uint64_t)(x10) < (uint64_t)(x12));
        }
        *(int64_t*)((char*)(x9) + 0x10) = *(int64_t*)((char*)(arg0) + 0x5d0);
        *(__int128*)(x9) = *(__int128*)((char*)(arg0) + 0x5c0);
        loc_16e1414:
        *(int64_t*)((char*)(arg0) + 0x5b8) = *(int64_t*)((char*)(x9) + 0x10);
        *(__int128*)((arg0 + 1448)) = *(__int128*)(x9);
        *(int64_t*)((char*)(arg0) + 0x908) = (*(int64_t*)((char*)(arg0) + 0x908) + x8);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x54c))) != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x8e0), *(float*)((char*)(arg0) + 0x540)); // 0x16e1444
            if (*(float*)((char*)(arg0) + 0x8e0) > *(float*)((char*)(arg0) + 0x540)) {
                sub_16e1488(arg0);
            }
        }
        sub_16e177c(arg0);
        sub_16e19c8(arg0);
        auto call_74_3 = sub_16e1ca0(arg0);
        *(int32_t*)((char*)(arg0) + 0x5d8) = 1;
        return call_74_3;
        loc_16e1248:
        x22 = (int64_t)((x24 + (((uint32_t)(((int32_t)((((int32_t)x9) & 255))))) << 1)));
        if (x21 != x22) goto loc_16e1224;
        goto loc_16e12c0;
        loc_16e125c:
        x8 = (int64_t)((x24 + (((uint32_t)(((int32_t)((((int32_t)x9) & 255))))) << 1)));
        loc_16e1264:
        memmove@plt(x21, x22, (((2 - x22) + x8) & 0xfffffffffffffffe));
        if (*(int64_t*)(x20) != x24) {
            *(int64_t*)((char*)(arg0) + 0x5f0) = (*(int64_t*)((char*)(arg0) + 0x5f0) - (x22 - x21));
        } else {
            auto v50_1 = (((int32_t)((((int32_t)x24) + (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x5f0))) << 1)))) - ((int32_t)((((int32_t)((((int32_t)x22) - ((int32_t)x21)))) & 0x1fe))));
            *(uint8_t*)((char*)(arg0) + 0x5f0) = ((int32_t)(((uint32_t)(((int32_t)((((int32_t)(v50_1)) - ((int32_t)x24))))) >> 1)));
        }
        goto loc_16e12c0;
        loc_16e1404:
        *(int64_t*)((char*)(arg0) + 0x590) = x10;
        *(int64_t*)((char*)(arg0) + 0x598) = x13;
        *(int64_t*)((char*)(arg0) + 0x5a0) = (x11 - x13);
        goto loc_16e1414;
        // 0x16e0fb0..0x16e1488: 310 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 75 basic blocks (0 unwind)
    }

    // helper @ 0x16e4f78 (272 bytes, 68 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16e4f78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(((arg0 + 0x10) - 0x8)));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((arg0 + 0x10) - 0x8));
        x23 = (int64_t)((arg0 + 0x10));
        if ((uint64_t)(((int64_t)((*(int64_t*)((x0 + 0x10)) - *(int64_t*)(((x0 + 0x10) - 0x8)))) >> 1)) < (uint64_t)(x20)) {
            auto v1_1 = (((uint64_t)((((x8 - *(int64_t*)(arg0)) != 0) ? (x8 - *(int64_t*)(arg0)) : (0 + 1))) < (uint64_t)((arg1 + ((int64_t)((x8 - *(int64_t*)(arg0))) >> 1)))) ? (arg1 + ((int64_t)((x8 - *(int64_t*)(arg0))) >> 1)) : (((x8 - *(int64_t*)(arg0)) != 0) ? (x8 - *(int64_t*)(arg0)) : (0 + 1)));
            x1 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(v1_1);
            if (x24 == 0) goto loc_16e5080;
            auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_2((x24 << 1), 0, *(int32_t*)((char*)(arg0) + 0x20));
            x1 = (int64_t)(*(int64_t*)(arg0));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(vcall_2_1);
            loc_16e4ff4: // loop header
            memmove@plt(x21, x1, (x8 - x1));
            auto call_3_2 = memset@plt((x21 + (x8 - x1)), 0, (arg1 << 1));
            x0 = (int64_t)(call_3_2);
            int64_t prev_x1_3 = x1;
            x1 = (int64_t)(*(int64_t*)(arg0));
            x20 = (int64_t)(((x21 + (x8 - prev_x1_3)) + (arg1 << 1)));
            if (x1 != 0) {
                auto vcall_4_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_4(x1, (*(int64_t*)((char*)(arg0) + 0x10) - x1));
                x0 = (int64_t)(vcall_4_1);
            }
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            x8 = (int64_t)((x21 + (x24 << 1)));
            x21 = (int64_t)(arg0);
            goto loc_16e5068;
        }
        if (arg1 != 0) {
            auto call_7_1 = memset@plt(x8, 0, (arg1 << 1));
            x0 = (int64_t)(call_7_1);
            x8 = (int64_t)(*(int64_t*)(arg0));
        }
        x8 = (int64_t)((x8 + (arg1 << 1)));
        loc_16e5068:
        *(int64_t*)(x21) = x8;
        return x0;
        loc_16e5080:
        x21 = 0;
        goto loc_16e4ff4;
        // 0x16e4f78..0x16e5088: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x16e5088 (320 bytes, 80 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16e5088(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((arg0 + 0x10)) - *(int64_t*)(((arg0 + 0x10) - 0x8)))) >> 3) * 0xcccccccccccccccd);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(((arg0 + 0x10) - 0x8)));
        x9 = 0xcccccccccccccccd;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((arg0 + 0x10) - 0x8));
        x23 = (int64_t)((arg0 + 0x10));
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            auto v1_1 = (((uint64_t)((((x8 - *(int64_t*)(arg0)) != 0) ? ((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x9) << 1) : (0 + 1))) < (uint64_t)(((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x9) + arg1))) ? ((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x9) + arg1) : (((x8 - *(int64_t*)(arg0)) != 0) ? ((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x9) << 1) : (0 + 1)));
            x1 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(v1_1);
            if (x24 == 0) goto loc_16e51c0;
            auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_2(((x24 + (x24 << 2)) << 3), 0, *(int32_t*)((char*)(arg0) + 0x20));
            x1 = (int64_t)(*(int64_t*)(arg0));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(vcall_2_1);
            loc_16e5120: // loop header
            memmove@plt(x21, x1, (x8 - x1));
            auto call_3_2 = memset@plt((x21 + (x8 - x1)), 0, ((arg1 + (arg1 << 2)) << 3));
            x0 = (int64_t)(call_3_2);
            int64_t prev_x1_3 = x1;
            x1 = (int64_t)(*(int64_t*)(arg0));
            x20 = (int64_t)(((x21 + (x8 - prev_x1_3)) + ((arg1 + (arg1 << 2)) << 3)));
            if (x1 != 0) {
                auto vcall_4_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_4(x1, (*(int64_t*)((char*)(arg0) + 0x10) - x1));
                x0 = (int64_t)(vcall_4_1);
            }
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            x8 = (int64_t)((x21 + (x24 * 40)));
            x21 = (int64_t)(arg0);
            goto loc_16e51a8;
        }
        if (arg1 != 0) {
            auto call_7_1 = memset@plt(x8, 0, ((arg1 + (arg1 << 2)) << 3));
            x0 = (int64_t)(call_7_1);
            x8 = (int64_t)(*(int64_t*)(arg0));
        }
        x8 = (int64_t)((x8 + (arg1 * 40)));
        loc_16e51a8:
        *(int64_t*)(x21) = x8;
        return x0;
        loc_16e51c0:
        x21 = 0;
        goto loc_16e5120;
        // 0x16e5088..0x16e51c8: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x16e5394 (288 bytes, 72 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16e5394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(((arg0 + 0x10) - 0x8)));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((arg0 + 0x10) - 0x8));
        x23 = (int64_t)((arg0 + 0x10));
        if ((uint64_t)(((int64_t)((*(int64_t*)((x0 + 0x10)) - *(int64_t*)(((x0 + 0x10) - 0x8)))) >> 3)) < (uint64_t)(x20)) {
            auto v1_1 = (((uint64_t)((((x8 - *(int64_t*)(arg0)) != 0) ? ((int64_t)((x8 - *(int64_t*)(arg0))) >> 2) : (0 + 1))) < (uint64_t)((arg1 + ((int64_t)((x8 - *(int64_t*)(arg0))) >> 3)))) ? (arg1 + ((int64_t)((x8 - *(int64_t*)(arg0))) >> 3)) : (((x8 - *(int64_t*)(arg0)) != 0) ? ((int64_t)((x8 - *(int64_t*)(arg0))) >> 2) : (0 + 1)));
            x1 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(v1_1);
            if (x24 == 0) goto loc_16e54ac;
            auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_2((x24 << 3), 0, *(int32_t*)((char*)(arg0) + 0x20));
            x1 = (int64_t)(*(int64_t*)(arg0));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(vcall_2_1);
            loc_16e5414: // loop header
            memmove@plt(x21, x1, (x8 - x1));
            auto call_3_2 = memset@plt((x21 + (x8 - x1)), 0, (arg1 << 3));
            x0 = (int64_t)(call_3_2);
            int64_t prev_x1_3 = x1;
            x1 = (int64_t)(*(int64_t*)(arg0));
            x20 = (int64_t)(((x21 + (x8 - prev_x1_3)) + (arg1 << 3)));
            if (x1 != 0) {
                if (*(int64_t*)((char*)(arg0) + 0x28) != x1) {
                    auto vcall_5_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_4(x1, (*(int64_t*)((char*)(arg0) + 0x10) - x1));
                    x0 = (int64_t)(vcall_5_1);
                }
            }
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            x8 = (int64_t)((x21 + (x24 << 3)));
            x21 = (int64_t)(arg0);
            goto loc_16e5494;
        }
        if (arg1 != 0) {
            auto call_8_1 = memset@plt(x8, 0, (arg1 << 3));
            x0 = (int64_t)(call_8_1);
            x8 = (int64_t)(*(int64_t*)(arg0));
        }
        x8 = (int64_t)((x8 + (arg1 << 3)));
        loc_16e5494:
        *(int64_t*)(x21) = x8;
        return x0;
        loc_16e54ac:
        x21 = 0;
        goto loc_16e5414;
        // 0x16e5394..0x16e54b4: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x16eab88 (12 bytes, 3 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16eab88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)(&g_data_0x25a73f0);
        // 0x16eab88..0x16eab94: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24e5d00) ---
    //   [0] 0x16b9690  own implementation (rendered above); introduced by Sexy::PrimeText_PotentialText; deleting destructor (calls operator delete)
    //   [1] 0x16b9650  own implementation (rendered above); introduced by Sexy::PrimeText_PotentialText; deleting destructor (calls operator delete)
    //   [2] 0x16b9278  own implementation (rendered above); introduced by Sexy::PrimeText_PotentialText; deleting destructor (calls operator delete)
};
