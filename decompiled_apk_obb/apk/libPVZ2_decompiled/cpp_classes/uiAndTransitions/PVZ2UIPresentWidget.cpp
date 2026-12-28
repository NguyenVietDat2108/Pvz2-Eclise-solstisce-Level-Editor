// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PVZ2UIPresentWidget | VTable: 0x239f2c0 (92 virtual slots) | type_info 0x239f890
// C++ name: PVZ2UIPresentWidget
// Inheritance (RTTI primary bases): PVZ2UIPresentWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class PVZ2UIPresentWidget : public Sexy_Widget {
public:
    // Member Fields (10 RtClass / accessed offsets):
    int64_t ptr_4c; // +0x4c
    int32_t i32_50; // +0x50
    int64_t ptr_b8; // +0xb8
    int64_t ptr_c0; // +0xc0
    int64_t ptr_c8; // +0xc8
    int64_t ptr_d0; // +0xd0
    int32_t i32_d8; // +0xd8
    int64_t ptr_e0; // +0xe0
    uint8_t u8_ec; // +0xec
    uint8_t u8_ed; // +0xed

    // vtable[2] @ 0x7f3a60 (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_PVZ2UIPresentWidget;
        x0 = (int64_t)(this->ptr_b8);
        if (x0 != 0) {
            x0->vfunc_1();
            this->ptr_b8 = 0;
        }
        x0 = (int64_t)(this->ptr_e0);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_e0 = 0;
        }
        x0 = (int64_t)(this->ptr_c8);
        if (x0 != 0) {
            x0->vfunc_1();
            this->ptr_c8 = 0;
        }
        return Sexy_Widget_vfunc_2_0x14cbea0(this);
        // 0x7f3a60..0x7f3ad8: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x7f3ad8 (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_PVZ2UIPresentWidget;
        x0 = (int64_t)(this->ptr_b8);
        if (x0 != 0) {
            x0->vfunc_1();
            this->ptr_b8 = 0;
        }
        x0 = (int64_t)(this->ptr_e0);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_e0 = 0;
        }
        x0 = (int64_t)(this->ptr_c8);
        if (x0 != 0) {
            x0->vfunc_1();
            this->ptr_c8 = 0;
        }
        Sexy_Widget_vfunc_2_0x14cbea0(this);
        return operator_delete@plt(this);
        // 0x7f3ad8..0x7f3b58: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x7f3f5c (240 bytes, 60 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x20 = (int64_t)(this->ptr_c0);
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_9dcc10(x20, *(float*)((char*)(x21) + 0x18), *(float*)((char*)(x21) + 0x1c));
        x0 = (int64_t)(call_2_1);
        if (((int32_t)(this->u8_ed)) == 0) {
            if (((int32_t)(this->u8_ec)) != 0) {
                auto call_4_1 = sub_9dc500(this->ptr_c0);
                x0 = (int64_t)(call_4_1);
                if (((x0) & 1) == 0) {
                    auto call_5_1 = sub_7f3d18(this);
                    x0 = (int64_t)(call_5_1);
                }
            }
            if (((int32_t)(this->u8_ed)) == 0) {
                return x0;
            }
        }
        x20 = (int64_t)(this->ptr_d0);
        x21 = (int64_t)TimeMgr::GetInstance();
        sub_9dcc10(x20, *(float*)((char*)(x21) + 0x18), *(float*)((char*)(x21) + 0x1c));
        return sub_ac4e80(this->ptr_e0);
        // 0x7f3f5c..0x7f404c: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x7f404c (468 bytes, 117 instructions)
    // floats: [5.164075695e-315]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double d1 = 0.0, d3 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_4 = 0, local_8 = 0;
        sub_154e9ac(arg1);
        sub_1551be4(arg1);
        sub_14cd32c(&local_10);
        sub_14cd340(&local_10);
        local_0 = 0;
        local_8 = (int64_t)(this->ptr_4c);
        sub_5abd20(this->ptr_b8, arg1, sp, &local_10);
        if (((int32_t)(this->u8_ed)) != 0) {
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25713a8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_7f41c0;
            loc_7f40c8: // loop header
            *(int32_t*)(g_data_0x25713a0) = ((int32_t)(((((int32_t)(this->i32_d8)) == 2) ? 0 : ((int32_t)(0x3e4ccccd /* 0.2f */)))));
            *(int32_t*)((char*)(g_data_0x25713a0) + 0x4) = ((int32_t)(((((int32_t)(this->i32_d8)) == 2) ? ((int32_t)(0xbe4ccccd /* -0.2f */)) : 0)));
            float fv2_1 = std::bit_cast<float>(((int32_t)(((((int32_t)(this->i32_d8)) == 2) ? 0 : ((int32_t)(0x3e4ccccd /* 0.2f */))))));
            float fv2_2 = std::bit_cast<float>(((int32_t)(((((int32_t)(this->i32_d8)) == 2) ? ((int32_t)(0xbe4ccccd /* -0.2f */)) : 0))));
            auto v2_3 = ((int32_t)(((int32_t)(((((int32_t)(this->i32_4c)) >= 0) ? ((int32_t)(this->i32_4c)) : (((int32_t)(this->i32_4c)) + 1))))) >> 1);
            auto v2_4 = ((int32_t)(((int32_t)(((((int32_t)(this->i32_50)) >= 0) ? ((int32_t)(this->i32_50)) : (((int32_t)(this->i32_50)) + 1))))) >> 1);
            float fv2_5 = ((fv2_1 * ((float)((int32_t)(((int32_t)(this->i32_4c)))))) + ((float)((int32_t)(((int32_t)(v2_3))))));
            float fv2_6 = ((fv2_2 * ((float)((int32_t)(((int32_t)(this->i32_50)))))) + ((float)((int32_t)(((int32_t)(v2_4))))));
            *(float*)(&local_0) = fv2_5;
            *(float*)(&local_4) = fv2_6;
            sub_ac46c4(this->ptr_e0, sp, 900000, fv2_5, fv2_6, ((float)((int32_t)(((int32_t)(v2_4))))), ((float)((int32_t)(((int32_t)(this->i32_50))))));
            sub_ac4d8c(this->ptr_e0, arg1);
            d3 = (double)(simd_scvtf_2s(this->f64_4c)); // 0x7f416c
            double fv2_9 = simd_pack_f32x2((*(float*)(&g_data_0x25713a0) * simd_lane_f32(d3, 0)), (*(float*)(&g_data_0x25713a4) * simd_lane_f32(d3, 1)));
            double fv2_10 = simd_pack_f32x2(((*(float*)(&g_data_0x25713a0) * simd_lane_f32(d3, 0)) + 0.0f), ((*(float*)(&g_data_0x25713a4) * simd_lane_f32(d3, 1)) + 0.0f));
            d1 = (double)(simd_fcvtzs_2s(fv2_10)); // 0x7f417c
            *(double*)(&local_0) = d1;
            *(double*)(&local_8) = this->f64_4c;
            sub_5abd20(this->ptr_c8, arg1, sp, &local_10, this->f64_4c, d1, 0.0f, d3);
        }
        auto call_3_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_3_1);
        return x0;
        loc_7f41c0:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x25713a8);
        if (((int32_t)(call_5_1)) == 0) goto loc_7f40c8;
        *(float*)(&g_data_0x25713a0) = 0.2f;
        *(float*)(&g_data_0x25713a4) = 0.0f;
        __cxa_guard_release@plt(g_data_0x25713a8);
        goto loc_7f40c8;
        // 0x7f404c..0x7f4220: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // vtable[69] @ 0x7f3b58 (204 bytes, 51 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_69(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_ec)) == 0) {
            local_0 = 0;
            local_0 = 8;
            local_10 = 0;
            local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            auto call_1_1 = sub_9dbce4(this->ptr_c0, sp, 0, &local_18);
            x0 = (int64_t)(call_1_1);
            if (((local_0) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_2_1);
            }
            this->u8_ec = 1;
        }
        return x0;
        // 0x7f3b58..0x7f3c24: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5abd20 (532 bytes, 133 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5abd20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f, s3 = 0.0f, s4 = 0.0f, s5 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_7c = 0, local_80 = 0, local_84 = 0, local_88 = 0, local_8c = 0, local_90 = 0;
        d0 = (double)(simd_scvtf_2s(*(double*)((char*)(arg2) + 0x8))); // 0x5abd60
        d1 = (double)(simd_scvtf_2s(*(double*)((char*)(arg0) + 0x10))); // 0x5abd64
        double fv0_1 = simd_pack_f32x2((simd_lane_f32(d0, 0) / simd_lane_f32(d1, 0)), (simd_lane_f32(d0, 1) / simd_lane_f32(d1, 1)));
        nzcv = arm64_fcmp_nzcv(fv0_1, (simd_lane_f32(d0, 1) / simd_lane_f32(d1, 1))); // 0x5abd70
        s0 = (float)(((fv0_1 < (simd_lane_f32(d0, 1) / simd_lane_f32(d1, 1))) ? fv0_1 : (simd_lane_f32(d0, 1) / simd_lane_f32(d1, 1)))); // 0x5abd74
        *(__int128*)(&local_0) = s0;
        sub_14cd32c(&local_70, s0, (simd_lane_f32(d0, 1) / simd_lane_f32(d1, 1)));
        sub_14cd340(&local_70);
        double fv0_4 = simd_pack_f32x2((*(float*)(&local_70) * *(float*)(&local_0)), (*(float*)(&local_74) * *(float*)(&local_0)));
        *(float*)(&local_70) = (*(float*)(&local_70) * *(float*)(&local_0));
        *(float*)(&local_74) = (*(float*)(&local_74) * *(float*)(&local_0));
        s3 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x10))); // 0x5abda8
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x8))); // 0x5abdac
        float prev_s3_0_5 = s3;
        s3 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x14))); // 0x5abdb8
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0xc))); // 0x5abdbc
        double fv0_6 = simd_pack_f32x2((*(float*)(&local_7c) * *(float*)(&local_0)), (*(float*)(&local_80) * *(float*)(&local_0)));
        *(float*)(&local_7c) = (*(float*)(&local_7c) * *(float*)(&local_0));
        *(float*)(&local_80) = (*(float*)(&local_80) * *(float*)(&local_0));
        float prev_s3_0_7 = s3;
        s3 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x8))); // 0x5abdf0
        s4 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0xc))); // 0x5abdf4
        float prev_s4_0_8 = s4;
        s4 = (float)(simd_scvtf(*(float*)(arg2))); // 0x5abe00
        s5 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x4))); // 0x5abe04
        float fv0_9 = ((*(__int128*)(&local_0) * (*(float*)(&local_78) - ((prev_s3_0_5 * 0.5f) + s0))) + ((s3 * 0.5f) + s4));
        float fv0_10 = ((*(__int128*)(&local_0) * (*(float*)(&local_84) - ((prev_s3_0_7 * 0.5f) + s1))) + ((prev_s4_0_8 * 0.5f) + s5));
        *(float*)(&local_78) = fv0_9;
        *(float*)(&local_84) = fv0_10;
        sub_14cd32c(&local_18, fv0_9, fv0_10, ((prev_s4_0_8 * 0.5f) + s5), ((s3 * 0.5f) + s4));
        double fv0_12 = simd_pack_f32x2((*(float*)(&local_7c) * *(float*)((char*)(arg3) + 0x4)), (*(float*)(&local_80) * *(float*)((char*)(arg3) + 0x4)));
        double fv0_13 = simd_pack_f32x2((*(float*)(&local_70) * *(float*)((char*)(arg3) + 0xc)), (*(float*)(&local_74) * *(float*)((char*)(arg3) + 0xc)));
        double fv0_14 = simd_pack_f32x2((*(float*)(&local_7c) * *(float*)((char*)(arg3) + 0x10)), (*(float*)(&local_80) * *(float*)((char*)(arg3) + 0x10)));
        double fv0_15 = simd_pack_f32x2((*(float*)(&local_70) * *(float*)((char*)(arg3) + 0x18)), (*(float*)(&local_74) * *(float*)((char*)(arg3) + 0x18)));
        double fv0_16 = simd_pack_f32x2((*(float*)(&local_7c) * *(float*)((char*)(arg3) + 0x1c)), (*(float*)(&local_80) * *(float*)((char*)(arg3) + 0x1c)));
        double fv0_17 = simd_pack_f32x2((*(float*)(&local_88) * *(float*)((char*)(arg3) + 0x8)), (*(float*)(&local_8c) * *(float*)((char*)(arg3) + 0x8)));
        double fv0_18 = simd_pack_f32x2((*(float*)(&local_88) * *(float*)((char*)(arg3) + 0x14)), (*(float*)(&local_8c) * *(float*)((char*)(arg3) + 0x14)));
        double fv0_19 = simd_pack_f32x2((*(float*)(&local_88) * *(float*)((char*)(arg3) + 0x20)), (*(float*)(&local_8c) * *(float*)((char*)(arg3) + 0x20)));
        float vl0_20_x = ((*(float*)(&local_70) * *(float*)(arg3)) + (*(float*)(&local_7c) * *(float*)((char*)(arg3) + 0x4)));
        float vl0_21_y = ((*(float*)(&local_74) * *(float*)(arg3)) + (*(float*)(&local_80) * *(float*)((char*)(arg3) + 0x4)));
        float vl0_22_x = ((*(float*)(&local_70) * *(float*)((char*)(arg3) + 0xc)) + (*(float*)(&local_7c) * *(float*)((char*)(arg3) + 0x10)));
        float vl0_23_y = ((*(float*)(&local_74) * *(float*)((char*)(arg3) + 0xc)) + (*(float*)(&local_80) * *(float*)((char*)(arg3) + 0x10)));
        float fv0_24 = ((*(float*)((char*)(arg3) + 0xc) * *(float*)(&local_78)) + (*(float*)((char*)(arg3) + 0x10) * *(float*)(&local_84)));
        float vl0_25_x = ((*(float*)(&local_70) * *(float*)((char*)(arg3) + 0x18)) + (*(float*)(&local_7c) * *(float*)((char*)(arg3) + 0x1c)));
        float vl0_26_y = ((*(float*)(&local_74) * *(float*)((char*)(arg3) + 0x18)) + (*(float*)(&local_80) * *(float*)((char*)(arg3) + 0x1c)));
        float fv0_27 = ((*(float*)((char*)(arg3) + 0x18) * *(float*)(&local_78)) + (*(float*)((char*)(arg3) + 0x1c) * *(float*)(&local_84)));
        double fv0_28 = simd_pack_f32x2((vl0_20_x + (*(float*)(&local_88) * *(float*)((char*)(arg3) + 0x8))), (vl0_21_y + (*(float*)(&local_8c) * *(float*)((char*)(arg3) + 0x8))));
        float fv0_29 = (((*(float*)(arg3) * *(float*)(&local_78)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)(&local_84))) + (*(float*)((char*)(arg3) + 0x8) * *(float*)(&local_90)));
        double fv0_30 = simd_pack_f32x2((vl0_22_x + (*(float*)(&local_88) * *(float*)((char*)(arg3) + 0x14))), (vl0_23_y + (*(float*)(&local_8c) * *(float*)((char*)(arg3) + 0x14))));
        double fv0_31 = simd_pack_f32x2((vl0_25_x + (*(float*)(&local_88) * *(float*)((char*)(arg3) + 0x20))), (vl0_26_y + (*(float*)(&local_8c) * *(float*)((char*)(arg3) + 0x20))));
        *(float*)(&local_18) = (vl0_20_x + (*(float*)(&local_88) * *(float*)((char*)(arg3) + 0x8)));
        *(float*)(&local_1c) = (vl0_21_y + (*(float*)(&local_8c) * *(float*)((char*)(arg3) + 0x8)));
        *(float*)(&local_20) = fv0_29;
        *(float*)(&local_24) = (vl0_22_x + (*(float*)(&local_88) * *(float*)((char*)(arg3) + 0x14)));
        *(float*)(&local_28) = (vl0_23_y + (*(float*)(&local_8c) * *(float*)((char*)(arg3) + 0x14)));
        *(float*)(&local_2c) = (fv0_24 + (*(float*)((char*)(arg3) + 0x14) * *(float*)(&local_90)));
        *(float*)(&local_30) = (vl0_25_x + (*(float*)(&local_88) * *(float*)((char*)(arg3) + 0x20)));
        *(float*)(&local_34) = (vl0_26_y + (*(float*)(&local_8c) * *(float*)((char*)(arg3) + 0x20)));
        *(float*)(&local_38) = (fv0_27 + (*(float*)((char*)(arg3) + 0x20) * *(float*)(&local_90)));
        *(__int128*)(&local_40) = *(__int128*)(&local_18);
        *(__int128*)(&local_50) = *(__int128*)(&local_28);
        auto call_0_32 = sub_9dd6b0(*(int64_t*)((char*)(arg0) + 0x18), arg1, &local_40, *(__int128*)(&local_18), *(__int128*)(&local_28), (fv0_24 + (*(float*)((char*)(arg3) + 0x14) * *(float*)(&local_90))), fv0_31);
        x0 = (int64_t)(call_0_32);
        return x0;
        // 0x5abd20..0x5abf34: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7f3d18 (464 bytes, 116 instructions, role=helper_d1, classCallers=42)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7f3d18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xed))) == 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x20 == 0) {
                auto call_2_1 = operator_new@plt(72);
                memset@plt(call_2_1, 0, 72);
                *(int64_t*)(call_2_1) = &vtable_AudioMgr;
                *(int64_t*)((call_2_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x23) + 0x180) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x10) = (call_2_1 + 0x18);
                auto call_2_3 = operator_new@plt(16);
                *(int32_t*)(call_2_3) = 0;
                *(int64_t*)((char*)(call_2_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_2_1 + 56)), call_2_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_2_1 + 48)), call_2_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_2_1) + 0x28) = call_2_3;
                *(int64_t*)((char*)(call_2_1) + 0x40) = 0;
                x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x180));
            }
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xd8))) == 2) {
                sub_5afa28(sp, "Play_UI_Game_Reward_MysteryGiftBox_Open", 39);
            } else {
                sub_5afa28(sp, "Play_UI_Menu_Lunchbox_Open", 26);
            }
            sub_a38b88(x20, sp, 0);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            local_0 = 0;
            local_8 = 0;
            local_0 = 18;
            std::string sso_0 = "animation";
            local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            auto call_8_1 = sub_9dbce4(*(int64_t*)((char*)(arg0) + 0xd0), sp, 0, &local_18);
            x0 = (int64_t)(call_8_1);
            *(uint8_t*)((char*)(arg0) + 0xed) = 1;
        }
        return x0;
        // 0x7f3d18..0x7f3ee8: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0xac4b64 (328 bytes, 82 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4b64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_14 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 40));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((arg0 + 40));
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            x0 = (int64_t)(call_5_1);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_10_2 = sub_10b026c(x20, &local_14, /* sret_x8= */ sp);
                x0 = (int64_t)(call_10_2);
                if (((int32_t)(local_14)) != 0) {
                    *(__int128*)((char*)(arg0) + 0x9c) = *(__int128*)(&local_0);
                }
            }
        }
        return x0;
        // 0xac4b64..0xac4cac: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0xac4d8c (244 bytes, 61 instructions, role=helper_d1, classCallers=17)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4d8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x98))) != 0) {
            sub_154e9ac(arg1);
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & (1ULL << 7)) != 0) {
                sub_14cd32c(sp);
                sub_14cd340(sp);
                sub_1554064(*(int64_t*)((char*)(arg1) + 0x70), sp, 0);
                *(int64_t*)((char*)(arg1) + 0x10) = 0;
            }
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xa4))) != 0) {
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xa8))) != 0) {
                    sub_1551b30(arg1, *(int32_t*)((char*)(arg0) + 0x9c), *(int32_t*)((char*)(arg0) + 0xa0));
                }
            }
            arg0->vfunc_19(arg1);
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & (1ULL << 7)) != 0) {
                sub_15540b8(*(int64_t*)((char*)(arg1) + 0x70));
            }
            auto call_8_1 = sub_154eb48(arg1);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0xac4d8c..0xac4e80: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xac4e80 (268 bytes, 67 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4e80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & (1ULL << 1)) != 0) {
            sub_ac4f8c(arg0);
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & (1ULL << 2)) != 0) {
                sub_ac4b64(arg0);
            }
        }
        arg0->vfunc_18();
        auto call_3_2 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 0x28));
        x0 = (int64_t)(call_3_2);
        x21 = (int64_t)((arg0 + 0x28));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            x0 = (int64_t)(call_8_1);
            if (x20 != 0) goto loc_ac4f4c;
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x11))) & 1) != 0) {
            auto call_10_1 = sub_8aeb28(arg0);
            x0 = (int64_t)(call_10_1);
        }
        loc_ac4f4c:
        return x0;
        // 0xac4e80..0xac4f8c: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x10b026c (240 bytes, 60 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b026c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_4 = 0;
        *(uint8_t*)(arg1) = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x28))) & 1) == 0) {
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        } else {
            double fv2_1 = simd_pack_f32x2((*(float*)((char*)(x0) + 0x18) + -400.0f), (*(float*)((char*)(x0) + 0x1c) + -395.0f));
            d0 = (double)(simd_fcvtzs_2s(fv2_1)); // 0x10b02c4
            *(__int128*)(&local_0) = d0;
            *(double*)(sret_x8) = d0;
            *(double*)((char*)(sret_x8) + 0x8) = 8.487983167814e-312;
            auto call_2_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), 1.0f, simd_pack_f32x2(-400.0f, -395.0f) /* rodata 0x1c11500 */);
            auto call_2_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), 1.0f);
            double fv2_4 = (((double)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_0))))))) * ((double)(call_2_2)));
            double fv2_5 = (((double)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(float*)(&local_4))))))) * ((double)(call_2_3)));
            *(int32_t*)(sret_x8) = ((int32_t)(((int32_t)(fv2_4))));
            *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(((int32_t)(fv2_5))));
            *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(((int32_t)((((double)(call_2_2)) * 800.0 /* rodata 0x1c114f0: f32x2={0.0f, 4.28125f} */)))));
            *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(((int32_t)((((double)(call_2_3)) * 400.0 /* rodata 0x1c114f8: f32x2={0.0f, 3.890625f} */)))));
            *(uint8_t*)(arg1) = 1;
            x0 = (int64_t)(call_2_3);
        }
        return x0;
        // 0x10b026c..0x10b035c: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (92 slots of 0x239f2c0) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x7f3a60  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x7f3ad8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x7f3f5c  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x7f404c  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [65] 0x14cc568  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [66] 0x14cc56c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [67] 0x14cc570  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [68] 0x14cc574  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [69] 0x7f3b58  own implementation (rendered above); introduced by Sexy::Widget
    //   [70] 0x14cc5bc  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [71] 0x14cc5c0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [72] 0x14cc650  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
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
};
