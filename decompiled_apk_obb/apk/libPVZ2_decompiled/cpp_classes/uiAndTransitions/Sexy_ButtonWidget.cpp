// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::ButtonWidget | VTable: 0x24e1380 (98 virtual slots) | type_info 0x24e1690
// C++ name: Sexy::ButtonWidget
// Inheritance (RTTI primary bases): Sexy::ButtonWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_ButtonWidget : public Sexy_Widget {
public:
    // Member Fields (29 RtClass / accessed offsets):
    int64_t ptr_20; // +0x20
    int32_t i32_4c; // +0x4c
    float f32_50; // +0x50
    uint8_t u8_73; // +0x73
    uint8_t u8_74; // +0x74
    int64_t ptr_78; // +0x78
    uint8_t u8_b4; // +0xb4
    int32_t i32_b8; // +0xb8
    int32_t i32_bc; // +0xbc
    int64_t ptr_c0; // +0xc0
    int64_t ptr_c8; // +0xc8
    int64_t ptr_d0; // +0xd0
    int64_t ptr_d8; // +0xd8
    int64_t ptr_e0; // +0xe0
    int64_t ptr_128; // +0x128
    uint8_t u8_130; // +0x130
    uint8_t u8_131; // +0x131
    int64_t ptr_138; // +0x138
    double f64_148; // +0x148
    float f32_14c; // +0x14c
    double f64_150; // +0x150
    float f32_154; // +0x154
    double f64_158; // +0x158
    float f32_15c; // +0x15c
    int32_t i32_160; // +0x160
    int32_t i32_164; // +0x164
    uint8_t u8_168; // +0x168
    int64_t ptr_170; // +0x170
    int64_t ptr_178; // +0x178

    // vtable[2] @ 0x165d990 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_ButtonWidget;
        if (((this->u8_168) & 1) != 0) {
            operator_delete@plt(this->ptr_178);
        }
        return Sexy_Widget_vfunc_2_0x14cbea0(this);
        // 0x165d990..0x165d9d0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x165d9d0 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_ButtonWidget;
        if (((this->u8_168) & 1) != 0) {
            operator_delete@plt(this->ptr_178);
        }
        Sexy_Widget_vfunc_2_0x14cbea0(this);
        return operator_delete@plt(this);
        // 0x165d9d0..0x165da18: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x165e6ac (212 bytes, 53 instructions)
    // floats: [1,0]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0;
        Sexy_Widget_vfunc_33_0x14cc4f8(this);
        x0 = (int64_t)(this->ptr_138);
        if (x0 != 0) {
            if (((int32_t)(this->u8_73)) == 0) goto loc_165e6fc;
            if (((int32_t)(this->u8_74)) != 0) {
                auto vcall_3_1 = x0->vfunc_5(this->i32_b8);
                x0 = (int64_t)(vcall_3_1);
            }
        }
        if (((int32_t)(this->u8_73)) != 0) {
            if (((int32_t)(this->u8_74)) != 0) goto loc_165e704;
            goto loc_165e774;
        }
        loc_165e6fc:
        if (((int32_t)(this->u8_74)) != 0) {
            loc_165e704:
            nzcv = arm64_fcmp_nzcv(this->f64_158, 0.0); // 0x165e708
            d0 = (double)(this->f64_158);
            if (d0 <= 0.0) {
                loc_165e774:
                return x0;
            }
            nzcv = arm64_fcmp_nzcv(this->f64_148, 1.0); // 0x165e718
            d1 = (double)(this->f64_148);
            d2 = (double)(1.0);
            if (d1 >= d2) goto loc_165e774;
            x8 = (int64_t)(this->vtable);
            d0 = (double)(fmin((d0 + d1), d2));
            goto loc_165e75c;
        }
        nzcv = arm64_fcmp_nzcv(this->f64_148, 0.0); // 0x165e734
        d0 = (double)(this->f64_148);
        if (d0 > 0.0) {
            nzcv = arm64_fcmp_nzcv(this->f64_150, 0.0); // 0x165e740
            d1 = (double)(this->f64_150);
            if (d1 > 0.0) {
                nzcv = arm64_fcmp_nzcv((d0 - d1), 0.0); // 0x165e74c
                d0 = (double)((d0 - d1));
                if (d0 >= 0.0) goto loc_165e758;
            }
            d0 = (double)(0.0);
            loc_165e758:
            x8 = (int64_t)(this->vtable);
            loc_165e75c:
            this->f64_148 = d0;
            return this->vfunc_27(*(int64_t*)((char*)(x8) + 0xd8));
        }
        goto loc_165e774;
        // 0x165e6ac..0x165e780: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x165dafc (1924 bytes, 481 instructions)
    // floats: [-6,-1,0.5,1,255]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f;
        double d0 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0;
        x21 = (int64_t)(this->ptr_128);
        if (x21 != 0) {
            if (((int32_t)(this->u8_73)) == 0) goto loc_165dbb8;
            loc_165db44: // loop header
            if (((int32_t)(this->u8_74)) == 0) goto loc_165dbb8;
            x25 = (int64_t)((((int32_t)(this->u8_b4)) == 0));
            x26 = (int64_t)(this->u8_130);
            if (x21 != 0) goto loc_165dbc4;
            loc_165db60: // loop header
            x22 = 0;
            if (this->ptr_c8 != 0) goto loc_165dcdc;
            loc_165db6c: // loop header
            x23 = 0;
            x24 = 0;
            goto loc_165dd40;
        }
        x8 = (int64_t)(this->u8_168);
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_165dbac;
            loc_165db88: // loop header
            sub_16b706c();
            auto call_8_2 = sub_16b7948();
            this->ptr_128 = call_8_2;
            x21 = (int64_t)(call_8_2);
            if (((int32_t)(this->u8_73)) != 0) goto loc_165db44;
            goto loc_165dbb8;
        }
        if (this->ptr_170 != 0) goto loc_165db88;
        loc_165dbac:
        x21 = 0;
        if (((int32_t)(this->u8_73)) != 0) goto loc_165db44;
        loc_165dbb8:
        x25 = 0;
        x26 = (int64_t)(this->u8_130);
        if (x21 == 0) goto loc_165db60;
        loc_165dbc4:
        x8 = (int64_t)(this->i32_bc);
        if (((int32_t)(x8)) != 1) {
            if (((int32_t)x8) != 0) goto loc_165dc2c;
            local_50 = 0;
            local_40 = 0;
            x22 = (int64_t)(this->i32_4c);
            if (((this->u8_168) & 1) != 0) goto loc_165dc34;
            local_50 = (int64_t)(*(int64_t*)((char*)((this + 360)) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)((this + 360));
            goto loc_165dc40;
        }
        local_30 = 0;
        local_20 = 0;
        x22 = (int64_t)(this->i32_4c);
        if (((this->u8_168) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)((this + 360)) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)((this + 360));
        } else {
            sub_5b5b84(&local_20, this->ptr_178, this->ptr_170);
        }
        auto call_24_1 = sub_16b526c(x21, &local_20);
        x21 = (int64_t)((((int32_t)x22) - ((int32_t)(call_24_1))));
        if (((local_20) & 1) != 0) {
            x0 = (int64_t)(local_30);
            loc_165dc94:
            operator_delete@plt(x0);
        }
        loc_165dc98:
        s8 = (float)(simd_scvtf(this->f32_50)); // 0x165dca0
        auto call_27_1 = sub_16b5548(this->ptr_128, this->f32_50);
        auto call_27_2 = sub_16b5548(this->ptr_128);
        x22 = (int64_t)(((int32_t)(((((call_27_1 + s8) + (call_27_2 / -6.0f)) + -1.0f) * 0.5f))));
        if (this->ptr_c8 == 0) goto loc_165db6c;
        loc_165dcdc:
        x8 = (int64_t)(this->i32_bc);
        if (((int32_t)(x8)) != 1) {
            if (((int32_t)x8) != 0) goto loc_165dd1c;
            auto call_30_1 = sub_1523624();
            auto v30_2 = ((((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(call_30_1))))) >= 0) ? ((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(call_30_1))))) : (((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(call_30_1))))) + 1));
            x23 = (int64_t)((((int32_t)(this->i32_160)) + ((int32_t)(((int32_t)(v30_2))) >> 1)));
            goto loc_165dd20;
        }
        auto call_31_1 = sub_1523624();
        x23 = (int64_t)((((int32_t)(this->i32_4c)) - ((int32_t)(call_31_1))));
        loc_165dd20:
        auto call_33_1 = sub_152362c(this->ptr_c8);
        auto v33_2 = ((((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(call_33_1))))) >= 0) ? ((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(call_33_1))))) : (((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(call_33_1))))) + 1));
        x24 = (int64_t)((((int32_t)(this->i32_164)) + ((int32_t)(((int32_t)(v33_2))) >> 1)));
        loc_165dd40:
        sub_153bb8c(&local_10);
        if (this->ptr_c0 == 0) {
            if (this->ptr_d8 == 0) goto loc_165df3c;
        }
        if (((int32_t)x25) != ((int32_t)x26)) {
            auto vcall_37_1 = this->vfunc_92(this->ptr_d8, (this + 264)) /* Sexy::ButtonWidget::vfunc_92 */;
            x25 = (int64_t)((this + 264));
            if (((vcall_37_1) & 1) == 0) goto loc_165def8;
            x0 = (int64_t)(this);
            x8 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x2e8));
            goto loc_165e0c4;
        }
        if (((int32_t)(this->u8_b4)) != 0) {
            auto vcall_40_1 = this->vfunc_92(this->ptr_e0, (this + 280)) /* Sexy::ButtonWidget::vfunc_92 */;
            x25 = (int64_t)((this + 280));
            if (((vcall_40_1) & 1) != 0) {
                x2 = (int64_t)(this->ptr_e0);
                x8 = (int64_t)(this->vtable);
                goto loc_165e054;
            }
        }
        nzcv = arm64_fcmp_nzcv(this->f64_148, 0.0); // 0x165dddc
        if (this->f64_148 > 0.0) {
            auto vcall_43_1 = this->vfunc_92(this->ptr_d0, (this + 248)) /* Sexy::ButtonWidget::vfunc_92 */;
            x25 = (int64_t)((this + 248));
            if (((vcall_43_1) & 1) != 0) {
                auto vcall_44_1 = this->vfunc_92(this->ptr_c0, (this + 232)) /* Sexy::ButtonWidget::vfunc_92 */;
                x26 = (int64_t)((this + 232));
                if (((vcall_44_1) & 1) != 0) {
                    nzcv = arm64_fcmp_nzcv(this->f64_148, 1.0); // 0x165de2c
                    if (this->f64_148 < 1.0) {
                        this->vfunc_93(arg1, this->ptr_c0, x26, 0, 0) /* Sexy::ButtonWidget::vfunc_93 */;
                    }
                }
                *(uint8_t*)((char*)(arg1) + 0x54) = 1;
                sub_153bc20(sp, 255, 255, 255, ((int32_t)((this->f64_148 * 255.0 /* rodata 0x1ba76a8: f32x2={0.0f, 3.7480469f} */))), (this->f64_148 * 255.0 /* rodata 0x1ba76a8: f32x2={0.0f, 3.7480469f} */), 255.0 /* rodata 0x1ba76a8: f32x2={0.0f, 3.7480469f} */);
                *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_0);
                this->vfunc_93(arg1, this->ptr_d0, x25, 0, 0) /* Sexy::ButtonWidget::vfunc_93 */;
                *(uint8_t*)((char*)(arg1) + 0x54) = 0;
                goto loc_165e070;
            }
        }
        if (((int32_t)(this->u8_74)) == 0) {
            if (((int32_t)(this->u8_73)) == 0) goto loc_165e02c;
        }
        auto vcall_50_1 = this->vfunc_92(this->ptr_d0, (this + 248)) /* Sexy::ButtonWidget::vfunc_92 */;
        x25 = (int64_t)((this + 248));
        if (((vcall_50_1) & 1) != 0) {
            x2 = (int64_t)(this->ptr_d0);
            x8 = (int64_t)(this->vtable);
        } else {
            loc_165e02c:
            auto vcall_60_1 = this->vfunc_92(this->ptr_c0, (this + 232)) /* Sexy::ButtonWidget::vfunc_92 */;
            x25 = (int64_t)((this + 232));
            if (((vcall_60_1) & 1) == 0) goto loc_165e070;
            x2 = (int64_t)(this->ptr_c0);
            x8 = (int64_t)(this->vtable);
        }
        loc_165e054:
        this->vfunc_93(arg1, x2, x25, 0, 0);
        loc_165e070: // loop header
        x8 = (int64_t)(this->ptr_78);
        if (((int32_t)(this->u8_74)) != 0) {
            d0 = (double)(*(__int128*)((char*)(x8) + 0x10));
        } else {
            d0 = (double)(*(__int128*)(x8));
        }
        *(__int128*)(&local_10) = d0;
        loc_165e0f4:
        auto call_70_1 = sub_165e280();
        x0 = (int64_t)(call_70_1);
        return x0;
        loc_165dc2c:
        x21 = 0;
        goto loc_165dc98;
        loc_165dc34:
        sub_5b5b84(&local_40, this->ptr_178, this->ptr_170);
        loc_165dc40:
        auto call_21_1 = sub_16b526c(x21, &local_40);
        auto v21_2 = ((((int32_t)((((int32_t)x22) - ((int32_t)(call_21_1))))) >= 0) ? ((int32_t)((((int32_t)x22) - ((int32_t)(call_21_1))))) : (((int32_t)((((int32_t)x22) - ((int32_t)(call_21_1))))) + 1));
        x21 = (int64_t)(((int32_t)(((int32_t)(v21_2))) >> 1));
        if (((local_40) & 1) != 0) {
            x0 = (int64_t)(local_50);
            goto loc_165dc94;
        }
        goto loc_165dc98;
        loc_165dd1c:
        x23 = 0;
        goto loc_165dd20;
        loc_165def8:
        auto vcall_52_1 = this->vfunc_92(this->ptr_d0, (this + 248)) /* Sexy::ButtonWidget::vfunc_92 */;
        x8 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x2e8));
        x25 = (int64_t)((this + 248));
        if (((vcall_52_1) & 1) != 0) {
            x0 = (int64_t)(this);
        } else {
            x0 = (int64_t)(this);
        }
        loc_165e0c4:
        ((auto(*)(...))(x8))(x0);
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)((char*)(this->ptr_78) + 0x10);
        loc_165e0ec: // loop header
        goto loc_165e0f4;
        loc_165df3c:
        if (((int32_t)(this->u8_131)) != 0) {
            x8 = 1;
            if (((int32_t)x25) == ((int32_t)x26)) goto loc_165e160;
            loc_165df50: // loop header
            if ((((int32_t)x8) & 1) == 0) {
                *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)((char*)(this->ptr_78) + 0x20);
                sub_154ee28(arg1, 0, 0, (((int32_t)(this->i32_4c)) - 1), 1);
                sub_154ee28(arg1, 0, 0, 1, (((int32_t)(this->i32_50)) - 1));
                *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)((char*)(this->ptr_78) + 0x30);
                sub_154ee28(arg1, 0, (((int32_t)(this->i32_50)) - 1), this->i32_4c, 1);
                sub_154ee28(arg1, (((int32_t)(this->i32_4c)) - 1), 0, 1, this->i32_50);
                *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)((char*)(this->ptr_78) + 0x40);
                sub_154ee28(arg1, 1, 1, (((int32_t)(this->i32_4c)) - 3), 1);
                sub_154ee28(arg1, 1, 1, 1, (((int32_t)(this->i32_50)) - 3));
            }
            x8 = (int64_t)(this->ptr_78);
            if (((int32_t)(this->u8_74)) == 0) goto loc_165e22c;
            d0 = (double)(*(__int128*)((char*)(x8) + 0x10));
            goto loc_165e230;
        }
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)((char*)(this->ptr_78) + 0x50);
        sub_154ee28(arg1, 0, 0, this->i32_4c, this->i32_50);
        x8 = (int64_t)((((int32_t)(this->u8_131)) != 0));
        if (((int32_t)x25) != ((int32_t)x26)) goto loc_165df50;
        loc_165e160:
        if ((((int32_t)x8) & 1) != 0) goto loc_165e070;
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)((char*)(this->ptr_78) + 0x30);
        sub_154ee28(arg1, 0, 0, (((int32_t)(this->i32_4c)) - 1), 1);
        sub_154ee28(arg1, 0, 0, 1, (((int32_t)(this->i32_50)) - 1));
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)((char*)(this->ptr_78) + 0x20);
        sub_154ee28(arg1, 0, (((int32_t)(this->i32_50)) - 1), this->i32_4c, 1);
        sub_154ee28(arg1, (((int32_t)(this->i32_4c)) - 1), 0, 1, this->i32_50);
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)((char*)(this->ptr_78) + 0x40);
        sub_154ee28(arg1, 1, (((int32_t)(this->i32_50)) - 2), (((int32_t)(this->i32_4c)) - 2), 1);
        sub_154ee28(arg1, (((int32_t)(this->i32_4c)) - 2), 1, 1, (((int32_t)(this->i32_50)) - 2));
        goto loc_165e070;
        loc_165e22c:
        d0 = (double)(*(__int128*)(x8));
        loc_165e230:
        *(__int128*)(&local_10) = d0;
        goto loc_165e0ec;
        // 0x165dafc..0x165e280: 481 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 83 basic blocks (2 unwind)
    }

    // vtable[50] @ 0x165e390 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        Sexy_Widget_vfunc_50_0x14cc450(this, (((int32_t)(arg1)) & 1));
        auto vcall_0_2 = this->vfunc_92(this->ptr_e0, (this + 280)) /* Sexy::ButtonWidget::vfunc_92 */;
        x0 = (int64_t)(vcall_0_2);
        if (((x0) & 1) != 0) {
            return this->vfunc_27() /* Sexy::WidgetContainer::vfunc_27 */;
        }
        return x0;
        // 0x165e390..0x165e3e8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[65] @ 0x165e3e8 (160 bytes, 40 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_65(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        Sexy_Widget_vfunc_65_0x14cc568(this);
        nzcv = arm64_fcmp_nzcv(this->f64_158, 0.0); // 0x165e400
        if (this->f64_158 == 0.0) {
            nzcv = arm64_fcmp_nzcv(this->f64_148, 0.0); // 0x165e40c
            if (this->f64_148 > 0.0) {
                this->ptr_148 = 0;
            }
        }
        if (((int32_t)(this->u8_73)) == 0) {
            auto vcall_4_1 = this->vfunc_92(this->ptr_d0, (this + 248)) /* Sexy::ButtonWidget::vfunc_92 */;
            if (((vcall_4_1) & 1) == 0) {
                auto call_5_1 = sub_153c114((this->ptr_78 + 16), this->ptr_78);
                if (((call_5_1) & 1) == 0) goto loc_165e45c;
            }
        }
        this->vfunc_27() /* Sexy::WidgetContainer::vfunc_27 */;
        loc_165e45c:
        x0 = (int64_t)(this->ptr_138);
        if (x0 != 0) {
            return x0->vfunc_6(this->i32_b8);
        }
        return x0;
        // 0x165e3e8..0x165e488: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[66] @ 0x165e488 (292 bytes, 73 instructions)
    // floats: [10,1]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_66(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        Sexy_Widget_vfunc_66_0x14cc56c(this);
        nzcv = arm64_fcmp_nzcv(this->f64_150, 0.0); // 0x165e4b0
        d0 = (double)(this->f64_150);
        if (d0 == 0.0) {
            nzcv = arm64_fcmp_nzcv(this->f64_148, 0.0); // 0x165e4bc
            if (this->f64_148 > 0.0) {
                this->ptr_148 = 0;
                if (((int32_t)(this->u8_73)) != 0) goto loc_165e560;
                goto loc_165e534;
            }
        }
        nzcv = arm64_fcmp_nzcv(d0, 0.0); // 0x165e4d4
        if (d0 > 0.0) {
            nzcv = arm64_fcmp_nzcv(this->f64_148, 0.0); // 0x165e4e0
            if (this->f64_148 == 0.0) {
                if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)(0x2599998)) + 0x63e))) != 0) {
                    local_10 = 0x3ff0000000000000;
                    nzcv = arm64_fcmp_nzcv((d0 * 10.0), 1.0); // 0x165e514
                    *(double*)(&local_8) = (d0 * 10.0);
                    this->ptr_148 = *(int64_t*)((((d0 * 10.0) < 1.0) ? &local_8 : &local_10));
                }
            }
        }
        if (((int32_t)(this->u8_73)) == 0) {
            loc_165e534:
            auto vcall_9_1 = this->vfunc_92(this->ptr_d0, (this + 248)) /* Sexy::ButtonWidget::vfunc_92 */;
            if (((vcall_9_1) & 1) == 0) {
                auto call_10_1 = sub_153c114((this->ptr_78 + 16), this->ptr_78);
                if (((call_10_1) & 1) == 0) goto loc_165e570;
            }
        }
        loc_165e560:
        this->vfunc_27() /* Sexy::WidgetContainer::vfunc_27 */;
        loc_165e570:
        x0 = (int64_t)(this->ptr_138);
        if (x0 != 0) {
            auto vcall_13_1 = x0->vfunc_7(this->i32_b8);
            x0 = (int64_t)(vcall_13_1);
        }
        return x0;
        // 0x165e488..0x165e5ac: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // vtable[67] @ 0x165e5ac (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_67(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        Sexy_Widget_vfunc_67_0x14cc570(this);
        x0 = (int64_t)(this->ptr_138);
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (x0 != 0) {
            return x0->vfunc_8(this->i32_b8, ((int32_t)x20), ((int32_t)x19));
        }
        return x0;
        // 0x165e5ac..0x165e608: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[68] @ 0x5f897c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Sexy_Widget_vfunc_68_0x14cc574(this);
        // 0x5f897c..0x5f8980: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[69] @ 0x165e608 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_69(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        Sexy_Widget_vfunc_69_0x14cc5b8(this);
        x0 = (int64_t)(this->ptr_138);
        x20 = (int64_t)(((int32_t)(arg4)));
        if (x0 != 0) {
            x0->vfunc_3(this->i32_b8, ((int32_t)x20));
        }
        return this->vfunc_27() /* Sexy::WidgetContainer::vfunc_27 */;
        // 0x165e608..0x165e654: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[70] @ 0x5f8984 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Sexy_Widget_vfunc_70_0x14cc5bc(this);
        // 0x5f8984..0x5f8988: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[71] @ 0x5f8988 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Sexy_Widget_vfunc_71_0x14cc5c0(this);
        // 0x5f8988..0x5f898c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[72] @ 0x165e654 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_72(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        Sexy_Widget_vfunc_72_0x14cc650(this);
        x0 = (int64_t)(this->ptr_138);
        if (x0 != 0) {
            if (((int32_t)(this->u8_74)) != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(this->ptr_20) + 0xc4))) != 0) {
                    x0->vfunc_4(this->i32_b8);
                }
            }
        }
        return this->vfunc_27() /* Sexy::WidgetContainer::vfunc_27 */;
        // 0x165e654..0x165e6ac: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[92] @ 0x165da50 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)((arg1 != 0))) | ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))) != 0))));
        // 0x165da50..0x165da6c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[93] @ 0x165da6c (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x4 = 0, x5 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x4 = (int64_t)(arg4);
        x5 = (int64_t)(arg5);
        x8 = (int64_t)(arg3);
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x8))) != 0) {
            return sub_1550050(x1, ((*(int64_t*)((char*)(x0) + 0xc0) == 0) ? x2 : *(int64_t*)((char*)(x0) + 0xc0)), ((int32_t)x4), ((int32_t)x5), x8);
        }
        return sub_154fec4(x1, x2, ((int32_t)x4), ((int32_t)x5));
        // 0x165da6c..0x165dab0: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x6eb500 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((this + 360));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto call_1_2 = sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? (x1 + 4) : *(int64_t*)((char*)(x1) + 0x10)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x6eb500..0x6eb53c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[95] @ 0x165da18 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_128 = arg1;
        return;
        // 0x165da18..0x165da20: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[96] @ 0x165da20 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_73)) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x74))) == 0) {
                return 0;
            }
            return (((int32_t)(*(uint8_t*)((char*)(x0) + 0xb4))) == 0);
        }
        return 0;
        // 0x165da20..0x165da50: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[97] @ 0x165e780 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_97(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x165e780..0x165e784: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x153c114 (92 bytes, 23 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153c114(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)(x0))) == ((int32_t)(*(int32_t*)(x1)))) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x4))) != ((int32_t)(*(int32_t*)((char*)(x1) + 0x4)))) {
                return 1;
            }
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) != ((int32_t)(*(int32_t*)((char*)(x1) + 0x8)))) {
                return 1;
            }
            return (((int32_t)(*(int32_t*)((char*)(x0) + 0xc))) != ((int32_t)(*(int32_t*)((char*)(x1) + 0xc))));
        }
        return 1;
        // 0x153c114..0x153c170: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x165e280 (272 bytes, 68 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto sub_165e280(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x3 = 0, x4 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0;
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(arg2);
        x0 = (int64_t)(this);
        x1 = (int64_t)(this->ptr_c8);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x20 = (int64_t)(((int32_t)(arg5)));
        x21 = (int64_t)(((int32_t)(arg6)));
        if (x0->ptr_c8 != 0) {
            auto call_1_1 = sub_154fec4(arg1, x1, ((int32_t)x3), ((int32_t)x4));
            x0 = (int64_t)(call_1_1);
        } else {
            local_20 = 0;
            local_10 = 0;
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x128));
            if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x168))) & 1) == 0) {
                local_20 = (int64_t)(*(int64_t*)((char*)((x0 + 360)) + 0x10));
                *(__int128*)(&local_10) = *(__int128*)((x0 + 360));
            } else {
                sub_5b5b84(&local_10, *(int64_t*)((char*)(x0) + 0x178), *(int64_t*)((char*)(x0) + 0x170));
            }
            sub_153bc90(sp, -1);
            auto call_5_2 = sub_16b3724(x22, arg1, &local_10, sp, 0, ((float)((int32_t)x20)), ((float)((int32_t)x21)));
            x0 = (int64_t)(call_5_2);
            if (((local_10) & 1) != 0) {
                auto call_6_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_6_1);
            }
        }
        return x0;
        // 0x165e280..0x165e390: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x16b3724 (328 bytes, 82 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b3724(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x2 = (int64_t)(arg2);
        x21 = (int64_t)(arg3);
        if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x2);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(x2) + 0x10), *(int64_t*)((char*)(x2) + 0x8));
        }
        auto call_3_1 = sub_16b386c(arg0, sp, arg3, farg0, farg1);
        x21 = (int64_t)(call_3_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (arg4 != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)(arg4), 1.0f); // 0x16b37d0
            s0 = (float)(*(float*)(arg4));
            s1 = (float)(*(float*)((char*)(arg4) + 0x4));
            s2 = (float)(1.0f);
            if (s0 == s2) {
                nzcv = arm64_fcmp_nzcv(s1, s2); // 0x16b37d8
                if (s1 == s2) goto loc_16b37f8;
            }
            sub_16b613c(x21, s0, s1, farg0, farg1);
        }
        loc_16b37f8:
        auto call_9_1 = sub_16b6be0(x21, arg1, 0, -1);
        x0 = (int64_t)(call_9_1);
        if (x21 != 0) {
            sub_16b5c2c(x21);
            auto call_10_2 = operator_delete@plt(x21);
            x0 = (int64_t)(call_10_2);
        }
        return x0;
        // 0x16b3724..0x16b386c: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x16b386c (408 bytes, 102 instructions, role=helper_d3, classCallers=14)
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

    // helper @ 0x16b7948 (8 bytes, 2 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b7948(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0x18);
        // 0x16b7948..0x16b7950: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (98 slots of 0x24e1380) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x165d990  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x165d9d0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [27] 0x163f19c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [28] 0x163f1c4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [29] 0x163f1ec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [30] 0x163f3d0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [31] 0x163f050  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [32] 0x163f0bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [33] 0x165e6ac  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x165dafc  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [50] 0x165e390  own implementation (rendered above); introduced by Sexy::Widget
    //   [51] 0x14cc544  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [52] 0x14cc354  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [53] 0x14cc404  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [54] 0x14cc41c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [55] 0x14cc42c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [56] 0x14cc448  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [57] 0x14cc074  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [58] 0x14cc078  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [59] 0x14cc4e4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [60] 0x14cc4f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [61] 0x14cc500  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [62] 0x14cc504  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [63] 0x14cc53c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [64] 0x14cc540  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [65] 0x165e3e8  own implementation (rendered above); introduced by Sexy::Widget
    //   [66] 0x165e488  own implementation (rendered above); introduced by Sexy::Widget
    //   [67] 0x165e5ac  own implementation (rendered above); introduced by Sexy::Widget
    //   [68] 0x5f897c  own implementation (rendered above); introduced by Sexy::Widget
    //   [69] 0x165e608  own implementation (rendered above); introduced by Sexy::Widget
    //   [70] 0x5f8984  own implementation (rendered above); introduced by Sexy::Widget
    //   [71] 0x5f8988  own implementation (rendered above); introduced by Sexy::Widget
    //   [72] 0x165e654  own implementation (rendered above); introduced by Sexy::Widget
    //   [73] 0x14cc654  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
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
    //   [92] 0x165da50  own implementation (rendered above); introduced by Sexy::ButtonWidget
    //   [93] 0x165da6c  own implementation (rendered above); introduced by Sexy::ButtonWidget
    //   [94] 0x6eb500  own implementation (rendered above); introduced by Sexy::ButtonWidget
    //   [95] 0x165da18  own implementation (rendered above); introduced by Sexy::ButtonWidget
    //   [96] 0x165da20  own implementation (rendered above); introduced by Sexy::ButtonWidget
    //   [97] 0x165e780  own implementation (rendered above); introduced by Sexy::ButtonWidget
};
