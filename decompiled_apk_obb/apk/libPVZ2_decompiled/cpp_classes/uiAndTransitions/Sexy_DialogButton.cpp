// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::DialogButton | VTable: 0x24de980 (98 virtual slots) | type_info 0x24dec90
// C++ name: Sexy::DialogButton
// Inheritance (RTTI primary bases): Sexy::DialogButton -> Sexy::ButtonWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_DialogButton : public Sexy_ButtonWidget {
public:
    // Member Fields (20 RtClass / accessed offsets):
    int64_t ptr_4c; // +0x4c
    int32_t i32_50; // +0x50
    uint8_t u8_74; // +0x74
    int64_t ptr_78; // +0x78
    uint8_t u8_b4; // +0xb4
    int64_t ptr_c8; // +0xc8
    int32_t i32_f0; // +0xf0
    int32_t i32_120; // +0x120
    int32_t i32_124; // +0x124
    int64_t ptr_128; // +0x128
    double f64_148; // +0x148
    float f32_14c; // +0x14c
    uint8_t u8_168; // +0x168
    int64_t ptr_170; // +0x170
    int64_t ptr_178; // +0x178
    int64_t ptr_180; // +0x180
    double f64_188; // +0x188
    float f32_18c; // +0x18c
    int32_t i32_190; // +0x190
    int32_t i32_194; // +0x194

    // vtable[3] @ 0x1558670 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_ButtonWidget_vfunc_2_0x165d990(this);
        return operator_delete@plt(this);
        // 0x1558670..0x1558694: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x1558228 (1096 bytes, 274 instructions)
    // floats: [1,255,-6,-1,0.5]
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d0 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_c = 0;
        if (this->ptr_180 != 0) {
            sub_165dab0(this);
            auto vcall_1_2 = this->vfunc_96() /* Sexy::ButtonWidget::vfunc_96 */;
            x23 = (int64_t)(((int32_t)(vcall_1_2)));
            if (((int32_t)(this->i32_f0)) == 0) goto loc_15582ec;
            if (((int32_t)(this->u8_b4)) == 0) goto loc_15582cc;
            if (((int32_t)(this->i32_120)) < 1) goto loc_15582cc;
            if (((int32_t)(this->i32_124)) < 1) goto loc_15582cc;
            x1 = (int64_t)((this + 280));
            x8 = (int64_t)(this->ptr_4c);
            goto loc_15583d8;
        }
        auto call_6_1 = Sexy_ButtonWidget_vfunc_37_0x165dafc(this, arg1);
        x0 = (int64_t)(call_6_1);
        loc_1558604:
        return x0;
        loc_15582cc:
        auto vcall_7_1 = this->vfunc_96() /* Sexy::ButtonWidget::vfunc_96 */;
        if (((vcall_7_1) & 1) != 0) {
            x1 = (int64_t)((this + 264));
            x8 = (int64_t)(this->ptr_4c);
        } else {
            nzcv = arm64_fcmp_nzcv(this->f64_148, 0.0); // 0x1558330
            x1 = (int64_t)((this + 232));
            d0 = (double)(this->f64_148);
            if (d0 > 0.0) {
                nzcv = arm64_fcmp_nzcv(d0, 1.0); // 0x155833c
                if (d0 < 1.0) {
                    local_60 = 0;
                    local_68 = (int64_t)(this->ptr_4c);
                    sub_1551d9c(arg1, x1, &local_60, this->ptr_180);
                    d0 = (double)(this->f64_148);
                }
                *(uint8_t*)((char*)(arg1) + 0x54) = 1;
                sub_153bc20(&local_60, 255, 255, 255, ((int32_t)((d0 * 255.0 /* rodata 0x1ba76a8: f32x2={0.0f, 3.7480469f} */))), (d0 * 255.0 /* rodata 0x1ba76a8: f32x2={0.0f, 3.7480469f} */), 255.0 /* rodata 0x1ba76a8: f32x2={0.0f, 3.7480469f} */);
                *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_60);
                local_60 = 0;
                local_68 = (int64_t)(((int32_t)(this->i32_4c)));
                auto call_16_2 = sub_1551d9c(arg1, (this + 248), &local_60, this->ptr_180);
                *(uint8_t*)((char*)(arg1) + 0x54) = 0;
                x0 = (int64_t)(call_16_2);
                if ((((int32_t)x23) & 1) != 0) goto loc_15583f0;
                goto loc_1558404;
            }
            if (((int32_t)(this->u8_74)) != 0) {
                x1 = (int64_t)((this + 248));
                x8 = (int64_t)(this->ptr_4c);
            } else {
                x8 = (int64_t)(this->ptr_4c);
            }
        }
        loc_15583d8:
        local_60 = 0;
        local_68 = (int64_t)(x8);
        auto call_21_1 = sub_1551d9c(arg1, x1, &local_60, this->ptr_180);
        x0 = (int64_t)(call_21_1);
        if ((((int32_t)x23) & 1) != 0) {
            loc_15583f0:
            d0 = (double)(simd_scvtf_2s(this->f64_188)); // 0x15583f8
            double fv22_1 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
            *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
            *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
        }
        loc_1558404:
        if (this->ptr_128 != 0) {
            loc_155840c:
            sub_153bb8c(&local_60);
            x8 = (int64_t)(this->ptr_78);
            if (((int32_t)(this->u8_74)) != 0) {
                d0 = (double)(*(__int128*)((char*)(x8) + 0x10));
            } else {
                d0 = (double)(*(__int128*)(x8));
            }
            *(__int128*)(&local_60) = d0;
            local_50 = 0;
            local_40 = 0;
            x22 = (int64_t)(this->ptr_128);
            x25 = (int64_t)(this->i32_4c);
            x26 = (int64_t)((this + 360));
            if (((this->u8_168) & 1) == 0) {
                local_50 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                *(__int128*)(&local_40) = *(__int128*)(x26);
            } else {
                sub_5b5b84(&local_40, this->ptr_178, this->ptr_170);
            }
            auto call_30_1 = sub_16b526c(x22, &local_40);
            local_c = (int64_t)(((int32_t)x23));
            x22 = (int64_t)(((int32_t)(call_30_1)));
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            auto call_32_1 = sub_16b5548(this->ptr_128);
            auto call_32_2 = sub_16b55b4(this->ptr_128);
            auto call_32_3 = sub_16b5548(this->ptr_128);
            local_30 = 0;
            local_20 = 0;
            x21 = (int64_t)(this->i32_190);
            x23 = (int64_t)(this->ptr_128);
            x27 = (int64_t)(this->i32_50);
            x28 = (int64_t)(this->i32_194);
            d8 = (double)(call_32_1);
            d9 = (double)(call_32_2);
            d10 = (double)(call_32_3);
            if (((this->u8_168) & 1) == 0) {
                local_30 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)(x26);
            } else {
                sub_5b5b84(&local_20, this->ptr_178, this->ptr_170);
            }
            sub_153bc90(&local_10, -1);
            auto v35_2 = ((((int32_t)((((int32_t)x25) - ((int32_t)x22)))) >= 0) ? ((int32_t)((((int32_t)x25) - ((int32_t)x22)))) : (((int32_t)((((int32_t)x25) - ((int32_t)x22)))) + 1));
            auto v35_3 = (((int32_t)x28) + ((int32_t)(((int32_t)((((((s8 + ((float)((int32_t)x27))) - s9) + (s10 / -6.0f)) + -1.0f) * 0.5f))))));
            auto call_35_4 = sub_16b3724(x23, arg1, &local_20, &local_10, 0, ((float)((int32_t)(((int32_t)((((int32_t)x21) + ((int32_t)(((int32_t)(v35_2))) >> 1))))))), ((float)((int32_t)(((int32_t)(v35_3))))), -1.0f, 0.5f);
            x0 = (int64_t)(call_35_4);
            if (((local_20) & 1) != 0) {
                auto call_36_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_36_1);
            }
            x23 = (int64_t)(local_c);
        }
        loc_1558574:
        if (this->ptr_c8 != 0) {
            x8 = (int64_t)(this->ptr_78);
            if (((int32_t)(this->u8_74)) != 0) {
                d0 = (double)(*(__int128*)((char*)(x8) + 0x10));
            } else {
                d0 = (double)(*(__int128*)(x8));
            }
            *(__int128*)((char*)(arg1) + 0x38) = d0;
            auto call_42_1 = sub_1523624(this->ptr_c8);
            auto v42_2 = ((((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(call_42_1))))) >= 0) ? ((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(call_42_1))))) : (((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(call_42_1))))) + 1));
            auto call_42_3 = sub_152362c(this->ptr_c8);
            auto v42_4 = ((((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(call_42_3))))) >= 0) ? ((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(call_42_3))))) : (((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(call_42_3))))) + 1));
            auto call_42_5 = sub_154fec4(arg1, this->ptr_c8, (((int32_t)(this->i32_190)) + ((int32_t)(((int32_t)(v42_2))) >> 1)), (((int32_t)(this->i32_194)) + ((int32_t)(((int32_t)(v42_4))) >> 1)));
            x0 = (int64_t)(call_42_5);
        }
        if ((((int32_t)x23) & 1) != 0) {
            d0 = (double)(simd_neg_2s(this->f64_188)); // 0x15585f4
            d0 = (double)(simd_scvtf_2s(d0)); // 0x15585f8
            double fv44_1 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
            *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
            *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
        }
        goto loc_1558604;
        loc_15582ec:
        if ((((int32_t)x23) & 1) != 0) {
            d0 = (double)(simd_scvtf_2s(this->f64_188)); // 0x15582f8
            double fv10_1 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
            *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
            *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
        }
        local_60 = 0;
        local_68 = (int64_t)(this->ptr_4c);
        auto call_11_1 = sub_1551d3c(arg1, &local_60, this->ptr_180);
        x0 = (int64_t)(call_11_1);
        if (this->ptr_128 == 0) {
            goto loc_1558574;
        }
        goto loc_155840c;
        // 0x1558228..0x1558670: 274 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 53 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1551d3c (96 bytes, 24 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1551d3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        local_8 = 0;
        auto call_0_1 = sub_1551d9c(arg0, &local_8, arg1, arg2);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x1551d3c..0x1551d9c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1551d9c (3008 bytes, 752 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1551d9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_1c = 0, local_20 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_3c = 0, local_4 = 0, local_40 = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_5c = 0, local_60 = 0, local_64 = 0, local_68 = 0, local_6c = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_7c = 0, local_8 = 0, local_80 = 0, local_84 = 0, local_c = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
        x10 = (int64_t)(__tp_idr_el0());
        x19 = (int64_t)(arg3);
        x20 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x1) + 0x8))) >= 1) {
            x9 = (int64_t)(*(int32_t*)((char*)(x1) + 0xc));
            if (((int32_t)(x9)) >= 1) {
                local_20 = (int64_t)(x10);
                auto v2_1 = (((int32_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(0xaaaaaaab))) >> 33))) << 1);
                auto v2_2 = (((int32_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)x9)) * (uint64_t)(uint32_t)(0xaaaaaaab))) >> 33))) << 1);
                x10 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x8));
                x13 = (int64_t)(*(int32_t*)((char*)(x1) + 0x4));
                x14 = (int64_t)(v2_2);
                x22 = (int64_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)x9)) * (uint64_t)(uint32_t)(0xaaaaaaab))) >> 33));
                x23 = (int64_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(0xaaaaaaab))) >> 33));
                x25 = (int64_t)(v2_1);
                x26 = (int64_t)(*(int32_t*)(x1));
                if (((int32_t)(x10)) < ((int32_t)(x25))) {
                    auto v3_1 = (((int32_t)((((int32_t)x10) & 1))) + ((int32_t)(((int32_t)(((((int32_t)x10) >= 0) ? ((int32_t)x10) : (((int32_t)x10) + 1))))) >> 1));
                    x10 = 1;
                    x27 = (int64_t)(v3_1);
                } else {
                    x10 = 0;
                    x27 = (int64_t)(((int32_t)x23));
                }
                x11 = (int64_t)(*(int32_t*)((char*)(arg2) + 0xc));
                x12 = (int64_t)((((int32_t)x8) - ((int32_t)x25)));
                x24 = (int64_t)((((int32_t)x9) - ((int32_t)x14)));
                x28 = (int64_t)(((int32_t)x22));
                if (((int32_t)(x11)) < ((int32_t)x14)) {
                    auto v6_1 = (((int32_t)((((int32_t)x11) & 1))) + ((int32_t)(((int32_t)(((((int32_t)x11) >= 0) ? ((int32_t)x11) : (((int32_t)x11) + 1))))) >> 1));
                    x10 = 1;
                    x28 = (int64_t)(v6_1);
                }
                local_64 = (int64_t)(((int32_t)x12));
                local_1c = (int64_t)(((int32_t)x25));
                local_3c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))));
                local_38 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))));
                local_34 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))));
                local_58 = (int64_t)(((int32_t)x26));
                local_5c = (int64_t)(((int32_t)x13));
                local_2c = (int64_t)(((int32_t)x14));
                local_30 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))));
                if (((int32_t)x10) != 0) {
                    local_68 = (int64_t)(((int32_t)x26));
                    local_6c = (int64_t)(((int32_t)x13));
                    local_70 = (int64_t)(((int32_t)x23));
                    local_74 = (int64_t)(((int32_t)x22));
                    local_78 = (int64_t)(*(int64_t*)(arg2));
                    local_80 = (int64_t)(((int32_t)x27));
                    local_84 = (int64_t)(((int32_t)x28));
                    sub_1550598(arg0, arg3, &local_78, &local_68);
                    auto v8_2 = (((int32_t)((((int32_t)(*(int32_t*)(arg2))) - ((int32_t)x27)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
                    local_4 = (int64_t)(((int32_t)((((int32_t)x26) + ((int32_t)x23)))));
                    local_68 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x26) + ((int32_t)x23)))) + ((int32_t)(local_64))))));
                    local_6c = (int64_t)(((int32_t)x13));
                    local_70 = (int64_t)(((int32_t)(x23)));
                    local_74 = (int64_t)(((int32_t)x22));
                    local_78 = (int64_t)(((int32_t)(v8_2)));
                    local_7c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))));
                    local_80 = (int64_t)(((int32_t)x27));
                    local_84 = (int64_t)(((int32_t)x28));
                    sub_1550598(arg0, local_10, &local_78, &local_68);
                    local_78 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
                    auto v8_4 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) - ((int32_t)x28)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))));
                    local_8 = (int64_t)(((int32_t)((((int32_t)x13) + ((int32_t)x22)))));
                    local_68 = (int64_t)(((int32_t)x26));
                    local_6c = (int64_t)(((int32_t)((((int32_t)((((int32_t)x13) + ((int32_t)x22)))) + ((int32_t)x24)))));
                    local_70 = (int64_t)(((int32_t)(x23)));
                    local_74 = (int64_t)(((int32_t)x22));
                    local_7c = (int64_t)(((int32_t)(v8_4)));
                    local_80 = (int64_t)(((int32_t)x27));
                    local_84 = (int64_t)(((int32_t)x28));
                    sub_1550598(arg0, x23, &local_78, &local_68);
                    local_60 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x26) + ((int32_t)x23)))) + ((int32_t)(local_64))))));
                    d0 = (double)(simd_sub_2s(*(double*)(arg2), simd_insert_u32(std::bit_cast<float>(((int32_t)x27)), 1, ((int32_t)x28)))); // 0x1551f74
                    local_68 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x26) + ((int32_t)x23)))) + ((int32_t)(local_64))))));
                    local_6c = (int64_t)(((int32_t)((((int32_t)((((int32_t)x13) + ((int32_t)x22)))) + ((int32_t)x24)))));
                    d0 = (double)(simd_add_2s(d0, *(double*)((char*)(arg2) + 0x8))); // 0x1551f80
                    local_50 = (int64_t)(((int32_t)x28));
                    local_54 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x13) + ((int32_t)x22)))) + ((int32_t)x24)))));
                    local_70 = (int64_t)(((int32_t)x23));
                    local_74 = (int64_t)(((int32_t)x22));
                    *(double*)(&local_78) = d0;
                    local_80 = (int64_t)(((int32_t)x27));
                    local_84 = (int64_t)(((int32_t)x28));
                    sub_1550598(arg0, x23, &local_78, &local_68, d0, *(double*)((char*)(arg2) + 0x8), simd_insert_u32(std::bit_cast<float>(((int32_t)x27)), 1, ((int32_t)x28)));
                    auto v8_7 = (((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x27)))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))));
                    auto v8_8 = (((int32_t)(v8_7)) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))) - ((int32_t)((((int32_t)x27) << 1)))))));
                    auto v8_9 = (((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))));
                    auto v8_10 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) < ((int32_t)(v8_7))) ? ((int32_t)(v8_7)) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))));
                    auto v8_11 = ((((int32_t)(v8_8)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))))))) ? ((int32_t)(v8_8)) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))));
                    auto v8_12 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) < ((int32_t)(v8_9))) ? ((int32_t)(v8_9)) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))));
                    local_40 = (int64_t)(((int32_t)x27));
                    x8 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))));
                    x9 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))));
                    x10 = (int64_t)(v8_10);
                    x11 = (int64_t)(v8_12);
                    x12 = (int64_t)((((int32_t)(v8_11)) - ((int32_t)(v8_10))));
                    x13 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
                    x14 = (int64_t)(v8_9);
                    x17 = (int64_t)((((int32_t)x27) << 1));
                    x19 = (int64_t)(x23);
                    if ((((int32_t)(v8_11)) - ((int32_t)(x10))) >= 0) {
                        auto v9_1 = ((((int32_t)((((int32_t)x14) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc)))))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x13))))) ? ((int32_t)((((int32_t)x14) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc)))))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x13)))));
                        x13 = (int64_t)((((int32_t)(v9_1)) - ((int32_t)x11)));
                        if (x13 >= 0) goto loc_1552034;
                    }
                    x10 = 0;
                    x11 = 0;
                    x12 = 0;
                    x13 = 0;
                    loc_1552034:
                    local_c = (int64_t)(((int32_t)x17));
                    *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)x10);
                    *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)x11);
                    *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)x12);
                    *(int32_t*)((char*)(arg0) + 0x34) = ((int32_t)x13);
                    auto v11_1 = (((int32_t)((((int32_t)(local_64)) + ((int32_t)((~((int32_t)(local_1c)))))))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
                    x0 = (int64_t)(local_2c);
                    x11 = (int64_t)((((int32_t)(local_64)) + ((int32_t)((~((int32_t)(local_1c)))))));
                    x15 = (int64_t)(local_64);
                    x18 = (int64_t)(local_5c);
                    if (((int32_t)(((int32_t)(((int32_t)(v11_1))) / (int32_t)(((int32_t)(x15)))))) >= 1) {
                        int64_t prev_x19_12 = x19;
                        x19 = (int64_t)(local_4);
                        x25 = (int64_t)(local_50);
                        x26 = (int64_t)(prev_x19_12);
                        x27 = 0;
                        x28 = (int64_t)(local_40);
                        do {
                            local_68 = (int64_t)(((int32_t)x19));
                            local_6c = (int64_t)(((int32_t)(local_5c)));
                            local_70 = (int64_t)(((int32_t)x15));
                            local_74 = (int64_t)(((int32_t)x22));
                            local_78 = (int64_t)(((int32_t)((((int32_t)x28) + ((int32_t)(*(int32_t*)(arg2)))))));
                            local_7c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))));
                            local_80 = (int64_t)(((int32_t)x15));
                            local_84 = (int64_t)(((int32_t)x25));
                            sub_1550598(arg0, x26, &local_78, &local_68);
                            auto v13_2 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) - ((int32_t)x25)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))));
                            local_68 = (int64_t)(((int32_t)x19));
                            local_6c = (int64_t)(((int32_t)(local_54)));
                            local_78 = (int64_t)(((int32_t)((((int32_t)x28) + ((int32_t)(*(int32_t*)(arg2)))))));
                            local_7c = (int64_t)(((int32_t)(v13_2)));
                            local_70 = (int64_t)(((int32_t)(local_64)));
                            local_74 = (int64_t)(((int32_t)x22));
                            local_80 = (int64_t)(((int32_t)(local_64)));
                            local_84 = (int64_t)(((int32_t)x25));
                            sub_1550598(arg0, x26, &local_78, &local_68);
                            auto v13_4 = ((int32_t)(((int32_t)((((int32_t)(((int32_t)x11))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))))))) / (int32_t)(((int32_t)(local_64))));
                            int64_t prev_x11_13 = x11;
                            x11 = (int64_t)(((int32_t)x11));
                            x15 = (int64_t)(local_64);
                            x23 = (int64_t)(((int32_t)prev_x11_13));
                            x27 = (int64_t)((((int32_t)x27) + 1));
                            x28 = (int64_t)((((int32_t)x28) + ((int32_t)(local_64))));
                        } while (((int32_t)(x27)) < ((int32_t)(v13_4)));
                        x0 = (int64_t)(local_2c);
                        x8 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))));
                        x9 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))));
                        x18 = (int64_t)(local_5c);
                        x19 = (int64_t)(x26);
                    }
                    *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)(local_3c));
                    *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)(local_38));
                    *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)(local_34));
                    *(int32_t*)((char*)(arg0) + 0x34) = ((int32_t)(local_30));
                    auto v15_1 = (((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x8)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
                    auto v15_2 = ((((int32_t)(local_3c)) < ((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x8))))) ? ((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x8)))) : ((int32_t)(local_3c)));
                    auto v15_3 = ((((int32_t)(v15_1)) < ((int32_t)((((int32_t)(local_34)) + ((int32_t)(local_3c)))))) ? ((int32_t)(v15_1)) : ((int32_t)((((int32_t)(local_34)) + ((int32_t)(local_3c))))));
                    auto v15_4 = ((((int32_t)(local_38)) < ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)(local_50))))) + ((int32_t)x9))))) ? ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)(local_50))))) + ((int32_t)x9)))) : ((int32_t)(local_38)));
                    x1 = (int64_t)((((int32_t)(local_50)) << 1));
                    x3 = (int64_t)((((int32_t)(local_30)) + ((int32_t)(local_38))));
                    x4 = (int64_t)((((int32_t)(local_34)) + ((int32_t)(local_3c))));
                    x10 = (int64_t)(v15_2);
                    x11 = (int64_t)(v15_4);
                    x12 = (int64_t)((((int32_t)(v15_3)) - ((int32_t)(v15_2))));
                    x13 = (int64_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)(local_50))))) + ((int32_t)x9)));
                    x16 = (int64_t)(local_40);
                    if ((((int32_t)(v15_3)) - ((int32_t)(x10))) >= 0) {
                        auto v16_1 = ((((int32_t)((((int32_t)x13) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) - ((int32_t)x1))))))) < ((int32_t)x3)) ? ((int32_t)((((int32_t)x13) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) - ((int32_t)x1))))))) : ((int32_t)x3));
                        x13 = (int64_t)((((int32_t)(v16_1)) - ((int32_t)x11)));
                        if (x13 >= 0) goto loc_15521c4;
                    }
                    x10 = 0;
                    x11 = 0;
                    x12 = 0;
                    x13 = 0;
                    loc_15521c4:
                    *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)x10);
                    *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)x11);
                    *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)x12);
                    *(int32_t*)((char*)(arg0) + 0x34) = ((int32_t)x13);
                    auto v18_1 = (((int32_t)((((int32_t)x24) + ((int32_t)((~((int32_t)x0))))))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))));
                    x11 = (int64_t)((((int32_t)x24) + ((int32_t)((~((int32_t)x0))))));
                    if (((int32_t)(((int32_t)(((int32_t)(v18_1))) / (int32_t)(((int32_t)x24))))) >= 1) {
                        local_1c = (int64_t)(((int32_t)x4));
                        local_2c = (int64_t)(((int32_t)x3));
                        local_54 = (int64_t)(((int32_t)x1));
                        int64_t prev_x19_19 = x19;
                        x19 = (int64_t)(local_8);
                        x22 = (int64_t)(((int32_t)x16));
                        x26 = (int64_t)(prev_x19_19);
                        x27 = 0;
                        x28 = (int64_t)(local_50);
                        do {
                            local_68 = (int64_t)(((int32_t)(local_58)));
                            local_6c = (int64_t)(((int32_t)x19));
                            local_70 = (int64_t)(((int32_t)x23));
                            local_74 = (int64_t)(((int32_t)x24));
                            local_78 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
                            local_7c = (int64_t)(((int32_t)((((int32_t)x28) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4)))))));
                            local_80 = (int64_t)(((int32_t)x22));
                            local_84 = (int64_t)(((int32_t)x24));
                            sub_1550598(x20, x26, &local_78, &local_68);
                            auto v20_2 = (((int32_t)((((int32_t)(*(int32_t*)(arg2))) - ((int32_t)x22)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
                            local_68 = (int64_t)(((int32_t)(local_60)));
                            local_6c = (int64_t)(((int32_t)x19));
                            local_70 = (int64_t)(((int32_t)x23));
                            local_74 = (int64_t)(((int32_t)x24));
                            local_78 = (int64_t)(((int32_t)(v20_2)));
                            local_7c = (int64_t)(((int32_t)((((int32_t)x28) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4)))))));
                            local_80 = (int64_t)(((int32_t)x22));
                            local_84 = (int64_t)(((int32_t)x24));
                            auto call_20_3 = sub_1550598(x20, x26, &local_78, &local_68);
                            auto v20_4 = ((int32_t)(((int32_t)((((int32_t)(((int32_t)x11))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))))))) / (int32_t)(((int32_t)x24)));
                            x0 = (int64_t)(call_20_3);
                            x11 = (int64_t)(((int32_t)x11));
                            x27 = (int64_t)((((int32_t)x27) + 1));
                            x28 = (int64_t)((((int32_t)x28) + ((int32_t)x24)));
                        } while (((int32_t)(x27)) < ((int32_t)(v20_4)));
                        x1 = (int64_t)(local_54);
                        x3 = (int64_t)(local_2c);
                        x4 = (int64_t)(local_1c);
                        x8 = (int64_t)(((int32_t)(*(float*)((char*)(x20) + 0x10))));
                        x9 = (int64_t)(((int32_t)(*(float*)((char*)(x20) + 0x14))));
                        x15 = (int64_t)(local_64);
                        x16 = (int64_t)(((int32_t)x22));
                        x18 = (int64_t)(local_5c);
                        x19 = (int64_t)(x26);
                    }
                    *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)(local_3c));
                    *(int32_t*)((char*)(x20) + 0x2c) = ((int32_t)(local_38));
                    *(int32_t*)((char*)(x20) + 0x30) = ((int32_t)(local_34));
                    *(int32_t*)((char*)(x20) + 0x34) = ((int32_t)(local_30));
                    auto v22_1 = (((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x16)))) + ((int32_t)x8)))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))) - ((int32_t)(local_c))))));
                    auto v22_2 = ((((int32_t)(local_3c)) < ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x16)))) + ((int32_t)x8))))) ? ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x16)))) + ((int32_t)x8)))) : ((int32_t)(local_3c)));
                    auto v22_3 = ((((int32_t)(local_38)) < ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)(local_50))))) + ((int32_t)x9))))) ? ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)(local_50))))) + ((int32_t)x9)))) : ((int32_t)(local_38)));
                    auto v22_4 = (((int32_t)(((((int32_t)(v22_1)) < ((int32_t)x4)) ? ((int32_t)(v22_1)) : ((int32_t)x4)))) - ((int32_t)(v22_2)));
                    x8 = (int64_t)(v22_2);
                    int64_t prev_x9_22 = x9;
                    x9 = (int64_t)(v22_3);
                    x10 = (int64_t)(v22_4);
                    x11 = (int64_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)(local_50))))) + ((int32_t)prev_x9_22)));
                    x17 = (int64_t)(local_c);
                    if ((((int32_t)(((((int32_t)(v22_1)) < ((int32_t)x4)) ? ((int32_t)(v22_1)) : ((int32_t)x4)))) - ((int32_t)(x8))) >= 0) {
                        auto v23_1 = ((((int32_t)((((int32_t)x11) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) - ((int32_t)x1))))))) < ((int32_t)x3)) ? ((int32_t)((((int32_t)x11) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) - ((int32_t)x1))))))) : ((int32_t)x3));
                        x11 = (int64_t)((((int32_t)(v23_1)) - ((int32_t)x9)));
                        if (x11 >= 0) goto loc_1552354;
                    }
                    x8 = 0;
                    x9 = 0;
                    x10 = 0;
                    x11 = 0;
                    loc_1552354:
                    *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)x8);
                    *(int32_t*)((char*)(x20) + 0x2c) = ((int32_t)x9);
                    *(int32_t*)((char*)(x20) + 0x30) = ((int32_t)x10);
                    *(int32_t*)((char*)(x20) + 0x34) = ((int32_t)x11);
                    local_54 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x15) - 1))) - ((int32_t)x17)))));
                    auto v25_1 = (((int32_t)((((int32_t)((((int32_t)x15) - 1))) - ((int32_t)x17)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
                    x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x8));
                    x12 = (int64_t)(local_58);
                    if (((int32_t)(((int32_t)(((int32_t)(v25_1))) / (int32_t)(((int32_t)x15))))) < 1) goto loc_1552904;
                    x9 = (int64_t)(*(int32_t*)((char*)(arg2) + 0xc));
                    x11 = 0;
                    x26 = (int64_t)((((int32_t)x16) + ((int32_t)x12)));
                    x27 = (int64_t)((((int32_t)((((int32_t)x24) - 1))) - ((int32_t)x1)));
                    x28 = (int64_t)((((int32_t)(local_50)) + ((int32_t)x18)));
                    do {
                        if (((int32_t)(((int32_t)(((int32_t)((((int32_t)x27) + ((int32_t)x9))))) / (int32_t)(((int32_t)x24))))) >= 1) {
                            local_60 = (int64_t)(((int32_t)x11));
                            int64_t prev_x19_28 = x19;
                            x19 = (int64_t)((((int32_t)x16) + (((int32_t)x11) * ((int32_t)x15))));
                            int64_t prev_x20_28 = x20;
                            x20 = (int64_t)(local_50);
                            x22 = 0;
                            x23 = (int64_t)(prev_x19_28);
                            x25 = (int64_t)(prev_x20_28);
                            do {
                                local_78 = (int64_t)(((int32_t)x26));
                                local_7c = (int64_t)(((int32_t)x28));
                                local_80 = (int64_t)(((int32_t)x15));
                                local_84 = (int64_t)(((int32_t)x24));
                                auto call_29_1 = sub_1550050(x25, x23, (((int32_t)x19) + ((int32_t)(*(int32_t*)(arg2)))), (((int32_t)x20) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4)))), &local_78);
                                auto v29_2 = ((int32_t)(((int32_t)((((int32_t)x27) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))))))) / (int32_t)(((int32_t)x24)));
                                x0 = (int64_t)(call_29_1);
                                x9 = (int64_t)(*(int32_t*)((char*)(arg2) + 0xc));
                                x15 = (int64_t)(local_64);
                                x20 = (int64_t)((((int32_t)x20) + ((int32_t)x24)));
                                x22 = (int64_t)((((int32_t)x22) + 1));
                            } while (((int32_t)(x22)) < ((int32_t)(v29_2)));
                            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x8));
                            x11 = (int64_t)(local_60);
                            x16 = (int64_t)(local_40);
                            x19 = (int64_t)(x23);
                            x20 = (int64_t)(x25);
                        }
                        x11 = (int64_t)((((int32_t)x11) + 1));
                    } while (((int32_t)(x11)) < ((int32_t)(((int32_t)(((int32_t)((((int32_t)(local_54)) + ((int32_t)x8))))) / (int32_t)(((int32_t)x15))))));
                    goto loc_1552904;
                }
                local_78 = (int64_t)(((int32_t)x26));
                local_7c = (int64_t)(((int32_t)x13));
                local_80 = (int64_t)(((int32_t)x23));
                local_84 = (int64_t)(((int32_t)x22));
                sub_1550050(arg0, arg3, *(int32_t*)(arg2), *(int32_t*)((char*)(arg2) + 0x4), &local_78);
                auto v33_2 = (((int32_t)((((int32_t)(*(int32_t*)(arg2))) - ((int32_t)x23)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
                local_50 = (int64_t)(((int32_t)((((int32_t)x26) + ((int32_t)x23)))));
                local_78 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x26) + ((int32_t)x23)))) + ((int32_t)(local_64))))));
                local_7c = (int64_t)(((int32_t)x13));
                local_80 = (int64_t)(((int32_t)x23));
                local_84 = (int64_t)(((int32_t)x22));
                sub_1550050(arg0, arg3, v33_2, *(int32_t*)((char*)(arg2) + 0x4), &local_78);
                local_78 = (int64_t)(((int32_t)x26));
                auto v33_4 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) - ((int32_t)x22)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))));
                local_7c = (int64_t)(((int32_t)((((int32_t)((((int32_t)x13) + ((int32_t)x22)))) + ((int32_t)x24)))));
                local_80 = (int64_t)(((int32_t)x23));
                local_84 = (int64_t)(((int32_t)x22));
                sub_1550050(arg0, arg3, *(int32_t*)(arg2), v33_4, &local_78);
                auto v33_6 = (((int32_t)((((int32_t)(*(int32_t*)(arg2))) - ((int32_t)x23)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
                auto v33_7 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) - ((int32_t)x22)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))));
                local_54 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x26) + ((int32_t)x23)))) + ((int32_t)(local_64))))));
                local_78 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x26) + ((int32_t)x23)))) + ((int32_t)(local_64))))));
                local_7c = (int64_t)(((int32_t)((((int32_t)((((int32_t)x13) + ((int32_t)x22)))) + ((int32_t)x24)))));
                local_80 = (int64_t)(((int32_t)x23));
                local_84 = (int64_t)(((int32_t)x22));
                sub_1550050(arg0, arg3, v33_6, v33_7, &local_78);
                auto v33_9 = (((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x23)))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))));
                auto v33_10 = (((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))));
                auto v33_11 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) < ((int32_t)(v33_9))) ? ((int32_t)(v33_9)) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))));
                auto v33_12 = ((((int32_t)((((int32_t)(v33_9)) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))) - ((int32_t)x25))))))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))))))) ? ((int32_t)((((int32_t)(v33_9)) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))) - ((int32_t)x25))))))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))));
                auto v33_13 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) < ((int32_t)(v33_10))) ? ((int32_t)(v33_10)) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))));
                x8 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))));
                x9 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))));
                x10 = (int64_t)(v33_11);
                x11 = (int64_t)(v33_13);
                x12 = (int64_t)((((int32_t)(v33_12)) - ((int32_t)(v33_11))));
                int64_t prev_x13_33 = x13;
                x13 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
                x14 = (int64_t)(v33_10);
                x26 = (int64_t)((((int32_t)((((int32_t)prev_x13_33) + ((int32_t)x22)))) + ((int32_t)x24)));
                x28 = (int64_t)((((int32_t)prev_x13_33) + ((int32_t)x22)));
                if ((((int32_t)(v33_12)) - ((int32_t)(x10))) >= 0) {
                    auto v34_1 = ((((int32_t)((((int32_t)x14) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc)))))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x13))))) ? ((int32_t)((((int32_t)x14) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc)))))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x13)))));
                    x13 = (int64_t)((((int32_t)(v34_1)) - ((int32_t)x11)));
                    if (x13 >= 0) {
                        x14 = (int64_t)(((int32_t)x26));
                        goto loc_1552588;
                    }
                }
                x10 = 0;
                x11 = 0;
                x12 = 0;
                x13 = 0;
                x14 = (int64_t)(((int32_t)x26));
                loc_1552588:
                *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)x10);
                *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)x11);
                *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)x12);
                *(int32_t*)((char*)(arg0) + 0x34) = ((int32_t)x13);
                auto v37_1 = (((int32_t)((((int32_t)(local_64)) + ((int32_t)((~((int32_t)x25))))))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
                local_60 = (int64_t)(((int32_t)((((int32_t)(local_64)) + ((int32_t)((~((int32_t)x25))))))));
                x0 = (int64_t)(local_58);
                x15 = (int64_t)(local_64);
                x18 = (int64_t)((((int32_t)(local_64)) + ((int32_t)((~((int32_t)x25))))));
                x26 = (int64_t)(local_50);
                if (((int32_t)(((int32_t)(((int32_t)(v37_1))) / (int32_t)(((int32_t)(x15)))))) >= 1) {
                    local_40 = (int64_t)(((int32_t)x28));
                    int64_t prev_x23_38 = x23;
                    x23 = (int64_t)(local_5c);
                    x25 = (int64_t)(((int32_t)prev_x23_38));
                    x27 = 0;
                    x28 = (int64_t)(((int32_t)x14));
                    do {
                        local_78 = (int64_t)(((int32_t)x26));
                        local_7c = (int64_t)(((int32_t)x23));
                        local_80 = (int64_t)(((int32_t)x15));
                        local_84 = (int64_t)(((int32_t)x22));
                        sub_1550050(arg0, arg3, (((int32_t)x25) + ((int32_t)(*(int32_t*)(arg2)))), *(int32_t*)((char*)(arg2) + 0x4), &local_78);
                        auto v39_2 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) - ((int32_t)x22)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))));
                        local_78 = (int64_t)(((int32_t)x26));
                        local_7c = (int64_t)(((int32_t)x28));
                        local_80 = (int64_t)(((int32_t)(local_64)));
                        local_84 = (int64_t)(((int32_t)x22));
                        sub_1550050(arg0, arg3, (((int32_t)x25) + ((int32_t)(*(int32_t*)(arg2)))), v39_2, &local_78);
                        auto v39_4 = ((int32_t)(((int32_t)((((int32_t)(local_60)) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))))))) / (int32_t)(((int32_t)(local_64))));
                        x15 = (int64_t)(local_64);
                        x18 = (int64_t)(local_60);
                        x25 = (int64_t)((((int32_t)x25) + ((int32_t)(local_64))));
                        x27 = (int64_t)((((int32_t)x27) + 1));
                    } while (((int32_t)(x27)) < ((int32_t)(v39_4)));
                    x0 = (int64_t)(local_58);
                    x8 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))));
                    x9 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))));
                    x28 = (int64_t)(local_40);
                }
                *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)(local_3c));
                *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)(local_38));
                *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)(local_34));
                *(int32_t*)((char*)(arg0) + 0x34) = ((int32_t)(local_30));
                auto v41_1 = (((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x8)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
                auto v41_2 = ((((int32_t)(local_3c)) < ((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x8))))) ? ((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x8)))) : ((int32_t)(local_3c)));
                auto v41_3 = ((((int32_t)(v41_1)) < ((int32_t)((((int32_t)(local_34)) + ((int32_t)(local_3c)))))) ? ((int32_t)(v41_1)) : ((int32_t)((((int32_t)(local_34)) + ((int32_t)(local_3c))))));
                auto v41_4 = ((((int32_t)(local_38)) < ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)x22)))) + ((int32_t)x9))))) ? ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)x22)))) + ((int32_t)x9)))) : ((int32_t)(local_38)));
                x1 = (int64_t)((((int32_t)(local_30)) + ((int32_t)(local_38))));
                x2 = (int64_t)((((int32_t)(local_34)) + ((int32_t)(local_3c))));
                x10 = (int64_t)(v41_2);
                x11 = (int64_t)(v41_4);
                x12 = (int64_t)((((int32_t)(v41_3)) - ((int32_t)(v41_2))));
                x13 = (int64_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)x22)))) + ((int32_t)x9)));
                x16 = (int64_t)(local_2c);
                if ((((int32_t)(v41_3)) - ((int32_t)(x10))) >= 0) {
                    auto v42_1 = ((((int32_t)((((int32_t)x13) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) - ((int32_t)x16))))))) < ((int32_t)x1)) ? ((int32_t)((((int32_t)x13) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) - ((int32_t)x16))))))) : ((int32_t)x1));
                    x13 = (int64_t)((((int32_t)(v42_1)) - ((int32_t)x11)));
                    if (x13 >= 0) goto loc_15526d8;
                }
                x10 = 0;
                x11 = 0;
                x12 = 0;
                x13 = 0;
                loc_15526d8:
                *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)x10);
                *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)x11);
                *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)x12);
                *(int32_t*)((char*)(arg0) + 0x34) = ((int32_t)x13);
                auto v44_1 = (((int32_t)((((int32_t)x24) + ((int32_t)((~((int32_t)x16))))))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))));
                x25 = (int64_t)((((int32_t)x24) + ((int32_t)((~((int32_t)x16))))));
                if (((int32_t)(((int32_t)(((int32_t)(v44_1))) / (int32_t)(((int32_t)x24))))) >= 1) {
                    local_10 = (int64_t)(((int32_t)x2));
                    local_5c = (int64_t)(((int32_t)x1));
                    x19 = (int64_t)(((int32_t)x0));
                    x20 = (int64_t)(arg3);
                    x26 = (int64_t)(arg0);
                    x27 = 0;
                    do {
                        local_78 = (int64_t)(((int32_t)x19));
                        local_7c = (int64_t)(((int32_t)x28));
                        local_80 = (int64_t)(((int32_t)x23));
                        local_84 = (int64_t)(((int32_t)x24));
                        sub_1550050(x26, x20, *(int32_t*)(arg2), (((int32_t)x22) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4)))), &local_78);
                        auto v46_2 = (((int32_t)((((int32_t)(*(int32_t*)(arg2))) - ((int32_t)x23)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
                        local_78 = (int64_t)(((int32_t)(local_54)));
                        local_7c = (int64_t)(((int32_t)x28));
                        local_80 = (int64_t)(((int32_t)x23));
                        local_84 = (int64_t)(((int32_t)x24));
                        auto call_46_3 = sub_1550050(x26, x20, v46_2, (((int32_t)x22) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4)))), &local_78);
                        auto v46_4 = ((int32_t)(((int32_t)((((int32_t)x25) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))))))) / (int32_t)(((int32_t)x24)));
                        x0 = (int64_t)(call_46_3);
                        x22 = (int64_t)((((int32_t)x22) + ((int32_t)x24)));
                        x27 = (int64_t)((((int32_t)x27) + 1));
                    } while (((int32_t)(x27)) < ((int32_t)(v46_4)));
                    x1 = (int64_t)(local_5c);
                    x2 = (int64_t)(local_10);
                    x8 = (int64_t)(((int32_t)(*(float*)((char*)(x26) + 0x10))));
                    x9 = (int64_t)(((int32_t)(*(float*)((char*)(x26) + 0x14))));
                    x15 = (int64_t)(local_64);
                    x16 = (int64_t)(local_2c);
                    x18 = (int64_t)(local_60);
                    x19 = (int64_t)(x20);
                    x20 = (int64_t)(x26);
                }
                *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)(local_3c));
                *(int32_t*)((char*)(x20) + 0x2c) = ((int32_t)(local_38));
                *(int32_t*)((char*)(x20) + 0x30) = ((int32_t)(local_34));
                *(int32_t*)((char*)(x20) + 0x34) = ((int32_t)(local_30));
                auto v48_1 = (((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x23)))) + ((int32_t)x8)))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))) - ((int32_t)(local_1c))))));
                auto v48_2 = ((((int32_t)(local_3c)) < ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x23)))) + ((int32_t)x8))))) ? ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x23)))) + ((int32_t)x8)))) : ((int32_t)(local_3c)));
                auto v48_3 = ((((int32_t)(local_38)) < ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)x22)))) + ((int32_t)x9))))) ? ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)x22)))) + ((int32_t)x9)))) : ((int32_t)(local_38)));
                auto v48_4 = (((int32_t)(((((int32_t)(v48_1)) < ((int32_t)x2)) ? ((int32_t)(v48_1)) : ((int32_t)x2)))) - ((int32_t)(v48_2)));
                x8 = (int64_t)(v48_2);
                int64_t prev_x9_48 = x9;
                x9 = (int64_t)(v48_3);
                x10 = (int64_t)(v48_4);
                x11 = (int64_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)x22)))) + ((int32_t)prev_x9_48)));
                if ((((int32_t)(((((int32_t)(v48_1)) < ((int32_t)x2)) ? ((int32_t)(v48_1)) : ((int32_t)x2)))) - ((int32_t)(x8))) >= 0) {
                    auto v49_1 = ((((int32_t)((((int32_t)x11) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) - ((int32_t)x16))))))) < ((int32_t)x1)) ? ((int32_t)((((int32_t)x11) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) - ((int32_t)x16))))))) : ((int32_t)x1));
                    x11 = (int64_t)((((int32_t)(v49_1)) - ((int32_t)x9)));
                    if (x11 >= 0) goto loc_1552838;
                }
                x8 = 0;
                x9 = 0;
                x10 = 0;
                x11 = 0;
                loc_1552838:
                *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)x8);
                *(int32_t*)((char*)(x20) + 0x2c) = ((int32_t)x9);
                *(int32_t*)((char*)(x20) + 0x30) = ((int32_t)x10);
                *(int32_t*)((char*)(x20) + 0x34) = ((int32_t)x11);
                auto v51_1 = ((int32_t)(((int32_t)((((int32_t)x18) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))))))) / (int32_t)(((int32_t)x15)));
                x9 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x8));
                if (((int32_t)(v51_1)) >= 1) {
                    x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0xc));
                    x11 = 0;
                    do {
                        if (((int32_t)(((int32_t)(((int32_t)((((int32_t)x25) + ((int32_t)x8))))) / (int32_t)(((int32_t)x24))))) >= 1) {
                            local_5c = (int64_t)(((int32_t)x11));
                            int64_t prev_x19_54 = x19;
                            x19 = (int64_t)((((int32_t)(x23)) + (((int32_t)x11) * ((int32_t)x15))));
                            int64_t prev_x20_54 = x20;
                            x20 = (int64_t)(((int32_t)(x22)));
                            x22 = 0;
                            x23 = (int64_t)(prev_x19_54);
                            x26 = (int64_t)(prev_x20_54);
                            x27 = (int64_t)(((int32_t)x28));
                            x28 = (int64_t)(local_50);
                            do {
                                local_78 = (int64_t)(((int32_t)x28));
                                local_7c = (int64_t)(((int32_t)x27));
                                local_80 = (int64_t)(((int32_t)x15));
                                local_84 = (int64_t)(((int32_t)x24));
                                auto call_55_1 = sub_1550050(x26, x23, (((int32_t)x19) + ((int32_t)(*(int32_t*)(arg2)))), (((int32_t)x20) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4)))), &local_78);
                                auto v55_2 = ((int32_t)(((int32_t)((((int32_t)x25) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))))))) / (int32_t)(((int32_t)x24)));
                                x0 = (int64_t)(call_55_1);
                                x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0xc));
                                x15 = (int64_t)(local_64);
                                x20 = (int64_t)((((int32_t)x20) + ((int32_t)x24)));
                                x22 = (int64_t)((((int32_t)x22) + 1));
                            } while (((int32_t)(x22)) < ((int32_t)(v55_2)));
                            x9 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x8));
                            x11 = (int64_t)(local_5c);
                            x18 = (int64_t)(local_60);
                            x19 = (int64_t)(x23);
                            x20 = (int64_t)(x26);
                            x28 = (int64_t)(((int32_t)x27));
                        }
                        x11 = (int64_t)((((int32_t)x11) + 1));
                    } while (((int32_t)(x11)) < ((int32_t)(((int32_t)(((int32_t)((((int32_t)x18) + ((int32_t)x9))))) / (int32_t)(((int32_t)x15))))));
                }
                loc_1552904:
                *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)(local_3c));
                *(int32_t*)((char*)(x20) + 0x2c) = ((int32_t)(local_38));
                *(int32_t*)((char*)(x20) + 0x30) = ((int32_t)(local_34));
                *(int32_t*)((char*)(x20) + 0x34) = ((int32_t)(local_30));
                x10 = (int64_t)(local_20);
            }
        }
        return x0;
        // 0x1551d9c..0x155295c: 752 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 62 basic blocks (0 unwind)
    }

    // helper @ 0x165dab0 (76 bytes, 19 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_165dab0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x128) == 0) {
            x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x168));
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_165dae4;
                goto loc_165daf0;
            }
            if (*(int64_t*)((char*)(arg0) + 0x170) != 0) {
                loc_165dae4:
                sub_16b706c();
                auto call_5_2 = sub_16b7948();
                *(int64_t*)((char*)(arg0) + 0x128) = call_5_2;
                x0 = (int64_t)(call_5_2);
            }
        }
        loc_165daf0:
        return x0;
        // 0x165dab0..0x165dafc: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x16b3724 (328 bytes, 82 instructions, role=helper_d1, classCallers=15)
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

    // helper @ 0x16b386c (408 bytes, 102 instructions, role=helper_d2, classCallers=14)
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

    // helper @ 0x16b55b4 (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b55b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x16b55b4..0x16b55bc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16b7948 (8 bytes, 2 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b7948(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0x18);
        // 0x16b7948..0x16b7950: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16debbc (284 bytes, 71 instructions, role=helper_d3, classCallers=9)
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

    // --- Complete Virtual Slot Table (98 slots of 0x24de980) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x165d990  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::RtObject
    //   [3] 0x1558670  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x165e6ac  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x1558228  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [50] 0x165e390  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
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
    //   [65] 0x165e3e8  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [66] 0x165e488  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [67] 0x165e5ac  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [68] 0x5f897c  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [69] 0x165e608  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [70] 0x5f8984  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [71] 0x5f8988  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [72] 0x165e654  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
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
    //   [92] 0x165da50  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::ButtonWidget
    //   [93] 0x165da6c  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::ButtonWidget
    //   [94] 0x6eb500  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::ButtonWidget
    //   [95] 0x165da18  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::ButtonWidget
    //   [96] 0x165da20  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::ButtonWidget
    //   [97] 0x165e780  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::ButtonWidget
};
