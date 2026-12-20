// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SlidingWidget | VTable: 0x24d17b0 (48 virtual slots) | type_info 0x24d1990
// C++ name: SlidingWidget
// Inheritance (RTTI primary bases): SlidingWidget -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x24d1940 (offset_to_top -16, 4 slots): 0x13f7878, 0x13f79ac, 0x5bd558, 0x5c2384
// Secondary vtable 0x24d1970 (offset_to_top -24, 3 slots): 0x13f78dc, 0x13f7a18, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class SlidingWidget : public UIWidget {
public:
    // Member Fields (18 RtClass / accessed offsets):
    __int128 u8_10; // +0x10
    float f32_19c; // +0x19c
    float f32_1a0; // +0x1a0
    int32_t i32_1a4; // +0x1a4
    int32_t i32_1a8; // +0x1a8
    int32_t i32_1ac; // +0x1ac
    double f64_1b0; // +0x1b0
    float f32_1b4; // +0x1b4
    double f64_1b8; // +0x1b8
    float f32_1bc; // +0x1bc
    uint8_t u8_1c0; // +0x1c0
    int64_t ptr_1c8; // +0x1c8
    int64_t ptr_1d0; // +0x1d0
    uint8_t u8_1d8; // +0x1d8
    int64_t ptr_1e8; // +0x1e8
    uint8_t u8_1f0; // +0x1f0
    uint8_t u8_1f1; // +0x1f1
    float f32_1f4; // +0x1f4

    // vtable[0] @ 0x13f6a08 (104 bytes, 26 instructions)
    // strings: ["SlidingWidget"]
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593de0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2593de0) = call_1_1;
            auto call_1_2 = sub_5bb1e0();
            call_1_1->vfunc_8("SlidingWidget", call_1_2, g_data_0x13f6a70);
            sub_13f6b10();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593de0));
        }
        return x0;
        // 0x13f6a08..0x13f6a70: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13f6fd0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13f6fd0..0x13f6fd8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13f7814 (100 bytes, 25 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_SlidingWidget + 416)), 1, (&vtable_SlidingWidget + 464));
        this->vtable = &vtable_SlidingWidget;
        this->u8_10 = fv0_1;
        if (((this->u8_1d8) & 1) != 0) {
            operator_delete@plt(this->ptr_1e8);
        }
        if (((this->u8_1c0) & 1) != 0) {
            operator_delete@plt(this->ptr_1d0);
        }
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0x13f7814..0x13f7878: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x13f7940 (108 bytes, 27 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_SlidingWidget + 416)), 1, (&vtable_SlidingWidget + 464));
        this->vtable = &vtable_SlidingWidget;
        this->u8_10 = fv0_1;
        if (((this->u8_1d8) & 1) != 0) {
            operator_delete@plt(this->ptr_1e8);
        }
        if (((this->u8_1c0) & 1) != 0) {
            operator_delete@plt(this->ptr_1d0);
        }
        UIWidget_vfunc_2_0x5bd120(this);
        return operator_delete@plt(this);
        // 0x13f7940..0x13f79ac: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[25] @ 0x13f8048 (808 bytes, 202 instructions)
    // floats: [0.001,0,1,0,1,0.001,1,0,1,1,1]
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(this->f32_1a0);
        s11 = (float)(this->f32_19c);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            auto call_1_2 = memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_1_2);
            x20 = (int64_t)(call_1_1);
        }
        x8 = (int64_t)(this->i32_1a4);
        s9 = (float)(*(float*)((char*)(x20) + 0x24));
        s10 = (float)((s11 + s8));
        if (((int32_t)(x8)) != 3) {
            if (((int32_t)x8) != 2) {
                loc_13f8344:
                return x0;
            }
            nzcv = arm64_fcmp_nzcv(fabsf((s10 - s11)), 0.001f); // 0x13f80d8
            x0 = (int64_t)(this->i32_1a8);
            s0 = (float)((s10 - s11));
            s1 = (float)(0.001f);
            s2 = (float)(fabsf((s10 - s11)));
            if (fabsf(s0) < s1) goto loc_13f819c;
            nzcv = arm64_fcmp_nzcv(((s9 - s11) / s0), 0.0f); // 0x13f80e8
            s3 = (float)(0.0f);
            s8 = (float)(((s9 - s11) / s0));
            if (s8 > s3) {
                nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0x13f80f8
                if (s8 >= 1.0f) goto loc_13f819c;
                auto call_7_1 = sub_7ca638(d8);
                x0 = (int64_t)(this->i32_1a8);
                s3 = (float)((call_7_1 + 0.0f));
            }
            this->f32_1f4 = s3;
            nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0x13f8120
            x8 = (int64_t)((this + 440));
            x9 = (int64_t)((this + 432));
            if (s8 <= 0.0f) goto loc_13f824c;
            loc_13f8128: // loop header
            nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0x13f812c
            if (s8 >= 1.0f) goto loc_13f8218;
            auto call_10_1 = sub_7ca638(d8);
            double fv10_2 = simd_pack_f32x2(((this->f32_1b0 - this->f32_1b8) * call_10_1), ((this->f32_1b4 - this->f32_1bc) * call_10_1));
            double fv10_3 = simd_pack_f32x2((this->f32_1b8 + ((this->f32_1b0 - this->f32_1b8) * call_10_1)), (this->f32_1bc + ((this->f32_1b4 - this->f32_1bc) * call_10_1)));
            d0 = (double)(fv10_3);
            goto loc_13f8250;
        }
        nzcv = arm64_fcmp_nzcv(fabsf((s10 - s11)), 0.001f); // 0x13f8164
        x0 = (int64_t)(this->i32_1ac);
        s0 = (float)((s10 - s11));
        s1 = (float)(0.001f);
        s2 = (float)(fabsf((s10 - s11)));
        if (fabsf(s0) >= s1) {
            nzcv = arm64_fcmp_nzcv(((s9 - s11) / s0), 0.0f); // 0x13f8174
            s8 = (float)(((s9 - s11) / s0));
            if (s8 <= 0.0f) goto loc_13f8294;
            nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0x13f8180
            s12 = (float)(1.0f);
            if (s8 < s12) {
                auto call_14_1 = sub_7ca638(d8);
                x0 = (int64_t)(this->i32_1ac);
                s0 = (float)((s12 - call_14_1));
                goto loc_13f8298;
            }
        }
        x8 = (int64_t)((((int32_t)x0) - 8));
        s3 = (float)(0.0f);
        if ((uint64_t)(((int32_t)(x8))) < (uint64_t)(7)) {
            s3 = (float)(*(float*)((char*)(g_data_0x1c40b60) + (((int64_t)(int32_t)(((int32_t)x8))) << 2)));
        }
        nzcv = arm64_fcmp_nzcv(s2, s1); // 0x13f81d8
        this->f32_1f4 = s3;
        x8 = (int64_t)((this + 432));
        x9 = (int64_t)((this + 440));
        if (s2 >= s1) {
            nzcv = arm64_fcmp_nzcv(((s9 - s11) / s0), 0.0f); // 0x13f81f0
            s8 = (float)(((s9 - s11) / s0));
            if (s8 <= 0.0f) {
                loc_13f81f8: // loop header
                d0 = (double)(this->f64_1b0);
                goto loc_13f82f4;
            }
            loc_13f82ac:
            nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0x13f82b0
            if (s8 < 1.0f) {
                auto call_34_1 = sub_7ca638(d8);
                double fv34_2 = simd_pack_f32x2(((this->f32_1b8 - this->f32_1b0) * call_34_1), ((this->f32_1bc - this->f32_1b4) * call_34_1));
                double fv34_3 = simd_pack_f32x2((this->f32_1b0 + ((this->f32_1b8 - this->f32_1b0) * call_34_1)), (this->f32_1b4 + ((this->f32_1bc - this->f32_1b4) * call_34_1)));
                d0 = (double)(fv34_3);
                goto loc_13f82f4;
            }
        }
        if ((uint64_t)(((int32_t)x0)) <= (uint64_t)(14)) {
            if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) != 0) {
                d0 = (double)(*(double*)(x8));
                loc_13f82f4: // loop header
                auto call_38_1 = sub_5c1a08(this, s0, simd_lane_f32(d0, 1));
                nzcv = arm64_fcmp_nzcv(s9, s10); // 0x13f8300
                x0 = (int64_t)(call_38_1);
                if (s9 >= s10) {
                    this->i32_1a4 = 4;
                    this->vfunc_47() /* SlidingWidget::vfunc_47 */;
                    return sub_5bfbbc(this, 0);
                }
                goto loc_13f8344;
            }
        }
        d0 = (double)(*(double*)(x9));
        goto loc_13f82f4;
        loc_13f819c:
        x8 = (int64_t)((((int32_t)x0) - 8));
        if ((uint64_t)(((int32_t)(x8))) < (uint64_t)(7)) {
            s3 = (float)(*(float*)((char*)(g_data_0x1c40b40) + (((int64_t)(int32_t)(((int32_t)x8))) << 2)));
        } else {
            s3 = (float)(1.0f);
        }
        nzcv = arm64_fcmp_nzcv(s2, s1); // 0x13f8208
        this->f32_1f4 = s3;
        x8 = (int64_t)((this + 440));
        x9 = (int64_t)((this + 432));
        if (s2 < s1) {
            loc_13f8218:
            if ((uint64_t)(((int32_t)x0)) > (uint64_t)(14)) goto loc_13f8360;
            if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) == 0) goto loc_13f8360;
            d0 = (double)(*(double*)(x8));
            goto loc_13f8250;
        }
        nzcv = arm64_fcmp_nzcv(((s9 - s11) / s0), 0.0f); // 0x13f8244
        s8 = (float)(((s9 - s11) / s0));
        if (s8 > 0.0f) goto loc_13f8128;
        loc_13f824c:
        d0 = (double)(this->f64_1b8);
        loc_13f8250: // loop header
        auto call_29_1 = sub_5c1a08(this, s0, simd_lane_f32(d0, 1));
        nzcv = arm64_fcmp_nzcv(s9, s10); // 0x13f825c
        x0 = (int64_t)(call_29_1);
        if (s9 >= s10) {
            this->i32_1a4 = 1;
            return this->vfunc_46() /* SlidingWidget::vfunc_46 */;
        }
        goto loc_13f8344;
        loc_13f8294:
        s0 = (float)(1.0f);
        loc_13f8298:
        this->f32_1f4 = s0;
        nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0x13f82a4
        x8 = (int64_t)((this + 432));
        x9 = (int64_t)((this + 440));
        if (s8 <= 0.0f) goto loc_13f81f8;
        goto loc_13f82ac;
        loc_13f8360:
        d0 = (double)(*(double*)(x9));
        goto loc_13f8250;
        // 0x13f8048..0x13f8370: 202 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 43 basic blocks (0 unwind)
    }

    // vtable[27] @ 0x13f7f54 (244 bytes, 61 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x0->u8_1f1)) != 0) {
            x8 = (int64_t)(this->i32_1a4);
            if (((int32_t)(this->u8_1f0)) != 0) {
                if ((((int32_t)x1) & 1) == 0) goto loc_13f7fd4;
                if (((int32_t)x8) != 4) {
                    loc_13f803c:
                    return x0;
                }
                sub_13f7b40(this);
                goto loc_13f7fe4;
            }
            if ((((int32_t)x1) & 1) != 0) {
                if (((int32_t)x8) == 1) goto loc_13f803c;
                this->i32_1a4 = 1;
                sub_5c1a08(this, this->f64_1b0, this->f32_1b4);
                this->i32_1f4 = 0x3f800000;
                auto vcall_7_2 = this->vfunc_21() /* UIWidget::vfunc_21 */;
                x0 = (int64_t)(vcall_7_2);
                if (((x0) & 1) != 0) {
                    goto loc_13f803c;
                }
                loc_13f7fe4:
                loc_13f7fec: // loop header
                return sub_5bfbbc();
            }
            if (((int32_t)x8) != 4) {
                this->i32_1a4 = 4;
                sub_5c1a08(this, this->f64_1b8, this->f32_1bc);
                this->i32_1f4 = 0;
                auto vcall_14_2 = this->vfunc_21() /* UIWidget::vfunc_21 */;
                x0 = (int64_t)(vcall_14_2);
                if (((x0) & 1) != 0) {
                    goto loc_13f7fec;
                }
            }
        }
        goto loc_13f803c;
        loc_13f7fd4:
        if (((int32_t)x8) != 4) {
            sub_13f7d04(this);
            goto loc_13f7fe4;
        }
        goto loc_13f803c;
        // 0x13f7f54..0x13f8048: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // vtable[46] @ 0x933080 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x933080..0x933084: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[47] @ 0x933084 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x933084..0x933088: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x13f6b10 (1216 bytes, 304 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f6b10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_18 = 0;
        local_20 = 0;
        local_20 = 42;
        local_8 = 0;
        local_10 = 0;
        std::string sso_20 = "SLIDING_STATE_INVALID";
        local_38 = 0;
        sub_5baa34(&local_8, &sso_20);
        sso_20 = "SLIDING_STATE_IDLE";
        local_38 = 1;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_6_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_6_1);
        *(uint8_t*)((char*)(call_6_1) + 0x18) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_6_1) + 0x10) = *(int64_t*)((char*)("SLIDING_STATE_SLIDING_IN") + 0x10);
        *(__int128*)(call_6_1) = *(__int128*)("SLIDING_STATE_SLIDING_IN");
        local_38 = 2;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_10_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_10_1);
        *(uint8_t*)((char*)(call_10_1) + 0x19) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_10_1) + 0x9) = *(__int128*)((char*)("SLIDING_STATE_SLIDING_OUT") + 0x9);
        *(__int128*)(call_10_1) = *(__int128*)("SLIDING_STATE_SLIDING_OUT");
        local_38 = 3;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_14_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_14_1);
        *(uint8_t*)((char*)(call_14_1) + 0x17) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_14_1) + 0xf) = *(int64_t*)((char*)("SLIDING_STATE_OFFSCREEN") + 0xf);
        *(__int128*)(call_14_1) = *(__int128*)("SLIDING_STATE_OFFSCREEN");
        local_38 = 4;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        auto call_18_1 = sub_1624024();
        if (call_18_1 != 0) {
            auto call_19_1 = sub_162413c();
            x0 = (int64_t)(call_19_1);
            if (x0 != 0) {
                sso_20 = "SlidingState";
                x0->vfunc_6(&sso_20, &local_8, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_8);
                goto loc_13f6e8c;
            }
            x0 = (int64_t)(x20);
            loc_13f6e8c:
            operator_delete@plt(x0);
        }
        auto call_31_1 = sub_1624024();
        x0 = (int64_t)(call_31_1);
        if (x0 != 0) {
            auto call_32_1 = sub_162413c();
            x0 = (int64_t)(call_32_1);
            if (x0 != 0) {
                sso_20 = "SlidingWidget";
                auto vcall_33_1 = x0->vfunc_5(&sso_20, g_data_0x13f6fd8, 0x1f8, 0);
                x0 = (int64_t)(vcall_33_1);
            }
        }
        return x0;
        // 0x13f6b10..0x13f6fd0: 304 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 62 basic blocks (9 unwind)
    }

    // helper @ 0x13f7b40 (452 bytes, 113 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    auto sub_13f7b40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->i32_1a4);
        if (((int32_t)(x0->i32_1a4)) != 3) {
            if (((int32_t)x8) != 4) {
                loc_13f7bdc:
                return x0;
            }
            x8 = (int64_t)(this->u8_1c0);
            if (((x8) & 1) != 0) goto loc_13f7bec;
            if (((uint64_t)(x8) >> 1) != 0) goto loc_13f7bf4;
            goto loc_13f7c78;
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        this->i32_1a4 = 2;
        float fv7_1 = (((TimeMgr*)(x20))->m_curTime - (this->f32_1a0 - (((TimeMgr*)(x20))->m_curTime - this->f32_19c)));
        this->f32_19c = fv7_1;
        goto loc_13f7bdc;
        loc_13f7bec:
        if (this->ptr_1c8 != 0) {
            loc_13f7bf4:
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_11_1 = operator_new@plt(72);
                memset@plt(call_11_1, 0, 72);
                *(int64_t*)(call_11_1) = &vtable_AudioMgr;
                *(int64_t*)((call_11_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_11_1;
                *(int64_t*)((char*)(call_11_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_11_1) + 0x10) = (call_11_1 + 0x18);
                auto call_11_3 = operator_new@plt(16);
                *(int32_t*)(call_11_3) = 0;
                *(int64_t*)((char*)(call_11_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_11_1 + 56)), call_11_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_11_1 + 48)), call_11_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_11_1) + 0x28) = call_11_3;
                *(int64_t*)((char*)(call_11_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            sub_a38b88(x8, (this + 448), 0);
        }
        loc_13f7c78:
        this->i32_1a4 = 2;
        x20 = (int64_t)TimeMgr::GetInstance();
        this->i32_19c = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        sub_5c1a08(this, this->f64_1b8, this->f32_1bc);
        this->i32_1f4 = 0;
        return sub_5bfbbc(this, 1);
        // 0x13f7b40..0x13f7d04: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x13f7d04 (412 bytes, 103 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f7d04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1a4));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x1a4))) != 2) {
            if (((int32_t)x8) != 1) {
                loc_13f7e78:
                return x0;
            }
            x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x1d8));
            if (((x8) & 1) != 0) goto loc_13f7da4;
            if (((uint64_t)(x8) >> 1) != 0) goto loc_13f7dac;
            goto loc_13f7e30;
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x1a4) = 3;
        float fv7_1 = (*(float*)((char*)(arg0) + 0x1a0) - (((TimeMgr*)(x20))->m_curTime - *(float*)((char*)(arg0) + 0x19c)));
        *(float*)((char*)(arg0) + 0x19c) = (((TimeMgr*)(x20))->m_curTime - fv7_1);
        goto loc_13f7e78;
        loc_13f7da4:
        if (*(int64_t*)((char*)(arg0) + 0x1e0) != 0) {
            loc_13f7dac:
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_10_1 = operator_new@plt(72);
                memset@plt(call_10_1, 0, 72);
                *(int64_t*)(call_10_1) = &vtable_AudioMgr;
                *(int64_t*)((call_10_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_10_1;
                *(int64_t*)((char*)(call_10_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x10) = (call_10_1 + 0x18);
                auto call_10_3 = operator_new@plt(16);
                *(int32_t*)(call_10_3) = 0;
                *(int64_t*)((char*)(call_10_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_10_1 + 56)), call_10_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_10_1 + 48)), call_10_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_10_1) + 0x28) = call_10_3;
                *(int64_t*)((char*)(call_10_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            auto call_11_1 = sub_a38b88(x8, (arg0 + 472), 0);
            x0 = (int64_t)(call_11_1);
        }
        loc_13f7e30:
        *(int32_t*)((char*)(arg0) + 0x1a4) = 3;
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x19c) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        goto loc_13f7e78;
        // 0x13f7d04..0x13f7ea0: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (48 slots of 0x24d17b0) ---
    //   [0] 0x13f6a08  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x13f6fd0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13f7814  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x13f7940  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0x5bd3f0  inherited, implemented by UIWidget; introduced by UIWidget
    //   [14] 0x5bd67c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [15] 0x5c2364  inherited, implemented by UIWidget; introduced by UIWidget
    //   [16] 0x5c2368  inherited, implemented by UIWidget; introduced by UIWidget
    //   [17] 0x5c236c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [18] 0x5c2370  inherited, implemented by UIWidget; introduced by UIWidget
    //   [19] 0x5c16c4  inherited, implemented by UIWidget; introduced by UIWidget
    //   [20] 0x5c18c8  inherited, implemented by UIWidget; introduced by UIWidget
    //   [21] 0x5c1a18  inherited, implemented by UIWidget; introduced by UIWidget
    //   [22] 0x5bf128  inherited, implemented by UIWidget; introduced by UIWidget
    //   [23] 0x5bf12c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [24] 0x5c2378  inherited, implemented by UIWidget; introduced by UIWidget
    //   [25] 0x13f8048  own implementation (rendered above); introduced by UIWidget
    //   [26] 0x5c1b04  inherited, implemented by UIWidget; introduced by UIWidget
    //   [27] 0x13f7f54  own implementation (rendered above); introduced by UIWidget
    //   [28] 0x5c2204  inherited, implemented by UIWidget; introduced by UIWidget
    //   [29] 0x5c2230  inherited, implemented by UIWidget; introduced by UIWidget
    //   [30] 0x5c2318  inherited, implemented by UIWidget; introduced by UIWidget
    //   [31] 0x5c231c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [32] 0x5c2320  inherited, implemented by UIWidget; introduced by UIWidget
    //   [33] 0x5c2330  inherited, implemented by UIWidget; introduced by UIWidget
    //   [34] 0x5c2334  inherited, implemented by UIWidget; introduced by UIWidget
    //   [35] 0x5c2338  inherited, implemented by UIWidget; introduced by UIWidget
    //   [36] 0x5c233c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [37] 0x5c2340  inherited, implemented by UIWidget; introduced by UIWidget
    //   [38] 0x5c2344  inherited, implemented by UIWidget; introduced by UIWidget
    //   [39] 0x5c2348  inherited, implemented by UIWidget; introduced by UIWidget
    //   [40] 0x5c234c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [41] 0x5c2350  inherited, implemented by UIWidget; introduced by UIWidget
    //   [42] 0x5c2354  inherited, implemented by UIWidget; introduced by UIWidget
    //   [43] 0x5c2358  inherited, implemented by UIWidget; introduced by UIWidget
    //   [44] 0x5c235c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [45] 0x5c2360  inherited, implemented by UIWidget; introduced by UIWidget
    //   [46] 0x933080  own implementation (rendered above); introduced by SlidingWidget
    //   [47] 0x933084  own implementation (rendered above); introduced by SlidingWidget
};
