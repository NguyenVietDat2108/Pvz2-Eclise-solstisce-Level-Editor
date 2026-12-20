// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BusyAnimationManager | VTable: 0x24bc2c0 (92 virtual slots) | type_info 0x24bc5a0
// C++ name: BusyAnimationManager
// Inheritance (RTTI primary bases): BusyAnimationManager -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class BusyAnimationManager : public Sexy_Widget {
public:
    // Member Fields (13 RtClass / accessed offsets):
    int32_t i32_58; // +0x58
    int64_t ptr_b8; // +0xb8
    int64_t ptr_c0; // +0xc0
    int64_t ptr_d0; // +0xd0
    int64_t ptr_d8; // +0xd8
    int64_t ptr_f0; // +0xf0
    int64_t ptr_f8; // +0xf8
    float f32_108; // +0x108
    int32_t i32_10c; // +0x10c
    int32_t i32_110; // +0x110
    uint8_t u8_114; // +0x114
    uint8_t u8_115; // +0x115
    uint8_t u8_116; // +0x116

    // vtable[2] @ 0x12c641c (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_BusyAnimationManager;
        if (((int32_t)(this->u8_116)) != 0) {
            x0 = (int64_t)(this->ptr_b8);
            if (x0 != 0) {
                x0->vfunc_3();
                this->ptr_b8 = 0;
            }
            x0 = (int64_t)(this->ptr_c0);
            if (x0 != 0) {
                x0->vfunc_3();
                this->ptr_c0 = 0;
            }
        }
        x0 = (int64_t)(this->ptr_f0);
        if (x0 != 0) {
            this->ptr_f8 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_d0);
        if (x0 != 0) {
            this->ptr_d8 = x0;
            operator_delete@plt(x0);
        }
        return Sexy_Widget_vfunc_2_0x14cbea0(this);
        // 0x12c641c..0x12c64a4: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x12c64a4 (144 bytes, 36 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_BusyAnimationManager;
        if (((int32_t)(this->u8_116)) != 0) {
            x0 = (int64_t)(this->ptr_b8);
            if (x0 != 0) {
                x0->vfunc_3();
                this->ptr_b8 = 0;
            }
            x0 = (int64_t)(this->ptr_c0);
            if (x0 != 0) {
                x0->vfunc_3();
                this->ptr_c0 = 0;
            }
        }
        x0 = (int64_t)(this->ptr_f0);
        if (x0 != 0) {
            this->ptr_f8 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_d0);
        if (x0 != 0) {
            this->ptr_d8 = x0;
            operator_delete@plt(x0);
        }
        Sexy_Widget_vfunc_2_0x14cbea0(this);
        return operator_delete@plt(this);
        // 0x12c64a4..0x12c6534: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x12c6d54 (464 bytes, 116 instructions)
    // floats: [3.4028235e+38,0.6,0,3.4028235e+38,1.2]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        if (((int32_t)(x0->u8_115)) != 0) {
            this->u8_115 = 0;
            nzcv = arm64_fcmp_nzcv(this->f32_108, 3.4028235e+38f); // 0x12c6d88
            x21 = (int64_t)((this + 264));
            s8 = (float)(this->f32_108);
            if (s8 < 3.4028235e+38f) {
                x20 = (int64_t)TimeMgr::GetInstance();
                *(float*)(x21) = (*(float*)((char*)(x20) + 0x18) - fmaxf((0.6f - (*(float*)((char*)(x20) + 0x18) - s8)), 0.0f));
                s8 = (float)((*(float*)((char*)(x20) + 0x18) - fmaxf((0.6f - (*(float*)((char*)(x20) + 0x18) - s8)), 0.0f)));
            }
            this->u8_114 = 0;
            this->i32_58 = 48;
            goto loc_12c6e08;
        }
        x21 = (int64_t)((this + 264));
        s8 = (float)(this->f32_108);
        loc_12c6e08:
        nzcv = arm64_fcmp_nzcv(s8, 3.4028235e+38f); // 0x12c6e10
        if (s8 == 3.4028235e+38f) {
            loc_12c6e18: // loop header
            return x0;
        }
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        if (((int32_t)(this->u8_114)) == 0) {
            if (x20 == 0) {
                auto call_11_1 = operator_new@plt(104);
                auto call_11_2 = memset@plt(call_11_1, 0, 104);
                *(int64_t*)((char*)(x22) + 0x10) = call_11_1;
                *(int64_t*)(call_11_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_11_2);
                x20 = (int64_t)(call_11_1);
            }
            nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x20) + 0x18) - s8), 1.2f); // 0x12c6e7c
            if ((*(float*)((char*)(x20) + 0x18) - s8) > 1.2f) {
                *(int32_t*)(x21) = 0x7f7fffff;
                goto loc_12c6e18;
            }
        }
        x21 = (int64_t)(this->ptr_c0);
        if (x20 == 0) {
            auto call_15_1 = operator_new@plt(104);
            memset@plt(call_15_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_15_1;
            *(int64_t*)(call_15_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_15_1);
        }
        sub_9dcc10(x21, ((TimeMgr*)(x20))->m_curTime, ((TimeMgr*)(x20))->m_deltaTime);
        x19 = (int64_t)(this->ptr_b8);
        x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
        if (x20 == 0) {
            auto call_17_1 = operator_new@plt(104);
            memset@plt(call_17_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_17_1;
            *(int64_t*)(call_17_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_17_1);
        }
        return sub_9dcc10(x19, ((TimeMgr*)(x20))->m_curTime, ((TimeMgr*)(x20))->m_deltaTime);
        // 0x12c6d54..0x12c6f24: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x12c6914 (32 bytes, 8 instructions)
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        nzcv = arm64_fcmp_nzcv(this->f32_108, 3.4028235e+38f); // 0x12c6920
        x0 = (int64_t)(this);
        if (x0->f32_108 == 3.4028235e+38f) {
            return x0;
        }
        return sub_14ccef4(x0, 99);
        // 0x12c6914..0x12c6934: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x12c6534 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(this->i32_110)) != 0);
        // 0x12c6534..0x12c6544: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[57] @ 0x12c6934 (1056 bytes, 264 instructions)
    // floats: [0.6,0.060000002,0.5,0.5,0.5,0.5]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_54 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x22 = (int64_t)(this->u8_114);
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x21 = (int64_t)(call_1_1);
        }
        s8 = (float)((*(float*)((char*)(x21) + 0x18) - this->f32_108));
        if (((int32_t)x22) != 0) {
            auto call_3_1 = sub_a11104((this + 200), d8);
            *(double*)(&local_30) = call_3_1;
            auto call_3_2 = sub_a11104((this + 232), d8);
            *(__int128*)(&local_20) = *(__int128*)(&local_30);
            *(__int128*)(&local_0) = call_3_2;
            *(__int128*)(&local_10) = call_3_2;
        } else {
            auto call_4_1 = sub_a11104((this + 200), ((0.6f - s8) + 0.060000002f), 0.060000002f);
            *(double*)(&local_30) = call_4_1;
            auto call_4_2 = sub_a11104((this + 232), ((0.6f - s8) + 0.060000002f));
            *(double*)(&local_0) = call_4_2;
            auto call_4_3 = sub_a11104((this + 200), (0.6f - s8));
            *(double*)(&local_20) = call_4_3;
            auto call_4_4 = sub_a11104((this + 232), (0.6f - s8));
            *(double*)(&local_10) = call_4_4;
        }
        sub_14cd32c(&local_40);
        sub_14cd340(&local_40);
        double fv5_3 = simd_pack_f32x2((*(float*)(&local_40) * *(float*)(&local_30)), (*(float*)(&local_44) * *(float*)(&local_30)));
        *(float*)(&local_40) = (*(float*)(&local_40) * *(float*)(&local_30));
        *(float*)(&local_44) = (*(float*)(&local_44) * *(float*)(&local_30));
        double fv5_4 = simd_pack_f32x2((*(float*)(&local_4c) * *(float*)(&local_0)), (*(float*)(&local_50) * *(float*)(&local_0)));
        *(float*)(&local_4c) = (*(float*)(&local_4c) * *(float*)(&local_0));
        *(float*)(&local_50) = (*(float*)(&local_50) * *(float*)(&local_0));
        *(float*)(&local_48) = (*(__int128*)(&local_30) * *(float*)(&local_48));
        *(float*)(&local_54) = (*(__int128*)(&local_0) * *(float*)(&local_54));
        s2 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)((char*)(this->ptr_c0) + 0x20)) + 0x3c))); // 0x12c6aa4
        s3 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)((char*)(this->ptr_c0) + 0x20)) + 0x40))); // 0x12c6aa8
        float fv5_5 = (*(__int128*)(&local_30) * (*(float*)((char*)(*(int64_t*)((char*)(this->ptr_c0) + 0x20)) + 0x28) * s2));
        float fv5_6 = (*(__int128*)(&local_0) * (*(float*)((char*)(*(int64_t*)((char*)(this->ptr_c0) + 0x20)) + 0x28) * s3));
        x0 = (int64_t)(this->ptr_c0);
        x8 = (int64_t)(this->i32_10c);
        s0 = (float)((*(__int128*)(&local_30) * *(float*)(&local_48)));
        s1 = (float)((*(__int128*)(&local_0) * *(float*)(&local_54)));
        s2 = (float)(fv5_5);
        s3 = (float)(fv5_6);
        if (((int32_t)(x8)) != 1) {
            if (((int32_t)x8) != 0) goto loc_12c6b9c;
            *(float*)(&local_54) = (s1 - (s3 * 0.5f));
            float prev_s2_7_1 = s2;
            s2 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf4))); // 0x12c6aec
            float prev_s3_7_2 = s3;
            s3 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf8))); // 0x12c6af0
            *(float*)(&local_48) = ((s0 - (prev_s2_7_1 * 0.5f)) + (s2 * 0.5f));
            s0 = (float)(((s1 - (prev_s3_7_2 * 0.5f)) + (s3 * 0.5f)));
            goto loc_12c6b98;
        }
        *(float*)(&local_48) = (s0 - (s2 * 0.5f));
        *(float*)(&local_54) = (s1 - (s3 * 0.5f));
        auto call_8_1 = sub_6d0dc0(*(int64_t*)(0x25a4618), 150, (s1 - (s3 * 0.5f)), s1, (s2 * 0.5f), (s3 * 0.5f));
        auto call_8_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), 150);
        *(float*)(&local_54) = (*(float*)(&local_54) + ((float)((int32_t)(((int32_t)((-((int32_t)(call_8_2)))))))));
        s1 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf4))); // 0x12c6b80
        *(float*)(&local_48) = ((*(float*)(&local_48) + ((float)((int32_t)(((int32_t)((-((int32_t)(call_8_1))))))))) + s1);
        s1 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf8))); // 0x12c6b90
        x0 = (int64_t)(this->ptr_c0);
        s0 = (float)(((*(float*)(&local_54) + ((float)((int32_t)(((int32_t)((-((int32_t)(call_8_2))))))))) + s1));
        loc_12c6b98:
        *(float*)(&local_54) = s0;
        loc_12c6b9c:
        sub_9dcc44(x0, &local_40);
        sub_9dcc7c(this->ptr_c0, arg1);
        sub_14cd32c(&local_40);
        sub_14cd340(&local_40);
        sub_9dcc44(this->ptr_b8, &local_40);
        double fv10_6 = simd_pack_f32x2((*(float*)(&local_40) * *(float*)(&local_10)), (*(float*)(&local_44) * *(float*)(&local_10)));
        double fv10_7 = simd_pack_f32x2((*(float*)(&local_4c) * *(float*)(&local_20)), (*(float*)(&local_50) * *(float*)(&local_20)));
        *(float*)(&local_40) = (*(float*)(&local_40) * *(float*)(&local_10));
        *(float*)(&local_44) = (*(float*)(&local_44) * *(float*)(&local_10));
        *(float*)(&local_4c) = (*(float*)(&local_4c) * *(float*)(&local_20));
        *(float*)(&local_50) = (*(float*)(&local_50) * *(float*)(&local_20));
        *(float*)(&local_48) = (*(__int128*)(&local_10) * *(float*)(&local_48));
        *(float*)(&local_54) = (*(__int128*)(&local_20) * *(float*)(&local_54));
        s2 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)((char*)(this->ptr_c0) + 0x20)) + 0x3c))); // 0x12c6c18
        s3 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)((char*)(this->ptr_c0) + 0x20)) + 0x40))); // 0x12c6c1c
        float fv10_8 = (*(__int128*)(&local_10) * (*(float*)((char*)(*(int64_t*)((char*)(this->ptr_c0) + 0x20)) + 0x28) * s2));
        float fv10_9 = (*(__int128*)(&local_20) * (*(float*)((char*)(*(int64_t*)((char*)(this->ptr_c0) + 0x20)) + 0x28) * s3));
        x8 = (int64_t)(this->i32_10c);
        s0 = (float)((*(__int128*)(&local_10) * *(float*)(&local_48)));
        s1 = (float)((*(__int128*)(&local_20) * *(float*)(&local_54)));
        s2 = (float)(fv10_8);
        s3 = (float)(fv10_9);
        if (((int32_t)(x8)) != 1) {
            if (((int32_t)x8) != 0) goto loc_12c6d0c;
            *(float*)(&local_54) = (s1 - (s3 * 0.5f));
            float prev_s2_12_1 = s2;
            s2 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf4))); // 0x12c6c60
            float prev_s3_12_2 = s3;
            s3 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf8))); // 0x12c6c64
            *(float*)(&local_48) = ((s0 - (prev_s2_12_1 * 0.5f)) + (s2 * 0.5f));
            s0 = (float)(((s1 - (prev_s3_12_2 * 0.5f)) + (s3 * 0.5f)));
            goto loc_12c6d08;
        }
        *(float*)(&local_48) = (s0 - (s2 * 0.5f));
        *(float*)(&local_54) = (s1 - (s3 * 0.5f));
        auto call_13_1 = sub_6d0dc0(*(int64_t*)(0x25a4618), 150, (s1 - (s3 * 0.5f)), s1, (s2 * 0.5f), (s3 * 0.5f));
        auto call_13_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), 150);
        *(float*)(&local_54) = (*(float*)(&local_54) + ((float)((int32_t)(((int32_t)((-((int32_t)(call_13_2)))))))));
        s1 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf4))); // 0x12c6cf4
        s3 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf8))); // 0x12c6cf8
        *(float*)(&local_48) = ((*(float*)(&local_48) + ((float)((int32_t)(((int32_t)((-((int32_t)(call_13_1))))))))) + s1);
        s0 = (float)(((*(float*)(&local_54) + ((float)((int32_t)(((int32_t)((-((int32_t)(call_13_2))))))))) + s3));
        loc_12c6d08:
        *(float*)(&local_54) = s0;
        loc_12c6d0c:
        sub_9dcc44(this->ptr_b8, &local_40);
        auto call_15_2 = sub_9dcc7c(this->ptr_b8, arg1);
        x0 = (int64_t)(call_15_2);
        return x0;
        // 0x12c6934..0x12c6d54: 264 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa11104 (268 bytes, 67 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a11104(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0;
        float s0 = 0.0f;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 2) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)((((int32_t)(v0_1)) - 1));
        x10 = (int64_t)(v0_1);
        s0 = (float)(farg0);
        if (x9 >= 0) {
            int64_t prev_x10_1 = x10;
            x10 = (int64_t)(((int32_t)x9));
            x11 = (int64_t)(((int32_t)(prev_x10_1)));
            x12 = (int64_t)(((x8 + ((int64_t)(int32_t)(((int32_t)prev_x10_1)) * (int64_t)(int32_t)(12))) - 8));
            loc_a11144: // loop header
            nzcv = arm64_fcmp_nzcv(*(float*)(x12), s0); // 0xa11148
            if (*(float*)(x12) > s0) {
                x10 = (int64_t)((((int32_t)x10) - 1));
                x11 = (int64_t)((x11 - 1));
                x12 = (int64_t)((x12 - 12));
                if (x11 >= 1) goto loc_a11144;
                x10 = -1;
            }
            if ((((int32_t)x10) & (1ULL << 31)) == 0) {
                x19 = (int64_t)((x8 + ((int64_t)(int32_t)(((int32_t)x10)) * (int64_t)(int32_t)(12))));
                if (((int32_t)x10) == ((int32_t)x9)) goto loc_a111f8;
                float fv7_1 = (*(float*)((char*)((x8 + (((int32_t)(x10)) * 12))) + 0x10) - *(float*)((char*)((x8 + (((int32_t)(x10)) * 12))) + 0x4));
                nzcv = arm64_fcmp_nzcv(((s0 - *(float*)((char*)((x8 + (((int32_t)(x10)) * 12))) + 0x4)) / fv7_1), 0.0f); // 0xa1119c
                int64_t prev_x8_7 = x8;
                x8 = (int64_t)((x8 + (((int32_t)(x10)) * 12)));
                s0 = (float)(((s0 - *(float*)((char*)((prev_x8_7 + (((int32_t)(x10)) * 12))) + 0x4)) / fv7_1));
                if (((s0 - *(float*)((char*)(x8) + 0x4)) / fv7_1) <= 0.0f) goto loc_a111f8;
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xa111ac
                x0 = (int64_t)(*(int32_t*)((char*)(x8) + 0x8));
                x20 = (int64_t)((x8 + 12));
                if (s0 >= 1.0f) goto loc_a111dc;
                auto call_9_1 = sub_7ca638();
                x0 = (int64_t)(call_9_1);
                goto loc_a111fc;
            }
        }
        loc_a111fc: // loop header
        return x0;
        loc_a111dc:
        if ((uint64_t)(((int32_t)x0)) <= (uint64_t)(14)) {
            if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) != 0) {
                loc_a111f8:
                goto loc_a111fc;
            }
        }
        goto loc_a111fc;
        // 0xa11104..0xa11210: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x14ccef4 (24 bytes, 6 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ccef4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_155560c(*(int64_t*)((char*)(arg0) + 0x20), arg0, ((int32_t)(((int32_t)(arg1)))));
        // 0x14ccef4..0x14ccf0c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1546fd0 (1508 bytes, 377 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1546fd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s5 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_5c = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_7c = 0, local_8 = 0, local_80 = 0, local_84 = 0;
        local_24 = (int64_t)(((int32_t)(arg5)));
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0xa))) != 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) >= 6) {
                local_8 = (int64_t)(x9);
                local_80 = 0x3f800000;
                *(__int128*)(&local_70) = *(__int128*)(&g_data_0x1bc2740) /* rodata 0x1bc2740: f32x4={1.0f, 0.0f, 0.0f, 0.0f} */;
                auto call_2_1 = sub_153bb8c(&local_38, *(float*)((char*)(arg2) + 0xc));
                auto v2_2 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg2) + 0x18)) + 0x20) + ((int64_t)(int32_t)(((int32_t)(((int32_t)(*(float*)((char*)(arg2) + 0xc)))))) * (int64_t)(int32_t)(56)));
                local_18 = (int64_t)(*(int64_t*)((char*)(v2_2) + 0x8));
                x0 = (int64_t)(call_2_1);
                x28 = (int64_t)(*(int64_t*)(v2_2));
                if (x28 != *(int64_t*)((char*)(v2_2) + 0x8)) {
                    local_10 = (int64_t)((arg1 + 56));
                    x19 = 0x80808081;
                    x26 = 36;
                    s8 = (float)(0.5f);
                    do {
                        auto v5_1 = *(uint8_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)((char*)(arg2) + 0x18)) + 0x70) + (*(int32_t*)(x28) * x26))) + 0x6);
                        x2 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)((char*)(arg2) + 0x18)) + 0x70) + (*(int32_t*)(x28) * x26)));
                        x25 = (int64_t)(*(int32_t*)(x28));
                        x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg2) + 0x18)) + 0x70));
                        if (((int32_t)(v5_1)) != 0) {
                            double fv6_1 = *(double*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x30);
                            double fv6_2 = *(double*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x3c);
                            float fv6_3 = *(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x38);
                            float fv6_4 = *(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x44);
                            float vl6_5_x = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x30) * *(float*)((char*)(arg0) + 0x7c));
                            float vl6_6_y = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x34) * *(float*)((char*)(arg0) + 0x7c));
                            float vl6_7_x = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x3c) * *(float*)((char*)(arg0) + 0x80));
                            float vl6_8_y = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x40) * *(float*)((char*)(arg0) + 0x80));
                            float vl6_9_x = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x30) * *(float*)((char*)(arg0) + 0x88));
                            float vl6_10_y = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x34) * *(float*)((char*)(arg0) + 0x88));
                            float vl6_11_x = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x3c) * *(float*)((char*)(arg0) + 0x8c));
                            float vl6_12_y = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x40) * *(float*)((char*)(arg0) + 0x8c));
                            float fv6_13 = (*(float*)((char*)(arg0) + 0x84) + ((*(float*)((char*)(arg0) + 0x7c) * fv6_3) + (*(float*)((char*)(arg0) + 0x80) * fv6_4)));
                            float fv6_14 = (*(float*)((char*)(arg0) + 0x90) + ((*(float*)((char*)(arg0) + 0x88) * fv6_3) + (*(float*)((char*)(arg0) + 0x8c) * fv6_4)));
                            *(float*)(&local_70) = (vl6_5_x + vl6_7_x);
                            *(float*)(&local_74) = (vl6_6_y + vl6_8_y);
                            *(float*)(&local_78) = fv6_13;
                            *(float*)(&local_7c) = (vl6_9_x + vl6_11_x);
                            *(float*)(&local_80) = (vl6_10_y + vl6_12_y);
                            *(float*)(&local_84) = fv6_14;
                            auto v6_15 = *(int32_t*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x20);
                            auto v6_16 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)(arg4))) * ((int32_t)(v6_15)))))) * (int64_t)(int32_t)(((int32_t)x19)));
                            auto v6_17 = (((int32_t)(((uint64_t)(v6_16) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)(arg4))) * ((int32_t)(v6_15))))));
                            local_38 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v6_17))) >> 7))) + ((uint32_t)(((int32_t)(v6_17))) >> 31)))));
                            auto v6_18 = *(int32_t*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x24);
                            auto v6_19 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x4))) * ((int32_t)(v6_18)))))) * (int64_t)(int32_t)(((int32_t)x19)));
                            auto v6_20 = (((int32_t)(((uint64_t)(v6_19) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x4))) * ((int32_t)(v6_18))))));
                            local_3c = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v6_20))) >> 7))) + ((uint32_t)(((int32_t)(v6_20))) >> 31)))));
                            auto v6_21 = *(int32_t*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x28);
                            auto v6_22 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) * ((int32_t)(v6_21)))))) * (int64_t)(int32_t)(((int32_t)x19)));
                            auto v6_23 = (((int32_t)(((uint64_t)(v6_22) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) * ((int32_t)(v6_21))))));
                            local_40 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v6_23))) >> 7))) + ((uint32_t)(((int32_t)(v6_23))) >> 31)))));
                            auto v6_24 = *(int32_t*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x2c);
                            auto v6_25 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) * ((int32_t)(v6_24)))))) * (int64_t)(int32_t)(((int32_t)x19)));
                            auto v6_26 = (((int32_t)(((uint64_t)(v6_25) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) * ((int32_t)(v6_24))))));
                            local_44 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v6_26))) >> 7))) + ((uint32_t)(((int32_t)(v6_26))) >> 31)))));
                            auto v6_27 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x27 + (x25 * x26))) + 0x7))) != 0))) | ((int32_t)(local_24)));
                            auto call_6_28 = sub_1546fd0(arg0, arg1, *(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8), &local_70, &local_38, (((int32_t)(v6_27)) & 1), fv6_13, simd_pack_f32x2((vl6_9_x + vl6_11_x), (vl6_10_y + vl6_12_y)), fv6_14, ((*(float*)((char*)(arg0) + 0x88) * fv6_3) + (*(float*)((char*)(arg0) + 0x8c) * fv6_4)));
                            x0 = (int64_t)(call_6_28);
                        } else {
                            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x70), 0.0f); // 0x15472f8
                            if (*(float*)((char*)(arg0) + 0x70) != 0.0f) {
                                if (*(int64_t*)((char*)(arg0) + 0x60) == arg2) goto loc_154709c;
                            }
                            float fv9_1 = ((*(float*)(arg3) * *(float*)((char*)((x27 + (x25 * x26))) + 0x14)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)((char*)((x27 + (x25 * x26))) + 0x20)));
                            float fv9_2 = ((*(float*)((char*)(arg3) + 0xc) * *(float*)((char*)((x27 + (x25 * x26))) + 0xc)) + (*(float*)((char*)(arg3) + 0x10) * *(float*)((char*)((x27 + (x25 * x26))) + 0x18)));
                            float fv9_3 = ((*(float*)((char*)(arg3) + 0xc) * *(float*)((char*)((x27 + (x25 * x26))) + 0x14)) + (*(float*)((char*)(arg3) + 0x10) * *(float*)((char*)((x27 + (x25 * x26))) + 0x20)));
                            float fv9_4 = ((*(float*)(arg3) * *(float*)((char*)((x27 + (x25 * x26))) + 0xc)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)((char*)((x27 + (x25 * x26))) + 0x18)));
                            float fv9_5 = ((*(float*)(arg3) * *(float*)((char*)((x27 + (x25 * x26))) + 0x10)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)((char*)((x27 + (x25 * x26))) + 0x1c)));
                            float fv9_6 = ((*(float*)((char*)(arg3) + 0xc) * *(float*)((char*)((x27 + (x25 * x26))) + 0x10)) + (*(float*)((char*)(arg3) + 0x10) * *(float*)((char*)((x27 + (x25 * x26))) + 0x1c)));
                            *(float*)(&local_70) = fv9_4;
                            *(float*)(&local_74) = fv9_5;
                            *(float*)(&local_78) = (*(float*)((char*)(arg3) + 0x8) + fv9_1);
                            *(float*)(&local_7c) = fv9_2;
                            *(float*)(&local_80) = fv9_6;
                            *(float*)(&local_84) = (fv9_3 + *(float*)((char*)(arg3) + 0x14));
                            auto v9_7 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)(arg4))) * ((int32_t)(*(uint8_t*)((char*)((x27 + (x25 * x26))) + 0x8))))))) * (int64_t)(int32_t)(((int32_t)x19)));
                            auto v9_8 = (((int32_t)(((uint64_t)(v9_7) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)(arg4))) * ((int32_t)(*(uint8_t*)((char*)((x27 + (x25 * x26))) + 0x8)))))));
                            local_38 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v9_8))) >> 7))) + ((uint32_t)(((int32_t)(v9_8))) >> 31)))));
                            auto v9_9 = (((int32_t)(*(int32_t*)((char*)(arg4) + 0x4))) * ((int32_t)(*(uint8_t*)((char*)((x27 + (x25 * x26))) + 0x9))));
                            auto v9_10 = (((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)(v9_9))) * (int64_t)(int32_t)(((int32_t)x19)))) >> 32))) + ((int32_t)(v9_9)));
                            local_3c = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v9_10))) >> 7))) + ((uint32_t)(((int32_t)(v9_10))) >> 31)))));
                            auto v9_11 = (((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) * ((int32_t)(*(uint8_t*)((char*)((x27 + (x25 * x26))) + 0xa))));
                            auto v9_12 = (((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)(v9_11))) * (int64_t)(int32_t)(((int32_t)x19)))) >> 32))) + ((int32_t)(v9_11)));
                            local_40 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v9_12))) >> 7))) + ((uint32_t)(((int32_t)(v9_12))) >> 31)))));
                            x8 = (int64_t)(*(uint8_t*)((char*)((x27 + (x25 * x26))) + 0xb));
                            s0 = (float)((*(float*)((char*)(arg3) + 0x8) + fv9_1));
                            s1 = (float)(fv9_5);
                            s2 = (float)((fv9_3 + *(float*)((char*)(arg3) + 0x14)));
                            s3 = (float)(fv9_6);
                            s4 = (float)(fv9_4);
                            s5 = (float)(fv9_2);
                            loc_15473f4:
                            auto v10_1 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) * ((int32_t)x8))))) * (int64_t)(int32_t)(((int32_t)x19)));
                            auto v10_2 = (((int32_t)(((uint64_t)(v10_1) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) * ((int32_t)x8)))));
                            local_44 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v10_2))) >> 7))) + ((uint32_t)(((int32_t)(v10_2))) >> 31)))));
                            auto v10_3 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x68)) + 0x38) + (*(int16_t*)((char*)((x27 + (x25 * x26))) + 0x4) * 80));
                            *(uint8_t*)((char*)(arg1) + 0x54) = 1;
                            *(__int128*)(local_10) = *(__int128*)(&local_38);
                            x8 = (int64_t)(*(int16_t*)((char*)((x27 + (x25 * x26))) + 0x4));
                            x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x68)) + 0x38));
                            x10 = (int64_t)(v10_3);
                            x11 = 1;
                            s9 = (float)(((s5 * *(float*)((char*)(v10_3) + 0x38)) + (s3 * *(float*)((char*)(v10_3) + 0x44))));
                            s10 = (float)(((s5 * *(float*)((char*)(v10_3) + 0x34)) + (s3 * *(float*)((char*)(v10_3) + 0x40))));
                            s11 = (float)(((s4 * *(float*)((char*)(v10_3) + 0x38)) + (s1 * *(float*)((char*)(v10_3) + 0x44))));
                            s12 = (float)(((s4 * *(float*)((char*)(v10_3) + 0x34)) + (s1 * *(float*)((char*)(v10_3) + 0x40))));
                            s13 = (float)((s0 + ((s4 * *(float*)((char*)(v10_3) + 0x3c)) + (s1 * *(float*)((char*)(v10_3) + 0x48)))));
                            s14 = (float)((((s5 * *(float*)((char*)(v10_3) + 0x3c)) + (s3 * *(float*)((char*)(v10_3) + 0x48))) + s2));
                            if (((local_24) & 1) == 0) {
                                if (((int32_t)(*(uint8_t*)((char*)((x27 + (x25 * x26))) + 0x7))) != 0) {
                                    x11 = 1;
                                } else {
                                    x11 = (int64_t)(*(int32_t*)((char*)((x9 + (x8 * 80))) + 0x30));
                                }
                            }
                            *(int32_t*)((char*)(arg1) + 0x50) = ((int32_t)x11);
                            sub_152365c(*(int64_t*)(x10), 0, /* sret_x8= */ &local_28);
                            s0 = (float)(simd_scvtf(*(float*)(&local_30))); // 0x15474ec
                            s1 = (float)(simd_scvtf(*(float*)(&local_34))); // 0x15474f0
                            sub_14cd32c(&local_48, ((s10 * (s0 * s8)) + (s9 * (s1 * s8))), (s9 * (s1 * s8)), ((s12 * (s0 * s8)) + (s11 * (s1 * s8))), (s11 * (s1 * s8)));
                            *(float*)(&local_48) = s12;
                            *(float*)(&local_4c) = s11;
                            *(float*)(&local_50) = (s13 + ((s12 * (s0 * s8)) + (s11 * (s1 * s8))));
                            *(float*)(&local_54) = s10;
                            *(float*)(&local_58) = s9;
                            *(float*)(&local_5c) = (s14 + ((s10 * (s0 * s8)) + (s9 * (s1 * s8))));
                            auto call_14_3 = sub_155103c(arg1, *(int64_t*)(x10), &local_48, &local_28, 0.0f, 0.0f);
                            x0 = (int64_t)(call_14_3);
                        }
                        x28 = (int64_t)((x28 + 4));
                    } while (local_18 != x28);
                }
                *(uint8_t*)((char*)(arg1) + 0x54) = 0;
                *(int32_t*)((char*)(arg1) + 0x50) = 0;
                x9 = (int64_t)(local_8);
            }
        }
        return x0;
        loc_154709c: // loop header
        sub_1545b70(arg0, arg2, x2, &local_70, &local_38);
        float fv4_2 = ((*(float*)((char*)(arg3) + 0xc) * *(float*)(&local_74)) + (*(float*)((char*)(arg3) + 0x10) * *(float*)(&local_80)));
        float fv4_3 = ((*(float*)((char*)(arg3) + 0xc) * *(float*)(&local_78)) + (*(float*)((char*)(arg3) + 0x10) * *(float*)(&local_84)));
        float fv4_4 = ((*(float*)((char*)(arg3) + 0xc) * *(float*)(&local_70)) + (*(float*)((char*)(arg3) + 0x10) * *(float*)(&local_7c)));
        float fv4_5 = (*(float*)((char*)(arg3) + 0x8) + ((*(float*)(arg3) * *(float*)(&local_78)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)(&local_84))));
        *(float*)(&local_70) = ((*(float*)(arg3) * *(float*)(&local_70)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)(&local_7c)));
        *(float*)(&local_74) = ((*(float*)(arg3) * *(float*)(&local_74)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)(&local_80)));
        *(float*)(&local_78) = fv4_5;
        *(float*)(&local_7c) = fv4_4;
        *(float*)(&local_80) = fv4_2;
        *(float*)(&local_84) = (fv4_3 + *(float*)((char*)(arg3) + 0x14));
        auto v4_6 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)(arg4))) * ((int32_t)(local_38)))))) * (int64_t)(int32_t)(((int32_t)x19)));
        auto v4_7 = (((int32_t)(((uint64_t)(v4_6) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)(arg4))) * ((int32_t)(local_38))))));
        local_38 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v4_7))) >> 7))) + ((uint32_t)(((int32_t)(v4_7))) >> 31)))));
        auto v4_8 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x4))) * ((int32_t)(local_3c)))))) * (int64_t)(int32_t)(((int32_t)x19)));
        auto v4_9 = (((int32_t)(((uint64_t)(v4_8) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x4))) * ((int32_t)(local_3c))))));
        local_3c = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v4_9))) >> 7))) + ((uint32_t)(((int32_t)(v4_9))) >> 31)))));
        auto v4_10 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) * ((int32_t)(local_40)))))) * (int64_t)(int32_t)(((int32_t)x19)));
        auto v4_11 = (((int32_t)(((uint64_t)(v4_10) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) * ((int32_t)(local_40))))));
        local_40 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v4_11))) >> 7))) + ((uint32_t)(((int32_t)(v4_11))) >> 31)))));
        x8 = (int64_t)(local_44);
        s0 = (float)(fv4_5);
        s1 = (float)(((*(float*)(arg3) * *(float*)(&local_74)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)(&local_80))));
        s2 = (float)((fv4_3 + *(float*)((char*)(arg3) + 0x14)));
        s3 = (float)(fv4_2);
        s4 = (float)(((*(float*)(arg3) * *(float*)(&local_70)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)(&local_7c))));
        s5 = (float)(fv4_4);
        goto loc_15473f4;
        // 0x1546fd0..0x15475b4: 377 instructions, 0 as __asm__ (0 UNLIFTED_REG), 4 hint/nop, 23 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x155560c (152 bytes, 38 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155560c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_8 = 0;
        local_8 = (int64_t)(arg1);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
        x19 = (int64_t)(((int32_t)(arg2)));
        if ((uint64_t)(*(int64_t*)((char*)(x0) + 0xb0)) < (uint64_t)(*(int64_t*)((char*)(x0) + 0xb8))) {
            *(__int128*)(x8) = *(__int128*)(&local_8);
            *(int64_t*)((char*)(arg0) + 0xb0) = (*(int64_t*)((char*)(arg0) + 0xb0) + 16);
        } else {
            auto call_2_1 = sub_15573bc((arg0 + 168), &local_8);
            x0 = (int64_t)(call_2_1);
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xc0))) > ((int32_t)x19)) {
            *(int32_t*)((char*)(arg0) + 0xc0) = ((int32_t)x19);
        }
        return x0;
        // 0x155560c..0x15556a4: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x15573bc (328 bytes, 82 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15573bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) + 1)) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x25 == 0) goto loc_15574e0;
                if (((uint64_t)(x25) >> 60) == 0) goto loc_1557468;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0xfffffffffffffff;
            loc_1557468:
            auto call_6_1 = operator_new@plt((x25 << 4));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_1557474: // loop header
            *(__int128*)((x23 + (x24 << 4))) = *(__int128*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 4)));
            x24 = (int64_t)(((x23 + (x24 << 4)) + 16));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_15574e0:
        x23 = 0;
        goto loc_1557474;
        // 0x15573bc..0x1557504: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (92 slots of 0x24bc2c0) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x12c641c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x12c64a4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x12c6d54  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x12c6914  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x12c6534  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [57] 0x12c6934  own implementation (rendered above); introduced by Sexy::Widget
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
    //   [69] 0x14cc5b8  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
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
