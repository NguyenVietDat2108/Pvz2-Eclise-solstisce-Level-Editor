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

    // --- Complete Virtual Slot Table (3 slots of 0x24e5d00) ---
    //   [0] 0x16b9690  own implementation (rendered above); introduced by Sexy::PrimeText_PotentialText; deleting destructor (calls operator delete)
    //   [1] 0x16b9650  own implementation (rendered above); introduced by Sexy::PrimeText_PotentialText; deleting destructor (calls operator delete)
    //   [2] 0x16b9278  own implementation (rendered above); introduced by Sexy::PrimeText_PotentialText; deleting destructor (calls operator delete)
};
