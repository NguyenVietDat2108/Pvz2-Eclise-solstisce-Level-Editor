// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::EditWidget | VTable: 0x24e16c0 (99 virtual slots) | type_info 0x24e19e0
// C++ name: Sexy::EditWidget
// Inheritance (RTTI primary bases): Sexy::EditWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_EditWidget : public Sexy_Widget {
public:
    // Member Fields (48 RtClass / accessed offsets):
    int32_t i32_4; // +0x4
    int64_t ptr_20; // +0x20
    int32_t i32_4c; // +0x4c
    int32_t i32_50; // +0x50
    uint8_t u8_72; // +0x72
    uint8_t u8_74; // +0x74
    int64_t ptr_78; // +0x78
    int32_t i32_b8; // +0xb8
    uint8_t u8_c0; // +0xc0
    int64_t ptr_c1; // +0xc1
    int64_t ptr_c8; // +0xc8
    int64_t ptr_d0; // +0xd0
    uint8_t u8_d8; // +0xd8
    int64_t ptr_e0; // +0xe0
    int64_t ptr_e8; // +0xe8
    int32_t i32_f0; // +0xf0
    int32_t i32_f4; // +0xf4
    int32_t i32_f8; // +0xf8
    int32_t i32_fc; // +0xfc
    int64_t ptr_100; // +0x100
    int64_t ptr_108; // +0x108
    int64_t ptr_110; // +0x110
    int64_t ptr_118; // +0x118
    int64_t ptr_120; // +0x120
    uint8_t u8_128; // +0x128
    uint8_t u8_129; // +0x129
    uint8_t u8_12a; // +0x12a
    uint8_t u8_12b; // +0x12b
    int32_t i32_12c; // +0x12c
    int32_t i32_130; // +0x130
    int32_t i32_134; // +0x134
    int32_t i32_138; // +0x138
    int32_t i32_13c; // +0x13c
    int32_t i32_140; // +0x140
    int32_t i32_148; // +0x148
    uint8_t u8_150; // +0x150
    int64_t ptr_158; // +0x158
    int64_t ptr_160; // +0x160
    int64_t ptr_168; // +0x168
    int32_t i32_16c; // +0x16c
    int32_t i32_170; // +0x170
    uint8_t u8_174; // +0x174
    uint8_t u8_175; // +0x175
    uint8_t u8_178; // +0x178
    int32_t i32_17c; // +0x17c
    int64_t ptr_180; // +0x180
    int64_t ptr_188; // +0x188
    uint8_t u8_190; // +0x190

    // vtable[2] @ 0x165e91c (276 bytes, 69 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        this->vtable = &vtable_Sexy_EditWidget;
        if (this->ptr_118 != 0) {
            *(int64_t*)((char*)(*(int64_t*)(this->ptr_110)) + 0x8) = *(int64_t*)((char*)(this->ptr_108) + 0x8);
            *(int64_t*)(*(int64_t*)((char*)(this->ptr_108) + 0x8)) = *(int64_t*)(this->ptr_110);
            this->ptr_118 = 0;
            x0 = (int64_t)(this->ptr_110);
            x20 = (int64_t)((this + 264));
            if (x0 != x20) {
                do {
                    operator_delete@plt(x0);
                    x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                } while (x0 != x20);
            }
        }
        if (((this->u8_178) & 1) == 0) {
            if (((this->u8_150) & 1) != 0) goto loc_165e9b0;
            loc_165e994: // loop header
            if (this->ptr_118 != 0) goto loc_165e9c0;
            goto loc_165e9fc;
        }
        operator_delete@plt(this->ptr_188);
        if (((this->u8_150) & 1) == 0) goto loc_165e994;
        loc_165e9b0:
        operator_delete@plt(this->ptr_160);
        if (this->ptr_118 != 0) {
            loc_165e9c0:
            *(int64_t*)((char*)(*(int64_t*)(this->ptr_110)) + 0x8) = *(int64_t*)((char*)(this->ptr_108) + 0x8);
            *(int64_t*)(*(int64_t*)((char*)(this->ptr_108) + 0x8)) = *(int64_t*)(this->ptr_110);
            this->ptr_118 = 0;
            x0 = (int64_t)(this->ptr_110);
            x20 = (int64_t)((this + 264));
            if (x0 != x20) {
                do {
                    operator_delete@plt(x0);
                    x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                } while (x0 != x20);
            }
        }
        loc_165e9fc:
        if (((this->u8_d8) & 1) != 0) {
            operator_delete@plt(this->ptr_e8);
        }
        if (((this->u8_c0) & 1) != 0) {
            operator_delete@plt(this->ptr_d0);
        }
        return Sexy_Widget_vfunc_2_0x14cbea0(this);
        // 0x165e91c..0x165ea30: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x165ea90 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_EditWidget_vfunc_2_0x165e91c(this);
        return operator_delete@plt(this);
        // 0x165ea90..0x165eab4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[27] @ 0x16626ec (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(*(int32_t*)((char*)(this->ptr_78) + 0xc))) == 255) {
            return Sexy_WidgetContainer_vfunc_27_0x163f19c();
        }
        return Sexy_WidgetContainer_vfunc_28_0x163f1c4();
        // 0x16626ec..0x1662704: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x165f624 (252 bytes, 63 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        auto call_0_1 = Sexy_Widget_vfunc_33_0x14cc4f8(this);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(this->u8_72)) != 0) {
            this->i32_134 = ((int32_t)((((int32_t)(this->i32_134)) + 1)));
            if (((int32_t)(this->i32_134)) >= ((int32_t)(this->i32_138))) {
                auto vcall_2_1 = this->vfunc_27() /* Sexy::EditWidget::vfunc_27 */;
                this->i32_134 = 0;
                this->u8_128 = ((int32_t)((((int32_t)(this->u8_128)) ^ 1)));
                x0 = (int64_t)(vcall_2_1);
            }
            if (((int32_t)(this->u8_175)) != 0) {
                auto vcall_4_1 = ((RtObject*)(*(int64_t*)((char*)(this->ptr_20) + 0x80)))->vfunc_106();
                x0 = (int64_t)(vcall_4_1);
                if (((x0) & 1) == 0) {
                    x8 = (int64_t)(*(uint8_t*)((this + 0xc0)));
                    if (((x8) & 1) == 0) {
                        if (((uint64_t)(x8) >> 1) == 0) goto loc_165f6e0;
                        loc_165f6ac: // loop header
                        auto vcall_7_1 = ((RtObject*)(this->ptr_120))->vfunc_2(this->i32_b8);
                        x0 = (int64_t)(vcall_7_1);
                        x20 = (int64_t)((this + 376));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) goto loc_165f704;
                        loc_165f6cc: // loop header
                        *(int32_t*)((char*)(x20) + 0x4) = 0;
                        *(uint8_t*)(x20) = 0;
                        goto loc_165f710;
                    }
                    if (this->ptr_c8 != 0) goto loc_165f6ac;
                    loc_165f6e0:
                    auto vcall_10_1 = this->vfunc_95((this + 376), 1) /* Sexy::EditWidget::vfunc_95 */;
                    x0 = (int64_t)(vcall_10_1);
                    x20 = (int64_t)((this + 376));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) goto loc_165f6cc;
                    loc_165f704:
                    *(int32_t*)(this->ptr_188) = 0;
                    this->ptr_180 = 0;
                    loc_165f710:
                    this->u8_175 = 0;
                }
            }
        }
        return x0;
        // 0x165f624..0x165f720: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x165edc4 (1508 bytes, 377 instructions)
    // floats: [0.5]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0;
        if (this->ptr_100 == 0) {
            sub_16b706c();
            auto call_1_2 = sub_16b7948();
            this->ptr_100 = call_1_2;
        }
        auto call_2_1 = sub_165eb84(this);
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(this->ptr_78);
        local_10 = (int64_t)((arg1 + 56));
        sub_154ee28(arg1, 0, 0, this->i32_4c, this->i32_50);
        x8 = 0;
        x21 = (int64_t)(call_2_1);
        x27 = (int64_t)((call_2_1 + 4));
        s9 = (float)(0.5f);
        loc_165ee54: // loop header
        sub_154e9ac(arg1);
        x28 = (int64_t)(((int32_t)x8));
        if (((int32_t)(x28)) == 1) {
            local_c0 = 0;
            local_b0 = 0;
            x22 = (int64_t)(this->ptr_100);
            x23 = (int64_t)(this->i32_4c);
            x24 = (int64_t)(this->i32_f4);
            if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) goto loc_165eeb0;
            local_c0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            *(__int128*)(&local_b0) = *(__int128*)(x21);
            goto loc_165eebc;
        }
        loc_165f150:
        sub_1551c20();
        if (((int32_t)(this->u8_72)) != 0) {
            x8 = 1;
        } else {
            x8 = (int64_t)((((int32_t)(this->u8_129)) != 0));
        }
        x22 = (int64_t)((((int32_t)x8) ^ 1));
        if (((int32_t)x28) == 1) {
            if ((((int32_t)x22) & 1) == 0) {
                *(__int128*)(local_10) = *(__int128*)((char*)(this->ptr_78) + 0x30);
                sub_154ee28(arg1, 0, 0, this->i32_4c, this->i32_50);
            }
        }
        sub_153bb8c(&local_40);
        x8 = (int64_t)(this->ptr_78);
        if (((int32_t)((((int32_t)((((int32_t)x28) == 0))) | ((int32_t)x22)))) == 1) {
            d0 = (double)(*(__int128*)((char*)(x8) + 0x20));
        } else {
            d0 = (double)(*(__int128*)((char*)(x8) + 0x40));
        }
        *(__int128*)(&local_40) = d0;
        *(__int128*)(local_10) = *(__int128*)(&local_40);
        auto call_38_1 = sub_16b5548(this->ptr_100);
        local_38 = 0;
        local_28 = 0;
        auto v38_2 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
        x8 = (int64_t)(this->i32_13c);
        x9 = (int64_t)(*(uint8_t*)(x21));
        x22 = (int64_t)(this->ptr_100);
        x23 = (int64_t)(this->i32_f4);
        x24 = (int64_t)(this->i32_50);
        x25 = (int64_t)(this->i32_4c);
        x26 = (int64_t)(this->i32_f4);
        d8 = (double)(call_38_1);
        if true {
            sub_5b5b84(&local_28, ((((((int32_t)x9) & 1) == 0) ? x27 : *(int64_t*)((char*)(x21) + 0x10)) + (x8 << 2)));
            sub_153bb9c(&local_18, &local_40);
            sub_16b3a3c(x22, arg1, &local_28, 1, &local_18, 0, ((float)((int32_t)x23)), ((((float)((int32_t)x24)) - s8) * s9), ((float)((int32_t)(((int32_t)((((int32_t)x25) - (((int32_t)x26) << 1))))))));
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            sub_154eb48(arg1);
            x8 = 1;
            if (((int32_t)x28) == 0) goto loc_165ee54;
            *(__int128*)(local_10) = *(__int128*)((char*)(this->ptr_78) + 0x10);
            auto call_42_1 = sub_154ef48(arg1, 0, 0, (((int32_t)(this->i32_4c)) - 1), (((int32_t)(this->i32_50)) - 1));
            x0 = (int64_t)(call_42_1);
            return x0;
        }
        throw_length_error_0x6aab58(&local_28);
        loc_165eeb0:
        sub_5b5b84(&local_b0, *(int64_t*)((char*)(x21) + 0x10), *(int64_t*)((char*)(x21) + 0x8));
        loc_165eebc:
        auto call_8_1 = sub_16b526c(x22, &local_b0);
        auto v8_2 = ((((int32_t)((((int32_t)((((int32_t)x23) - ((int32_t)x24)))) - ((int32_t)(call_8_1))))) >= 0) ? ((int32_t)((((int32_t)((((int32_t)x23) - ((int32_t)x24)))) - ((int32_t)(call_8_1))))) : (((int32_t)((((int32_t)((((int32_t)x23) - ((int32_t)x24)))) - ((int32_t)(call_8_1))))) + 1));
        x24 = (int64_t)(v8_2);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        local_98 = 0;
        local_a8 = 0;
        auto v10_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
        sub_5b5b84(&local_98, (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? x27 : *(int64_t*)((char*)(x21) + 0x10)), (((uint64_t)(v10_1) < (uint64_t)(this->i32_12c)) ? v10_1 : this->i32_12c));
        auto call_10_3 = sub_16b526c(this->ptr_100, &local_98);
        local_80 = 0;
        local_90 = 0;
        auto v10_4 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
        sub_5b5b84(&local_80, (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? x27 : *(int64_t*)((char*)(x21) + 0x10)), (((uint64_t)(v10_4) < (uint64_t)(this->i32_13c)) ? v10_4 : this->i32_13c));
        auto call_10_6 = sub_16b526c(this->ptr_100, &local_80);
        x22 = (int64_t)((((int32_t)(((int32_t)(call_10_3)))) - ((int32_t)(call_10_6))));
        x25 = (int64_t)(((int32_t)(((int32_t)x24)) >> 1));
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        x24 = (int64_t)((((int32_t)x22) + ((int32_t)x25)));
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        x8 = (int64_t)(this->i32_130);
        x22 = (int64_t)(((int32_t)x24));
        if (((int32_t)(x8)) != -1) {
            x22 = (int64_t)(((int32_t)x24));
            if (((int32_t)(this->i32_12c)) != ((int32_t)x8)) {
                local_68 = 0;
                local_78 = 0;
                auto v16_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                sub_5b5b84(&local_68, (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? x27 : *(int64_t*)((char*)(x21) + 0x10)), (((uint64_t)(v16_1) < (uint64_t)(x8)) ? v16_1 : x8));
                auto call_16_3 = sub_16b526c(this->ptr_100, &local_68);
                local_50 = 0;
                local_60 = 0;
                auto v16_4 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                sub_5b5b84(&local_50, (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? x27 : *(int64_t*)((char*)(x21) + 0x10)), (((uint64_t)(v16_4) < (uint64_t)(this->i32_13c)) ? v16_4 : this->i32_13c));
                auto call_16_6 = sub_16b526c(this->ptr_100, &local_50);
                x22 = (int64_t)((((int32_t)((((int32_t)(((int32_t)(call_16_3)))) - ((int32_t)(call_16_6))))) + ((int32_t)x25)));
                if (((local_50) & 1) != 0) {
                    operator_delete@plt(local_60);
                }
                if (((local_68) & 1) != 0) {
                    operator_delete@plt(local_78);
                }
            }
        }
        if (((int32_t)(this->u8_128)) != 0) {
            if (((int32_t)(this->u8_175)) != 0) {
                x10 = (int64_t)(this->i32_130);
                goto loc_165f098;
            }
        }
        x10 = (int64_t)(this->i32_130);
        x24 = (int64_t)(((((int32_t)(this->i32_130)) == -1) ? ((int32_t)((((int32_t)x24) + 2))) : ((int32_t)x24)));
        loc_165f098:
        auto v24_1 = ((((int32_t)((((int32_t)(this->i32_4c)) - 8))) < ((int32_t)((((int32_t)x24) & (~((int32_t)(((int32_t)x24)) >> 31)))))) ? ((int32_t)((((int32_t)(this->i32_4c)) - 8))) : ((int32_t)((((int32_t)x24) & (~((int32_t)(((int32_t)x24)) >> 31))))));
        auto v24_2 = ((((int32_t)((((int32_t)(this->i32_4c)) - 8))) < ((int32_t)((((int32_t)x22) & (~((int32_t)(((int32_t)x22)) >> 31)))))) ? ((int32_t)((((int32_t)(this->i32_4c)) - 8))) : ((int32_t)((((int32_t)x22) & (~((int32_t)(((int32_t)x22)) >> 31))))));
        x8 = (int64_t)(v24_1);
        x9 = (int64_t)(v24_2);
        if (((int32_t)x10) != -1) {
            if (((int32_t)x10) != ((int32_t)(this->i32_12c))) goto loc_165f0d4;
        }
        x24 = 0;
        loc_165f0d8:
        auto v28_1 = (((((int32_t)x9) - ((int32_t)(((((int32_t)(this->u8_175)) == 0) ? ((int32_t)x9) : ((int32_t)x8))))) < 0) ? ((int32_t)x9) : ((int32_t)(((((int32_t)(this->u8_175)) == 0) ? ((int32_t)x9) : ((int32_t)x8)))));
        s8 = (float)(simd_scvtf(this->f32_50)); // 0x165f104
        auto call_28_2 = sub_16b5404(this->ptr_100, this->f32_50);
        auto v28_3 = ((((int32_t)((((int32_t)x9) - ((int32_t)(((((int32_t)(this->u8_175)) == 0) ? ((int32_t)x9) : ((int32_t)x8))))))) >= 0) ? ((int32_t)((((int32_t)x9) - ((int32_t)(((((int32_t)(this->u8_175)) == 0) ? ((int32_t)x9) : ((int32_t)x8))))))) : (-((int32_t)((((int32_t)x9) - ((int32_t)(((((int32_t)(this->u8_175)) == 0) ? ((int32_t)x9) : ((int32_t)x8)))))))));
        sub_16b5404(this->ptr_100, ((s8 - call_28_2) * s9));
        sub_16b55bc(this->ptr_100);
        goto loc_165f150;
        loc_165f0d4:
        x24 = (int64_t)(this->i32_fc);
        goto loc_165f0d8;
        // 0x165edc4..0x165f3a8: 377 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 63 basic blocks (6 unwind)
    }

    // vtable[52] @ 0x165ec8c (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_Widget_vfunc_52_0x14cc354(this);
        return this->vfunc_98(0) /* Sexy::EditWidget::vfunc_98 */;
        // 0x165ec8c..0x165ecbc: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[56] @ 0x165ec84 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x165ec84..0x165ec8c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[59] @ 0x165f3b4 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_59(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_Widget_vfunc_59_0x14cc4e4(this);
        this->u8_128 = 0;
        this->i32_134 = 0;
        return this->vfunc_27() /* Sexy::EditWidget::vfunc_27 */;
        // 0x165f3b4..0x165f3e8: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[60] @ 0x165f5dc (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_Widget_vfunc_60_0x14cc4f0(this);
        ((RtObject*)(*(int64_t*)((char*)(this->ptr_20) + 0x80)))->vfunc_105();
        this->u8_175 = 0;
        this->u8_128 = 0;
        return this->vfunc_27() /* Sexy::EditWidget::vfunc_27 */;
        // 0x165f5dc..0x165f624: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0x1661c2c (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vfunc_92(0, ((int32_t)(((int32_t)(arg1))))) /* Sexy::EditWidget::vfunc_92 */;
        return Sexy_Widget_vfunc_61_0x14cc500(this, ((int32_t)(((int32_t)(arg1)))));
        // 0x1661c2c..0x1661c68: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[62] @ 0x1661bc4 (104 bytes, 26 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_62(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(((int32_t)((((int32_t)(x19)) - 65)))) >= (uint64_t)(25)) {
            auto vcall_1_1 = ((RtObject*)(this->ptr_120))->vfunc_3(this->i32_b8, ((int32_t)x19));
            if (((vcall_1_1) & 1) != 0) {
                this->vfunc_92(((int32_t)x19), 0) /* Sexy::EditWidget::vfunc_92 */;
            }
        }
        return Sexy_Widget_vfunc_62_0x14cc504(this, ((int32_t)x19));
        // 0x1661bc4..0x1661c2c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[64] @ 0x1661704 (752 bytes, 188 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_64(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_5c = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_90 = 0;
        auto call_0_1 = sub_14cfd9c(arg2, /* sret_x8= */ &local_80);
        local_68 = 0;
        local_70 = 0;
        local_60 = 0;
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((this + 0xc0));
        x24 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_70 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_60) = *(__int128*)(x8);
        } else {
            auto call_2_1 = sub_5b5b84(&local_60, this->ptr_d0, this->ptr_c8);
            x0 = (int64_t)(call_2_1);
        }
        local_58 = 0;
        local_5c = (int64_t)(((int32_t)((((int32_t)(*(uint8_t*)((char*)(this->ptr_20) + 0x168))) ^ 1))));
        x20 = (int64_t)(this->i32_13c);
        x21 = (int64_t)(this->i32_130);
        x22 = (int64_t)(this->i32_12c);
        if ((uint64_t)(((int32_t)x24)) <= (uint64_t)(3)) {
            switch (((uint32_t)(((int32_t)x24)))) { // jump table @ 0x1c5695c
                case 0: goto loc_16617b8;
                case 1: goto loc_1661810;
                case 2: goto loc_16617dc;
                case 3: goto loc_16617fc;
                default: goto loc_16618b0;
            }
            loc_16617b8:
            local_50 = 0;
            local_40 = 0;
            if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
                local_50 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                *(__int128*)(&local_40) = *(__int128*)(arg2);
            } else {
                sub_5b5b84(&local_40, *(int64_t*)((char*)(arg2) + 0x10), *(int64_t*)((char*)(arg2) + 0x8));
            }
            sub_1660f3c(this, &local_40, 0, &local_5c, &local_58);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
        }
        loc_16618b0:
        local_0 = 0;
        local_10 = 0;
        if (((local_60) & 1) == 0) {
            local_10 = (int64_t)(local_70);
            *(__int128*)(&local_0) = *(__int128*)(&local_60);
        } else {
            sub_5b5b84(sp, local_70, local_68);
        }
        auto call_24_1 = sub_1661464(this, sp, ((int32_t)x22), ((int32_t)x21), ((int32_t)x20), local_5c, local_58);
        x0 = (int64_t)(call_24_1);
        if (((local_0) & 1) != 0) {
            auto call_25_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_25_1);
        }
        loc_1661910:
        if (((local_60) & 1) != 0) {
            loc_1661918:
            auto call_27_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_27_1);
        }
        loc_1661920:
        if (((local_80) & 1) != 0) {
            auto call_29_1 = operator_delete@plt(local_90);
            x0 = (int64_t)(call_29_1);
        }
        return x0;
        loc_16617dc:
        if (((int32_t)(this->u8_12b)) != 0) {
            this->i32_130 = -1;
            this->u8_12b = 0;
            if (((local_60) & 1) != 0) goto loc_1661918;
            goto loc_1661920;
        }
        goto loc_1661910;
        loc_16617fc:
        sub_1660a0c(this, 1, &local_58);
        goto loc_16618b0;
        loc_1661810:
        local_30 = 0;
        local_20 = 0;
        if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(arg2);
        } else {
            sub_5b5b84(&local_20, *(int64_t*)((char*)(arg2) + 0x10), *(int64_t*)((char*)(arg2) + 0x8));
        }
        sub_1660f3c(this, &local_20, 1, &local_5c, &local_58);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((int32_t)(local_5c)) == 0) {
            this->u8_12b = 1;
        }
        goto loc_16618b0;
        // 0x1661704..0x16619f4: 188 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 48 basic blocks (5 unwind)
    }

    // vtable[65] @ 0x1662694 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_65(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_Widget_vfunc_65_0x14cc568(this);
        return sub_14e6a8c(*(int64_t*)((char*)(this->ptr_20) + 0x80), 3);
        // 0x1662694..0x16626c0: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[66] @ 0x16626c0 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_66(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_Widget_vfunc_66_0x14cc56c(this);
        return sub_14e6a8c(*(int64_t*)((char*)(this->ptr_20) + 0x80), 0);
        // 0x16626c0..0x16626ec: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[68] @ 0x8b65a0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Sexy_Widget_vfunc_68_0x14cc574(this);
        // 0x8b65a0..0x8b65a4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[69] @ 0x166220c (216 bytes, 54 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_69(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = Sexy_Widget_vfunc_69_0x14cc5b8(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg4)));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(this->u8_175)) != 0) {
            this->i32_130 = -1;
            this->u8_12b = 0;
            auto vcall_1_1 = this->vfunc_97(((int32_t)x22), ((int32_t)x21)) /* Sexy::EditWidget::vfunc_97 */;
            this->i32_12c = ((int32_t)(vcall_1_1));
            if (((int32_t)x20) > 1) {
                this->u8_12a = 1;
                this->vfunc_93() /* Sexy::EditWidget::vfunc_93 */;
            }
            this->vfunc_27() /* Sexy::EditWidget::vfunc_27 */;
            this->vfunc_98(0) /* Sexy::EditWidget::vfunc_98 */;
            x0 = (int64_t)(*(int64_t*)((char*)(this->ptr_20) + 0x80));
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(this->ptr_20) + 0x80)));
            if (((int32_t)(this->u8_190)) == 0) goto loc_16622d0;
            x1 = (int64_t)(*(int64_t*)((char*)(x8) + 0x340));
            goto loc_16622d4;
        }
        return x0;
        loc_16622d0:
        x1 = (int64_t)(*(int64_t*)((char*)(x8) + 0x338));
        loc_16622d4:
        return ((auto(*)(...))(x1))(x0);
        // 0x166220c..0x16622e4: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[70] @ 0x8b65a4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Sexy_Widget_vfunc_70_0x14cc5bc(this);
        // 0x8b65a4..0x8b65a8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[71] @ 0x8b65a8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Sexy_Widget_vfunc_71_0x14cc5c0(this);
        // 0x8b65a8..0x8b65ac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[72] @ 0x16622e4 (460 bytes, 115 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_72(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = Sexy_Widget_vfunc_72_0x14cc650(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(this->u8_74)) != 0) {
            if (((int32_t)(this->u8_175)) == 0) goto loc_16623c0;
            loc_1662328: // loop header
            if (((int32_t)(this->i32_130)) == ((int32_t)(this->i32_12c))) {
                this->i32_130 = -1;
                this->u8_12b = 0;
            }
            if (((int32_t)(this->u8_12a)) != 0) {
                this->i32_130 = -1;
                this->u8_12b = 0;
                auto vcall_5_1 = this->vfunc_97(((int32_t)x21), ((int32_t)x20)) /* Sexy::EditWidget::vfunc_97 */;
                this->i32_12c = ((int32_t)(vcall_5_1));
                this->u8_12a = 0;
                this->vfunc_93() /* Sexy::EditWidget::vfunc_93 */;
            }
            auto vcall_6_1 = this->vfunc_27() /* Sexy::EditWidget::vfunc_27 */;
            x0 = (int64_t)(vcall_6_1);
        }
        return x0;
        loc_16623c0:
        this->u8_175 = 1;
        auto vcall_9_1 = this->vfunc_97(((int32_t)x21), ((int32_t)x20)) /* Sexy::EditWidget::vfunc_97 */;
        this->i32_12c = ((int32_t)(vcall_9_1));
        this->vfunc_98(0) /* Sexy::EditWidget::vfunc_98 */;
        x0 = (int64_t)(*(int64_t*)((char*)(this->ptr_20) + 0x80));
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(this->ptr_20) + 0x80)));
        if (((int32_t)(this->u8_190)) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x340));
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x338));
        }
        ((auto(*)(...))(x8))(x0);
        sub_5ba964((this + 376), ((((this->u8_c0) & 1) == 0) ? (this + 196) : this->ptr_d0), ((((this->u8_c0) & 1) == 0) ? ((uint64_t)(this->u8_c0) >> 1) : this->ptr_c8));
        if (((int32_t)(this->u8_174)) == 0) goto loc_1662328;
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, g_data_0x1c48058, 0);
        this->vfunc_95(sp, 1) /* Sexy::EditWidget::vfunc_95 */;
        if (((local_0) & 1) == 0) goto loc_1662328;
        operator_delete@plt(local_10);
        goto loc_1662328;
        // 0x16622e4..0x16624b0: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // vtable[73] @ 0x16625f8 (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_73(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = Sexy_Widget_vfunc_73_0x14cc654(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(this->u8_175)) != 0) {
            if (((int32_t)(this->i32_130)) == -1) {
                this->u8_12b = 0;
                this->i32_130 = ((int32_t)(this->i32_12c));
            }
            auto vcall_3_1 = this->vfunc_97(((int32_t)x21), ((int32_t)x20)) /* Sexy::EditWidget::vfunc_97 */;
            this->i32_12c = ((int32_t)(vcall_3_1));
            this->vfunc_27() /* Sexy::EditWidget::vfunc_27 */;
            return this->vfunc_98(0) /* Sexy::EditWidget::vfunc_98 */;
        }
        return x0;
        // 0x16625f8..0x1662694: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[92] @ 0x165fa34 (4056 bytes, 1014 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_dc = 0, local_e0 = 0, local_f0 = 0, local_f8 = 0;
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)(((int32_t)(arg1)))) - 16)))), (uint32_t)2U); // 0x165fa6c
        x0 = (int64_t)(this);
        x24 = (int64_t)(((int32_t)(arg2)));
        x25 = (int64_t)(((int32_t)(arg1)));
        if ((nzcv & 2u) != 0u) {
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x25)), (uint32_t)240U); // 0x165fa78
            if ((nzcv & 4u) == 0u) {
                local_dc = 0;
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(uint8_t*)((char*)(this->ptr_20) + 0x168)))), (uint32_t)0U); // 0x165fa90
                local_d8 = (int64_t)(((int32_t)(((nzcv & 4u) != 0u))));
                x21 = (int64_t)(*(uint8_t*)((char*)(this->ptr_20) + 0x169));
                x23 = (int64_t)(*(uint8_t*)((char*)(this->ptr_20) + 0x168));
                if (((int32_t)(x23)) != 0) {
                    nzcv = arm64_add_nzcv32((uint32_t)(((int32_t)(this->i32_130))), (uint32_t)1U); // 0x165faa4
                    if ((nzcv & 4u) != 0u) {
                        this->u8_12b = 0;
                        this->i32_130 = ((int32_t)(this->i32_12c));
                    }
                }
                local_c8 = 0;
                local_d0 = 0;
                local_c0 = 0;
                x20 = (int64_t)((this + 0xc0));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                    local_d0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                    *(__int128*)(&local_c0) = *(__int128*)(x20);
                } else {
                    sub_5b5b84(&local_c0, this->ptr_d0, this->ptr_c8);
                }
                local_14 = (int64_t)(((int32_t)(this->i32_12c)));
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)x24) - 3)))), (uint32_t)23U); // 0x165fb04
                local_10 = (int64_t)(((int32_t)(this->i32_13c)));
                x8 = (int64_t)((((int32_t)x24) - 3));
                x22 = (int64_t)(this->i32_130);
                x27 = (int64_t)((this + 300));
                x28 = (int64_t)((this + 304));
                if ((nzcv & 6u) != 2u) {
                    switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c56860) + (x8 << 2)) + g_data_0x1c56860)))))) { // jump table @ 0x1c56860
                        case 0: case 21: goto loc_165fb28;
                        case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 20: case 22: goto loc_165fea0;
                        case 19: goto loc_165fbf4;
                        case 23: goto loc_165fbc0;
                        default: goto loc_165fea0;
                    }
                    loc_165fb28:
                    nzcv = arm64_add_nzcv32((uint32_t)(((int32_t)x22)), (uint32_t)1U); // 0x165fb2c
                    x23 = (int64_t)(local_14);
                    if ((nzcv & 4u) != 0u) goto loc_16606e4;
                    nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x22)), (uint32_t)(((int32_t)x23))); // 0x165fb34
                    if ((nzcv & 4u) != 0u) goto loc_16606e4;
                    nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x23)), (uint32_t)(((int32_t)x22))); // 0x165fb40
                    x25 = (int64_t)(*(int64_t*)((char*)(this->ptr_20) + 0x80));
                    if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) goto loc_165ff94;
                    auto call_13_1 = sub_165eb84(this);
                    local_88 = 0;
                    local_90 = 0;
                    local_98 = 0;
                    nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)(*(uint8_t*)(call_13_1))) & 1))); // 0x165fb70
                    auto v13_2 = (((nzcv & 4u) != 0u) ? ((uint64_t)(*(uint8_t*)(call_13_1)) >> 1) : *(int64_t*)((char*)(call_13_1) + 0x8));
                    nzcv = arm64_sub_nzcv64((uint64_t)(v13_2), (uint64_t)(*(int32_t*)(x27))); // 0x165fb78
                    x0 = (int64_t)(call_13_1);
                    x8 = (int64_t)(*(int32_t*)(x27));
                    x9 = (int64_t)(*(int32_t*)(x28));
                    x10 = (int64_t)(*(uint8_t*)(call_13_1));
                    x11 = (int64_t)((v13_2 - *(int32_t*)(x27)));
                    if ((nzcv & 2u) == 0u) goto loc_166082c;
                    nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)x10) & 1))); // 0x165fb88
                    nzcv = arm64_sub_nzcv64((uint64_t)(x11), (uint64_t)(x9)); // 0x165fb90
                    sub_5b5b84(&local_88, ((((nzcv & 4u) != 0u) ? (x0 + 4) : *(int64_t*)((char*)(x0) + 0x10)) + (x8 << 2)), (((nzcv & 2u) == 0u) ? x11 : x9));
                    sub_14cfd64(&local_88, /* sret_x8= */ &local_a0);
                    sub_14e6a6c(x25, &local_a0);
                    goto loc_1660004;
                }
                loc_165fea0:
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)x25) - 8)))), (uint32_t)38U); // 0x165fea4
                x8 = (int64_t)((((int32_t)x25) - 8));
                if ((nzcv & 6u) != 2u) {
                    switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c568c0) + (x8 << 2)) + g_data_0x1c568c0)))))) { // jump table @ 0x1c568c0
                        case 0: goto loc_16605d0;
                        case 1: case 3: case 4: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 30: case 32: case 33: case 34: case 35: case 36: case 37: goto loc_166031c;
                        case 2: case 5: goto loc_165fec0;
                        case 27: goto loc_16604e8;
                        case 28: goto loc_16605e8;
                        case 29: goto loc_1660428;
                        case 31: goto loc_16604f8;
                        case 38: goto loc_16604d0;
                        default: goto loc_16601d0;
                    }
                    loc_16605d0:
                    sub_1660a0c(this, 1, &local_dc);
                    x23 = (int64_t)(local_14);
                    goto loc_16606e4;
                }
                loc_16601d0:
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x25)), (uint32_t)241U); // 0x16601d0
                if ((nzcv & 4u) != 0u) {
                    auto vcall_69_1 = this->vfunc_95((this + 376), 1) /* Sexy::EditWidget::vfunc_95 */;
                    x0 = (int64_t)(vcall_69_1);
                    x20 = (int64_t)((this + 376));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) goto loc_166063c;
                    *(int32_t*)((char*)(x20) + 0x4) = 0;
                    *(uint8_t*)(x20) = 0;
                    goto loc_1660648;
                }
                loc_166031c:
                local_40 = 0;
                local_48 = 0;
                local_50 = 0;
                local_40 = 2;
                wmemset@plt((&local_40 | 4), ((int32_t)x24), 1);
                local_48 = 0;
                sub_1660f3c(this, &local_40, 0, &local_d8, &local_dc);
                x23 = (int64_t)(local_14);
                if (((local_40) & 1) != 0) {
                    x0 = (int64_t)(local_50);
                    loc_16606e0:
                    operator_delete@plt(x0);
                }
                loc_16606e4: // loop header
                local_20 = 0;
                local_30 = 0;
                if (((local_c0) & 1) == 0) {
                    local_30 = (int64_t)(local_d0);
                    *(__int128*)(&local_20) = *(__int128*)(&local_c0);
                } else {
                    sub_5b5b84(&local_20, local_d0, local_c8);
                }
                sub_1661464(this, &local_20, ((int32_t)x23), ((int32_t)x22), local_10, local_d8, local_dc);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                x0 = (int64_t)(this->ptr_120);
                if (x0 != 0) {
                    auto vcall_147_1 = x0->vfunc_6(x20);
                    x0 = (int64_t)(vcall_147_1);
                }
                if (((local_c0) & 1) != 0) {
                    loc_1660764:
                    auto call_149_1 = operator_delete@plt(local_d0);
                    x0 = (int64_t)(call_149_1);
                }
            }
        }
        loc_166076c:
        return x0;
        loc_165fbc0:
        this->i32_170 = -1;
        local_a8 = 0;
        local_b0 = 0;
        local_a0 = 0;
        if (((this->u8_c0) & 1) == 0) {
            local_b0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            *(__int128*)(&local_a0) = *(__int128*)(x20);
            x21 = (int64_t)(((int32_t)x22));
            x23 = (int64_t)(local_14);
        } else {
            sub_5b5b84(&local_a0, this->ptr_d0, this->ptr_c8);
            x21 = (int64_t)(*(int32_t*)(x28));
            x23 = (int64_t)(*(int32_t*)(x27));
        }
        nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)(this->u8_150)) & 1))); // 0x165ff20
        sub_5ba964(x20, (((nzcv & 4u) != 0u) ? (this + 340) : this->ptr_160), (((nzcv & 4u) != 0u) ? ((uint64_t)(this->u8_150) >> 1) : this->ptr_158));
        nzcv = arm64_sub_nzcv64((uint64_t)((this + 336)), (uint64_t)(&local_a0)); // 0x165ff44
        *(int64_t*)(x27) = this->ptr_168;
        x0 = (int64_t)((this + 336));
        x8 = (int64_t)(&local_a0);
        if ((nzcv & 4u) == 0u) {
            nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)(local_a0)) & 1))); // 0x165ff5c
            sub_5ba964(x0, (((nzcv & 4u) != 0u) ? (x8 | 4) : local_b0), (((nzcv & 4u) != 0u) ? ((uint64_t)(local_a0) >> 1) : local_a8));
        }
        this->i32_168 = ((int32_t)x23);
        this->i32_16c = ((int32_t)x21);
        local_d8 = 0;
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        x23 = (int64_t)(local_14);
        goto loc_16606e4;
        loc_165fbf4:
        sub_14e6a7c(*(int64_t*)((char*)(this->ptr_20) + 0x80), /* sret_x8= */ &local_88);
        sub_14cfd1c(&local_88, /* sret_x8= */ &local_a0);
        if (((local_88) & 1) != 0) {
            operator_delete@plt(local_98);
        }
        nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)(local_a0)) & 1))); // 0x165fc28
        x8 = (int64_t)(((nzcv & 4u) != 0u));
        x9 = (int64_t)(local_a0);
        if ((x8 ? ((uint64_t)(x9) >> 1) : local_a8) != 0) {
            local_88 = 0;
            local_90 = 0;
            local_98 = 0;
            local_8 = (int64_t)((&local_88 | 4));
            x23 = 0;
            x24 = (int64_t)((&local_a0 | 4));
            loc_165fc5c: // loop header
            nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)x8) & 1))); // 0x165fc60
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(int32_t*)((char*)((((nzcv & 4u) == 0u) ? x24 : local_b0)) + (x23 << 2))))), (uint32_t)10U); // 0x165fc6c
            nzcv = (((nzcv & 4u) == 0u)) ? arm64_sub_nzcv32((uint32_t)(((int32_t)(*(int32_t*)((char*)((((nzcv & 4u) == 0u) ? x24 : local_b0)) + (x23 << 2))))), (uint32_t)(13U)) : 0x4u; // 0x165fc70
            if ((nzcv & 4u) == 0u) {
                auto call_22_1 = sub_16b5628(this->ptr_100);
                if (((int32_t)(call_22_1)) != 0) {
                    nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)(local_a0)) & 1))); // 0x165fc98
                    auto vcall_23_1 = ((RtObject*)(this->ptr_120))->vfunc_4(this->i32_b8, *(int32_t*)((char*)((((nzcv & 4u) != 0u) ? x24 : local_b0)) + (x23 << 2)));
                    if (((vcall_23_1) & 1) != 0) {
                        nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)(local_a0)) & 1))); // 0x165fcb8
                        x8 = (int64_t)(local_88);
                        x21 = (int64_t)(*(int32_t*)((char*)((((nzcv & 4u) != 0u) ? x24 : local_b0)) + (x23 << 2)));
                        if (((x8) & 1) != 0) {
                            nzcv = arm64_sub_nzcv64((uint64_t)(local_90), (uint64_t)(((local_88 & 0xfffffffffffffffe) - 1))); // 0x165fcd8
                            x1 = (int64_t)(((local_88 & 0xfffffffffffffffe) - 1));
                            x25 = (int64_t)(local_90);
                            if ((nzcv & 4u) != 0u) goto loc_165fcf4;
                            goto loc_165fd14;
                        }
                        nzcv = arm64_sub_nzcv64((uint64_t)(((uint64_t)(x8) >> 1)), (uint64_t)(4)); // 0x165fcec
                        x1 = 4;
                        x25 = (int64_t)(((uint64_t)(x8) >> 1));
                        if ((nzcv & 4u) != 0u) {
                            loc_165fcf4:
                            sub_9a8328(&local_88, x1, 1, x1, x1, 0, 0);
                            x8 = (int64_t)(local_88);
                        }
                        loc_165fd14:
                        if ((((int32_t)x8) & 1) != 0) {
                            local_90 = (int64_t)((x25 + 1));
                            x8 = (int64_t)(local_98);
                        } else {
                            local_88 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x25) << 1))) + 2))));
                            x8 = (int64_t)(local_8);
                        }
                        *(int32_t*)((x8 + (x25 << 2))) = ((int32_t)x21);
                        *(int32_t*)((char*)((x8 + (x25 << 2))) + 0x4) = 0;
                    }
                }
                nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)(local_a0)) & 1))); // 0x165fd4c
                nzcv = arm64_sub_nzcv64((uint64_t)((x23 + 1)), (uint64_t)((((nzcv & 4u) != 0u) ? ((uint64_t)(local_a0) >> 1) : local_a8))); // 0x165fd5c
                x8 = (int64_t)(((nzcv & 4u) != 0u));
                x23 = (int64_t)((x23 + 1));
                if ((nzcv & 2u) == 0u) goto loc_165fc5c;
            }
            nzcv = arm64_add_nzcv32((uint32_t)(((int32_t)(*(int32_t*)(x28)))), (uint32_t)1U); // 0x165fd68
            x8 = (int64_t)(*(int32_t*)(x28));
            if ((nzcv & 4u) != 0u) goto loc_1660208;
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x8)), (uint32_t)(((int32_t)(this->i32_12c)))); // 0x165fd78
            local_70 = 0;
            local_78 = 0;
            local_80 = 0;
            nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)(this->u8_c0)) & 1))); // 0x165fd94
            nzcv = arm64_sub_nzcv64((uint64_t)((((nzcv & 4u) != 0u) ? ((uint64_t)(this->u8_c0) >> 1) : this->ptr_c8)), (uint64_t)(*(int32_t*)((((((nzcv >> 3) & 1u) != (nzcv & 1u))) ? x28 : x27)))); // 0x165fda4
            auto v35_1 = (((nzcv & 2u) == 0u) ? (((nzcv & 4u) != 0u) ? ((uint64_t)(this->u8_c0) >> 1) : this->ptr_c8) : *(int32_t*)((((((nzcv >> 3) & 1u) != (nzcv & 1u))) ? x28 : x27)));
            sub_5b5b84(&local_70, (((nzcv & 4u) != 0u) ? (x20 + 4) : this->ptr_d0), v35_1);
            nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)(local_88)) & 1))); // 0x165fdc4
            auto call_35_3 = sub_5b7308(&local_70, (((nzcv & 4u) != 0u) ? (&local_88 | 4) : local_98), (((nzcv & 4u) != 0u) ? ((uint64_t)(local_88) >> 1) : local_90));
            local_f0 = (int64_t)(*(int64_t*)((char*)(call_35_3) + 0x10));
            *(__int128*)(&local_e0) = *(__int128*)(call_35_3);
            *(int64_t*)(call_35_3) = 0;
            *(int64_t*)((char*)(call_35_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_35_3) + 0x10) = 0;
            local_58 = 0;
            local_60 = 0;
            local_68 = 0;
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(this->i32_12c))), (uint32_t)(((int32_t)(this->i32_130)))); // 0x165fe0c
            nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)(this->u8_c0)) & 1))); // 0x165fe18
            auto v35_4 = ((int32_t)((((((nzcv >> 3) & 1u) != (nzcv & 1u))) ? ((int32_t)(this->i32_130)) : ((int32_t)(this->i32_12c)))));
            nzcv = arm64_sub_nzcv64((uint64_t)((((nzcv & 4u) != 0u) ? ((uint64_t)(this->u8_c0) >> 1) : this->ptr_c8)), (uint64_t)(v35_4)); // 0x165fe24
            x8 = (int64_t)(this->u8_c0);
            x9 = (int64_t)(v35_4);
            x21 = (int64_t)((x20 + 4));
            if ((nzcv & 2u) == 0u) goto loc_1660844;
            nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)x8) & 1))); // 0x165fe30
            sub_5b5b84(&local_58, ((((nzcv & 4u) != 0u) ? x21 : this->ptr_d0) + (x9 << 2)));
            nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)(local_58)) & 1))); // 0x165fe54
            auto call_36_2 = sub_5b7308(&local_e0, (((nzcv & 4u) != 0u) ? (&local_58 | 4) : local_68), (((nzcv & 4u) != 0u) ? ((uint64_t)(local_58) >> 1) : local_60));
            *(int64_t*)((char*)(&local_e0) + 0x1f) = *(int64_t*)((char*)(call_36_2) + 0x8);
            local_f8 = (int64_t)(*(int64_t*)((char*)(call_36_2) + 0x1));
            *(int64_t*)(call_36_2) = 0;
            *(int64_t*)((char*)(call_36_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_36_2) + 0x10) = 0;
            x21 = (int64_t)(*(uint8_t*)(call_36_2));
            x23 = (int64_t)(*(int64_t*)((char*)(call_36_2) + 0x10));
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) goto loc_1660370;
            *(int32_t*)((char*)(x20) + 0x4) = 0;
            *(uint8_t*)(x20) = 0;
            goto loc_166037c;
        }
        x23 = (int64_t)(local_14);
        if (((int32_t)((((int32_t)x9) & 1))) == 0) {
        } else {
            loc_16606dc:
            x0 = (int64_t)(local_b0);
            goto loc_16606e0;
        }
        goto loc_16606e4;
        loc_165fec0:
        ((RtObject*)(*(int64_t*)((char*)(this->ptr_20) + 0x80)))->vfunc_105();
        x8 = (int64_t)(*(uint8_t*)(x20));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_16605fc;
            loc_165fee4: // loop header
            this->vfunc_95((this + 376), 1) /* Sexy::EditWidget::vfunc_95 */;
            goto loc_1660614;
        }
        if (this->ptr_c8 == 0) goto loc_165fee4;
        loc_16605fc:
        ((RtObject*)(this->ptr_120))->vfunc_2(this->i32_b8, x20);
        loc_1660614:
        auto vcall_126_1 = ((RtObject*)(*(int64_t*)((this + 288))))->vfunc_7();
        x0 = (int64_t)(vcall_126_1);
        if (((this->u8_178) & 1) == 0) {
            this->i32_17c = 0;
            this->u8_178 = 0;
        } else {
            loc_166063c:
            *(int32_t*)(this->ptr_188) = 0;
            this->ptr_180 = 0;
        }
        loc_1660648:
        this->u8_175 = 0;
        if (((local_c0) & 1) == 0) {
            goto loc_166076c;
        }
        goto loc_1660764;
        loc_165ff94:
        auto call_49_1 = sub_165eb84(this);
        local_88 = 0;
        local_90 = 0;
        local_98 = 0;
        nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)(*(uint8_t*)(call_49_1))) & 1))); // 0x165ffb8
        auto v49_2 = (((nzcv & 4u) != 0u) ? ((uint64_t)(*(uint8_t*)(call_49_1)) >> 1) : *(int64_t*)((char*)(call_49_1) + 0x8));
        nzcv = arm64_sub_nzcv64((uint64_t)(v49_2), (uint64_t)(*(int32_t*)(x28))); // 0x165ffc0
        x0 = (int64_t)(call_49_1);
        x8 = (int64_t)(*(int32_t*)(x28));
        x9 = (int64_t)(*(int32_t*)(x27));
        x10 = (int64_t)(*(uint8_t*)(call_49_1));
        x11 = (int64_t)((v49_2 - *(int32_t*)(x28)));
        if ((nzcv & 2u) != 0u) {
            nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)x10) & 1))); // 0x165ffd0
            nzcv = arm64_sub_nzcv64((uint64_t)(x11), (uint64_t)(x9)); // 0x165ffd8
            sub_5b5b84(&local_88, ((((nzcv & 4u) != 0u) ? (x0 + 4) : *(int64_t*)((char*)(x0) + 0x10)) + (x8 << 2)), (((nzcv & 2u) == 0u) ? x11 : x9));
            sub_14cfd64(&local_88, /* sret_x8= */ &local_a0);
            sub_14e6a6c(x25, &local_a0);
            loc_1660004:
            if (((local_a0) & 1) == 0) {
                if (((local_88) & 1) != 0) goto loc_1660034;
                loc_1660014: // loop header
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x24)), (uint32_t)3U); // 0x1660014
                if ((nzcv & 4u) == 0u) goto loc_1660044;
                loc_166001c: // loop header
                local_d8 = 0;
                goto loc_16606e4;
            }
            operator_delete@plt(local_b0);
            if (((local_88) & 1) == 0) goto loc_1660014;
            loc_1660034:
            operator_delete@plt(local_98);
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x24)), (uint32_t)3U); // 0x166003c
            if ((nzcv & 4u) != 0u) goto loc_166001c;
            loc_1660044:
            local_a0 = 0;
            local_a8 = 0;
            local_b0 = 0;
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(this->i32_130))), (uint32_t)(((int32_t)(this->i32_12c)))); // 0x1660058
            nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)(this->u8_c0)) & 1))); // 0x1660064
            auto v57_1 = ((int32_t)((((((nzcv >> 3) & 1u) != (nzcv & 1u))) ? ((int32_t)(this->i32_130)) : ((int32_t)(this->i32_12c)))));
            nzcv = arm64_sub_nzcv64((uint64_t)((((nzcv & 4u) != 0u) ? ((uint64_t)(this->u8_c0) >> 1) : this->ptr_c8)), (uint64_t)(v57_1)); // 0x166007c
            sub_5b5b84(&local_a0, (((nzcv & 4u) != 0u) ? (x20 + 4) : this->ptr_d0), (((nzcv & 2u) == 0u) ? (((nzcv & 4u) != 0u) ? ((uint64_t)(this->u8_c0) >> 1) : this->ptr_c8) : v57_1));
            local_88 = 0;
            local_90 = 0;
            local_98 = 0;
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(this->i32_12c))), (uint32_t)(((int32_t)(this->i32_130)))); // 0x16600a4
            nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)(this->u8_c0)) & 1))); // 0x16600b0
            auto v57_3 = ((int32_t)((((((nzcv >> 3) & 1u) != (nzcv & 1u))) ? ((int32_t)(this->i32_130)) : ((int32_t)(this->i32_12c)))));
            nzcv = arm64_sub_nzcv64((uint64_t)((((nzcv & 4u) != 0u) ? ((uint64_t)(this->u8_c0) >> 1) : this->ptr_c8)), (uint64_t)(v57_3)); // 0x16600bc
            x8 = (int64_t)(this->u8_c0);
            x9 = (int64_t)(v57_3);
            x21 = (int64_t)((x20 + 4));
            if ((nzcv & 2u) == 0u) goto loc_166083c;
            nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)x8) & 1))); // 0x16600c8
            sub_5b5b84(&local_88, ((((nzcv & 4u) != 0u) ? x21 : this->ptr_d0) + (x9 << 2)));
            nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)(local_88)) & 1))); // 0x16600ec
            auto call_58_2 = sub_5b7308(&local_a0, (((nzcv & 4u) != 0u) ? (&local_88 | 4) : local_98), (((nzcv & 4u) != 0u) ? ((uint64_t)(local_88) >> 1) : local_90));
            *(int64_t*)((char*)(&local_e0) + 0x7) = *(int64_t*)((char*)(call_58_2) + 0x8);
            local_e0 = (int64_t)(*(int64_t*)((char*)(call_58_2) + 0x1));
            *(int64_t*)(call_58_2) = 0;
            *(int64_t*)((char*)(call_58_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_58_2) + 0x10) = 0;
            x21 = (int64_t)(*(uint8_t*)(call_58_2));
            x23 = (int64_t)(*(int64_t*)((char*)(call_58_2) + 0x10));
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                *(int32_t*)((char*)(x20) + 0x4) = 0;
                *(uint8_t*)(x20) = 0;
            } else {
                *(int32_t*)(this->ptr_d0) = 0;
                this->ptr_c8 = 0;
            }
            sub_5b5f6c(x20, 0);
            this->u8_c0 = ((int32_t)x21);
            this->ptr_c8 = *(int64_t*)((char*)(&local_e0) + 0x7);
            this->ptr_d0 = x23;
            this->ptr_c1 = local_e0;
            *(int64_t*)((char*)(&local_e0) + 0x7) = 0;
            local_e0 = 0;
            if (((local_88) & 1) != 0) {
                operator_delete@plt(local_98);
            }
            x23 = (int64_t)(local_14);
            if (((local_a0) & 1) != 0) {
                operator_delete@plt(local_b0);
            }
            this->u8_12b = 0;
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(this->i32_130))), (uint32_t)(((int32_t)(this->i32_12c)))); // 0x16601b8
            this->i32_130 = -1;
            this->i32_12c = ((int32_t)((((((nzcv >> 3) & 1u) != (nzcv & 1u))) ? ((int32_t)(this->i32_130)) : ((int32_t)(this->i32_12c)))));
            local_dc = 1;
            goto loc_16606e4;
        }
        throw_length_error_0x6aab58(&local_88);
        loc_1660208:
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)(this->u8_c0)) & 1))); // 0x1660224
        nzcv = arm64_sub_nzcv64((uint64_t)((((nzcv & 4u) != 0u) ? ((uint64_t)(this->u8_c0) >> 1) : this->ptr_c8)), (uint64_t)(this->i32_12c)); // 0x1660230
        auto v71_1 = (((nzcv & 2u) == 0u) ? (((nzcv & 4u) != 0u) ? ((uint64_t)(this->u8_c0) >> 1) : this->ptr_c8) : this->i32_12c);
        sub_5b5b84(&local_70, (((nzcv & 4u) != 0u) ? (x20 + 4) : this->ptr_d0), v71_1);
        nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)(local_88)) & 1))); // 0x1660250
        auto call_71_3 = sub_5b7308(&local_70, (((nzcv & 4u) != 0u) ? (&local_88 | 4) : local_98), (((nzcv & 4u) != 0u) ? ((uint64_t)(local_88) >> 1) : local_90));
        local_f0 = (int64_t)(*(int64_t*)((char*)(call_71_3) + 0x10));
        *(__int128*)(&local_e0) = *(__int128*)(call_71_3);
        *(int64_t*)(call_71_3) = 0;
        *(int64_t*)((char*)(call_71_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_71_3) + 0x10) = 0;
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)(this->u8_c0)) & 1))); // 0x1660298
        nzcv = arm64_sub_nzcv64((uint64_t)((((nzcv & 4u) != 0u) ? ((uint64_t)(this->u8_c0) >> 1) : this->ptr_c8)), (uint64_t)(this->i32_12c)); // 0x16602a0
        x8 = (int64_t)(this->i32_12c);
        x9 = (int64_t)(this->u8_c0);
        x21 = (int64_t)((x20 + 4));
        if ((nzcv & 2u) != 0u) {
            nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)x9) & 1))); // 0x16602ac
            sub_5b5b84(&local_58, ((((nzcv & 4u) != 0u) ? x21 : this->ptr_d0) + (x8 << 2)));
            nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)(local_58)) & 1))); // 0x16602d0
            auto call_72_2 = sub_5b7308(&local_e0, (((nzcv & 4u) != 0u) ? (&local_58 | 4) : local_68), (((nzcv & 4u) != 0u) ? ((uint64_t)(local_58) >> 1) : local_60));
            *(int64_t*)((char*)(&local_e0) + 0x1f) = *(int64_t*)((char*)(call_72_2) + 0x8);
            local_f8 = (int64_t)(*(int64_t*)((char*)(call_72_2) + 0x1));
            *(int64_t*)(call_72_2) = 0;
            *(int64_t*)((char*)(call_72_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_72_2) + 0x10) = 0;
            x21 = (int64_t)(*(uint8_t*)(call_72_2));
            x23 = (int64_t)(*(int64_t*)((char*)(call_72_2) + 0x10));
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                *(int32_t*)((char*)(x20) + 0x4) = 0;
                *(uint8_t*)(x20) = 0;
            } else {
                *(int32_t*)(this->ptr_d0) = 0;
                this->ptr_c8 = 0;
            }
            sub_5b5f6c(x20, 0);
            this->u8_c0 = ((int32_t)x21);
            this->ptr_c8 = *(int64_t*)((char*)(&local_e0) + 0x1f);
            this->ptr_d0 = x23;
            this->ptr_c1 = local_f8;
            *(int64_t*)((char*)(&local_e0) + 0x1f) = 0;
            local_f8 = 0;
            if (((local_58) & 1) != 0) {
                operator_delete@plt(local_68);
            }
            x23 = (int64_t)(local_14);
            if (((local_e0) & 1) == 0) {
                if (((local_70) & 1) != 0) goto loc_16607ac;
                loc_16606b4: // loop header
                x8 = (int64_t)(local_88);
                if (((x8) & 1) != 0) goto loc_1660404;
                loc_16606bc: // loop header
                *(int32_t*)(x27) = ((int32_t)((((int32_t)(*(int32_t*)(x27))) + ((uint32_t)(((int32_t)x8)) >> 1))));
                local_dc = 1;
                loc_16606d0:
                if (((int32_t)((((int32_t)(local_a0)) & 1))) == 0) goto loc_16606e4;
                goto loc_16606dc;
            }
            operator_delete@plt(local_f0);
            if (((local_70) & 1) == 0) goto loc_16606b4;
            loc_16607ac:
            operator_delete@plt(local_80);
            x8 = (int64_t)(local_88);
            if (((x8) & 1) == 0) goto loc_16606bc;
            goto loc_1660404;
        }
        throw_length_error_0x6aab58(&local_58);
        loc_1660370:
        *(int32_t*)(this->ptr_d0) = 0;
        this->ptr_c8 = 0;
        loc_166037c:
        sub_5b5f6c(x20, 0);
        this->u8_c0 = ((int32_t)x21);
        this->ptr_c8 = *(int64_t*)((char*)(&local_e0) + 0x1f);
        this->ptr_d0 = x23;
        this->ptr_c1 = local_f8;
        *(int64_t*)((char*)(&local_e0) + 0x1f) = 0;
        local_f8 = 0;
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        x23 = (int64_t)(local_14);
        if (((local_e0) & 1) != 0) {
            operator_delete@plt(local_f0);
        }
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        this->i32_130 = -1;
        this->u8_12b = 0;
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(this->i32_130))), (uint32_t)(((int32_t)(this->i32_12c)))); // 0x16603f0
        this->i32_12c = ((int32_t)((((((nzcv >> 3) & 1u) != (nzcv & 1u))) ? ((int32_t)(this->i32_130)) : ((int32_t)(this->i32_12c)))));
        x8 = (int64_t)(local_88);
        if (((x8) & 1) != 0) {
            loc_1660404: // loop header
            *(int32_t*)(x27) = ((int32_t)((((int32_t)(*(int32_t*)(x27))) + ((int32_t)(local_90)))));
            local_dc = 1;
            operator_delete@plt(local_98);
            goto loc_16606d0;
        }
        goto loc_16606bc;
        loc_1660428:
        if (((int32_t)x21) != 0) {
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(local_14))), (uint32_t)1U); // 0x1660430
            x23 = (int64_t)(local_14);
            if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) {
                x8 = (int64_t)(((int32_t)x23));
                x21 = (int64_t)((x20 + 4));
                loc_1660440: // loop header
                x8 = (int64_t)(((int32_t)((((int32_t)x8) - 1))));
                x9 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x300));
                x10 = (int64_t)(x21);
                if (((this->u8_c0) & 1) != 0) {
                    x10 = (int64_t)(this->ptr_d0);
                }
                auto vcall_90_1 = ((auto(*)(...))(x9))(this, *(int32_t*)((char*)(x10) + (x8 << 2)));
                x8 = (int64_t)(*(int32_t*)(x27));
                if (((vcall_90_1) & 1) == 0) {
                    nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x8)), (uint32_t)1U); // 0x1660474
                    *(int32_t*)(x27) = ((int32_t)((((int32_t)x8) - 1)));
                    x8 = (int64_t)((((int32_t)x8) - 1));
                    if (((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))) goto loc_1660440;
                }
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x8)), (uint32_t)1U); // 0x1660480
                if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) {
                    x21 = (int64_t)((x20 + 4));
                    loc_166048c: // loop header
                    x8 = (int64_t)(((int32_t)((((int32_t)x8) - 1))));
                    x9 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x300));
                    x10 = (int64_t)(x21);
                    if (((this->u8_c0) & 1) != 0) {
                        x10 = (int64_t)(this->ptr_d0);
                    }
                    auto vcall_96_1 = ((auto(*)(...))(x9))(this, *(int32_t*)((char*)(x10) + (x8 << 2)));
                    if (((vcall_96_1) & 1) != 0) {
                        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(int32_t*)(x27)))), (uint32_t)1U); // 0x16604c0
                        *(int32_t*)(x27) = ((int32_t)((((int32_t)(*(int32_t*)(x27))) - 1)));
                        x8 = (int64_t)((((int32_t)(*(int32_t*)(x27))) - 1));
                        if (((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))) goto loc_166048c;
                    }
                }
            }
            goto loc_16606e4;
        }
        if (((int32_t)x23) == 0) {
            nzcv = arm64_add_nzcv32((uint32_t)(((int32_t)x22)), (uint32_t)1U); // 0x16607d4
            if ((nzcv & 4u) == 0u) {
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x22)), (uint32_t)(((int32_t)(local_14)))); // 0x16607e0
                x8 = (int64_t)(*(int32_t*)((((((nzcv >> 3) & 1u) != (nzcv & 1u))) ? x28 : x27)));
                x23 = (int64_t)(local_14);
                goto loc_1660820;
            }
        }
        x8 = (int64_t)((((int32_t)(local_14)) - 1));
        x23 = (int64_t)(local_14);
        loc_1660820:
        *(int32_t*)(x27) = ((int32_t)x8);
        goto loc_16606e4;
        loc_16604d0:
        sub_1660a0c(this, 0, &local_dc);
        x23 = (int64_t)(local_14);
        goto loc_16606e4;
        loc_16604e8:
        x8 = (int64_t)(*(uint8_t*)(x20));
        if (((x8) & 1) == 0) {
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x8 = (int64_t)(this->ptr_c8);
        }
        *(int32_t*)(x27) = ((int32_t)x8);
        x23 = (int64_t)(local_14);
        goto loc_16606e4;
        loc_16604f8:
        if (((int32_t)x21) != 0) {
            x8 = (int64_t)(local_14);
            x9 = (int64_t)(*(uint8_t*)(x20));
            x24 = (int64_t)((x20 + 4));
            if (((x9) & 1) != 0) {
                loc_166050c: // loop header
                x10 = (int64_t)(this->ptr_c8);
            } else {
                loc_1660524:
                x10 = (int64_t)(((uint64_t)(x9) >> 1));
            }
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x8)), (uint32_t)(((int32_t)((((int32_t)x10) - 1))))); // 0x166052c
            if ((((nzcv >> 3) & 1u) != (nzcv & 1u))) {
                x8 = (int64_t)(((int32_t)((((int32_t)x8) + 1))));
                x10 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x300));
                x11 = (int64_t)(x24);
                if ((((int32_t)x9) & 1) != 0) {
                    x11 = (int64_t)(this->ptr_d0);
                }
                auto vcall_110_1 = ((auto(*)(...))(x10))(this, *(int32_t*)((char*)(x11) + (x8 << 2)));
                x8 = (int64_t)(*(int32_t*)(x27));
                if (((vcall_110_1) & 1) != 0) goto loc_1660514;
            }
            loc_1660574:
            x9 = (int64_t)(*(uint8_t*)(x20));
            if (((x9) & 1) == 0) {
                x10 = (int64_t)(((uint64_t)(x9) >> 1));
            } else {
                x10 = (int64_t)(this->ptr_c8);
            }
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x8)), (uint32_t)(((int32_t)((((int32_t)x10) - 1))))); // 0x166058c
            if ((((nzcv >> 3) & 1u) != (nzcv & 1u))) {
                x8 = (int64_t)(((int32_t)((((int32_t)x8) + 1))));
                x10 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x300));
                x11 = (int64_t)(x24);
                if ((((int32_t)x9) & 1) != 0) {
                    x11 = (int64_t)(this->ptr_d0);
                }
                auto vcall_119_1 = ((auto(*)(...))(x10))(this, *(int32_t*)((char*)(x11) + (x8 << 2)));
                if (((vcall_119_1) & 1) == 0) goto loc_1660568;
            }
        }
        if (((int32_t)x23) != 0) {
            do {
                x8 = (int64_t)((((int32_t)(*(int32_t*)(x27))) + 1));
            } else {
                nzcv = arm64_add_nzcv32((uint32_t)(((int32_t)(*(int32_t*)(x28)))), (uint32_t)1U); // 0x16607f4
                x8 = (int64_t)(*(int32_t*)(x28));
            } while ((nzcv & 4u) != 0u);
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(int32_t*)(x27)))), (uint32_t)(((int32_t)x8))); // 0x1660800
            x8 = (int64_t)(*(int32_t*)((((((nzcv >> 3) & 1u) != (nzcv & 1u))) ? x28 : x27)));
        }
        *(int32_t*)(x27) = ((int32_t)x8);
        x23 = (int64_t)(local_14);
        goto loc_16606e4;
        loc_1660514: // loop header
        *(int32_t*)(x27) = ((int32_t)((((int32_t)x8) + 1)));
        x8 = (int64_t)((((int32_t)x8) + 1));
        x9 = (int64_t)(*(uint8_t*)(x20));
        if (((x9) & 1) != 0) goto loc_166050c;
        goto loc_1660524;
        loc_1660568: // loop header
        *(int32_t*)(x27) = ((int32_t)((((int32_t)(*(int32_t*)(x27))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)(x27))) + 1));
        goto loc_1660574;
        loc_16605e8:
        *(int32_t*)(x27) = 0;
        x23 = (int64_t)(local_14);
        goto loc_16606e4;
        loc_166082c:
        throw_length_error_0x6aab58(&local_88);
        loc_166083c:
        throw_length_error_0x6aab58(&local_88);
        loc_1660844:
        throw_length_error_0x6aab58(&local_58);
        // 0x165fa34..0x1660a0c: 1014 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 229 basic blocks (26 unwind)
    }

    // vtable[93] @ 0x16624b0 (328 bytes, 82 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_165eb84(this);
        auto v0_2 = (((((int32_t)(*(uint8_t*)(call_0_1))) & 1) == 0) ? ((int32_t)(((uint64_t)(*(uint8_t*)(call_0_1)) >> 1))) : ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x8))));
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(this->i32_12c);
        x20 = (int64_t)(call_0_1);
        if (((int32_t)(x8)) < ((int32_t)(v0_2))) {
            this->i32_130 = ((int32_t)x8);
            this->u8_12b = 0;
            if (((int32_t)x8) >= 1) {
                x21 = (int64_t)((x20 + 4));
                loc_1662500: // loop header
                auto v3_1 = *(int32_t*)((char*)((((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) ? x21 : *(int64_t*)((char*)(x20) + 0x10))) + (((int64_t)(int32_t)(((int32_t)((((int32_t)x8) - 1))))) << 2));
                auto vcall_3_2 = this->vfunc_96(v3_1) /* Sexy::EditWidget::vfunc_96 */;
                x0 = (int64_t)(vcall_3_2);
                if (((x0) & 1) != 0) {
                    this->i32_130 = ((int32_t)((((int32_t)(this->i32_130)) - 1)));
                    x8 = (int64_t)((((int32_t)(this->i32_130)) - 1));
                    if (x8 > 0) goto loc_1662500;
                }
                x8 = (int64_t)(this->i32_12c);
            }
            auto v6_1 = (((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) ? ((int32_t)(((uint64_t)(*(uint8_t*)(x20)) >> 1))) : ((int32_t)(*(int64_t*)((char*)(x20) + 0x8))));
            x9 = (int64_t)(*(uint8_t*)(x20));
            x10 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            x11 = (int64_t)(((((int32_t)(*(uint8_t*)(x20))) & 1) == 0));
            if (((int32_t)x8) < ((int32_t)((((int32_t)(v6_1)) - 1)))) {
                x21 = (int64_t)((x20 + 4));
                loc_1662568: // loop header
                auto v8_1 = *(int32_t*)((char*)((((((int32_t)x11) & 1) != 0) ? x21 : *(int64_t*)((char*)(x20) + 0x10))) + (((int64_t)(int32_t)(((int32_t)((((int32_t)x8) + 1))))) << 2));
                auto vcall_8_2 = this->vfunc_96(v8_1) /* Sexy::EditWidget::vfunc_96 */;
                x0 = (int64_t)(vcall_8_2);
                x8 = (int64_t)(this->i32_12c);
                if (((x0) & 1) != 0) {
                    this->i32_12c = ((int32_t)((((int32_t)x8) + 1)));
                    auto v9_1 = (((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) ? ((int32_t)(((uint64_t)(*(uint8_t*)(x20)) >> 1))) : ((int32_t)(*(int64_t*)((char*)(x20) + 0x8))));
                    x8 = (int64_t)((((int32_t)x8) + 1));
                    x9 = (int64_t)(*(uint8_t*)(x20));
                    x10 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                    x11 = (int64_t)(((((int32_t)(*(uint8_t*)(x20))) & 1) == 0));
                    if (((int32_t)(x8)) < ((int32_t)((((int32_t)(v9_1)) - 1)))) goto loc_1662568;
                    goto loc_16625cc;
                }
                x9 = (int64_t)(*(uint8_t*)(x20));
                x10 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            }
            loc_16625cc:
            if (((int32_t)x8) < ((int32_t)((((((int32_t)x9) & 1) == 0) ? ((int32_t)(((uint64_t)(x9) >> 1))) : ((int32_t)x10))))) {
                this->i32_12c = ((int32_t)((((int32_t)x8) + 1)));
            }
        }
        return x0;
        // 0x16624b0..0x16625f8: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x165ecbc (168 bytes, 42 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        this->ptr_100 = arg1;
        x0 = (int64_t)(this);
        x21 = (int64_t)((this + 264));
        if (x0->ptr_118 != 0) {
            *(int64_t*)((char*)(*(int64_t*)(this->ptr_110)) + 0x8) = *(int64_t*)((char*)(this->ptr_108) + 0x8);
            *(int64_t*)(*(int64_t*)((char*)(this->ptr_108) + 0x8)) = *(int64_t*)(this->ptr_110);
            this->ptr_118 = 0;
            x0 = (int64_t)(this->ptr_110);
            if (x0 != x21) {
                do {
                    operator_delete@plt(x0);
                    x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                } while (x0 != x21);
            }
        }
        if (arg2 != 0) {
            auto call_4_1 = operator_new@plt(32);
            *(int64_t*)((char*)(call_4_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_4_1) + 0x18) = 0;
            *(int64_t*)(call_4_1) = this->ptr_108;
            *(int64_t*)((char*)(call_4_1) + 0x8) = x21;
            *(int64_t*)((char*)(this->ptr_108) + 0x8) = call_4_1;
            this->ptr_108 = call_4_1;
            this->ptr_118 = (this->ptr_118 + 1);
            *(int32_t*)((char*)(call_4_1) + 0x18) = -1;
            *(int64_t*)((char*)(call_4_1) + 0x10) = arg2;
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0x165ecbc..0x165ed64: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[95] @ 0x165eab4 (192 bytes, 48 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x21 = 0, x22 = 0;
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)((this + 192));
        if (x22 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5ba964(x22, (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)), v1_1);
        }
        x8 = (int64_t)(*(uint8_t*)(x22));
        if (((x8) & 1) == 0) {
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x8 = (int64_t)(this->ptr_c8);
        }
        this->i32_12c = ((int32_t)x8);
        this->i32_130 = -1;
        this->u8_12b = 0;
        if ((((int32_t)x21) & 1) != 0) {
            this->i32_13c = 0;
        } else {
            this->vfunc_98(1) /* Sexy::EditWidget::vfunc_98 */;
        }
        this->vfunc_27() /* Sexy::EditWidget::vfunc_27 */;
        return ((RtObject*)(this->ptr_120))->vfunc_6(arg1);
        // 0x165eab4..0x165eb74: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[96] @ 0x165f9f4 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)(((uint64_t)(((int32_t)((((int32_t)(arg1)) - 48)))) < (uint64_t)(10)))) | ((int32_t)(((uint64_t)(((int32_t)((((int32_t)((((int32_t)(arg1)) & 0xffffffdf))) - 65)))) < (uint64_t)(26)))));
        auto v0_2 = (((int32_t)(((uint64_t)(((int32_t)((((int32_t)(arg1)) - 191)))) < (uint64_t)(521)))) | ((int32_t)(v0_1)));
        return (((int32_t)((((int32_t)(arg1)) == 95))) | ((int32_t)(v0_2)));
        // 0x165f9f4..0x165fa34: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[97] @ 0x1661c68 (880 bytes, 220 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_97(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0;
        auto call_0_1 = sub_165eb84(this);
        local_80 = 0;
        local_70 = 0;
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(this->ptr_100);
        x22 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            local_80 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            *(__int128*)(&local_70) = *(__int128*)(x20);
        } else {
            sub_5b5b84(&local_70, *(int64_t*)((char*)(x20) + 0x10), *(int64_t*)((char*)(x20) + 0x8));
        }
        auto call_3_1 = sub_16b526c(x21, &local_70);
        x21 = (int64_t)(((int32_t)(call_3_1)));
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        auto v5_1 = (((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) ? ((int32_t)(((uint64_t)(*(uint8_t*)(x20)) >> 1))) : ((int32_t)(*(int64_t*)((char*)(x20) + 0x8))));
        x8 = (int64_t)(this->i32_13c);
        x9 = (int64_t)(*(uint8_t*)(x20));
        x11 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
        x12 = (int64_t)(((uint64_t)(*(uint8_t*)(x20)) >> 1));
        if (((int32_t)(x8)) < ((int32_t)(v5_1))) {
            local_58 = 0;
            local_60 = 0;
            local_68 = 0;
            auto v6_1 = ((((int32_t)((((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)x21)))) - ((int32_t)x8)))) >= 0) ? ((int32_t)((((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)x21)))) - ((int32_t)x8)))) : (((int32_t)((((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)x21)))) - ((int32_t)x8)))) + 1));
            int64_t prev_x9_6 = x9;
            x9 = (int64_t)((((((int32_t)x9) & 1) == 0) ? x12 : x11));
            x10 = (int64_t)(((((int32_t)prev_x9_6) & 1) == 0));
            x13 = (int64_t)(v6_1);
            if ((uint64_t)(x9) >= (uint64_t)(x8)) {
                x11 = 0;
                x21 = 0;
                x25 = (int64_t)((x20 + 4));
                x26 = (int64_t)((((int32_t)x22) - ((int32_t)(((int32_t)x13)) >> 1)));
                x27 = (int64_t)((((int32_t)x8) + 1));
                do {
                    sub_5b5b84(&local_58, ((((((int32_t)x10) & 1) != 0) ? x25 : *(int64_t*)((char*)(x20) + 0x10)) + (x8 << 2)), (((uint64_t)((x9 - x8)) < (uint64_t)(x11)) ? (x9 - x8) : x11));
                    local_40 = 0;
                    local_48 = 0;
                    local_50 = 0;
                    auto v8_2 = (((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x20)) >> 1) : *(int64_t*)((char*)(x20) + 0x8));
                    x8 = (int64_t)(this->i32_13c);
                    x9 = (int64_t)(*(uint8_t*)(x20));
                    x10 = (int64_t)((v8_2 - this->i32_13c));
                    if ((uint64_t)((v8_2 - x8)) < (uint64_t)(0)) goto loc_1661f3c;
                    auto v9_1 = (((uint64_t)(x10) < (uint64_t)(((int32_t)((((int32_t)x27) - ((int32_t)x8)))))) ? x10 : ((int32_t)((((int32_t)x27) - ((int32_t)x8)))));
                    sub_5b5b84(&local_40, ((((((int32_t)x9) & 1) == 0) ? x25 : *(int64_t*)((char*)(x20) + 0x10)) + (x8 << 2)), v9_1);
                    local_20 = 0;
                    local_30 = 0;
                    x22 = (int64_t)(this->ptr_100);
                    if (((local_58) & 1) == 0) {
                        local_30 = (int64_t)(local_68);
                        *(__int128*)(&local_20) = *(__int128*)(&local_58);
                    } else {
                        sub_5b5b84(&local_20, local_68, local_60);
                    }
                    auto call_12_1 = sub_16b526c(x22, &local_20);
                    x22 = (int64_t)(((int32_t)(call_12_1)));
                    if (((local_20) & 1) != 0) {
                        operator_delete@plt(local_30);
                    }
                    local_0 = 0;
                    local_10 = 0;
                    x23 = (int64_t)(this->ptr_100);
                    if (((local_40) & 1) == 0) {
                        local_10 = (int64_t)(local_50);
                        *(__int128*)(&local_0) = *(__int128*)(&local_40);
                    } else {
                        sub_5b5b84(sp, local_50, local_48);
                    }
                    auto call_17_1 = sub_16b526c(x23, sp);
                    x23 = (int64_t)(((int32_t)(call_17_1)));
                    if (((local_0) & 1) != 0) {
                        operator_delete@plt(local_10);
                    }
                    auto v19_1 = ((((int32_t)((((int32_t)x23) + ((int32_t)x22)))) >= 0) ? ((int32_t)((((int32_t)x23) + ((int32_t)x22)))) : (((int32_t)((((int32_t)x23) + ((int32_t)x22)))) + 1));
                    auto v19_2 = ((((int32_t)x26) < ((int32_t)((((int32_t)(((int32_t)(((int32_t)(v19_1))) >> 1))) + 5)))) ? ((int32_t)x21) : ((int32_t)x27));
                    x21 = (int64_t)(v19_2);
                    if (((local_40) & 1) != 0) {
                        operator_delete@plt(local_50);
                    }
                    if (((local_58) & 1) != 0) {
                        operator_delete@plt(local_68);
                    }
                    auto v23_1 = (((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) ? ((int32_t)(((uint64_t)(*(uint8_t*)(x20)) >> 1))) : ((int32_t)(*(int64_t*)((char*)(x20) + 0x8))));
                    x9 = (int64_t)(*(uint8_t*)(x20));
                    x11 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                    x12 = (int64_t)(((uint64_t)(*(uint8_t*)(x20)) >> 1));
                    if (((int32_t)x27) >= ((int32_t)(v23_1))) goto loc_1661f08;
                    local_58 = 0;
                    local_60 = 0;
                    local_68 = 0;
                    bool cond_24 = ((uint64_t)((((((int32_t)x9) & 1) == 0) ? x12 : x11)) >= (uint64_t)(this->i32_13c));
                    x8 = (int64_t)(this->i32_13c);
                    int64_t prev_x9_24 = x9;
                    x9 = (int64_t)((((((int32_t)x9) & 1) == 0) ? x12 : x11));
                    x10 = (int64_t)(((((int32_t)prev_x9_24) & 1) == 0));
                    x11 = (int64_t)(((int32_t)((((int32_t)x27) - ((int32_t)(this->i32_13c))))));
                    x27 = (int64_t)((((int32_t)x27) + 1));
                } while (cond_24);
            }
            throw_length_error_0x6aab58(&local_58);
        }
        x21 = 0;
        loc_1661f08:
        return ((int32_t)x21);
        loc_1661f3c:
        throw_length_error_0x6aab58(&local_40);
        // 0x1661c68..0x1661fd8: 220 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 48 basic blocks (4 unwind)
    }

    // vtable[98] @ 0x1661fd8 (564 bytes, 141 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->i32_13c);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x0->i32_12c)) < ((int32_t)(x0->i32_13c))) {
            x21 = (int64_t)((((((int32_t)x20) & 1) != 0) ? -10 : (~0)));
            do {
                auto v2_1 = (((int32_t)((((int32_t)x8) + ((int32_t)x21)))) & (~((int32_t)(((int32_t)((((int32_t)x8) + ((int32_t)x21))))) >> 31)));
                this->i32_13c = ((int32_t)(v2_1));
                auto vcall_2_2 = this->vfunc_27() /* Sexy::EditWidget::vfunc_27 */;
                x0 = (int64_t)(vcall_2_2);
                x8 = (int64_t)(this->i32_13c);
            } while (((int32_t)(this->i32_12c)) < ((int32_t)(x8)));
        }
        if (this->ptr_100 != 0) {
            auto call_4_1 = sub_165eb84(this);
            x0 = (int64_t)(call_4_1);
            x21 = (int64_t)(call_4_1);
            if (((int32_t)(this->i32_4c)) >= 9) {
                x25 = (int64_t)((x21 + 4));
                loc_1662074: // loop header
                local_20 = 0;
                local_30 = 0;
                auto v6_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                sub_5b5b84(&local_20, (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? x25 : *(int64_t*)((char*)(x21) + 0x10)), (((uint64_t)(v6_1) < (uint64_t)(this->i32_12c)) ? v6_1 : this->i32_12c));
                auto call_6_3 = sub_16b526c(this->ptr_100, &local_20);
                local_8 = 0;
                local_18 = 0;
                auto v6_4 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                sub_5b5b84(&local_8, (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? x25 : *(int64_t*)((char*)(x21) + 0x10)), (((uint64_t)(v6_4) < (uint64_t)(this->i32_13c)) ? v6_4 : this->i32_13c));
                auto call_6_6 = sub_16b526c(this->ptr_100, &local_8);
                x0 = (int64_t)(call_6_6);
                x22 = (int64_t)(((int32_t)(call_6_3)));
                x23 = (int64_t)(((int32_t)(call_6_6)));
                x26 = (int64_t)(this->i32_4c);
                if (((local_8) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_18);
                    x0 = (int64_t)(call_7_1);
                }
                x22 = (int64_t)((((int32_t)x22) - ((int32_t)x23)));
                x23 = (int64_t)((((int32_t)x26) - 8));
                if (((local_20) & 1) != 0) {
                    auto call_9_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_9_1);
                }
                if (((int32_t)x22) >= ((int32_t)x23)) {
                    x8 = (int64_t)(this->i32_13c);
                    if ((((int32_t)x20) & 1) != 0) {
                        x8 = (int64_t)((((int32_t)x8) + 10));
                        x9 = (int64_t)(this->u8_c0);
                        if (((x9) & 1) == 0) goto loc_1662160;
                        loc_166214c: // loop header
                        x9 = (int64_t)(this->ptr_c8);
                        goto loc_1662164;
                    }
                    x8 = (int64_t)((((int32_t)x8) + 1));
                    x9 = (int64_t)(this->u8_c0);
                    if (((x9) & 1) != 0) goto loc_166214c;
                    loc_1662160:
                    x9 = (int64_t)(((uint64_t)(x9) >> 1));
                    loc_1662164:
                    this->i32_13c = ((int32_t)(((((int32_t)((((int32_t)x9) - 1))) < ((int32_t)x8)) ? ((int32_t)((((int32_t)x9) - 1))) : ((int32_t)x8))));
                    auto vcall_16_1 = this->vfunc_27() /* Sexy::EditWidget::vfunc_27 */;
                    x0 = (int64_t)(vcall_16_1);
                    if (((int32_t)(this->i32_4c)) > 8) goto loc_1662074;
                }
            }
        }
        return x0;
        // 0x1661fd8..0x166220c: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9a8ba4 (236 bytes, 59 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9a8ba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(arg2)));
        if ((uint64_t)(x19) < (uint64_t)(0x3ffffffffffffff0)) {
            if ((uint64_t)(arg1) < (uint64_t)(5)) {
                *(uint8_t*)(arg0) = ((int32_t)((arg1 << 1)));
                x20 = (int64_t)((arg0 + 0x4));
                if (arg1 != 0) goto loc_9a8c0c;
                goto loc_9a8c1c;
            }
            x8 = (int64_t)((arg1 + 4));
            if (((uint64_t)(x8) >> 62) != 0) goto loc_9a8c38;
            auto call_5_1 = operator_new@plt(((x8 & 0xfffffffffffffffc) << 2));
            *(int64_t*)((char*)(arg0) + 0x8) = arg1;
            *(int64_t*)((char*)(arg0) + 0x10) = call_5_1;
            *(int64_t*)(arg0) = ((x8 & 0xfffffffffffffffc) | 1);
            x20 = (int64_t)(call_5_1);
            loc_9a8c0c:
            auto call_6_1 = wmemset@plt(x20, ((int32_t)x21), arg1);
            x0 = (int64_t)(call_6_1);
            loc_9a8c1c:
            *(int32_t*)((char*)(x20) + (arg1 << 2)) = 0;
            return x0;
        }
        throw_length_error_0x5ac64c(arg0);
        loc_9a8c38:
        auto call_9_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_9_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_9_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_9_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x9a8ba4..0x9a8c90: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x14cfba4 (376 bytes, 94 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cfba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((int32_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0));
        if (((int32_t)(v0_1)) >= 1) {
            x22 = 0;
            x23 = (int64_t)((arg0 + 4));
            do {
                auto v2_1 = *(int32_t*)((char*)((((((int32_t)x8) & 1) != 0) ? x23 : *(int64_t*)((char*)(arg0) + 0x10))) + (x22 << 2));
                x21 = (int64_t)(v2_1);
                if ((uint64_t)(((int32_t)(x21))) <= (uint64_t)(127)) {
                    auto call_3_1 = sub_6363d8(sret_x8, ((int32_t)x21));
                    x0 = (int64_t)(call_3_1);
                } else {
                    if ((uint64_t)(((int32_t)x21)) <= (uint64_t)(2047)) {
                        sub_6363d8(sret_x8, (((int32_t)(((uint32_t)(((int32_t)x21)) >> 6))) | 192));
                        auto call_5_2 = sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | ((uint32_t)(((int32_t)x21)) & 0x3fULL)));
                        x0 = (int64_t)(call_5_2);
                    } else {
                        x8 = (int64_t)(((uint32_t)(((int32_t)x21)) >> 16));
                        if (((int32_t)(x8)) == 0) {
                            sub_6363d8(sret_x8, (((int32_t)(((uint32_t)(((int32_t)x21)) >> 12))) | 224));
                            sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | (((uint32_t)(((int32_t)x21)) >> 6) & 0x3fULL)));
                            auto call_7_3 = sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | ((uint32_t)(((int32_t)x21)) & 0x3fULL)));
                            x0 = (int64_t)(call_7_3);
                        } else {
                            if ((uint64_t)(((int32_t)x8)) <= (uint64_t)(16)) {
                                sub_6363d8(sret_x8, (((int32_t)(((uint32_t)(((int32_t)x21)) >> 18))) | 240));
                                sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | (((uint32_t)(((int32_t)x21)) >> 12) & 0x3fULL)));
                                sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | (((uint32_t)(((int32_t)x21)) >> 6) & 0x3fULL)));
                                auto call_9_4 = sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | ((uint32_t)(((int32_t)x21)) & 0x3fULL)));
                                x0 = (int64_t)(call_9_4);
                            }
                        }
                    }
                }
                auto v10_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                x8 = (int64_t)(((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0));
                x22 = (int64_t)((x22 + 1));
            } while (x22 < ((int64_t)(int32_t)(((int32_t)(v10_1)))));
        }
        return x0;
        // 0x14cfba4..0x14cfd1c: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x14cfd9c (4 bytes, 1 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cfd9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14cfba4(arg0);
        // 0x14cfd9c..0x14cfda0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14e6a6c (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e6a6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x10)))->vfunc_26();
        // 0x14e6a6c..0x14e6a7c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14e6a7c (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e6a7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x10)))->vfunc_27();
        // 0x14e6a7c..0x14e6a8c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14e6a8c (16 bytes, 4 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e6a8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x10)))->vfunc_28();
        // 0x14e6a8c..0x14e6a9c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x154ef48 (1056 bytes, 264 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154ef48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_44 = 0, local_8 = 0, local_c = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x21 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x44))) != 0) {
            local_18 = (int64_t)((arg0 + 56));
            local_10 = (int64_t)(((int32_t)x2));
            local_14 = (int64_t)(((int32_t)x1));
            local_28 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x1)))));
            auto v1_1 = (((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x1)))) + ((int32_t)((((int32_t)x3) + 1))));
            auto v1_2 = ((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x1)))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) : ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x1)))));
            auto v1_3 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) < ((int32_t)(v1_1))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) : ((int32_t)(v1_1)));
            auto v1_4 = ((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)x2)))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) : ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)x2)))));
            local_8 = (int64_t)(((int32_t)x3));
            local_c = (int64_t)(((int32_t)x4));
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
            x20 = (int64_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x1)));
            x21 = (int64_t)((((int32_t)x4) + 1));
            x22 = (int64_t)((((int32_t)(v1_3)) - ((int32_t)(v1_2))));
            x25 = (int64_t)(v1_2);
            x26 = (int64_t)(v1_4);
            x27 = (int64_t)((((int32_t)x3) + 1));
            x28 = (int64_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)x2)));
            if (x22 >= 0) {
                auto v2_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x8)))) < ((int32_t)((((int32_t)x28) + ((int32_t)x21))))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x8)))) : ((int32_t)((((int32_t)x28) + ((int32_t)x21)))));
                x24 = (int64_t)((((int32_t)(v2_1)) - ((int32_t)x26)));
                if (x24 >= 0) goto loc_154f010;
            }
            x22 = 0;
            x24 = 0;
            x25 = 0;
            x26 = 0;
            loc_154f010:
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104));
            x23 = (int64_t)((arg0 + 104));
            if (((int32_t)x20) == ((int32_t)x25)) {
                if (((int32_t)x28) == ((int32_t)x26)) {
                    if (((int32_t)x27) == ((int32_t)x22)) {
                        if (((int32_t)x21) == ((int32_t)x24)) {
                            auto vcall_8_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_24(&local_28, local_18, *(int32_t*)((char*)(arg0) + 0x50));
                            x0 = (int64_t)(vcall_8_1);
                            goto loc_154f334;
                        }
                    }
                }
            }
            auto v9_1 = ((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)(local_14))))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) : ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)(local_14))))));
            auto v9_2 = (((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)(local_14))))) + ((int32_t)x27));
            auto v9_3 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) < ((int32_t)(v9_2))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) : ((int32_t)(v9_2)));
            auto v9_4 = ((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)(local_10))))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) : ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)(local_10))))));
            x8 = (int64_t)(v9_1);
            x9 = (int64_t)(v9_4);
            x10 = (int64_t)((((int32_t)(v9_3)) - ((int32_t)(v9_1))));
            x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
            x12 = (int64_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)(local_10))));
            x24 = (int64_t)(local_10);
            x25 = (int64_t)(local_14);
            if ((((int32_t)(v9_3)) - ((int32_t)(x8))) >= 0) {
                auto v10_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) < ((int32_t)((((int32_t)x12) + 1)))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) : ((int32_t)((((int32_t)x12) + 1))));
                x11 = (int64_t)((((int32_t)(v10_1)) - ((int32_t)x9)));
                if (x11 >= 0) goto loc_154f0e0;
            }
            x8 = 0;
            x9 = 0;
            x10 = 0;
            x11 = 0;
            loc_154f0e0:
            local_38 = (int64_t)(((int32_t)x8));
            local_3c = (int64_t)(((int32_t)x9));
            local_40 = (int64_t)(((int32_t)x10));
            local_44 = (int64_t)(((int32_t)x11));
            auto vcall_12_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_11(&local_38, x22, *(int32_t*)((char*)(arg0) + 0x50));
            x0 = (int64_t)(vcall_12_1);
            int64_t prev_x23_12 = x23;
            x23 = (int64_t)(local_c);
            x26 = (int64_t)(prev_x23_12);
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x44))) != 0) {
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6(x26);
                auto v13_2 = (((int32_t)((((int32_t)x23) + ((int32_t)x24)))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))));
                auto v13_3 = (((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))) + ((int32_t)x27));
                auto v13_4 = ((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) : ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))));
                auto v13_5 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) < ((int32_t)(v13_3))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) : ((int32_t)(v13_3)));
                auto v13_6 = ((((int32_t)(v13_2)) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) : ((int32_t)(v13_2)));
                x8 = (int64_t)(v13_4);
                x9 = (int64_t)(v13_6);
                x10 = (int64_t)((((int32_t)(v13_5)) - ((int32_t)(v13_4))));
                x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
                x12 = (int64_t)(v13_2);
                if ((((int32_t)(v13_5)) - ((int32_t)(x8))) >= 0) {
                    auto v14_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) < ((int32_t)((((int32_t)x12) + 1)))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) : ((int32_t)((((int32_t)x12) + 1))));
                    x11 = (int64_t)((((int32_t)(v14_1)) - ((int32_t)x9)));
                    if (x11 >= 0) goto loc_154f1a0;
                }
                x8 = 0;
                x9 = 0;
                x10 = 0;
                x11 = 0;
                loc_154f1a0:
                local_38 = (int64_t)(((int32_t)x8));
                local_3c = (int64_t)(((int32_t)x9));
                local_40 = (int64_t)(((int32_t)x10));
                local_44 = (int64_t)(((int32_t)x11));
                auto vcall_16_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_11(&local_38, x22, *(int32_t*)((char*)(arg0) + 0x50));
                x0 = (int64_t)(vcall_16_1);
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x44))) != 0) {
                    ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6(x26);
                    auto v17_2 = ((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) : ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))));
                    auto v17_3 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) < ((int32_t)((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))) + 1)))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) : (((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))) + 1));
                    auto v17_4 = ((((int32_t)((((int32_t)((((int32_t)x24) + 1))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14)))))))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) : ((int32_t)((((int32_t)((((int32_t)x24) + 1))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14)))))))));
                    x8 = (int64_t)(v17_2);
                    x9 = (int64_t)(v17_4);
                    x10 = (int64_t)((((int32_t)(v17_3)) - ((int32_t)(v17_2))));
                    x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
                    x12 = (int64_t)((((int32_t)((((int32_t)x24) + 1))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14)))))));
                    x23 = (int64_t)((((int32_t)x23) - 1));
                    x24 = (int64_t)((((int32_t)x24) + 1));
                    if ((((int32_t)(v17_3)) - ((int32_t)(x8))) >= 0) {
                        auto v18_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) < ((int32_t)((((int32_t)x12) + ((int32_t)x23))))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) : ((int32_t)((((int32_t)x12) + ((int32_t)x23)))));
                        x11 = (int64_t)((((int32_t)(v18_1)) - ((int32_t)x9)));
                        if (x11 >= 0) goto loc_154f258;
                    }
                    x8 = 0;
                    x9 = 0;
                    x10 = 0;
                    x11 = 0;
                    loc_154f258:
                    local_38 = (int64_t)(((int32_t)x8));
                    local_3c = (int64_t)(((int32_t)x9));
                    local_40 = (int64_t)(((int32_t)x10));
                    local_44 = (int64_t)(((int32_t)x11));
                    auto vcall_20_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_11(&local_38, x22, *(int32_t*)((char*)(arg0) + 0x50));
                    x0 = (int64_t)(vcall_20_1);
                    if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x44))) != 0) {
                        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104));
                        auto v21_2 = (((int32_t)((((int32_t)(local_8)) + ((int32_t)x25)))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))));
                        auto v21_3 = ((((int32_t)(v21_2)) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) : ((int32_t)(v21_2)));
                        auto v21_4 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) < ((int32_t)((((int32_t)(v21_2)) + 1)))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) : (((int32_t)(v21_2)) + 1));
                        auto v21_5 = ((((int32_t)((((int32_t)x24) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14)))))))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) : ((int32_t)((((int32_t)x24) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14)))))))));
                        x8 = (int64_t)(v21_3);
                        x9 = (int64_t)(v21_5);
                        x10 = (int64_t)((((int32_t)(v21_4)) - ((int32_t)(v21_3))));
                        x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
                        x12 = (int64_t)((((int32_t)x24) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14)))))));
                        if ((((int32_t)(v21_4)) - ((int32_t)(x8))) >= 0) {
                            auto v22_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) < ((int32_t)((((int32_t)x12) + ((int32_t)x23))))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) : ((int32_t)((((int32_t)x12) + ((int32_t)x23)))));
                            x11 = (int64_t)((((int32_t)(v22_1)) - ((int32_t)x9)));
                            if (x11 >= 0) goto loc_154f310;
                        }
                        x8 = 0;
                        x9 = 0;
                        x10 = 0;
                        x11 = 0;
                        loc_154f310:
                        local_38 = (int64_t)(((int32_t)x8));
                        local_3c = (int64_t)(((int32_t)x9));
                        local_40 = (int64_t)(((int32_t)x10));
                        local_44 = (int64_t)(((int32_t)x11));
                        auto vcall_24_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_11(&local_38, x22, *(int32_t*)((char*)(arg0) + 0x50));
                        x0 = (int64_t)(vcall_24_1);
                    }
                }
            }
        }
        loc_154f334:
        return x0;
        // 0x154ef48..0x154f368: 264 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0x1551c20 (124 bytes, 31 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1551c20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        auto v0_1 = (((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)(arg1))))) + ((int32_t)(arg3)));
        auto v0_2 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) < ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)(arg1)))))) ? ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)(arg1))))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))));
        auto v0_3 = ((((int32_t)(v0_1)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))))))) ? ((int32_t)(v0_1)) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))));
        auto v0_4 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) < ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)(arg2)))))) ? ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)(arg2))))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))));
        x0 = (int64_t)(arg0);
        x4 = (int64_t)(arg4);
        x8 = (int64_t)(v0_2);
        x9 = (int64_t)(v0_4);
        x10 = (int64_t)((((int32_t)(v0_3)) - ((int32_t)(v0_2))));
        x11 = (int64_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)(arg2))));
        x12 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
        if ((((int32_t)(v0_3)) - ((int32_t)(x8))) >= 0) {
            auto v1_1 = ((((int32_t)((((int32_t)x11) + ((int32_t)x4)))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x34))) + ((int32_t)x12))))) ? ((int32_t)((((int32_t)x11) + ((int32_t)x4)))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x34))) + ((int32_t)x12)))));
            x11 = (int64_t)((((int32_t)(v1_1)) - ((int32_t)x9)));
            if (x11 >= 0) {
                loc_1551c90:
                *(int32_t*)((char*)(x0) + 0x28) = ((int32_t)x8);
                *(int32_t*)((char*)(x0) + 0x2c) = ((int32_t)x9);
                *(int32_t*)((char*)(x0) + 0x30) = ((int32_t)x10);
                *(int32_t*)((char*)(x0) + 0x34) = ((int32_t)x11);
                return x0;
            }
        }
        x8 = 0;
        x9 = 0;
        x10 = 0;
        x11 = 0;
        goto loc_1551c90;
        // 0x1551c20..0x1551c9c: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x165eb84 (256 bytes, 64 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto sub_165eb84(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        if (((int32_t)(this->i32_148)) != 0) {
            x8 = (int64_t)(*(uint8_t*)((this + 0xd8)));
            x19 = (int64_t)((this + 0xd8));
            if (((x8) & 1) != 0) goto loc_165ebe8;
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
            x9 = (int64_t)(this->u8_c0);
            if (((x9) & 1) == 0) goto loc_165ebf4;
            loc_165ebc8: // loop header
            if (x8 == this->ptr_c8) goto loc_165ec54;
            loc_165ebd4: // loop header
            if ((((int32_t)x9) & 1) != 0) goto loc_165ec04;
            goto loc_165ec08;
        }
        x19 = (int64_t)((this + 192));
        loc_165ec54:
        return x19;
        loc_165ebe8:
        x8 = (int64_t)(this->ptr_e0);
        x9 = (int64_t)(this->u8_c0);
        if (((x9) & 1) != 0) goto loc_165ebc8;
        loc_165ebf4:
        if (x8 != ((uint64_t)(x9) >> 1)) goto loc_165ebd4;
        goto loc_165ec54;
        loc_165ec04:
        loc_165ec08:
        local_0 = 0;
        local_10 = 0;
        sub_9a8ba4(sp);
        if ((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) {
            *(int32_t*)((char*)(x19) + 0x4) = 0;
            *(uint8_t*)(x19) = 0;
        } else {
            *(int32_t*)(this->ptr_e8) = 0;
            this->ptr_e0 = 0;
        }
        sub_5b5f6c(x19, 0);
        *(int64_t*)((char*)(x19) + 0x10) = local_10;
        *(__int128*)(x19) = *(__int128*)(&local_0);
        goto loc_165ec54;
        // 0x165eb84..0x165ec84: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x165f720 (724 bytes, 181 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_165f720(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x118));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x144))) > 0) {
            if (x8 != 0) goto loc_165f860;
            x20 = (int64_t)((arg0 + 192));
            x23 = (int64_t)((arg0 + 196));
            loc_165f77c:
            local_40 = 0;
            local_30 = 0;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc0))) & 1) == 0) {
                local_40 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                *(__int128*)(&local_30) = *(__int128*)(x20);
            } else {
                sub_5b5b84(&local_30, *(int64_t*)((char*)(arg0) + 0xd0), *(int64_t*)((char*)(arg0) + 0xc8));
            }
            auto call_7_1 = sub_16b526c(x21, &local_30);
            x0 = (int64_t)(call_7_1);
            x21 = (int64_t)(((int32_t)(call_7_1)));
            x24 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x144));
            if (((local_30) & 1) != 0) {
                auto call_8_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_8_1);
            }
            if (((int32_t)x21) <= ((int32_t)x24)) goto loc_165f98c;
            x8 = (int64_t)(*(uint8_t*)(x20));
            if (((x8) & 1) == 0) {
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
                x10 = (int64_t)(((uint64_t)(x8) >> 1));
                x11 = (int64_t)(((uint64_t)(x8) >> 1));
            } else {
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
                x10 = (int64_t)(((uint64_t)(x8) >> 1));
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
            }
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            auto v13_1 = (((uint64_t)((((((int32_t)x8) & 1) == 0) ? x10 : x9)) < (uint64_t)((x11 - 1))) ? (((((int32_t)x8) & 1) == 0) ? x10 : x9) : (x11 - 1));
            sub_5b5b84(&local_18, (((((int32_t)x8) & 1) == 0) ? x23 : *(int64_t*)((char*)(arg0) + 0xd0)), v13_1);
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc0))) & 1) == 0) {
                *(int32_t*)((char*)(x20) + 0x4) = 0;
                *(uint8_t*)(x20) = 0;
            } else {
                *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xd0)) = 0;
                *(int64_t*)((char*)(arg0) + 0xc8) = 0;
            }
            sub_5b5f6c(x20, 0);
            goto loc_165f76c;
        }
        if (x8 != 0) {
            loc_165f860:
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x110));
            x24 = (int64_t)((arg0 + 264));
            if (x24 != x23) {
                x20 = (int64_t)((arg0 + 192));
                x25 = (int64_t)((arg0 + 196));
                do {
                    x26 = (int64_t)(*(int32_t*)((char*)(x23) + 0x18));
                    if (((int32_t)(x26)) <= 0) {
                        x26 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x144));
                        if (((int32_t)(x26)) < 1) {
                            goto loc_165f980;
                        }
                    }
                    loc_165f8a4:
                    local_10 = 0;
                    local_0 = 0;
                    x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                        local_10 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                        *(__int128*)(&local_0) = *(__int128*)(x20);
                    } else {
                        sub_5b5b84(sp, *(int64_t*)((char*)(arg0) + 0xd0), *(int64_t*)((char*)(arg0) + 0xc8));
                    }
                    auto call_27_1 = sub_16b526c(x21, sp);
                    x0 = (int64_t)(call_27_1);
                    x21 = (int64_t)(((int32_t)(call_27_1)));
                    if (((local_0) & 1) != 0) {
                        auto call_28_1 = operator_delete@plt(local_10);
                        x0 = (int64_t)(call_28_1);
                    }
                    if (((int32_t)x21) > ((int32_t)x26)) {
                        x8 = (int64_t)(*(uint8_t*)(x20));
                        if (((x8) & 1) == 0) {
                            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
                            x10 = (int64_t)(((uint64_t)(x8) >> 1));
                            x11 = (int64_t)(((uint64_t)(x8) >> 1));
                        } else {
                            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
                            x10 = (int64_t)(((uint64_t)(x8) >> 1));
                            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
                        }
                        local_18 = 0;
                        local_20 = 0;
                        local_28 = 0;
                        auto v33_1 = (((uint64_t)((((((int32_t)x8) & 1) == 0) ? x10 : x9)) < (uint64_t)((x11 - 1))) ? (((((int32_t)x8) & 1) == 0) ? x10 : x9) : (x11 - 1));
                        sub_5b5b84(&local_18, (((((int32_t)x8) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg0) + 0xd0)), v33_1);
                        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc0))) & 1) == 0) {
                            *(int32_t*)((char*)(x20) + 0x4) = 0;
                            *(uint8_t*)(x20) = 0;
                        } else {
                            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xd0)) = 0;
                            *(int64_t*)((char*)(arg0) + 0xc8) = 0;
                        }
                        sub_5b5f6c(x20, 0);
                        goto loc_165f894;
                    }
                    loc_165f980:
                    x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                } while (x24 != x23);
            }
        }
        loc_165f98c:
        return x0;
        loc_165f76c: // loop header
        *(int64_t*)((char*)(x20) + 0x10) = local_28;
        *(__int128*)(x20) = *(__int128*)(&local_18);
        goto loc_165f77c;
        loc_165f894: // loop header
        *(int64_t*)((char*)(x20) + 0x10) = local_28;
        *(__int128*)(x20) = *(__int128*)(&local_18);
        goto loc_165f8a4;
        // 0x165f720..0x165f9f4: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 46 basic blocks (3 unwind)
    }

    // helper @ 0x1660a0c (1328 bytes, 332 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto sub_1660a0c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_3f = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)((this + 0xc0)));
        x21 = (int64_t)((this + 0xc0));
        if ((((int32_t)(*(uint8_t*)((x0 + 0xc0)))) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_1660a5c;
            goto loc_1660e8c;
        }
        if (this->ptr_c8 != 0) {
            loc_1660a5c:
            x9 = (int64_t)(this->i32_130);
            x10 = (int64_t)(this->i32_12c);
            x23 = (int64_t)((this + 300));
            if (((int32_t)(x9)) != -1) {
                if (((int32_t)x9) == ((int32_t)x10)) goto loc_1660b60;
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                auto v6_1 = (((uint64_t)((((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : this->ptr_c8)) < (uint64_t)(*(int32_t*)((((((nzcv >> 3) & 1u) != (nzcv & 1u))) ? (this + 304) : x23)))) ? (((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : this->ptr_c8) : *(int32_t*)((((((nzcv >> 3) & 1u) != (nzcv & 1u))) ? (this + 304) : x23)));
                sub_5b5b84(&local_20, (((((int32_t)x8) & 1) == 0) ? (this + 4) : this->ptr_d0), v6_1);
                local_8 = 0;
                local_10 = 0;
                local_18 = 0;
                auto v6_3 = ((((int32_t)(this->i32_12c)) < ((int32_t)(this->i32_130))) ? ((int32_t)(this->i32_130)) : ((int32_t)(this->i32_12c)));
                auto v6_4 = (((((this->u8_c0) & 1) == 0) ? ((uint64_t)(this->u8_c0) >> 1) : this->ptr_c8) - ((int32_t)(v6_3)));
                x8 = (int64_t)(this->u8_c0);
                x9 = (int64_t)(((int32_t)(v6_3)));
                x23 = (int64_t)((this + 4));
                if ((uint64_t)((((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : this->ptr_c8) - x9)) < (uint64_t)(0)) goto loc_1660ebc;
                sub_5b5b84(&local_8, ((((((int32_t)x8) & 1) == 0) ? x23 : this->ptr_d0) + (x9 << 2)));
                auto call_7_2 = sub_5b7308(&local_20, ((((local_8) & 1) == 0) ? (&local_8 | 4) : local_18), ((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
                local_3f = (int64_t)(*(int64_t*)((char*)(call_7_2) + 0x8));
                local_38 = (int64_t)(*(int64_t*)((char*)(call_7_2) + 0x1));
                *(int64_t*)(call_7_2) = 0;
                *(int64_t*)((char*)(call_7_2) + 0x8) = 0;
                *(int64_t*)((char*)(call_7_2) + 0x10) = 0;
                x23 = (int64_t)(*(uint8_t*)(call_7_2));
                x24 = (int64_t)(*(int64_t*)((char*)(call_7_2) + 0x10));
                if (((this->vtable) & 1) != 0) goto loc_1660d28;
                this->i32_4 = 0;
                this->vtable = 0;
                goto loc_1660d34;
            }
            x9 = (int64_t)(((int32_t)x10));
            loc_1660b60:
            if ((((int32_t)x1) & 1) != 0) {
                x10 = (int64_t)((((int32_t)x9) - 1));
                if (x10 < 0) goto loc_1660e00;
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                auto v12_1 = (((uint64_t)((((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : this->ptr_c8)) < (uint64_t)(((int32_t)(x10)))) ? (((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : this->ptr_c8) : ((int32_t)(x10)));
                sub_5b5b84(&local_20, (((((int32_t)x8) & 1) == 0) ? (this + 4) : this->ptr_d0), v12_1);
                local_8 = 0;
                local_10 = 0;
                local_18 = 0;
                auto v12_3 = (((((this->u8_c0) & 1) == 0) ? ((uint64_t)(this->u8_c0) >> 1) : this->ptr_c8) - this->i32_12c);
                x8 = (int64_t)(this->i32_12c);
                x9 = (int64_t)(this->u8_c0);
                x24 = (int64_t)((this + 4));
                if ((uint64_t)((((((x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : this->ptr_c8) - x8)) < (uint64_t)(0)) goto loc_1660ec4;
                sub_5b5b84(&local_8, ((((((int32_t)x9) & 1) == 0) ? x24 : this->ptr_d0) + (x8 << 2)));
                auto call_13_2 = sub_5b7308(&local_20, ((((local_8) & 1) == 0) ? (&local_8 | 4) : local_18), ((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
                local_3f = (int64_t)(*(int64_t*)((char*)(call_13_2) + 0x8));
                local_38 = (int64_t)(*(int64_t*)((char*)(call_13_2) + 0x1));
                *(int64_t*)(call_13_2) = 0;
                *(int64_t*)((char*)(call_13_2) + 0x8) = 0;
                *(int64_t*)((char*)(call_13_2) + 0x10) = 0;
                x24 = (int64_t)(*(uint8_t*)(call_13_2));
                x25 = (int64_t)(*(int64_t*)((char*)(call_13_2) + 0x10));
                if (((this->vtable) & 1) != 0) goto loc_1660da8;
                this->i32_4 = 0;
                this->vtable = 0;
                goto loc_1660db4;
            }
            if ((((int32_t)x8) & 1) == 0) {
                if (((int32_t)x9) < ((int32_t)(((uint64_t)(x8) >> 1)))) goto loc_1660c58;
                goto loc_1660e70;
            }
            if (((int32_t)x9) < ((int32_t)(this->ptr_c8))) {
                loc_1660c58:
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                auto v19_1 = (((uint64_t)((((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : this->ptr_c8)) < (uint64_t)(((int32_t)(x9)))) ? (((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : this->ptr_c8) : ((int32_t)(x9)));
                sub_5b5b84(&local_20, (((((int32_t)x8) & 1) == 0) ? (this + 4) : this->ptr_d0), v19_1);
                local_8 = 0;
                local_10 = 0;
                local_18 = 0;
                auto v19_3 = (((((this->u8_c0) & 1) == 0) ? ((uint64_t)(this->u8_c0) >> 1) : this->ptr_c8) - (this->i32_12c + 1));
                x8 = (int64_t)(this->u8_c0);
                x9 = (int64_t)((this->i32_12c + 1));
                x24 = (int64_t)((this + 4));
                if ((uint64_t)((((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : this->ptr_c8) - x9)) < (uint64_t)(0)) goto loc_1660ecc;
                sub_5b5b84(&local_8, ((((((int32_t)x8) & 1) == 0) ? x24 : this->ptr_d0) + (x9 << 2)));
                auto call_20_2 = sub_5b7308(&local_20, ((((local_8) & 1) == 0) ? (&local_8 | 4) : local_18), ((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
                local_3f = (int64_t)(*(int64_t*)((char*)(call_20_2) + 0x8));
                local_38 = (int64_t)(*(int64_t*)((char*)(call_20_2) + 0x1));
                *(int64_t*)(call_20_2) = 0;
                *(int64_t*)((char*)(call_20_2) + 0x8) = 0;
                *(int64_t*)((char*)(call_20_2) + 0x10) = 0;
                x24 = (int64_t)(*(uint8_t*)(call_20_2));
                x25 = (int64_t)(*(int64_t*)((char*)(call_20_2) + 0x10));
                if (((this->vtable) & 1) == 0) {
                    this->i32_4 = 0;
                    this->vtable = 0;
                } else {
                    *(int32_t*)(this->ptr_d0) = 0;
                    this->ptr_c8 = 0;
                }
                auto call_36_1 = sub_5b5f6c(this, 0);
                this->u8_c0 = ((int32_t)x24);
                this->ptr_c8 = local_3f;
                this->ptr_d0 = x25;
                this->ptr_c1 = local_38;
                local_3f = 0;
                local_38 = 0;
                x0 = (int64_t)(call_36_1);
                if (((local_8) & 1) != 0) {
                    auto call_37_1 = operator_delete@plt(local_18);
                    x0 = (int64_t)(call_37_1);
                }
                if (((local_20) & 1) != 0) {
                    auto call_39_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_39_1);
                }
                x9 = (int64_t)(*(int32_t*)(x23));
            }
            loc_1660e70:
            if (((int32_t)x9) != ((int32_t)(this->i32_170))) {
                *(uint8_t*)(arg2) = 1;
            }
            this->i32_170 = ((int32_t)((((int32_t)x9) - 1)));
        }
        loc_1660e8c:
        return x0;
        loc_1660d28:
        *(int32_t*)(this->ptr_d0) = 0;
        this->ptr_c8 = 0;
        loc_1660d34:
        auto call_23_1 = sub_5b5f6c(this, 0);
        this->u8_c0 = ((int32_t)x23);
        this->ptr_c8 = local_3f;
        this->ptr_d0 = x24;
        this->ptr_c1 = local_38;
        local_3f = 0;
        local_38 = 0;
        x0 = (int64_t)(call_23_1);
        if (((local_8) & 1) != 0) {
            auto call_24_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_24_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_26_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_26_1);
        }
        this->u8_12b = 0;
        auto v27_1 = ((((int32_t)(this->i32_130)) < ((int32_t)(this->i32_12c))) ? ((int32_t)(this->i32_130)) : ((int32_t)(this->i32_12c)));
        this->i32_130 = -1;
        this->i32_12c = ((int32_t)(v27_1));
        *(uint8_t*)(arg2) = 1;
        goto loc_1660e8c;
        loc_1660da8:
        *(int32_t*)(this->ptr_d0) = 0;
        this->ptr_c8 = 0;
        loc_1660db4:
        auto call_29_1 = sub_5b5f6c(this, 0);
        this->u8_c0 = ((int32_t)x24);
        this->ptr_c8 = local_3f;
        this->ptr_d0 = x25;
        this->ptr_c1 = local_38;
        local_3f = 0;
        local_38 = 0;
        x0 = (int64_t)(call_29_1);
        if (((local_8) & 1) != 0) {
            auto call_30_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_30_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_32_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_32_1);
        }
        x9 = (int64_t)(*(int32_t*)(x23));
        loc_1660e00:
        this->i32_12c = ((int32_t)((((int32_t)x9) - 1)));
        this->i32_130 = -1;
        this->u8_12b = 0;
        x9 = (int64_t)((((int32_t)x9) - 1));
        goto loc_1660e70;
        loc_1660ebc:
        throw_length_error_0x6aab58(&local_8);
        loc_1660ec4:
        throw_length_error_0x6aab58(&local_8);
        loc_1660ecc:
        throw_length_error_0x6aab58(&local_8);
        // 0x1660a0c..0x1660f3c: 332 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 60 basic blocks (4 unwind)
    }

    // helper @ 0x1660f3c (1320 bytes, 330 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto sub_1660f3c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x22 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_7f = 0;
        local_70 = 0;
        local_60 = 0;
        x22 = (int64_t)(((int32_t)(arg2)));
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_70 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_60) = *(__int128*)(arg1);
        } else {
            sub_5b5b84(&local_60, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
        }
        auto call_3_1 = sub_16619f4(this, &local_60);
        x0 = (int64_t)(call_3_1);
        x24 = (int64_t)(((int32_t)(call_3_1)));
        if (((local_60) & 1) != 0) {
            auto call_4_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_4_1);
        }
        if ((((int32_t)x24) & 1) != 0) {
            x8 = (int64_t)(this->i32_130);
            x9 = (int64_t)(this->i32_12c);
            x28 = (int64_t)((this + 304));
            if (((int32_t)(x8)) == -1) goto loc_1661120;
            if (((int32_t)x8) == ((int32_t)x9)) goto loc_1661124;
            local_28 = 0;
            local_30 = 0;
            local_38 = 0;
            auto v8_1 = (((((int32_t)(*(uint8_t*)((this + 0xc0)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((this + 0xc0))) >> 1) : *(int64_t*)((char*)((this + 0xc0)) + 0x8));
            auto v8_2 = (((((int32_t)(*(uint8_t*)((this + 0xc0)))) & 1) == 0) ? ((this + 0xc0) + 4) : *(int64_t*)((char*)((this + 0xc0)) + 0x10));
            auto v8_3 = (((uint64_t)(v8_1) < (uint64_t)(*(int32_t*)((((((nzcv >> 3) & 1u) != (nzcv & 1u))) ? x28 : (this + 300))))) ? v8_1 : *(int32_t*)((((((nzcv >> 3) & 1u) != (nzcv & 1u))) ? x28 : (this + 300))));
            sub_5b5b84(&local_28, v8_2, v8_3);
            auto v8_5 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            auto call_8_6 = sub_5b7308(&local_28, (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)), v8_5);
            local_50 = (int64_t)(*(int64_t*)((char*)(call_8_6) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(call_8_6);
            *(int64_t*)(call_8_6) = 0;
            *(int64_t*)((char*)(call_8_6) + 0x8) = 0;
            *(int64_t*)((char*)(call_8_6) + 0x10) = 0;
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            auto v8_7 = ((((int32_t)(this->i32_12c)) < ((int32_t)(this->i32_130))) ? ((int32_t)(this->i32_130)) : ((int32_t)(this->i32_12c)));
            auto v8_8 = (((((this->u8_c0) & 1) == 0) ? ((uint64_t)(this->u8_c0) >> 1) : this->ptr_c8) - ((int32_t)(v8_7)));
            x8 = (int64_t)(this->u8_c0);
            x9 = (int64_t)(((int32_t)(v8_7)));
            x24 = (int64_t)((this + 0xc0));
            x27 = (int64_t)((this + 300));
            x28 = (int64_t)(((this + 0xc0) + 4));
            if ((uint64_t)((((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : this->ptr_c8) - x9)) < (uint64_t)(0)) goto loc_16613c4;
            sub_5b5b84(&local_10, ((((((int32_t)x8) & 1) == 0) ? x28 : this->ptr_d0) + (x9 << 2)));
            auto call_9_2 = sub_5b7308(&local_40, ((((local_10) & 1) == 0) ? (&local_10 | 4) : local_20), ((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
            local_7f = (int64_t)(*(int64_t*)((char*)(call_9_2) + 0x8));
            local_78 = (int64_t)(*(int64_t*)((char*)(call_9_2) + 0x1));
            *(int64_t*)(call_9_2) = 0;
            *(int64_t*)((char*)(call_9_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_9_2) + 0x10) = 0;
            x26 = (int64_t)(*(int64_t*)((char*)(call_9_2) + 0x10));
            x28 = (int64_t)(*(uint8_t*)(call_9_2));
            if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) goto loc_16612d0;
            *(int32_t*)((char*)(x24) + 0x4) = 0;
            *(uint8_t*)(x24) = 0;
            goto loc_16612dc;
        }
        *(uint8_t*)(arg3) = 0;
        loc_1661388:
        return x0;
        loc_1661120:
        x8 = (int64_t)(((int32_t)x9));
        loc_1661124:
        local_28 = 0;
        local_30 = 0;
        local_38 = 0;
        auto v13_1 = (((((int32_t)(*(uint8_t*)((this + 0xc0)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((this + 0xc0))) >> 1) : *(int64_t*)((char*)((this + 0xc0)) + 0x8));
        auto v13_2 = (((((int32_t)(*(uint8_t*)((this + 0xc0)))) & 1) == 0) ? ((this + 0xc0) + 4) : *(int64_t*)((char*)((this + 0xc0)) + 0x10));
        sub_5b5b84(&local_28, v13_2, (((uint64_t)(v13_1) < (uint64_t)(((int32_t)(x8)))) ? v13_1 : ((int32_t)(x8))));
        auto v13_4 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_13_5 = sub_5b7308(&local_28, (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)), v13_4);
        local_50 = (int64_t)(*(int64_t*)((char*)(call_13_5) + 0x10));
        *(__int128*)(&local_40) = *(__int128*)(call_13_5);
        *(int64_t*)(call_13_5) = 0;
        *(int64_t*)((char*)(call_13_5) + 0x8) = 0;
        *(int64_t*)((char*)(call_13_5) + 0x10) = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto v13_6 = (((((this->u8_c0) & 1) == 0) ? ((uint64_t)(this->u8_c0) >> 1) : this->ptr_c8) - this->i32_12c);
        x8 = (int64_t)(this->i32_12c);
        x9 = (int64_t)(this->u8_c0);
        x24 = (int64_t)((this + 0xc0));
        x27 = (int64_t)(((this + 0xc0) + 4));
        if true {
            sub_5b5b84(&local_10, ((((((int32_t)x9) & 1) == 0) ? x27 : this->ptr_d0) + (x8 << 2)));
            auto call_14_2 = sub_5b7308(&local_40, ((((local_10) & 1) == 0) ? (&local_10 | 4) : local_20), ((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
            local_7f = (int64_t)(*(int64_t*)((char*)(call_14_2) + 0x8));
            local_78 = (int64_t)(*(int64_t*)((char*)(call_14_2) + 0x1));
            *(int64_t*)(call_14_2) = 0;
            *(int64_t*)((char*)(call_14_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_14_2) + 0x10) = 0;
            x26 = (int64_t)(*(int64_t*)((char*)(call_14_2) + 0x10));
            x27 = (int64_t)(*(uint8_t*)(call_14_2));
            if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
                *(int32_t*)((char*)(x24) + 0x4) = 0;
                *(uint8_t*)(x24) = 0;
            } else {
                *(int32_t*)(this->ptr_d0) = 0;
                this->ptr_c8 = 0;
            }
            auto call_17_1 = sub_5b5f6c(x24, 0);
            this->u8_c0 = ((int32_t)x27);
            this->ptr_c8 = local_7f;
            this->ptr_d0 = x26;
            this->ptr_c1 = local_78;
            local_7f = 0;
            local_78 = 0;
            x0 = (int64_t)(call_17_1);
            if (((local_10) & 1) == 0) {
                if (((local_40) & 1) != 0) goto loc_16612bc;
                loc_1661278: // loop header
                if (((local_28) & 1) != 0) {
                    loc_1661280: // loop header
                    auto call_20_1 = operator_delete@plt(local_38);
                    x0 = (int64_t)(call_20_1);
                }
                loc_1661288: // loop header
                x8 = (int64_t)(this->i32_12c);
                if (((int32_t)(x8)) != ((int32_t)((((int32_t)(this->i32_170)) + 1)))) {
                    *(uint8_t*)(arg4) = 1;
                }
                this->i32_170 = ((int32_t)x8);
                goto loc_1661354;
            }
            auto call_24_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_24_1);
            if (((local_40) & 1) == 0) goto loc_1661278;
            loc_16612bc:
            auto call_25_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_25_1);
            if (((local_28) & 1) != 0) goto loc_1661280;
            goto loc_1661288;
        }
        throw_length_error_0x6aab58(&local_10);
        loc_16612d0:
        *(int32_t*)(this->ptr_d0) = 0;
        this->ptr_c8 = 0;
        loc_16612dc:
        auto call_28_1 = sub_5b5f6c(x24, 0);
        this->u8_c0 = ((int32_t)x28);
        this->ptr_c8 = local_7f;
        this->ptr_d0 = x26;
        this->ptr_c1 = local_78;
        local_7f = 0;
        local_78 = 0;
        x0 = (int64_t)(call_28_1);
        if (((local_10) & 1) != 0) {
            auto call_29_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_29_1);
        }
        if (((local_40) & 1) != 0) {
            auto call_31_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_31_1);
        }
        if (((local_28) & 1) != 0) {
            auto call_33_1 = operator_delete@plt(local_38);
            x0 = (int64_t)(call_33_1);
        }
        auto v34_1 = ((((int32_t)(*(int32_t*)(x28))) < ((int32_t)(*(int32_t*)(x27)))) ? ((int32_t)(*(int32_t*)(x28))) : ((int32_t)(*(int32_t*)(x27))));
        *(int32_t*)(x27) = ((int32_t)(v34_1));
        *(uint8_t*)(arg4) = 1;
        x8 = (int64_t)(v34_1);
        loc_1661354:
        this->i32_130 = -1;
        this->u8_12b = 0;
        if ((((int32_t)x22) & 1) != 0) {
            *(int32_t*)(x28) = ((int32_t)x8);
            *(uint8_t*)(arg3) = 0;
        }
        x9 = (int64_t)(*(uint8_t*)(arg1));
        if (((x9) & 1) == 0) {
            x9 = (int64_t)(((uint64_t)(x9) >> 1));
        } else {
            x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        }
        this->i32_12c = ((int32_t)((((int32_t)x9) + ((int32_t)x8))));
        goto loc_1661388;
        loc_16613c4:
        throw_length_error_0x6aab58(&local_10);
        // 0x1660f3c..0x1661464: 330 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 64 basic blocks (5 unwind)
    }

    // helper @ 0x1661464 (672 bytes, 168 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto sub_1661464(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(this->i32_140);
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(((int32_t)(arg4)));
        x24 = (int64_t)(((int32_t)(arg6)));
        x25 = (int64_t)(((int32_t)(arg5)));
        if (((int32_t)(x8)) != -1) {
            x9 = (int64_t)(*(uint8_t*)((this + 0xc0)));
            x26 = (int64_t)((this + 0xc0));
            if (((x9) & 1) == 0) {
                if (((int32_t)x8) < ((int32_t)(((uint64_t)(x9) >> 1)))) goto loc_16614e0;
                goto loc_166154c;
            }
            if (((int32_t)x8) < ((int32_t)(this->ptr_c8))) {
                loc_16614e0:
                local_0 = 0;
                local_10 = 0;
                auto v5_1 = (((uint64_t)((((((int32_t)x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : this->ptr_c8)) < (uint64_t)(x8)) ? (((((int32_t)x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : this->ptr_c8) : x8);
                sub_5b5b84(sp, (((((int32_t)x9) & 1) == 0) ? (x26 + 4) : this->ptr_d0), v5_1);
                if (((this->u8_c0) & 1) == 0) {
                    *(int32_t*)((char*)(x26) + 0x4) = 0;
                    *(uint8_t*)(x26) = 0;
                } else {
                    *(int32_t*)(this->ptr_d0) = 0;
                    this->ptr_c8 = 0;
                }
                sub_5b5f6c(x26, 0);
                *(int64_t*)((char*)(x26) + 0x10) = local_10;
                *(__int128*)(x26) = *(__int128*)(&local_0);
            }
        }
        loc_166154c:
        sub_165f720(this);
        x8 = (int64_t)(*(int32_t*)((char*)((this + 0xc0)) + 0x6c));
        x9 = (int64_t)(*(uint8_t*)((this + 0xc0)));
        x26 = (int64_t)((this + 0xc0));
        if ((((int32_t)(x8)) & (1ULL << 31)) == 0) {
            if ((((int32_t)x9) & 1) != 0) goto loc_1661588;
            if (((int32_t)x8) <= ((int32_t)(((uint64_t)(x9) >> 1)))) goto loc_1661594;
            loc_1661574: // loop header
            if ((((int32_t)x9) & 1) != 0) goto loc_16615c8;
            x8 = (int64_t)(((uint64_t)(x9) >> 1));
            goto loc_16615cc;
        }
        x8 = 0;
        loc_16615cc:
        this->i32_12c = ((int32_t)x8);
        x10 = (int64_t)(this->i32_130);
        if ((((int32_t)x9) & 1) == 0) goto loc_166159c;
        loc_16615d8:
        if (((int32_t)x10) > ((int32_t)(this->ptr_c8))) goto loc_16615a8;
        loc_16615e4:
        if (((int32_t)x8) != ((int32_t)x21)) {
            loc_16615ec:
            this->i32_134 = 0;
            this->u8_128 = 1;
        }
        loc_16615f8:
        this->vfunc_98(1) /* Sexy::EditWidget::vfunc_98 */;
        if ((((int32_t)x25) & 1) == 0) {
            if (((int32_t)(this->i32_130)) != ((int32_t)(this->i32_12c))) goto loc_166162c;
        }
        this->i32_130 = -1;
        this->u8_12b = 0;
        loc_166162c:
        auto vcall_31_1 = ((RtObject*)(this->ptr_120))->vfunc_5(this->i32_b8, x26);
        if (((vcall_31_1) & 1) != 0) {
            if ((((int32_t)x24) & 1) == 0) goto loc_16616bc;
            x0 = (int64_t)((this + 336));
            if (x0 != arg1) {
                auto v34_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)), v34_1);
            }
            this->i32_168 = ((int32_t)x21);
            this->i32_16c = ((int32_t)x20);
            goto loc_16616bc;
        }
        if (x26 != arg1) {
            auto v37_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5ba964(x26, (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)), v37_1);
        }
        this->i32_12c = ((int32_t)x21);
        this->i32_130 = ((int32_t)x20);
        this->i32_13c = ((int32_t)x22);
        loc_16616bc:
        auto vcall_39_1 = this->vfunc_27() /* Sexy::EditWidget::vfunc_27 */;
        x0 = (int64_t)(vcall_39_1);
        return x0;
        loc_1661588:
        if (((int32_t)x8) > ((int32_t)(this->ptr_c8))) goto loc_1661574;
        loc_1661594:
        x10 = (int64_t)(this->i32_130);
        if ((((int32_t)x9) & 1) == 0) {
            loc_166159c: // loop header
            if (((int32_t)x10) <= ((int32_t)(((uint64_t)(x9) >> 1)))) goto loc_16615e4;
            loc_16615a8: // loop header
            if ((((int32_t)x9) & 1) == 0) {
                x9 = (int64_t)(((uint64_t)(x9) >> 1));
            } else {
                x9 = (int64_t)(this->ptr_c8);
            }
            this->i32_130 = ((int32_t)x9);
            if (((int32_t)x8) != ((int32_t)x21)) goto loc_16615ec;
            goto loc_16615f8;
        }
        goto loc_16615d8;
        loc_16615c8:
        x8 = (int64_t)(this->ptr_c8);
        goto loc_16615cc;
        // 0x1661464..0x1661704: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 42 basic blocks (0 unwind)
    }

    // helper @ 0x16619f4 (464 bytes, 116 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16619f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg1);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
        }
        auto call_3_1 = sub_16b526c(x21, sp);
        if (((int32_t)(call_3_1)) > 0) {
            if (((local_0) & 1) == 0) goto loc_1661ae4;
            operator_delete@plt(local_10);
            goto loc_1661ae4;
        }
        auto v6_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v6_1 == 1) {
            auto call_7_1 = wmemcmp@plt((((((int32_t)x8) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)), " ", 1);
            x21 = (int64_t)((((int32_t)(call_7_1)) != 0));
            if (((local_0) & 1) != 0) goto loc_1661ad8;
            goto loc_1661ae0;
        }
        x21 = 1;
        if (((local_0) & 1) != 0) {
            loc_1661ad8:
            operator_delete@plt(local_10);
        }
        loc_1661ae0:
        if ((((int32_t)x21) & 1) == 0) {
            loc_1661ae4:
            x21 = 0;
            x23 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)(0x2599998)) + 0x124))) == 0) ? 127 : 255));
            x24 = (int64_t)((arg1 + 4));
            loc_1661b0c: // loop header
            x8 = (int64_t)(*(uint8_t*)(arg1));
            if (((x8) & 1) == 0) {
                if ((uint64_t)(((uint64_t)(x8) >> 1)) <= (uint64_t)(x21)) goto loc_1661b70;
                loc_1661b20: // loop header
                x9 = (int64_t)(x24);
                if ((((int32_t)x8) & 1) != 0) {
                    x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                }
                x0 = 0;
                x2 = (int64_t)(*(int32_t*)((char*)(x9) + (x21 << 2)));
                if ((uint64_t)(((int32_t)(x2))) < (uint64_t)(32)) goto loc_1661b7c;
                if ((uint64_t)(((int32_t)x2)) > (uint64_t)(((int32_t)x23))) goto loc_1661b7c;
                auto vcall_19_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x120)))->vfunc_4(*(int32_t*)((char*)(arg0) + 0xb8));
                x21 = (int64_t)((x21 + 1));
                if (((vcall_19_1) & 1) != 0) goto loc_1661b0c;
                goto loc_1661b78;
            }
            if ((uint64_t)(*(int64_t*)((char*)(arg1) + 0x8)) > (uint64_t)(x21)) goto loc_1661b20;
            loc_1661b70:
            x0 = 1;
            goto loc_1661b7c;
        }
        loc_1661b78:
        x0 = 0;
        loc_1661b7c:
        return x0;
        // 0x16619f4..0x1661bc4: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x16b3a3c (352 bytes, 88 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b3a3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x2 = (int64_t)(arg2);
        x21 = (int64_t)(arg4);
        x22 = (int64_t)(((int32_t)(arg3)));
        if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x2);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(x2) + 0x10), *(int64_t*)((char*)(x2) + 0x8));
        }
        auto call_3_1 = sub_16b3b9c(arg0, sp, ((int32_t)x22), arg4, farg0, farg1, farg2);
        x21 = (int64_t)(call_3_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (arg5 != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)(arg5), 1.0f); // 0x16b3afc
            s0 = (float)(*(float*)(arg5));
            s1 = (float)(*(float*)((char*)(arg5) + 0x4));
            s2 = (float)(1.0f);
            if (s0 == s2) {
                nzcv = arm64_fcmp_nzcv(s1, s2); // 0x16b3b04
                if (s1 == s2) goto loc_16b3b24;
            }
            sub_16b613c(x21, s0, s1, farg0, farg1);
        }
        loc_16b3b24:
        auto call_9_1 = sub_16b6be0(x21, arg1, 0, -1);
        x0 = (int64_t)(call_9_1);
        if (x21 != 0) {
            sub_16b5c2c(x21);
            auto call_10_2 = operator_delete@plt(x21);
            x0 = (int64_t)(call_10_2);
        }
        return x0;
        // 0x16b3a3c..0x16b3b9c: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x16b3b9c (600 bytes, 150 instructions, role=helper_d2, classCallers=13)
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

    // helper @ 0x16b4688 (276 bytes, 69 instructions, role=helper_d3, classCallers=11)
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

    // helper @ 0x16b526c (180 bytes, 45 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b526c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x1);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(x1) + 0x10), *(int64_t*)((char*)(x1) + 0x8));
        }
        auto call_3_1 = sub_16b5150(arg0, sp);
        x19 = (int64_t)(((int32_t)(call_3_1)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return ((int32_t)x19);
        // 0x16b526c..0x16b5320: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x16b5404 (108 bytes, 27 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b5404(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        memset@plt(sp, 0, 68);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_13(sp);
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x16b5404..0x16b5470: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16b5548 (108 bytes, 27 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b5548(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        memset@plt(sp, 0, 68);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_13(sp);
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x16b5548..0x16b55b4: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16b55bc (108 bytes, 27 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b55bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        memset@plt(sp, 0, 68);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_13(sp);
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x16b55bc..0x16b5628: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16b5628 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b5628(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x16b5628..0x16b5630: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16b7948 (8 bytes, 2 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b7948(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0x18);
        // 0x16b7948..0x16b7950: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (99 slots of 0x24e16c0) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x165e91c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x165ea90  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x163e588  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [12] 0x163e78c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [13] 0x163e754  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [14] 0x163fb58  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [15] 0x163fb5c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [16] 0x163e40c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [17] 0x163f148  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [18] 0x163fbc8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [19] 0x163fb60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [20] 0x163ead0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [21] 0x163eb20  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [22] 0x163eb84  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [23] 0x163ec70  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [24] 0x163ed60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [25] 0x163ee94  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [26] 0x163efd8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [27] 0x16626ec  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [28] 0x163f1c4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [29] 0x163f1ec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [30] 0x163f3d0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [31] 0x163f050  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [32] 0x163f0bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [33] 0x165f624  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x165edc4  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x163fb64  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x14cc010  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [45] 0x14cc084  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [46] 0x14cc13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [47] 0x14cc1f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [48] 0x14cc27c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [49] 0x14cc328  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [50] 0x14cc450  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [51] 0x14cc544  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [52] 0x165ec8c  own implementation (rendered above); introduced by Sexy::Widget
    //   [53] 0x14cc404  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [54] 0x14cc41c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [55] 0x14cc42c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [56] 0x165ec84  own implementation (rendered above); introduced by Sexy::Widget
    //   [57] 0x14cc074  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [58] 0x14cc078  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [59] 0x165f3b4  own implementation (rendered above); introduced by Sexy::Widget
    //   [60] 0x165f5dc  own implementation (rendered above); introduced by Sexy::Widget
    //   [61] 0x1661c2c  own implementation (rendered above); introduced by Sexy::Widget
    //   [62] 0x1661bc4  own implementation (rendered above); introduced by Sexy::Widget
    //   [63] 0x14cc53c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [64] 0x1661704  own implementation (rendered above); introduced by Sexy::Widget
    //   [65] 0x1662694  own implementation (rendered above); introduced by Sexy::Widget
    //   [66] 0x16626c0  own implementation (rendered above); introduced by Sexy::Widget
    //   [67] 0x14cc570  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [68] 0x8b65a0  own implementation (rendered above); introduced by Sexy::Widget
    //   [69] 0x166220c  own implementation (rendered above); introduced by Sexy::Widget
    //   [70] 0x8b65a4  own implementation (rendered above); introduced by Sexy::Widget
    //   [71] 0x8b65a8  own implementation (rendered above); introduced by Sexy::Widget
    //   [72] 0x16622e4  own implementation (rendered above); introduced by Sexy::Widget
    //   [73] 0x16625f8  own implementation (rendered above); introduced by Sexy::Widget
    //   [74] 0x14cc658  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [75] 0x14cc008  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [76] 0x14cd124  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [77] 0x14cd13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [78] 0x14cd150  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [79] 0x14cd168  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [80] 0x14cd16c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [81] 0x14cd170  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [82] 0x5af9d4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [83] 0x14cc674  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [84] 0x14cc764  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [85] 0x14cc908  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [86] 0x14cca94  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [87] 0x14ccc28  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [88] 0x14ccd20  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [89] 0x14cccf0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [90] 0x14cce80  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [91] 0x14cced4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [92] 0x165fa34  own implementation (rendered above); introduced by Sexy::EditWidget
    //   [93] 0x16624b0  own implementation (rendered above); introduced by Sexy::EditWidget
    //   [94] 0x165ecbc  own implementation (rendered above); introduced by Sexy::EditWidget
    //   [95] 0x165eab4  own implementation (rendered above); introduced by Sexy::EditWidget
    //   [96] 0x165f9f4  own implementation (rendered above); introduced by Sexy::EditWidget
    //   [97] 0x1661c68  own implementation (rendered above); introduced by Sexy::EditWidget
    //   [98] 0x1661fd8  own implementation (rendered above); introduced by Sexy::EditWidget
};
