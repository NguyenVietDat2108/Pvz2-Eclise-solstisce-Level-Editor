// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PVZ2UIPinataRewardDialog | VTable: 0x23b85c0 (134 virtual slots) | type_info 0x23b89f0
// C++ name: PVZ2UIPinataRewardDialog
// Inheritance (RTTI primary bases): PVZ2UIPinataRewardDialog -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class PVZ2UIPinataRewardDialog : public Sexy_Widget {
public:
    // Member Fields (64 RtClass / accessed offsets):
    int32_t i32_4c; // +0x4c
    int32_t i32_50; // +0x50
    int32_t i32_b8; // +0xb8
    int64_t ptr_f8; // +0xf8
    int64_t ptr_108; // +0x108
    int64_t ptr_118; // +0x118
    uint8_t u8_150; // +0x150
    int64_t ptr_160; // +0x160
    float f32_168; // +0x168
    float f32_16c; // +0x16c
    float f32_170; // +0x170
    float f32_174; // +0x174
    float f32_178; // +0x178
    int32_t i32_17c; // +0x17c
    __int128 u8_180; // +0x180
    int32_t i32_184; // +0x184
    int32_t i32_190; // +0x190
    int64_t ptr_198; // +0x198
    int64_t ptr_1a0; // +0x1a0
    int64_t ptr_1b0; // +0x1b0
    int64_t ptr_1b8; // +0x1b8
    int64_t ptr_1c8; // +0x1c8
    int64_t ptr_1d0; // +0x1d0
    int64_t ptr_1e0; // +0x1e0
    int64_t ptr_1e8; // +0x1e8
    int64_t ptr_1f8; // +0x1f8
    int64_t ptr_200; // +0x200
    int64_t ptr_210; // +0x210
    int32_t i32_218; // +0x218
    float f32_21c; // +0x21c
    int32_t i32_220; // +0x220
    float f32_224; // +0x224
    int32_t i32_228; // +0x228
    int64_t ptr_230; // +0x230
    int64_t ptr_238; // +0x238
    int32_t i32_248; // +0x248
    uint8_t u8_250; // +0x250
    int64_t ptr_260; // +0x260
    uint8_t u8_268; // +0x268
    int64_t ptr_270; // +0x270
    int64_t ptr_278; // +0x278
    int32_t i32_280; // +0x280
    int32_t i32_284; // +0x284
    int32_t i32_288; // +0x288
    int64_t ptr_2a8; // +0x2a8
    uint8_t u8_2b0; // +0x2b0
    int64_t ptr_2c0; // +0x2c0
    int32_t i32_2d0; // +0x2d0
    int32_t i32_2d4; // +0x2d4
    int32_t i32_2d8; // +0x2d8
    int64_t ptr_2e0; // +0x2e0
    int64_t ptr_2e8; // +0x2e8
    int64_t ptr_2f0; // +0x2f0
    int64_t ptr_2f8; // +0x2f8
    int64_t ptr_300; // +0x300
    int64_t ptr_308; // +0x308
    int64_t ptr_310; // +0x310
    int64_t ptr_318; // +0x318
    int64_t ptr_320; // +0x320
    int64_t ptr_328; // +0x328
    int64_t ptr_330; // +0x330
    int64_t ptr_338; // +0x338
    int64_t ptr_340; // +0x340
    int64_t ptr_360; // +0x360

    // vtable[0] @ 0x98fc20 (104 bytes, 26 instructions)
    // strings: ["PVZ2UIPinataRewardDialog"]
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2575228));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2575228) = call_1_1;
            auto call_1_2 = sub_14cba4c();
            call_1_1->vfunc_8("PVZ2UIPinataRewardDialog", call_1_2, g_data_0x98fc88);
            sub_98fcc8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2575228));
        }
        return x0;
        // 0x98fc20..0x98fc88: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x9909c8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x9909c8..0x9909d0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x991008 (2192 bytes, 548 instructions) - deleting destructor (calls operator delete)
    // strings: ["PinataRewards","PinataRewardsBonus"]
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_38 = 0, local_8 = 0;
        this->vtable = &vtable_PVZ2UIPinataRewardDialog;
        if (this->ptr_330 != 0) {
            Sexy_WidgetContainer_vfunc_12_0x163e78c(this);
            x0 = (int64_t)(this->ptr_330);
            if (x0 != 0) {
                x0->vfunc_3();
                this->ptr_330 = 0;
            }
        }
        this->vfunc_16(1, 0) /* Sexy::WidgetContainer::vfunc_16 */;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (this->ptr_2e0 + 8));
        auto call_3_5 = sub_5d8abc(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if ((((int32_t)(((int32_t)(call_3_5)))) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve((this->ptr_2e0 + 8));
            sub_8aeb28(x20);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, (this->ptr_2e0 + 8));
        sub_14d90e4(&local_8, 0);
        sub_14d91c8(&local_38, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (this->ptr_2e8 + 8));
        auto call_9_9 = sub_5d8abc(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if ((((int32_t)(((int32_t)(call_9_9)))) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve((this->ptr_2e8 + 8));
            sub_8aeb28(x20);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, (this->ptr_2e8 + 8));
        sub_14d90e4(&local_8, 0);
        sub_14d91c8(&local_38, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x0 = (int64_t)(this->ptr_308);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_308 = 0;
        }
        x0 = (int64_t)(this->ptr_318);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_318 = 0;
        }
        x0 = (int64_t)(this->ptr_310);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_310 = 0;
        }
        x0 = (int64_t)(this->ptr_320);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_320 = 0;
        }
        x0 = (int64_t)(this->ptr_328);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_328 = 0;
        }
        x0 = (int64_t)(this->ptr_338);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_338 = 0;
        }
        x0 = (int64_t)(this->ptr_300);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_300 = 0;
        }
        x20 = (int64_t)(this->ptr_2f0);
        if (x20 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 8));
            auto call_30_3 = sub_5d8abc(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            if ((((int32_t)(((int32_t)(call_30_3)))) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve((this->ptr_2f0 + 8));
                sub_8aeb28(x20);
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, (this->ptr_2f0 + 8));
            sub_14d90e4(&local_8, 0);
            sub_14d91c8(&local_38, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_38);
        }
        x20 = (int64_t)(this->ptr_2f8);
        if (x20 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 8));
            auto call_38_3 = sub_5d8abc(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            if ((((int32_t)(((int32_t)(call_38_3)))) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve((this->ptr_2f8 + 8));
                sub_8aeb28(x20);
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, (this->ptr_2f8 + 8));
            sub_14d90e4(&local_8, 0);
            sub_14d91c8(&local_38, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_38);
        }
        sub_94d55c(*(int64_t*)(0x2593760), (this + 664));
        std::string sso_8 = "PinataRewards";
        sub_94d55c(*(int64_t*)(0x2593760), &sso_8);
        x20 = (int64_t)((this + 664));
        x22 = 0x2593760;
        sso_8 = "PinataRewardsBonus";
        sub_94d55c(*(int64_t*)(x22), &sso_8);
        if (((local_8) & 1) == 0) {
            if (((this->u8_2b0) & 1) != 0) goto loc_991620;
            loc_9915ac: // loop header
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) goto loc_991630;
            loc_9915b4: // loop header
            if (((this->u8_268) & 1) != 0) goto loc_991640;
            loc_9915bc: // loop header
            if (((this->u8_250) & 1) != 0) goto loc_991650;
            loc_9915c4: // loop header
            x20 = (int64_t)(this->ptr_230);
            if (x20 == 0) goto loc_991660;
            loc_9915cc: // loop header
            x22 = (int64_t)(this->ptr_238);
            if (x22 == x20) goto loc_9916f0;
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x28))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x22) - 0x18));
                }
                x23 = (int64_t)((x22 - 72));
                if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x40))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x22) - 0x30));
                }
                x22 = (int64_t)(x23);
            } while (x20 != x22);
            x0 = (int64_t)(this->ptr_230);
            goto loc_9916f4;
        }
        operator_delete@plt(local_18);
        if (((this->u8_2b0) & 1) == 0) goto loc_9915ac;
        loc_991620:
        operator_delete@plt(this->ptr_2c0);
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) goto loc_9915b4;
        loc_991630:
        operator_delete@plt(this->ptr_2a8);
        if (((this->u8_268) & 1) == 0) goto loc_9915bc;
        loc_991640:
        operator_delete@plt(this->ptr_278);
        if (((this->u8_250) & 1) == 0) goto loc_9915c4;
        loc_991650:
        operator_delete@plt(this->ptr_260);
        x20 = (int64_t)(this->ptr_230);
        if (x20 != 0) goto loc_9915cc;
        loc_991660:
        x0 = (int64_t)(this->ptr_1f8);
        if (x0 != 0) {
            loc_991668: // loop header
            this->ptr_200 = x0;
            operator_delete@plt(x0);
        }
        loc_991670: // loop header
        x0 = (int64_t)(this->ptr_1e0);
        if (x0 != 0) {
            this->ptr_1e8 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_1c8);
        if (x0 != 0) {
            this->ptr_1d0 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_1b0);
        if (x0 != 0) {
            this->ptr_1b8 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_198);
        if (x0 != 0) {
            this->ptr_1a0 = x0;
            operator_delete@plt(x0);
        }
        if (((this->u8_150) & 1) != 0) {
            operator_delete@plt(this->ptr_160);
        }
        auto call_77_1 = Sexy_Widget_vfunc_2_0x14cbea0(this);
        x0 = (int64_t)(call_77_1);
        return x0;
        loc_9916f0:
        x0 = (int64_t)(x20);
        loc_9916f4:
        this->ptr_238 = x20;
        operator_delete@plt(x0);
        x0 = (int64_t)(this->ptr_1f8);
        if (x0 != 0) goto loc_991668;
        goto loc_991670;
        // 0x991008..0x991898: 548 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 136 basic blocks (34 unwind)
    }

    // vtable[3] @ 0x9918e4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PVZ2UIPinataRewardDialog_vfunc_2_0x991008(this);
        return operator_delete@plt(this);
        // 0x9918e4..0x991908: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x9951cc (252 bytes, 63 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        Sexy_Widget_vfunc_33_0x14cc4f8(this);
        x20 = (int64_t)((this + 240));
        x21 = (int64_t)(this->i32_b8);
        do {
            if (this->ptr_108 == 0) {
                if (this->ptr_f8 == 0) goto loc_995218;
            }
            ((auto(*)(...))(this->ptr_118))(x20);
            bool cond_3 = (((int32_t)(this->i32_b8)) != ((int32_t)x21));
            x21 = (int64_t)(((int32_t)(this->i32_b8)));
        } while (cond_3);
        loc_995218:
        x0 = (int64_t)(this->ptr_308);
        if (x0 != 0) {
            x0->vfunc_33();
        }
        x0 = (int64_t)(this->ptr_328);
        if (x0 != 0) {
            x0->vfunc_33();
        }
        x0 = (int64_t)(this->ptr_338);
        if (x0 != 0) {
            x0->vfunc_33();
        }
        x0 = (int64_t)(this->ptr_320);
        if (x0 != 0) {
            x0->vfunc_33();
        }
        if (this->ptr_2e8 != 0) {
            sub_5bd5c0();
        }
        if (this->ptr_2e0 != 0) {
            sub_5bd5c0();
        }
        if (this->ptr_2f0 != 0) {
            sub_5bd5c0();
        }
        if (this->ptr_2f8 != 0) {
            sub_5bd5c0();
        }
        x0 = (int64_t)(this->ptr_300);
        if (x0 != 0) {
            return x0->vfunc_33();
        }
        return x0;
        // 0x9951cc..0x9952c8: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x9952c8 (856 bytes, 214 instructions)
    // floats: [0.001,1,255]
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f;
        double d0 = 0.0;
        int64_t local_8 = 0;
        sub_154e9ac(arg1);
        x21 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(fabsf((this->f32_170 - this->f32_16c)), 0.001f); // 0x995358
        x0 = (int64_t)(this->i32_17c);
        s0 = (float)(this->f32_16c);
        s1 = (float)((this->f32_170 - this->f32_16c));
        if (fabsf((this->f32_170 - s0)) < 0.001f) {
            loc_995360: // loop header
            if ((uint64_t)(((int32_t)x0)) <= (uint64_t)(14)) {
                if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) != 0) goto loc_9953c0;
            }
            s8 = (float)(this->f32_178);
            goto loc_9953c4;
        }
        nzcv = arm64_fcmp_nzcv(((((TimeMgr*)(x21))->m_curTime - s0) / s1), 0.0f); // 0x995390
        s0 = (float)(((((TimeMgr*)(x21))->m_curTime - s0) / s1));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x99539c
            if (s0 >= 1.0f) goto loc_995360;
            auto call_8_1 = sub_7ca638();
            s8 = (float)((this->f32_174 + (call_8_1 * (this->f32_178 - this->f32_174))));
            goto loc_9953c4;
        }
        loc_9953c0:
        s8 = (float)(this->f32_174);
        loc_9953c4:
        sub_1551be4(arg1);
        sub_153bc20(&local_8, 0, 0, 0, ((int32_t)(((int32_t)((s8 * 255.0f))))), (s8 * 255.0f));
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
        sub_154ee28(arg1, 0, 0, this->i32_4c, this->i32_50);
        Sexy_Widget_vfunc_37_0x14cc070(this, arg1);
        auto vcall_10_5 = ((RtObject*)(this->ptr_2e0))->vfunc_21();
        x21 = (int64_t)(((int32_t)((s8 * 255.0f))));
        if (((vcall_10_5) & 1) != 0) {
            ((RtObject*)(this->ptr_2e0))->vfunc_13(arg1);
        }
        auto vcall_12_1 = ((RtObject*)(this->ptr_2e8))->vfunc_21();
        if (((vcall_12_1) & 1) != 0) {
            ((RtObject*)(this->ptr_2e8))->vfunc_13(arg1);
        }
        x0 = (int64_t)(this->ptr_2f0);
        if (x0 != 0) {
            auto vcall_15_1 = x0->vfunc_21();
            if (((vcall_15_1) & 1) != 0) {
                ((RtObject*)(this->ptr_2f0))->vfunc_13(arg1);
            }
        }
        x0 = (int64_t)(this->ptr_2f8);
        if (x0 != 0) {
            auto vcall_18_1 = x0->vfunc_21();
            if (((vcall_18_1) & 1) != 0) {
                ((RtObject*)(this->ptr_2f8))->vfunc_13(arg1);
            }
        }
        x8 = (int64_t)(this->ptr_300);
        if (x8 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x70))) != 0) {
                sub_154e9ac(arg1);
                d0 = (double)(simd_scvtf_2s(*(double*)((char*)(this->ptr_300) + 0x44))); // 0x9954e8
                double fv22_2 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
                *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
                *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
                ((RtObject*)(this->ptr_300))->vfunc_37(arg1, fv22_2, *(double*)((char*)(arg1) + 0x10));
                sub_154eb48(arg1);
            }
        }
        x0 = (int64_t)(this->ptr_338);
        if (x0 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x70))) != 0) {
                x0->vfunc_37(arg1);
            }
        }
        x0 = (int64_t)(this->ptr_328);
        if (x0 != 0) {
            x0->vfunc_37(arg1);
        }
        x0 = (int64_t)(this->ptr_320);
        if (x0 != 0) {
            x0->vfunc_37(arg1);
        }
        x0 = (int64_t)(this->ptr_308);
        if (x0 != 0) {
            auto call_31_1 = sub_a28e6c(x0, 0);
            sub_153bc20(&local_8, 255, 255, 255, ((int32_t)x21));
            sub_9e06dc(call_31_1, &local_8);
            ((RtObject*)(this->ptr_308))->vfunc_37(arg1);
        }
        auto call_32_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_32_1);
        return x0;
        // 0x9952c8..0x995620: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 40 basic blocks (3 unwind)
    }

    // vtable[41] @ 0x996004 (100 bytes, 25 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        *(__int128*)(&local_10) = 0.0;
        *(__int128*)(&local_20) = 0.0;
        *(__int128*)(&local_0) = 0.0;
        this->vfunc_78(sp) /* PVZ2UIPinataRewardDialog::vfunc_78 */;
        return 1;
        // 0x996004..0x996068: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[76] @ 0x995620 (208 bytes, 52 instructions)
    // strings: ["Play_UI_Reward_Pinata_Collect_Press"]
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->i32_b8)) == 2) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_2_1 = operator_new@plt(72);
                memset@plt(call_2_1, 0, 72);
                *(int64_t*)(call_2_1) = &vtable_AudioMgr;
                *(int64_t*)((call_2_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x20) + 0x180) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x10) = (call_2_1 + 0x18);
                auto call_2_3 = operator_new@plt(16);
                *(int32_t*)(call_2_3) = 0;
                *(int64_t*)((char*)(call_2_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_2_1 + 56)), call_2_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_2_1 + 48)), call_2_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_2_1) + 0x28) = call_2_3;
                *(int64_t*)((char*)(call_2_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
            }
            return sub_a38d18(x8, "Play_UI_Reward_Pinata_Collect_Press", 0);
        }
        return x0;
        // 0x995620..0x9956f0: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[78] @ 0x9956f0 (1924 bytes, 481 instructions)
    // strings: ["Play_UI_Reward_PVZ_Music_Theme","Play_UI_Reward_Pinata_Collect_Release\n","Play_UI_Reward_Coins_Collect","Play_UI_Reward_Gems_Collect","Play_UI_Reward_SeedPacket_Collect","Play_UI_Reward_Tickets_Collect","Play_UI_Reward_Mints_Collect"]
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        x19 = (int64_t)(this);
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        auto call_2_1 = sub_a38d18(x8, "Play_UI_Reward_PVZ_Music_Theme", 0);
        x0 = (int64_t)(call_2_1);
        x8 = (int64_t)((((int32_t)(this->i32_b8)) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(10)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bbf078) + (x8 << 2)) + g_data_0x1bbf078)))))) { // jump table @ 0x1bbf078
                case 0: goto loc_995800;
                case 1: goto loc_995844;
                case 2: goto loc_9957ec;
                case 3: case 4: goto loc_995dd4;
                case 5: goto loc_995918;
                case 6: goto loc_995968;
                case 7: case 10: goto loc_9957c8;
                case 8: goto loc_995924;
                case 9: goto loc_995a0c;
                default: goto loc_995dd4;
            }
            loc_995800:
            x20 = (int64_t)TimeMgr::GetInstance();
            this->i32_170 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        }
        loc_995dd4:
        return x0;
        loc_9957c8:
        sub_96307c(this->ptr_318);
        x0 = (int64_t)(this->ptr_330);
        if (x0 != 0) {
            loc_9957d8: // loop header
            auto vcall_5_1 = x0->vfunc_44(0);
            x0 = (int64_t)(vcall_5_1);
        }
        goto loc_995dd4;
        loc_9957ec:
        sub_a28e6c(this->ptr_308, 0);
        auto call_6_2 = sub_9ddf4c();
        x0 = (int64_t)(call_6_2);
        goto loc_995dd4;
        loc_995844:
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        if (x8 == 0) {
            auto call_11_1 = operator_new@plt(72);
            memset@plt(call_11_1, 0, 72);
            *(int64_t*)(call_11_1) = &vtable_AudioMgr;
            *(int64_t*)((call_11_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_11_1;
            *(int64_t*)((char*)(call_11_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_11_1) + 0x10) = (call_11_1 + 0x18);
            auto call_11_3 = operator_new@plt(16);
            *(int32_t*)(call_11_3) = 0;
            *(int64_t*)((char*)(call_11_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_11_1 + 56)), call_11_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_11_1 + 48)), call_11_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_11_1) + 0x28) = call_11_3;
            *(int64_t*)((char*)(call_11_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        sub_a38d18(x8, "Play_UI_Reward_Pinata_Collect_Release\n", 0);
        sub_993090(this, 3);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0xfa8));
        }
        auto vcall_14_1 = x0->vfunc_3();
        x0 = (int64_t)(vcall_14_1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) == 18) {
            auto call_15_1 = sub_8c538c(36);
            x0 = (int64_t)(call_15_1);
        }
        goto loc_995dd4;
        loc_995918:
        auto call_16_1 = sub_cb61a8(this->ptr_320);
        x0 = (int64_t)(call_16_1);
        goto loc_995dd4;
        loc_995924:
        x20 = (int64_t)TimeMgr::GetInstance();
        this->i32_184 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        goto loc_995dd4;
        loc_995968:
        x8 = (int64_t)(this->i32_248);
        x9 = (int64_t)((((int32_t)(this->i32_248)) - 11));
        x20 = (int64_t)((this + 584));
        if ((uint64_t)(((int32_t)((((int32_t)(x8)) - 11)))) <= (uint64_t)(17)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bbf0a4) + (x9 << 2)) + g_data_0x1bbf0a4)))))) { // jump table @ 0x1bbf0a4
                case 0: goto loc_995990;
                case 1: goto loc_995a2c;
                case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 14: case 15: goto loc_995c28;
                case 13: goto loc_995aa8;
                case 16: goto loc_995b24;
                case 17: goto loc_995ba0;
                default: goto loc_995c28;
            }
            loc_995990:
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
            if (x8 == 0) {
                auto call_23_1 = operator_new@plt(72);
                memset@plt(call_23_1, 0, 72);
                *(int64_t*)(call_23_1) = &vtable_AudioMgr;
                *(int64_t*)((call_23_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x22) + 0x180) = call_23_1;
                *(int64_t*)((char*)(call_23_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_23_1) + 0x10) = (call_23_1 + 0x18);
                auto call_23_3 = operator_new@plt(16);
                *(int32_t*)(call_23_3) = 0;
                *(int64_t*)((char*)(call_23_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_23_1 + 56)), call_23_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_23_1 + 48)), call_23_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_23_1) + 0x28) = call_23_3;
                *(int64_t*)((char*)(call_23_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
            }
            x1 = (int64_t)("Play_UI_Reward_Coins_Collect");
            loc_995c18:
            sub_a38d18(x8, x1, 0);
            x8 = (int64_t)(*(int32_t*)(x20));
        }
        loc_995c28:
        if (((int32_t)x8) == 24) {
        } else {
            x0 = (int64_t)(this->ptr_328);
            if (x0 != 0) {
                if (((int32_t)(this->i32_b8)) >= 3) {
                    if ((uint64_t)(((int32_t)x8)) <= (uint64_t)(29)) {
                        x21 = 1;
                        if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 0x38001800) != 0) {
                            auto call_47_1 = sub_a28e6c(x0, 0);
                            local_0 = 0;
                            local_0 = 6;
                            *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x9932fc);
                            local_10 = 0;
                            local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
                            sub_9dbce4(call_47_1, sp, 0, &local_18);
                            if (((local_0) & 1) != 0) {
                                operator_delete@plt(local_10);
                            }
                            x8 = (int64_t)(*(int32_t*)(x20));
                            x21 = 0;
                            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(29)) {
                                if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 0x38101810) == 0) goto loc_995e00;
                                auto call_51_1 = sub_997f84(sp, x20);
                                x0 = (int64_t)(call_51_1);
                                loc_995d18: // loop header
                                x21 = (int64_t)(x0);
                            }
                            loc_995d1c: // loop header
                            auto v53_1 = ((((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(*(int32_t*)((char*)(x21) + 0x4c)))))) >= 0) ? ((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(*(int32_t*)((char*)(x21) + 0x4c)))))) : (((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(*(int32_t*)((char*)(x21) + 0x4c)))))) + 1));
                            auto v53_2 = ((((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(*(int32_t*)((char*)(x21) + 0x50)))))) >= 0) ? ((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(*(int32_t*)((char*)(x21) + 0x50)))))) : (((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(*(int32_t*)((char*)(x21) + 0x50)))))) + 1));
                            auto call_53_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
                            auto call_53_4 = sub_6d0e74(*(int64_t*)(0x25a4618), -100);
                            ((RtObject*)(this->ptr_320))->vfunc_52(((int32_t)((((int32_t)(call_53_3)) + ((int32_t)(((int32_t)(v53_1))) >> 1)))), (((int32_t)(call_53_4)) + ((int32_t)(((int32_t)(v53_2))) >> 1)), *(int32_t*)((char*)(x21) + 0x4c), *(int32_t*)((char*)(x21) + 0x50));
                            sub_cb5fa8(this->ptr_320, x21);
                            sub_cb60c4(this->ptr_320);
                            ((RtObject*)(this->ptr_320))->vfunc_44(0);
                            ((RtObject*)(this->ptr_320))->vfunc_44(1);
                            sub_cb5fe4(this->ptr_320);
                        }
                    }
                }
            }
        }
        auto call_55_1 = sub_993090(this);
        x0 = (int64_t)(call_55_1);
        goto loc_995dd4;
        loc_995a0c:
        if (((int32_t)(this->i32_248)) == 24) {
            sub_9630e0(this->ptr_318);
            x0 = (int64_t)(this->ptr_330);
            if (x0 != 0) goto loc_9957d8;
        }
        goto loc_995dd4;
        loc_995a2c:
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        if (x8 == 0) {
            auto call_29_1 = operator_new@plt(72);
            memset@plt(call_29_1, 0, 72);
            *(int64_t*)(call_29_1) = &vtable_AudioMgr;
            *(int64_t*)((call_29_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_29_1;
            *(int64_t*)((char*)(call_29_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x10) = (call_29_1 + 0x18);
            auto call_29_3 = operator_new@plt(16);
            *(int32_t*)(call_29_3) = 0;
            *(int64_t*)((char*)(call_29_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_29_1 + 56)), call_29_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_29_1 + 48)), call_29_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_29_1) + 0x28) = call_29_3;
            *(int64_t*)((char*)(call_29_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        x1 = (int64_t)("Play_UI_Reward_Gems_Collect");
        goto loc_995c18;
        loc_995aa8:
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        if (x8 == 0) {
            auto call_32_1 = operator_new@plt(72);
            memset@plt(call_32_1, 0, 72);
            *(int64_t*)(call_32_1) = &vtable_AudioMgr;
            *(int64_t*)((call_32_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_32_1;
            *(int64_t*)((char*)(call_32_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_32_1) + 0x10) = (call_32_1 + 0x18);
            auto call_32_3 = operator_new@plt(16);
            *(int32_t*)(call_32_3) = 0;
            *(int64_t*)((char*)(call_32_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_32_1 + 56)), call_32_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_32_1 + 48)), call_32_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_32_1) + 0x28) = call_32_3;
            *(int64_t*)((char*)(call_32_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        x1 = (int64_t)("Play_UI_Reward_SeedPacket_Collect");
        goto loc_995c18;
        loc_995b24:
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        if (x8 == 0) {
            auto call_35_1 = operator_new@plt(72);
            memset@plt(call_35_1, 0, 72);
            *(int64_t*)(call_35_1) = &vtable_AudioMgr;
            *(int64_t*)((call_35_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_35_1;
            *(int64_t*)((char*)(call_35_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_35_1) + 0x10) = (call_35_1 + 0x18);
            auto call_35_3 = operator_new@plt(16);
            *(int32_t*)(call_35_3) = 0;
            *(int64_t*)((char*)(call_35_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_35_1 + 56)), call_35_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_35_1 + 48)), call_35_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_35_1) + 0x28) = call_35_3;
            *(int64_t*)((char*)(call_35_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        x1 = (int64_t)("Play_UI_Reward_Tickets_Collect");
        goto loc_995c18;
        loc_995ba0:
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        if (x8 == 0) {
            auto call_38_1 = operator_new@plt(72);
            memset@plt(call_38_1, 0, 72);
            *(int64_t*)(call_38_1) = &vtable_AudioMgr;
            *(int64_t*)((call_38_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_38_1;
            *(int64_t*)((char*)(call_38_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_38_1) + 0x10) = (call_38_1 + 0x18);
            auto call_38_3 = operator_new@plt(16);
            *(int32_t*)(call_38_3) = 0;
            *(int64_t*)((char*)(call_38_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_38_1 + 56)), call_38_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_38_1 + 48)), call_38_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_38_1) + 0x28) = call_38_3;
            *(int64_t*)((char*)(call_38_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        x1 = (int64_t)("Play_UI_Reward_Mints_Collect");
        goto loc_995c18;
        loc_995e00:
        if (((int32_t)x8) != 24) goto loc_995d1c;
        auto call_59_1 = sub_99809c(sp, x20);
        x0 = (int64_t)(call_59_1);
        goto loc_995d18;
        // 0x9956f0..0x995e74: 481 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 73 basic blocks (6 unwind)
    }

    // vtable[92] @ 0x997f30 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x997f30..0x997f34: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[93] @ 0x997f34 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x997f34..0x997f38: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x997f38 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x997f38..0x997f3c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[95] @ 0x996068 (160 bytes, 40 instructions)
    // floats: [0.0078125,1]
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto vcall_0_1 = ((RtObject*)(this->ptr_308))->vfunc_44(1);
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x21 = 1;
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            auto call_1_2 = memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_1_2);
            x20 = (int64_t)(call_1_1);
        }
        this->i32_16c = ((int32_t)(*(int32_t*)((char*)(x20) + 0x24)));
        this->f32_170 = (*(float*)((char*)(x20) + 0x24) + 1.0f);
        *(double*)((this + 372)) = 0.0078125 /* rodata 0x1b98c68: f32x2={0.0f, 1.0f} */;
        this->i32_17c = ((int32_t)x21);
        return (*(float*)((char*)(x20) + 0x24) + 1.0f);
        // 0x996068..0x996108: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[96] @ 0x996108 (132 bytes, 33 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_170); // 0x99615c
        if (((TimeMgr*)(x20))->m_curTime > this->f32_170) {
            return sub_993090(this, 2);
        }
        return x0;
        // 0x996108..0x99618c: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[97] @ 0x997f3c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_97(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x997f3c..0x997f40: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[98] @ 0x99618c (300 bytes, 75 instructions)
    // strings: ["[","x"]
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14a2f54("[", /* sret_x8= */ sp);
        sub_993a34(this, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        ((RtObject*)(this->ptr_310))->vfunc_44(1);
        sub_5bfbbc(this->ptr_2e0, 1);
        sub_5bfbbc(this->ptr_2e8, 1);
        x0 = (int64_t)(this->ptr_2f0);
        if (x0 != 0) {
            sub_5bfbbc(x0, 1);
        }
        x0 = (int64_t)(this->ptr_2f8);
        if (x0 != 0) {
            auto call_5_1 = sub_5bfbbc(x0, 1);
            x0 = (int64_t)(call_5_1);
        }
        if (((int32_t)(this->i32_2d8)) >= 2) {
            sub_14d5980("x", /* sret_x8= */ sp);
            sub_993cf4(this, sp);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            x0 = (int64_t)(this->ptr_340);
            if (x0 != 0) {
                auto vcall_10_1 = x0->vfunc_44(1);
                x0 = (int64_t)(vcall_10_1);
            }
        }
        return x0;
        // 0x99618c..0x9962b8: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // vtable[99] @ 0x997f40 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x997f40..0x997f44: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[100] @ 0x9962b8 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_100(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->ptr_340);
        if (x0 != 0) {
            return x0->vfunc_44(0);
        }
        return x0;
        // 0x9962b8..0x9962d4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[101] @ 0x9962d4 (256 bytes, 64 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_101(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        ((RtObject*)(this->ptr_310))->vfunc_44(0);
        auto call_0_2 = sub_a28e6c(this->ptr_308, 0);
        local_0 = 0;
        local_0 = 14;
        local_10 = 0;
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x9932fc);
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_0_3 = sub_9dbce4(call_0_2, sp, 0, &local_18);
        x0 = (int64_t)(call_0_3);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x9962d4..0x9963d4: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[102] @ 0x997f44 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_102(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x997f44..0x997f48: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[103] @ 0x997f48 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_103(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x997f48..0x997f4c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[104] @ 0x9963d4 (364 bytes, 91 instructions)
    // strings: ["T","idle_pile"]
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_104(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "T", 16);
        sub_993a34(this, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        ((RtObject*)(this->ptr_310))->vfunc_44(1);
        ((RtObject*)(this->ptr_320))->vfunc_44(0);
        ((RtObject*)(this->ptr_318))->vfunc_44(0);
        auto call_2_4 = sub_a28e6c(this->ptr_308, 0);
        local_0 = 0;
        local_8 = 0;
        local_0 = 18;
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x993428);
        local_10 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        std::string sso_0 = "idle_pile";
        auto call_2_5 = sub_9dbedc(call_2_4, sp, 0, &local_18);
        x0 = (int64_t)(call_2_5);
        return x0;
        // 0x9963d4..0x996540: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[105] @ 0x997f4c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_105(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x997f4c..0x997f50: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[106] @ 0x997f50 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_106(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x997f50..0x997f54: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[107] @ 0x996540 (636 bytes, 159 instructions)
    // strings: ["Play_UI_Reward_Coins_Present","Play_UI_Reward_Gems_Present","Play_UI_Reward_Tickets_Present","Play_UI_Reward_Mints_Present"]
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_107(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0;
        auto call_0_1 = sub_99342c(this);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((((int32_t)(this->i32_248)) - 11));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(17)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bbf0ec) + (x8 << 2)) + g_data_0x1bbf0ec)))))) { // jump table @ 0x1bbf0ec
                case 0: goto loc_996578;
                case 1: goto loc_9965f8;
                case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: goto loc_996678;
                case 16: goto loc_996684;
                case 17: goto loc_996704;
                default: goto loc_996678;
            }
            loc_996578:
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_3_1 = operator_new@plt(72);
                memset@plt(call_3_1, 0, 72);
                *(int64_t*)(call_3_1) = &vtable_AudioMgr;
                *(int64_t*)((call_3_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x20) + 0x180) = call_3_1;
                *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_3_1) + 0x10) = (call_3_1 + 0x18);
                auto call_3_3 = operator_new@plt(16);
                *(int32_t*)(call_3_3) = 0;
                *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_3_1 + 56)), call_3_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_3_1 + 48)), call_3_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_3_1) + 0x28) = call_3_3;
                *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
            }
            x1 = (int64_t)("Play_UI_Reward_Coins_Present");
            goto loc_996780;
        }
        loc_996678:
        return x0;
        loc_9965f8:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_6_1 = operator_new@plt(72);
            memset@plt(call_6_1, 0, 72);
            *(int64_t*)(call_6_1) = &vtable_AudioMgr;
            *(int64_t*)((call_6_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_6_1;
            *(int64_t*)((char*)(call_6_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x10) = (call_6_1 + 0x18);
            auto call_6_3 = operator_new@plt(16);
            *(int32_t*)(call_6_3) = 0;
            *(int64_t*)((char*)(call_6_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_6_1 + 56)), call_6_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_6_1 + 48)), call_6_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_6_1) + 0x28) = call_6_3;
            *(int64_t*)((char*)(call_6_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        x1 = (int64_t)("Play_UI_Reward_Gems_Present");
        loc_996780:
        return sub_a38d18(x8, x1, 0);
        loc_996684:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_10_1 = operator_new@plt(72);
            memset@plt(call_10_1, 0, 72);
            *(int64_t*)(call_10_1) = &vtable_AudioMgr;
            *(int64_t*)((call_10_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_10_1;
            *(int64_t*)((char*)(call_10_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x10) = (call_10_1 + 0x18);
            auto call_10_3 = operator_new@plt(16);
            *(int32_t*)(call_10_3) = 0;
            *(int64_t*)((char*)(call_10_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_10_1 + 56)), call_10_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_10_1 + 48)), call_10_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_10_1) + 0x28) = call_10_3;
            *(int64_t*)((char*)(call_10_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        x1 = (int64_t)("Play_UI_Reward_Tickets_Present");
        goto loc_996780;
        loc_996704:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_13_1 = operator_new@plt(72);
            memset@plt(call_13_1, 0, 72);
            *(int64_t*)(call_13_1) = &vtable_AudioMgr;
            *(int64_t*)((call_13_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_13_1;
            *(int64_t*)((char*)(call_13_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x10) = (call_13_1 + 0x18);
            auto call_13_3 = operator_new@plt(16);
            *(int32_t*)(call_13_3) = 0;
            *(int64_t*)((char*)(call_13_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_13_1 + 56)), call_13_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_13_1 + 48)), call_13_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_13_1) + 0x28) = call_13_3;
            *(int64_t*)((char*)(call_13_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        x1 = (int64_t)("Play_UI_Reward_Mints_Present");
        goto loc_996780;
        // 0x996540..0x9967bc: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // vtable[108] @ 0x9967bc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_108(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_9967c0(this);
        // 0x9967bc..0x9967c0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[109] @ 0x997f54 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_109(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x997f54..0x997f58: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[110] @ 0x996e9c (916 bytes, 229 instructions)
    // strings: ["Play_UI_Reward_SeedPacket_Present","Bonus"]
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_110(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        x8 = (int64_t)(this->i32_248);
        x20 = (int64_t)((this + 584));
        x21 = 0;
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(29)) {
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 0x38101810) == 0) goto loc_9971e4;
            auto call_2_1 = sub_997f84(sp, x20);
            x0 = (int64_t)(call_2_1);
            loc_996f04: // loop header
            x21 = (int64_t)(x0);
        }
        do {
            auto v4_1 = ((((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(*(int32_t*)((char*)(x21) + 0x4c)))))) >= 0) ? ((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(*(int32_t*)((char*)(x21) + 0x4c)))))) : (((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(*(int32_t*)((char*)(x21) + 0x4c)))))) + 1));
            auto v4_2 = ((((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(*(int32_t*)((char*)(x21) + 0x50)))))) >= 0) ? ((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(*(int32_t*)((char*)(x21) + 0x50)))))) : (((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(*(int32_t*)((char*)(x21) + 0x50)))))) + 1));
            auto call_4_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
            auto call_4_4 = sub_6d0e74(*(int64_t*)(0x25a4618), -100);
            ((RtObject*)(this->ptr_320))->vfunc_52(((int32_t)((((int32_t)(call_4_3)) + ((int32_t)(((int32_t)(v4_1))) >> 1)))), (((int32_t)(call_4_4)) + ((int32_t)(((int32_t)(v4_2))) >> 1)), *(int32_t*)((char*)(x21) + 0x4c), *(int32_t*)((char*)(x21) + 0x50));
            sub_cb5fa8(this->ptr_320, x21);
            sub_cb60c4(this->ptr_320);
            ((RtObject*)(this->ptr_320))->vfunc_44(0);
            ((RtObject*)(this->ptr_310))->vfunc_44(0);
            ((RtObject*)(this->ptr_320))->vfunc_44(1);
            auto call_4_11 = sub_a28e6c(this->ptr_308, 0);
            local_0 = 0;
            local_8 = 0;
            local_0 = 16;
            local_10 = 0;
            local_1 = 0x656c69705f706174;
            *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x9932fc);
            local_48 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            auto call_4_12 = sub_9dbce4(call_4_11, sp, 0, &local_48);
            x0 = (int64_t)(call_4_12);
            x22 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            if (((local_0) & 1) != 0) {
                auto call_5_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_5_1);
            }
            if (((int32_t)(*(int32_t*)(x20))) == 24) {
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_8_1 = operator_new@plt(72);
                    memset@plt(call_8_1, 0, 72);
                    *(int64_t*)(call_8_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_8_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x23) + 0x180) = call_8_1;
                    *(int64_t*)((char*)(call_8_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_8_1) + 0x10) = (call_8_1 + 0x18);
                    auto call_8_3 = operator_new@plt(16);
                    *(int32_t*)(call_8_3) = 0;
                    *(int64_t*)((char*)(call_8_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_8_1 + 56)), call_8_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_8_1 + 48)), call_8_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_8_1) + 0x28) = call_8_3;
                    *(int64_t*)((char*)(call_8_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x180));
                }
                auto call_9_1 = sub_a38d18(x8, "Play_UI_Reward_SeedPacket_Present", 0);
                x0 = (int64_t)(call_9_1);
            }
            x8 = (int64_t)(this->u8_268);
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : this->ptr_270) == 5) {
                auto call_11_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? this->ptr_278 : ((this + 616) + 1)), "Bonus", 5);
                x0 = (int64_t)(call_11_1);
                if (((int32_t)(x0)) == 0) goto loc_997154;
            }
            loc_997124: // loop header
            return x0;
            loc_997154:
            x0 = (int64_t)(this->ptr_338);
            if (x0 == 0) goto loc_997124;
            x0->vfunc_44(1);
            auto call_15_2 = sub_a28e6c(this->ptr_338, 0);
            local_0 = 0;
            local_8 = 0;
            local_0 = 8;
            local_1 = 0x6e726f62;
            *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x996dbc);
            local_10 = 0;
            local_18 = (int64_t)((x22 + 16));
            auto call_15_3 = sub_9dbce4(call_15_2, sp, 0, &local_18);
            x0 = (int64_t)(call_15_3);
            if (((local_0) & 1) == 0) goto loc_997124;
            auto call_16_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_16_1);
            goto loc_997124;
            loc_9971e4:
        } while (((int32_t)x8) != 24);
        auto call_18_1 = sub_99809c(sp, x20);
        x0 = (int64_t)(call_18_1);
        goto loc_996f04;
        // 0x996e9c..0x997230: 229 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // vtable[111] @ 0x997f58 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_111(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x997f58..0x997f5c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[112] @ 0x997f5c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_112(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x997f5c..0x997f60: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[113] @ 0x997230 (396 bytes, 99 instructions)
    // strings: ["[","x"]
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_113(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        sub_14a2f54("[", /* sret_x8= */ sp);
        sub_993a34(this, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_2_1 = ((RtObject*)(this->ptr_310))->vfunc_44(1);
        x0 = (int64_t)(vcall_2_1);
        if (((int32_t)(this->i32_280)) >= 2) {
            sub_14d5980("x", /* sret_x8= */ sp);
            sub_993cf4(this, sp);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            x0 = (int64_t)(this->ptr_340);
            if (x0 != 0) {
                auto vcall_6_1 = x0->vfunc_44(1);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        if (((int32_t)(this->i32_b8)) > 2) {
            x8 = (int64_t)(this->i32_248);
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(29)) {
                if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 0x38001800) != 0) {
                    auto call_10_1 = sub_a28e6c(this->ptr_328, 0);
                    local_0 = 0;
                    local_0 = 8;
                    local_10 = 0;
                    local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
                    auto call_10_2 = sub_9dbedc(call_10_1, sp, 0, &local_18);
                    x0 = (int64_t)(call_10_2);
                    if (((local_0) & 1) != 0) {
                        auto call_11_1 = operator_delete@plt(local_10);
                        x0 = (int64_t)(call_11_1);
                    }
                }
            }
        }
        return x0;
        // 0x997230..0x9973bc: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // vtable[114] @ 0x997f60 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_114(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x997f60..0x997f64: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[115] @ 0x9973bc (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_115(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->ptr_340);
        if (x0 != 0) {
            return x0->vfunc_44(0);
        }
        return x0;
        // 0x9973bc..0x9973d8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[116] @ 0x9973d8 (236 bytes, 59 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_116(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        ((RtObject*)(this->ptr_310))->vfunc_44(0);
        ((RtObject*)(this->ptr_318))->vfunc_44(1);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x996da0);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x9974c4);
        local_38 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_0_3 = sub_962c54(this->ptr_318, (this + 592), this->i32_284, this->i32_288, &local_38, &local_8);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x9973d8..0x9974c4: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[117] @ 0x997f64 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_117(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x997f64..0x997f68: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[118] @ 0x9974cc (236 bytes, 59 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_118(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->i32_248)) == 24) {
            if (this->ptr_330 == 0) {
                auto call_2_1 = sub_963374(this->ptr_318);
                x0 = (int64_t)(call_2_1);
                if (((x0) & 1) != 0) {
                    sub_9969c4(this);
                    auto call_3_2 = sub_a28e6c(this->ptr_330, 0);
                    local_0 = 0;
                    local_0 = 8;
                    local_10 = 0;
                    local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
                    auto call_3_3 = sub_9dbedc(call_3_2, sp, 0, &local_18);
                    x0 = (int64_t)(call_3_3);
                    if (((local_0) & 1) != 0) {
                        auto call_4_1 = operator_delete@plt(local_10);
                        x0 = (int64_t)(call_4_1);
                    }
                }
            }
        }
        return x0;
        // 0x9974cc..0x9975b8: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[119] @ 0x9975b8 (580 bytes, 145 instructions)
    // floats: [0.7,1,0.25]
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_119(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_30 = 0, local_48 = 0, local_60 = 0, local_78 = 0, local_90 = 0, local_98 = 0, local_a0 = 0;
        ((RtObject*)(this->ptr_310))->vfunc_44(0);
        sub_994218(this, (this + 584), /* sret_x8= */ sp);
        this->i32_190 = ((int32_t)(local_10));
        this->u8_180 = *(__int128*)(&local_0);
        sub_994ce0((this + 408), (sp + 24));
        this->ptr_210 = local_90;
        x0 = (int64_t)(local_78);
        x20 = (int64_t)((this + 584));
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_60);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_48);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_18);
        x21 = (int64_t)((this + 384));
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(*(int32_t*)(x20));
        x22 = (int64_t)TimeMgr::GetInstance();
        s0 = (float)(((((int32_t)x20) == 24) ? 0.25f : 1.0f)); // 0x9976dc
        this->f32_224 = s0;
        this->i32_220 = 0x3f800000;
        this->i32_218 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x22))->m_curTime)));
        this->f32_21c = (std::bit_cast<float>(((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x22))->m_curTime)))) + 0.7f);
        this->i32_228 = 1;
        auto call_12_1 = sub_113d168(x21, ((TimeMgr*)(x22))->m_curTime, 0.25f, 0.7f);
        ((RtObject*)(this->ptr_320))->vfunc_52(((int32_t)(call_12_1)), ((int32_t)(s1)), *(int32_t*)((char*)(this->ptr_320) + 0x4c), *(int32_t*)((char*)(this->ptr_320) + 0x50));
        x0 = (int64_t)(this->ptr_338);
        x20 = 1;
        if (x0 != 0) {
            auto call_13_1 = sub_a28e6c(x0, 0);
            local_0 = 0;
            local_0 = 6;
            local_10 = 0;
            *(__int128*)(&local_a0) = simd_insert_u64(0.0, 0, g_data_0x996e80);
            local_98 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            auto call_13_2 = sub_9dbce4(call_13_1, sp, 0, &local_98);
            x0 = (int64_t)(call_13_2);
            if (((local_0) & 1) != 0) {
                auto call_14_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_14_1);
            }
        }
        return x0;
        // 0x9975b8..0x9977fc: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // vtable[120] @ 0x9977fc (448 bytes, 112 instructions)
    // floats: [0.001,1]
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_120(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d1 = 0.0, d8 = 0.0, d9 = 0.0;
        x20 = (int64_t)((this + 384));
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_113d168(x20, ((TimeMgr*)(x21))->m_curTime);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x21 = (int64_t)(this->ptr_320);
        d8 = (double)(call_2_1);
        d9 = (double)(d1);
        if (x20 == 0) {
            auto call_3_1 = operator_new@plt(104);
            memset@plt(call_3_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_3_1;
            *(int64_t*)(call_3_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_3_1);
        }
        nzcv = arm64_fcmp_nzcv(fabsf((this->f32_21c - this->f32_218)), 0.001f); // 0x9978b8
        x0 = (int64_t)(this->i32_228);
        s0 = (float)(this->f32_218);
        s1 = (float)((this->f32_21c - this->f32_218));
        if (fabsf((this->f32_21c - s0)) >= 0.001f) {
            nzcv = arm64_fcmp_nzcv(((((TimeMgr*)(x20))->m_curTime - s0) / s1), 0.0f); // 0x9978cc
            s0 = (float)(((((TimeMgr*)(x20))->m_curTime - s0) / s1));
            if (s0 <= 0.0f) goto loc_99791c;
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x9978d8
            if (s0 < 1.0f) {
                auto call_7_1 = sub_7ca638();
                x0 = (int64_t)(this->ptr_320);
                s0 = (float)((this->f32_220 + (call_7_1 * (this->f32_224 - this->f32_220))));
                goto loc_997924;
            }
        }
        if ((uint64_t)(((int32_t)x0)) <= (uint64_t)(14)) {
            if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) != 0) {
                loc_99791c:
                s0 = (float)(this->f32_220);
                loc_997920: // loop header
                x0 = (int64_t)(x21);
                loc_997924:
                *(float*)((char*)(x21) + 0xd4) = s0;
                auto vcall_12_1 = x0->vfunc_52(((int32_t)(s8)), ((int32_t)(s9)), *(int32_t*)((char*)(x0) + 0x4c), *(int32_t*)((char*)(x0) + 0x50));
                x0 = (int64_t)(vcall_12_1);
                x20 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_184); // 0x99797c
                if (((TimeMgr*)(x20))->m_curTime < this->f32_184) {
                    return x0;
                }
                return sub_993090(this, 10);
            }
        }
        s0 = (float)(this->f32_224);
        goto loc_997920;
        // 0x9977fc..0x9979bc: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[121] @ 0x9979bc (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_121(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(this->ptr_320) + 0xd4) = 0x3f800000;
        return;
        // 0x9979bc..0x9979cc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[122] @ 0x9979cc (332 bytes, 83 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_122(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_cb5fa8(this->ptr_320, 0);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((((int32_t)(this->i32_248)) - 11));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(17)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bbf134) + (x8 << 2)) + g_data_0x1bbf134)))))) { // jump table @ 0x1bbf134
                case 0: goto loc_997a20;
                case 1: goto loc_997a8c;
                case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 14: case 15: goto loc_997af0;
                case 13: goto loc_997a40;
                case 16: goto loc_997aac;
                case 17: goto loc_997ad0;
                default: goto loc_997af0;
            }
            loc_997a20:
            auto call_2_1 = sub_12c88cc((this + 560), 11);
            auto call_2_2 = sub_c215cc(this->ptr_2e0, *(int32_t*)((char*)(call_2_1) + 0x40));
            x0 = (int64_t)(call_2_2);
        }
        loc_997af0:
        return x0;
        loc_997a40:
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x997b18);
        auto call_3_1 = sub_963010(this->ptr_318, &local_8);
        x0 = (int64_t)(call_3_1);
        goto loc_997af0;
        loc_997a8c:
        auto call_4_1 = sub_12c88cc((this + 560), 12);
        auto call_4_2 = sub_1091250(this->ptr_2e8, *(int32_t*)((char*)(call_4_1) + 0x40));
        x0 = (int64_t)(call_4_2);
        goto loc_997af0;
        loc_997aac:
        x20 = (int64_t)(this->ptr_2f0);
        if (x20 != 0) {
            auto call_6_1 = sub_12c88cc((this + 560), 27);
            auto call_6_2 = sub_d14200(x20, *(int32_t*)((char*)(call_6_1) + 0x40));
            x0 = (int64_t)(call_6_2);
        }
        goto loc_997af0;
        loc_997ad0:
        x20 = (int64_t)(this->ptr_2f8);
        if (x20 != 0) {
            auto call_8_1 = sub_12c88cc((this + 560), 28);
            auto call_8_2 = sub_a3f448(x20, *(int32_t*)((char*)(call_8_1) + 0x40));
            x0 = (int64_t)(call_8_2);
        }
        goto loc_997af0;
        // 0x9979cc..0x997b18: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[123] @ 0x997bc0 (220 bytes, 55 instructions)
    // floats: [0.1]
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_123(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x20))->m_curTime - this->f32_168), 0.1f); // 0x997c20
        if ((((TimeMgr*)(x20))->m_curTime - this->f32_168) > 0.1f) {
            if (((int32_t)(this->i32_248)) != 24) goto loc_997c44;
        }
        return x0;
        loc_997c44:
        if ((uint64_t)((((int64_t)((this->ptr_238 - this->ptr_230)) >> 3) * 0x8e38e38e38e38e39)) > (uint64_t)(this->i32_2d0)) {
            sub_9940dc(this);
        } else {
        }
        return sub_993090(this);
        // 0x997bc0..0x997c9c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[124] @ 0x997f68 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_124(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x997f68..0x997f6c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[125] @ 0x997f6c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_125(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x997f6c..0x997f70: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[126] @ 0x997f70 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_126(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x997f70..0x997f74: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[127] @ 0x997f74 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_127(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x997f74..0x997f78: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[128] @ 0x997d00 (320 bytes, 80 instructions)
    // floats: [5.263544247e-315,1]
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_128(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        sub_96c79c(*(int64_t*)(0x2513070), g_data_0x98fbb4);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->i32_16c = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        this->f32_170 = (((TimeMgr*)(x20))->m_curTime + 1.0f);
        *(float*)((this + 372)) = 1.0f;
        *(float*)((char*)((this + 372)) + 0x4) = 0.0f;
        this->i32_17c = 1;
        ((RtObject*)(this->ptr_310))->vfunc_44(0, (((TimeMgr*)(x20))->m_curTime + 1.0f), 1.0f);
        ((RtObject*)(this->ptr_320))->vfunc_44(0);
        sub_5bfbbc(this->ptr_2e0, 0);
        sub_5bfbbc(this->ptr_2e8, 0);
        ((RtObject*)(this->ptr_318))->vfunc_44(0);
        x0 = (int64_t)(this->ptr_2f0);
        if (x0 != 0) {
            sub_5bfbbc(x0, 0);
        }
        x0 = (int64_t)(this->ptr_2f8);
        if (x0 != 0) {
            sub_5bfbbc(x0, 0);
        }
        x0 = (int64_t)(this->ptr_300);
        if (x0 != 0) {
            return x0->vfunc_44(0);
        }
        return x0;
        // 0x997d00..0x997e40: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[129] @ 0x997e40 (132 bytes, 33 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_129(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_170); // 0x997e94
        if (((TimeMgr*)(x20))->m_curTime < this->f32_170) {
            return x0;
        }
        return sub_993090(this, 13);
        // 0x997e40..0x997ec4: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[130] @ 0x997f78 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_130(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x997f78..0x997f7c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[131] @ 0x997ec4 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_131(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_360 == 0) {
            if (*(int64_t*)((char*)(x0) + 0x350) == 0) goto loc_997eec;
        }
        ((RtObject*)((x0 + 840)))->vfunc_110();
        loc_997eec:
        return sub_941964(*(int64_t*)(0x2593760));
        // 0x997ec4..0x997efc: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[132] @ 0x997f7c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_132(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x997f7c..0x997f80: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[133] @ 0x997f80 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_133(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x997f80..0x997f84: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5aca5c (640 bytes, 160 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5aca5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x24 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x24 == 0) goto loc_5accb8;
                if (((uint64_t)(x24) >> 60) == 0) goto loc_5acb08;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x24 = 0xfffffffffffffff;
            loc_5acb08:
            auto call_6_1 = operator_new@plt((x24 << 4));
            x0 = (int64_t)(call_6_1);
            loc_5acb10: // loop header
            *(__int128*)((x0 + (x23 << 4))) = *(__int128*)(arg1);
            x8 = (int64_t)((x0 + (x24 << 4)));
            x9 = (int64_t)(((x0 + (x23 << 4)) + 0x10));
            x10 = (int64_t)((x0 + (x23 << 4)));
            x14 = (int64_t)((x22 - x20));
            if (x14 != 0) {
                x11 = (int64_t)(((x22 - 16) - x20));
                x12 = (int64_t)(((uint64_t)(((x22 - 16) - x20)) >> 4));
                x13 = (int64_t)((((uint64_t)(((x22 - 16) - x20)) >> 4) + 1));
                if ((uint64_t)((((uint64_t)(x11) >> 4) + 1)) >= (uint64_t)(4)) goto loc_5acba8;
                loc_5acb44: // loop header
                x14 = (int64_t)(x10);
                loc_5acb48: // loop header
                x12 = (int64_t)((x14 - 16));
                do {
                    *(__int128*)(x12) = *(__int128*)((x22 - 0x10));
                    x12 = (int64_t)((x12 - 0x10));
                    x22 = (int64_t)((x22 - 0x10));
                } while (x20 != x22);
                loc_5acb5c: // loop header
                x10 = (int64_t)((x10 + ((~x11) & 0xfffffffffffffff0)));
            }
            *(int64_t*)(arg0) = x10;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_5acba8:
        auto v16_1 = ((uint64_t)((x22 + ((((uint64_t)((x14 - 16)) >> 4) << 4) ^ 0xfffffffffffffff0))) < (uint64_t)(((x0 + (x23 << 4)) - 12)));
        auto v16_2 = (((int32_t)(((uint64_t)((x22 - 12)) > (uint64_t)((x0 + (((x23 - 1) - ((uint64_t)((x14 - 16)) >> 4)) << 4)))))) & ((int32_t)(v16_1)));
        x1 = (int64_t)(((uint64_t)(((x22 - (((uint64_t)((x14 - 16)) >> 4) << 4)) - 12)) < (uint64_t)(((x0 + (x23 << 4)) - 8))));
        int64_t prev_x14_16 = x14;
        x14 = (int64_t)(((uint64_t)(((x0 + ((x23 - ((uint64_t)((x14 - 16)) >> 4)) << 4)) - 4)) < (uint64_t)(x22)));
        x15 = (int64_t)(((uint64_t)((x22 - 4)) > (uint64_t)(((x0 + ((x23 - ((uint64_t)((prev_x14_16 - 16)) >> 4)) << 4)) - 8))));
        x16 = (int64_t)(((uint64_t)((x22 - 8)) > (uint64_t)(((x0 + ((x23 - ((uint64_t)((prev_x14_16 - 16)) >> 4)) << 4)) - 12))));
        x17 = (int64_t)(((uint64_t)(((x22 - (((uint64_t)((prev_x14_16 - 16)) >> 4) << 4)) - 8)) < (uint64_t)(((x0 + (x23 << 4)) - 4))));
        x18 = (int64_t)(((uint64_t)(((x22 - (((uint64_t)((prev_x14_16 - 16)) >> 4) << 4)) - 4)) < (uint64_t)(x10)));
        if (((v16_2) & 1) != 0) goto loc_5acb44;
        if ((((int32_t)((((int32_t)x16) & ((int32_t)x1)))) & 1) != 0) goto loc_5acb44;
        if ((((int32_t)((((int32_t)x15) & ((int32_t)x17)))) & 1) != 0) goto loc_5acb44;
        bool cond_19 = ((((int32_t)((((int32_t)x14) & ((int32_t)x18)))) & 1) != 0);
        x14 = (int64_t)(x10);
        if (cond_19) goto loc_5acb48;
        int64_t prev_x12_20 = x12;
        x12 = (int64_t)(((x0 + (x23 << 4)) - 64));
        int64_t prev_x13_20 = x13;
        x13 = (int64_t)((x13 - (x13 & 3)));
        x14 = (int64_t)((x10 + ((((prev_x13_20 & 3) - 1) - prev_x12_20) << 4)));
        x15 = (int64_t)((prev_x13_20 & 3));
        x16 = (int64_t)((x22 - 64));
        x22 = (int64_t)((x22 + ((((prev_x13_20 & 3) - 1) - prev_x12_20) << 4)));
        do {
            *(__int128*)((char*)(x12) + 0x20) = *(__int128*)((char*)(x16) + 0x20);
            *(__int128*)((char*)(x12) + 0x30) = *(__int128*)((char*)(x16) + 0x30);
            *(__int128*)(x12) = *(__int128*)(x16);
            *(__int128*)((char*)(x12) + 0x10) = *(__int128*)((char*)(x16) + 0x10);
            x12 = (int64_t)((x12 - 0x40));
            x13 = (int64_t)((x13 - 4));
            x16 = (int64_t)((x16 - 64));
        } while (x13 != 0);
        if (x15 != 0) goto loc_5acb48;
        goto loc_5acb5c;
        loc_5accb8:
        x0 = 0;
        goto loc_5acb10;
        // 0x5aca5c..0x5accdc: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x5bd5c0 (100 bytes, 25 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5bd5c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        x20 = (int64_t)((arg0 + 280));
        x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xe0));
        do {
            if (*(int64_t*)((char*)(arg0) + 0x130) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x120) == 0) goto loc_5bd608;
            }
            x20->vfunc_40();
            bool cond_3 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0xe0))) != ((int32_t)x21));
            x21 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0xe0))));
        } while (cond_3);
        loc_5bd608:
        return arg0->vfunc_25();
        // 0x5bd5c0..0x5bd624: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x6eb864 (272 bytes, 68 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6eb864(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                    if (((int32_t)(x0)) != 0) goto loc_6eb8ec;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_6eb8ec:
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
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_6eb958;
                        goto loc_6eb95c;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_6eb95c:
                    return x20;
                }
            }
        }
        loc_6eb958:
        x20 = (int64_t)(arg0);
        goto loc_6eb95c;
        // 0x6eb864..0x6eb974: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x7be1f4 (324 bytes, 81 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7be1f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_7be314;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_7be2a0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_7be2a0:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_7be2ac: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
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
        loc_7be314:
        x23 = 0;
        goto loc_7be2ac;
        // 0x7be1f4..0x7be338: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x8c538c (380 bytes, 95 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c538c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_141cb38(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg0)));
        if ((uint64_t)(((int32_t)((((int32_t)(x19)) - 42)))) <= (uint64_t)(14)) {
            if ((((int32_t)x0) & 1) == 0) goto loc_8c54c4;
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        auto vcall_4_1 = x0->vfunc_3();
        auto call_4_2 = sub_1244e00(vcall_4_1, ((int32_t)x19));
        x0 = (int64_t)(call_4_2);
        x20 = (int64_t)(vcall_4_1);
        if (((x0) & 1) == 0) {
            auto vcall_5_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe6cc);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x21 = (int64_t)(*(int64_t*)(0x2513070));
            x22 = (int64_t)(*(int64_t*)(vcall_5_1));
            x25 = (int64_t)(*(int64_t*)((char*)(vcall_5_1) + 0x8));
            if (x22 != x25) {
                x23 = (int64_t)(((int32_t)x19));
                do {
                    x22->vfunc_5(x23);
                    x22 = (int64_t)((x22 + 48));
                } while (x25 != x22);
                x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
            }
            *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x21);
            }
            sub_1244d54(x20, ((int32_t)x19));
            gettimeofday@plt(&local_8, 0);
            auto v11_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_10) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
            auto call_11_4 = sub_1244d04(x20, ((local_8 * 1000) + ((uint64_t)(v11_3) >> 4)));
            x0 = (int64_t)(call_11_4);
        }
        loc_8c54c4:
        return x0;
        // 0x8c538c..0x8c5508: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x909100 (232 bytes, 58 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_909100(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        auto call_0_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_0_2) + 0xa) = *(__int128*)((char*)("AlmanacAlwaysShowNextLevel") + 0xa);
        *(__int128*)(call_0_2) = *(__int128*)("AlmanacAlwaysShowNextLevel");
        *(uint8_t*)((char*)(call_0_2) + 0x1a) = 0;
        auto call_0_3 = sub_75c7c0(call_0_1, sp);
        x19 = (int64_t)(arg0);
        if (((call_0_3) & 1) != 0) {
            x19 = 1;
            if (((local_0) & 1) != 0) goto loc_909198;
            goto loc_9091a0;
        }
        auto call_3_1 = sub_147d698();
        auto call_3_2 = sub_14800ec(call_3_1, arg0);
        x19 = (int64_t)(((int32_t)(call_3_2)));
        if (((local_0) & 1) != 0) {
            loc_909198:
            operator_delete@plt(local_10);
        }
        loc_9091a0:
        return (((int32_t)x19) & 1);
        // 0x909100..0x9091e8: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x90e2dc (20 bytes, 5 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_90e2dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b8));
        s0 = (float)(farg0);
        s1 = (float)(farg1);
        if (*(int64_t*)((char*)(x0) + 0x1b8) != 0) {
            *(float*)((char*)(x8) + 0xc8) = s0;
            *(float*)((char*)(x8) + 0xcc) = s1;
            *(int32_t*)((char*)(x8) + 0xd0) = ((int32_t)x1);
        }
        return x0;
        // 0x90e2dc..0x90e2f0: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9193b4 (908 bytes, 227 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9193b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_8 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)(arg0) = &vtable_PVZ2UIPlantXPDisplayer;
        *(int64_t*)((arg0 + 0xb8)) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        auto call_0_2 = operator_new@plt(0x1f0);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(call_0_2);
        x23 = (int64_t)(call_0_3);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_90ba24(x22, x23, 1);
        *(int64_t*)((char*)(arg0) + 0xd0) = x22;
        arg0->vfunc_11(x22);
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        x0 = (int64_t)(call_8_1);
        if (x22 != 0) {
            auto call_9_1 = sub_c6bb70();
            auto vcall_9_2 = x22->vfunc_4(call_9_1);
            x0 = (int64_t)(vcall_9_2);
            if (((x0) & 1) != 0) {
                auto call_10_1 = sub_5e7aa4(g_data_0x2573ed0);
                *(int64_t*)((char*)(arg0) + 0xd8) = call_10_1;
                x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                sub_c6f2f8(x22, /* sret_x8= */ &local_8);
                if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
                    *(int32_t*)((char*)(arg0) + 0x4) = 0;
                    *(uint8_t*)(arg0) = 0;
                } else {
                    *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xc8)) = 0;
                    *(int64_t*)((char*)(arg0) + 0xc0) = 0;
                }
                sub_5b5f6c(arg0, 0);
                *(int64_t*)((char*)(arg0) + 0x10) = local_18;
                *(__int128*)(arg0) = *(__int128*)(&local_8);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
                x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                *(int32_t*)((char*)(x23) + 0xdc) = ((int32_t)(*(int32_t*)((char*)(x22) + 0xcc)));
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
                x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                *(int32_t*)((char*)(x23) + 0xe0) = ((int32_t)(*(int32_t*)((char*)(x21) + 0xd0)));
                x0 = (int64_t)(call_25_1);
            }
        }
        return x0;
        // 0x9193b4..0x919740: 227 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 47 basic blocks (9 unwind)
    }

    // helper @ 0x919740 (112 bytes, 28 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_919740(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_147d6e4(arg0);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_90cf24(*(int64_t*)((char*)(arg0) + 0xd0), 1, 0, 0, 1, 2, 0);
            *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xd0)) + 0x190) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)));
            *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xd0)) + 0x188) = *(int64_t*)((char*)(arg1) + 0x18);
            *(__int128*)((*(int64_t*)((char*)(arg0) + 0xd0) + 376)) = *(__int128*)((char*)(arg1) + 0x8);
            *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xd0)) + 0x198) = *(int64_t*)((char*)(arg1) + 0x28);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x919740..0x9197b0: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9197b0 (268 bytes, 67 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9197b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xd0)) + 0xc0));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        if (*(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0xd0)) + 0xc0) != 0) {
            auto call_1_1 = sub_c6bb70();
            x22->vfunc_4(call_1_1);
        }
        auto call_2_1 = sub_9ddd5c(*(int64_t*)((char*)(x24) + 0x110), arg1);
        if (((call_2_1) & 1) == 0) {
            sub_5afa28(arg1, "idle", 4);
        }
        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xd0)) + 0xc0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        if (x21 != 0) {
            auto call_5_1 = sub_c6bb70();
            x21->vfunc_4(call_5_1);
        }
        *(__int128*)(&local_1c) = *(__int128*)((char*)(arg2) + 0x14);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        *(__int128*)(&local_10) = *(__int128*)((char*)(arg2) + 0x8);
        auto call_6_1 = sub_9dbce4(*(int64_t*)((char*)(x22) + 0x110), arg1, 0, &local_8);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x9197b0..0x9198bc: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x9198bc (132 bytes, 33 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9198bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_8(/* sret_x8= */ &local_8);
            *(int64_t*)((char*)(sret_x8) + 0x8) = local_10;
            d0 = (double)(simd_add_2s(*(double*)((char*)(arg0) + 0x44), *(double*)(&local_8))); // 0x919910
            *(double*)(sret_x8) = d0;
            x0 = (int64_t)(vcall_1_1);
        }
        return x0;
        // 0x9198bc..0x919940: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x919940 (192 bytes, 48 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_919940(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        double d8 = 0.0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        if (x20 != 0) {
            if (*(int64_t*)((char*)(x20) + 0x1b8) != 0) {
                x19 = (int64_t)(*(int64_t*)((char*)(x20) + 0xc0));
                if (x19 == 0) goto loc_919998;
                auto call_3_1 = sub_c6bb70();
                auto vcall_3_2 = x19->vfunc_4(call_3_1);
                x8 = (int64_t)(((((vcall_3_2) & 1) != 0) ? x19 : 0));
                goto loc_91999c;
            }
        }
        x0 = 0;
        loc_9199ec:
        return x0;
        loc_919998:
        x8 = 0;
        loc_91999c:
        auto call_6_1 = sub_909100((x8 + 8));
        auto call_6_2 = sub_a2c2e0(*(int64_t*)((char*)(x20) + 0x1b8));
        auto call_6_3 = sub_a2c49c(*(int64_t*)((char*)(x20) + 0x1b8));
        s0 = (float)(call_6_3);
        d8 = (double)(call_6_2);
        if ((((int32_t)(((int32_t)(call_6_1)))) & 1) != 0) {
            if (((int32_t)(((int32_t)(s8)))) >= ((int32_t)(((int32_t)(s0))))) goto loc_9199e8;
        }
        x0 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x20) + 0x1b8)) + 0xd0))) != 0));
        goto loc_9199ec;
        loc_9199e8:
        x0 = 1;
        goto loc_9199ec;
        // 0x919940..0x919a00: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x941964 (100 bytes, 25 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_941964(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xae0));
        if (x0 != 0) {
            x0->vfunc_16(0, 0);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_12(*(int64_t*)((char*)(arg0) + 0xae0));
            auto vcall_1_3 = arg0->vfunc_41(*(int64_t*)((char*)(arg0) + 0xae0));
            *(int64_t*)((char*)(arg0) + 0xae0) = 0;
            x0 = (int64_t)(vcall_1_3);
        }
        return x0;
        // 0x941964..0x9419c8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x962784 (460 bytes, 115 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_962784(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_2c = 0, local_8 = 0;
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a018) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x22 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5badac((x22 + 8), arg1);
        x21 = (int64_t)(call_2_1);
        if ((x22 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        auto call_5_1 = operator_new@plt(224);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        sub_9193b4(call_5_1, &local_8);
        *(int64_t*)((char*)(arg0) + 0x1d8) = call_5_1;
        RtWeakPtr_Reset_0x14d9154(&local_8);
        *(__int128*)(&local_2c) = *(__int128*)((char*)(arg2) + 0x14);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg2) + 0x8);
        sub_919740(*(int64_t*)((char*)(arg0) + 0x1d8), &local_18);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x1d8)))->vfunc_52(0, 0, *(int32_t*)((char*)(arg0) + 0x4c), *(int32_t*)((char*)(arg0) + 0x50));
        *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1d8)) + 0xd0)) + 0xe4) = 0xc1000000;
        arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x1d8));
        auto call_5_9 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_5_9);
        return x0;
        // 0x962784..0x962950: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0x962950 (772 bytes, 193 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_962950(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x23 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x24) + 0x18) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x23 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5badac((x23 + 8), arg1);
        x24 = (int64_t)(call_2_1);
        if ((x23 + 16) != x24) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x24 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        x23 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_9_2 = sub_c6dd5c(x23);
        if (((call_9_2) & 1) == 0) {
            x23 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto call_14_2 = sub_c6df9c(x23);
            if (((call_14_2) & 1) != 0) {
                x0 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
                if (x0 == 0) {
                    auto call_16_1 = operator_new@plt(144);
                    sub_147de88(call_16_1);
                    x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0x778));
                }
                auto call_17_1 = sub_147fc70(x0, arg1);
                x0 = (int64_t)(call_17_1);
                goto loc_962b30;
            }
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x0 == 0) {
            auto call_19_1 = operator_new@plt(144);
            sub_147de88(call_19_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0x778));
        }
        auto call_20_1 = sub_147f08c(x0, arg1);
        x0 = (int64_t)(call_20_1);
        loc_962b30:
        sub_90e2dc(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1d8)) + 0xd0), 0, ((float)((int32_t)x21)), ((float)((int32_t)x0)));
        int64_t prev_x21_21 = x21;
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(((float)((int32_t)x0)));
        s9 = (float)(((float)((int32_t)prev_x21_21)));
        if (x21 == 0) {
            auto call_22_1 = operator_new@plt(104);
            memset@plt(call_22_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_22_1;
            *(int64_t*)(call_22_1) = &vtable_TimeMgr;
            x21 = (int64_t)(call_22_1);
        }
        *(float*)((char*)(arg0) + 0x188) = s9;
        *(int32_t*)((char*)(arg0) + 0x184) = 0x7f7fffff;
        *(float*)((char*)(arg0) + 0x18c) = ((float)((int32_t)x19));
        *(int32_t*)((char*)(arg0) + 0x190) = 1;
        *(int32_t*)((char*)(arg0) + 0x180) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x24)));
        *(float*)((char*)(arg0) + 0x194) = s8;
        auto call_23_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_23_1);
        return x0;
        // 0x962950..0x962c54: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 36 basic blocks (6 unwind)
    }

    // helper @ 0x962c54 (336 bytes, 84 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_962c54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_1c = 0, local_4 = 0, local_8 = 0;
        *(__int128*)((arg0 + 428)) = *(__int128*)((char*)(arg4) + 0x14);
        *(__int128*)((char*)(arg0) + 0x1a0) = *(__int128*)((char*)(arg4) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x1c0) = *(int64_t*)((char*)(arg4) + 0x28);
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)((arg0 + 480));
        if (x23 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            sub_5afa28(x23, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d8));
        if (x0 != 0) {
            x0->vfunc_16(1, 1);
            arg0->vfunc_12(*(int64_t*)((char*)(arg0) + 0x1d8));
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d8));
            if (x0 != 0) {
                x0->vfunc_3();
                *(int64_t*)((char*)(arg0) + 0x1d8) = 0;
            }
        }
        *(__int128*)(&local_1c) = *(__int128*)((char*)(arg5) + 0x14);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = *(__int128*)((char*)(arg5) + 0x8);
        sub_962784(arg0, x23, &local_8);
        sub_962950(arg0, x23, ((int32_t)x21), ((int32_t)x20));
        local_4 = 1;
        auto call_5_3 = sub_962da4(arg0, &local_4);
        x0 = (int64_t)(call_5_3);
        return x0;
        // 0x962c54..0x962da4: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x962da4 (620 bytes, 155 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_962da4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_24 = 0, local_48 = 0, local_54 = 0, local_78 = 0, local_8 = 0, local_84 = 0, local_a0 = 0, local_b0 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 0xb8));
        x21 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((x0 + 0xb8)))) != ((int32_t)(*(int32_t*)(x21)))) {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
            if (x22 == 0) {
                auto call_2_1 = operator_new@plt(56);
                *(int64_t*)((char*)(x23) + 0xe0) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x10) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x30) = 0;
                *(int64_t*)(call_2_1) = &vtable_StateMachineTableBuilder;
                *(int64_t*)((char*)(call_2_1) + 0x8) = 0;
                *(int64_t*)((call_2_1 + 0x28)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x20) = (call_2_1 + 0x28);
                x22 = (int64_t)(call_2_1);
            }
            auto vcall_3_1 = arg0->vfunc_0();
            auto call_3_2 = sub_963384(x22, vcall_3_1);
            local_8 = (int64_t)(((int32_t)(*(int32_t*)((*(int64_t*)(call_3_2) + (*(int32_t*)(arg1) * 176))))));
            *(__int128*)(&local_24) = *(__int128*)((char*)((*(int64_t*)(call_3_2) + (*(int32_t*)(arg1) * 176))) + 0x1c);
            *(__int128*)(&local_18) = *(__int128*)((char*)((*(int64_t*)(call_3_2) + (*(int32_t*)(arg1) * 176))) + 0x10);
            *(__int128*)(&local_54) = *(__int128*)((char*)((*(int64_t*)(call_3_2) + (*(int32_t*)(arg1) * 176))) + 0x4c);
            *(__int128*)(&local_48) = *(__int128*)((char*)((*(int64_t*)(call_3_2) + (*(int32_t*)(arg1) * 176))) + 0x40);
            *(__int128*)(&local_84) = *(__int128*)((char*)((*(int64_t*)(call_3_2) + (*(int32_t*)(arg1) * 176))) + 0x7c);
            *(__int128*)(&local_78) = *(__int128*)((char*)((*(int64_t*)(call_3_2) + (*(int32_t*)(arg1) * 176))) + 0x70);
            local_b0 = 0;
            local_a0 = 0;
            x0 = (int64_t)(((char*)(&local_8) + 152));
            x8 = (int64_t)(*(int32_t*)(arg1));
            x9 = (int64_t)(*(int64_t*)(call_3_2));
            x10 = (int64_t)(((*(int64_t*)(call_3_2) + (*(int32_t*)(arg1) * 176)) + 0x98));
            if ((((int32_t)(*(uint8_t*)(((x9 + (x8 * 176)) + 0x98)))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x10) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x10);
            } else {
                int64_t prev_x8_5 = x8;
                x8 = (int64_t)((x9 + (x8 * 176)));
                x21 = (int64_t)(*(int64_t*)((char*)((x9 + (prev_x8_5 * 176))) + 0xa0));
                if ((uint64_t)(*(int64_t*)((char*)(x8) + 0xa0)) >= (uint64_t)(-16)) goto loc_962ff0;
                x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa8));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_a0 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_962f40;
                    goto loc_962f50;
                }
                auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_a0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_9_1);
                loc_962f40:
                memcpy@plt(x23, x22, x21);
                loc_962f50:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            auto call_12_1 = sub_963414(arg0, &local_8);
            x0 = (int64_t)(call_12_1);
            x20 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(arg0) + 0x168) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
            if (((local_a0) & 1) != 0) {
                auto call_15_1 = operator_delete@plt(local_b0);
                x0 = (int64_t)(call_15_1);
            }
        }
        return x0;
        loc_962ff0:
        throw_length_error_0x5ac64c();
        // 0x962da4..0x963010: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x963010 (108 bytes, 27 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_963010(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_4 = 0;
        *(__int128*)((arg0 + 428)) = *(__int128*)((char*)(arg1) + 0x14);
        *(__int128*)((char*)(arg0) + 0x1a0) = *(__int128*)((char*)(arg1) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x1c0) = *(int64_t*)((char*)(arg1) + 0x28);
        local_4 = 3;
        auto call_0_1 = sub_962da4(arg0, &local_4);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x963010..0x96307c: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x96307c (100 bytes, 25 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_96307c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        return x0;
        // 0x96307c..0x9630e0: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9630e0 (444 bytes, 111 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9630e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_c = 0;
        x0 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0xb8))) - 3)))) <= (uint64_t)(2)) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(fabsf((((TimeMgr*)(x20))->m_curTime - *(float*)((char*)(arg0) + 0x180))), 0.001f); // 0x96316c
            *(float*)((char*)(arg0) + 0x184) = ((TimeMgr*)(x20))->m_curTime;
            x0 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x190));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d8));
            s0 = (float)(*(float*)((char*)(arg0) + 0x180));
            s1 = (float)((((TimeMgr*)(x20))->m_curTime - *(float*)((char*)(arg0) + 0x180)));
            if (fabsf((((TimeMgr*)(x20))->m_curTime - s0)) < 0.001f) {
                loc_963178: // loop header
                if ((uint64_t)(((int32_t)x0)) <= (uint64_t)(14)) {
                    if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) != 0) goto loc_9631d8;
                }
                s0 = (float)(*(float*)((char*)(arg0) + 0x18c));
                goto loc_9631dc;
            }
            nzcv = arm64_fcmp_nzcv(((((TimeMgr*)(x20))->m_curTime - s0) / s1), 0.0f); // 0x9631a8
            s0 = (float)(((((TimeMgr*)(x20))->m_curTime - s0) / s1));
            if (s0 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x9631b4
                if (s0 >= 1.0f) goto loc_963178;
                auto call_9_1 = sub_7ca638();
                float fv9_2 = (*(float*)((char*)(arg0) + 0x188) + (call_9_1 * (*(float*)((char*)(arg0) + 0x18c) - *(float*)((char*)(arg0) + 0x188))));
                s0 = (float)(fv9_2);
                goto loc_9631dc;
            }
            loc_9631d8:
            s0 = (float)(*(float*)((char*)(arg0) + 0x188));
            loc_9631dc:
            sub_90e2dc(*(int64_t*)((char*)(x22) + 0xd0), 0, s0, *(float*)((char*)(arg0) + 0x194));
            local_10 = 0;
            local_10 = 8;
            local_20 = 0;
            local_28 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            sub_9197b0(*(int64_t*)((char*)(arg0) + 0x1d8), &local_10, &local_28);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            local_c = 6;
            auto call_13_1 = sub_962da4(arg0, &local_c);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0x9630e0..0x96329c: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x9632f8 (124 bytes, 31 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9632f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d8));
        if (x0 != 0) {
            auto call_1_1 = sub_9198bc(/* sret_x8= */ &local_8);
            *(int64_t*)((char*)(sret_x8) + 0x8) = local_10;
            d0 = (double)(simd_add_2s(*(double*)((char*)(arg0) + 0x44), *(double*)(&local_8))); // 0x963344
            *(double*)(sret_x8) = d0;
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x9632f8..0x963374: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x963374 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_963374(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d8));
        if (x0 != 0) {
            return sub_919940();
        }
        return x0;
        // 0x963374..0x963384: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x963384 (144 bytes, 36 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_963384(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        x9 = (int64_t)((arg0 + 0x28));
        x10 = (int64_t)(*(int64_t*)((arg0 + 0x28)));
        if (*(int64_t*)(x9) != 0) {
            x8 = (int64_t)(x9);
            do {
                x8 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(x10) + 0x20)) < (uint64_t)(arg1)) ? x8 : x10));
                x10 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x10) + 0x20)) < (uint64_t)(arg1)) ? (x10 + 8) : x10)));
            } while (x10 != 0);
            if (x8 != x9) {
                if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x20)) <= (uint64_t)(arg1)) goto loc_963404;
            }
        }
        if (*(int64_t*)((char*)(arg1) + 0x10) != 0) {
            auto call_6_1 = sub_963384(arg0);
            x0 = (int64_t)(call_6_1);
            if (x0 == 0) {
                loc_963408:
                return x0;
            }
            auto call_7_1 = sub_96211c(arg0, arg1);
            x0 = (int64_t)(call_7_1);
            goto loc_963408;
        }
        x0 = 0;
        goto loc_963408;
        loc_963404:
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_963408;
        // 0x963384..0x963414: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x963414 (256 bytes, 64 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_963414(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        x1 = (int64_t)(*(int32_t*)(arg1));
        x19 = (int64_t)(*(int32_t*)(arg0));
        if (((int32_t)(x19)) == ((int32_t)(x1))) {
            x0 = 0;
        } else {
            if ((((int32_t)x19) & (1ULL << 31)) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x80) == 0) {
                    if (*(int64_t*)((char*)(arg0) + 0x70) == 0) goto loc_963468;
                }
                ((RtObject*)((arg0 + 104)))->vfunc_18();
                x1 = (int64_t)(*(int32_t*)(arg1));
            }
            loc_963468:
            *(int32_t*)(arg0) = ((int32_t)x1);
            *(__int128*)((char*)(arg0) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
            *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)(arg0) + 0x4c) = *(__int128*)((char*)(arg1) + 0x4c);
            *(__int128*)((char*)(arg0) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)(arg0) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
            *(__int128*)((char*)(arg0) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
            *(__int128*)((char*)(arg0) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
            *(int64_t*)((char*)(arg0) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
            if (arg0 != arg1) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0xa8) : ((arg1 + 152) + 1));
                auto v7_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x98)) >> 1) : *(int64_t*)((char*)(arg1) + 0xa0));
                sub_5afa28((arg0 + 152), v7_1, v7_2);
            }
            if (*(int64_t*)((char*)(arg0) + 0x20) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x10) == 0) goto loc_963500;
            }
            ((RtObject*)((arg0 + 8)))->vfunc_6(((int32_t)x19));
            loc_963500:
            x0 = 1;
        }
        return x0;
        // 0x963414..0x963514: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x98fcc8 (3328 bytes, 832 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_98fcc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x25 = 0, x26 = 0;
        int64_t local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x20) + 0xe0) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)(call_1_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            x19 = (int64_t)(call_1_1);
        }
        if (*(int64_t*)(&g_data_0x2575228) == 0) {
            auto call_3_1 = sub_163a068();
            *(int64_t*)((char*)(x22) + 0x228) = call_3_1;
            auto call_3_2 = sub_14cba4c();
            call_3_1->vfunc_8("PVZ2UIPinataRewardDialog", call_3_2, g_data_0x98fc88);
            sub_98fcc8();
        }
        auto call_4_1 = sub_9909d0(x19);
        auto call_4_2 = operator_new@plt(48);
        *(__int128*)(call_4_2) = *(__int128*)("PINATAREWARDSTATE_WaitingToStart");
        *(__int128*)((char*)(call_4_2) + 0x10) = *(__int128*)((char*)("PINATAREWARDSTATE_WaitingToStart") + 0x10);
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bbdb50) /* rodata 0x1bbdb50: i32x4={736, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bb72b0) /* rodata 0x1bb72b0: i32x4={744, 0, 1, 0} */;
        *(uint8_t*)((char*)(call_4_2) + 0x20) = 0;
        local_28 = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)(&vtable_Sexy_Delegate1_PinataRewardState);
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(&local_28) + 0x70) = *(__int128*)(&g_data_0x1bbdb60) /* rodata 0x1bbdb60: i32x4={752, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), call_4_2, 32, /* sret_x8= */ &local_28);
        sub_990bac(call_4_1, 0, &local_28);
        x19 = (int64_t)(call_4_1);
        x20 = (int64_t)(call_4_2);
        x22 = (int64_t)(&local_28);
        x25 = (int64_t)(&vtable_Sexy_Delegate1_PinataRewardState);
        x26 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        operator_delete@plt(x20);
        auto call_6_2 = operator_new@plt(32);
        *(__int128*)(call_6_2) = *(__int128*)("PINATAREWARDSTATE_FadeIn");
        *(int64_t*)((char*)(call_6_2) + 0x10) = *(int64_t*)((char*)("PINATAREWARDSTATE_FadeIn") + 0x10);
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1ba57d0) /* rodata 0x1ba57d0: i32x4={760, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bad550) /* rodata 0x1bad550: i32x4={768, 0, 1, 0} */;
        local_28 = 1;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        *(uint8_t*)((char*)(call_6_2) + 0x18) = 0;
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bad560) /* rodata 0x1bad560: i32x4={776, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), call_6_2, 24, /* sret_x8= */ &local_28);
        sub_990bac(x19, 1, &local_28);
        x20 = (int64_t)(call_6_2);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        operator_delete@plt(x20);
        auto call_8_2 = operator_new@plt(48);
        local_28 = 2;
        *(__int128*)(call_8_2) = *(__int128*)("PINATAREWARDSTATE_WaitForPinataTouch");
        *(__int128*)((char*)(call_8_2) + 0x10) = *(__int128*)((char*)("PINATAREWARDSTATE_WaitForPinataTouch") + 0x10);
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bad570) /* rodata 0x1bad570: i32x4={784, 0, 1, 0} */;
        *(int32_t*)((char*)(call_8_2) + 0x20) = 0x6863756f;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bad580) /* rodata 0x1bad580: i32x4={792, 0, 1, 0} */;
        *(uint8_t*)((char*)(call_8_2) + 0x24) = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bad590) /* rodata 0x1bad590: i32x4={800, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), call_8_2, 36);
        sub_990bac(x19, 2, &local_28);
        x20 = (int64_t)(call_8_2);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        operator_delete@plt(x20);
        auto call_10_2 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_10_2) + 0x1f) = 0;
        *(__int128*)((char*)(call_10_2) + 0xf) = *(__int128*)((char*)("PINATAREWARDSTATE_PinataOpening") + 0xf);
        local_28 = 3;
        *(__int128*)(call_10_2) = *(__int128*)("PINATAREWARDSTATE_PinataOpening");
        local_48 = 0;
        local_50 = 1;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bad5a0) /* rodata 0x1bad5a0: i32x4={808, 0, 1, 0} */;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bad5b0) /* rodata 0x1bad5b0: i32x4={816, 0, 1, 0} */;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bad5c0) /* rodata 0x1bad5c0: i32x4={824, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), call_10_2, 31, /* sret_x8= */ &local_28);
        sub_990bac(x19, 3, &local_28);
        x20 = (int64_t)(call_10_2);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        operator_delete@plt(x20);
        auto call_12_2 = operator_new@plt(48);
        local_28 = 4;
        *(int64_t*)((char*)(call_12_2) + 0x1f) = *(int64_t*)((char*)("PINATAREWARDSTATE_WaitForPrizePileTouch") + 0x1f);
        *(__int128*)(call_12_2) = *(__int128*)("PINATAREWARDSTATE_WaitForPrizePileTouch");
        *(__int128*)((char*)(call_12_2) + 0x10) = *(__int128*)((char*)("PINATAREWARDSTATE_WaitForPrizePileTouch") + 0x10);
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bad5d0) /* rodata 0x1bad5d0: i32x4={832, 0, 1, 0} */;
        *(uint8_t*)((char*)(call_12_2) + 0x27) = 0;
        local_48 = 0;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bad5e0) /* rodata 0x1bad5e0: i32x4={840, 0, 1, 0} */;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bad5f0) /* rodata 0x1bad5f0: i32x4={848, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), call_12_2, 39, /* sret_x8= */ &local_28);
        sub_990bac(x19, 4, &local_28);
        x20 = (int64_t)(call_12_2);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        operator_delete@plt(x20);
        auto call_14_2 = operator_new@plt(48);
        local_28 = 5;
        *(__int128*)(call_14_2) = *(__int128*)("PINATAREWARDSTATE_ShowCurrencyPrizes");
        *(__int128*)((char*)(call_14_2) + 0x10) = *(__int128*)((char*)("PINATAREWARDSTATE_ShowCurrencyPrizes") + 0x10);
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1ba7fb0) /* rodata 0x1ba7fb0: i32x4={856, 0, 1, 0} */;
        *(int32_t*)((char*)(call_14_2) + 0x20) = 0x73657a69;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1ba7fc0) /* rodata 0x1ba7fc0: i32x4={864, 0, 1, 0} */;
        *(uint8_t*)((char*)(call_14_2) + 0x24) = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1ba7fd0) /* rodata 0x1ba7fd0: i32x4={872, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), call_14_2, 36);
        sub_990bac(x19, 5, &local_28);
        x20 = (int64_t)(call_14_2);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        operator_delete@plt(x20);
        auto call_16_2 = operator_new@plt(48);
        local_28 = 6;
        *(__int128*)(call_16_2) = *(__int128*)("PINATAREWARDSTATE_ShowOtherPrizes");
        *(__int128*)((char*)(call_16_2) + 0x10) = *(__int128*)((char*)("PINATAREWARDSTATE_ShowOtherPrizes") + 0x10);
        *(uint8_t*)((char*)(call_16_2) + 0x20) = 115;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1ba7f80) /* rodata 0x1ba7f80: i32x4={880, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1ba7f90) /* rodata 0x1ba7f90: i32x4={888, 0, 1, 0} */;
        *(uint8_t*)((char*)(call_16_2) + 0x21) = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1ba7fa0) /* rodata 0x1ba7fa0: i32x4={896, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), call_16_2, 33);
        sub_990bac(x19, 6, &local_28);
        x20 = (int64_t)(call_16_2);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        operator_delete@plt(x20);
        auto call_18_2 = operator_new@plt(48);
        *(__int128*)((char*)(call_18_2) + 0x19) = *(__int128*)((char*)("PINATAREWARDSTATE_WaitForGatherPrizeTouch") + 0x19);
        local_28 = 7;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1ba7ec0) /* rodata 0x1ba7ec0: i32x4={904, 0, 1, 0} */;
        *(__int128*)(call_18_2) = *(__int128*)("PINATAREWARDSTATE_WaitForGatherPrizeTouch");
        *(__int128*)((char*)(call_18_2) + 0x10) = *(__int128*)((char*)("PINATAREWARDSTATE_WaitForGatherPrizeTouch") + 0x10);
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1ba7ed0) /* rodata 0x1ba7ed0: i32x4={912, 0, 1, 0} */;
        *(uint8_t*)((char*)(call_18_2) + 0x29) = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1ba7ee0) /* rodata 0x1ba7ee0: i32x4={920, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), call_18_2, 41, /* sret_x8= */ &local_28);
        sub_990bac(x19, 7, &local_28);
        x20 = (int64_t)(call_18_2);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        operator_delete@plt(x20);
        auto call_20_2 = operator_new@plt(48);
        local_28 = 8;
        *(int64_t*)((char*)(call_20_2) + 0x1d) = *(int64_t*)((char*)("PINATAREWARDSTATE_CharacterSheetEnter") + 0x1d);
        *(__int128*)(call_20_2) = *(__int128*)("PINATAREWARDSTATE_CharacterSheetEnter");
        *(__int128*)((char*)(call_20_2) + 0x10) = *(__int128*)((char*)("PINATAREWARDSTATE_CharacterSheetEnter") + 0x10);
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1ba7ef0) /* rodata 0x1ba7ef0: i32x4={928, 0, 1, 0} */;
        *(uint8_t*)((char*)(call_20_2) + 0x25) = 0;
        local_48 = 0;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1ba7f00) /* rodata 0x1ba7f00: i32x4={936, 0, 1, 0} */;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1ba7f10) /* rodata 0x1ba7f10: i32x4={944, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), call_20_2, 37, /* sret_x8= */ &local_28);
        sub_990bac(x19, 8, &local_28);
        x20 = (int64_t)(call_20_2);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        operator_delete@plt(x20);
        auto call_22_2 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_22_2) + 0x1c) = 0;
        *(__int128*)((char*)(call_22_2) + 0xc) = *(__int128*)((char*)("PINATAREWARDSTATE_MovePrizes") + 0xc);
        local_28 = 9;
        *(__int128*)(call_22_2) = *(__int128*)("PINATAREWARDSTATE_MovePrizes");
        local_48 = 0;
        local_50 = 1;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1ba7f50) /* rodata 0x1ba7f50: i32x4={952, 0, 1, 0} */;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1ba7f60) /* rodata 0x1ba7f60: i32x4={960, 0, 1, 0} */;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1ba7f70) /* rodata 0x1ba7f70: i32x4={968, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), call_22_2, 28, /* sret_x8= */ &local_28);
        sub_990bac(x19, 9, &local_28);
        x20 = (int64_t)(call_22_2);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        operator_delete@plt(x20);
        auto call_24_2 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_24_2) + 0x1e) = 0;
        *(__int128*)((char*)(call_24_2) + 0xe) = *(__int128*)((char*)("PINATAREWARDSTATE_GatherPrizes") + 0xe);
        local_28 = 10;
        *(__int128*)(call_24_2) = *(__int128*)("PINATAREWARDSTATE_GatherPrizes");
        local_48 = 0;
        local_50 = 1;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1ba7f20) /* rodata 0x1ba7f20: i32x4={976, 0, 1, 0} */;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1ba7f30) /* rodata 0x1ba7f30: i32x4={984, 0, 1, 0} */;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1ba7f40) /* rodata 0x1ba7f40: i32x4={992, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), call_24_2, 30, /* sret_x8= */ &local_28);
        sub_990bac(x19, 10, &local_28);
        x20 = (int64_t)(call_24_2);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        operator_delete@plt(x20);
        auto call_26_2 = operator_new@plt(48);
        local_28 = 11;
        *(__int128*)(call_26_2) = *(__int128*)("PINATAREWARDSTATE_CharacterSheetExit");
        *(__int128*)((char*)(call_26_2) + 0x10) = *(__int128*)((char*)("PINATAREWARDSTATE_CharacterSheetExit") + 0x10);
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bbef60) /* rodata 0x1bbef60: i32x4={1000, 0, 1, 0} */;
        *(int32_t*)((char*)(call_26_2) + 0x20) = 0x74697845;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bbef70) /* rodata 0x1bbef70: i32x4={1008, 0, 1, 0} */;
        *(uint8_t*)((char*)(call_26_2) + 0x24) = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bbef80) /* rodata 0x1bbef80: i32x4={1016, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), call_26_2, 36);
        sub_990bac(x19, 11, &local_28);
        x20 = (int64_t)(call_26_2);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        operator_delete@plt(x20);
        auto call_28_2 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_28_2) + 0x19) = 0;
        *(__int128*)((char*)(call_28_2) + 0x9) = *(__int128*)((char*)("PINATAREWARDSTATE_FadeOut") + 0x9);
        local_28 = 12;
        *(__int128*)(call_28_2) = *(__int128*)("PINATAREWARDSTATE_FadeOut");
        local_48 = 0;
        local_50 = 1;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bbb670) /* rodata 0x1bbb670: i32x4={1024, 0, 1, 0} */;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bbef90) /* rodata 0x1bbef90: i32x4={1032, 0, 1, 0} */;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bbefa0) /* rodata 0x1bbefa0: i32x4={1040, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), call_28_2, 25, /* sret_x8= */ &local_28);
        sub_990bac(x19, 12, &local_28);
        x20 = (int64_t)(call_28_2);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        operator_delete@plt(x20);
        local_28 = 13;
        std::string sso_10 = "PINATAREWARDSTATE_DONE";
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bbefb0) /* rodata 0x1bbefb0: i32x4={1048, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bbefc0) /* rodata 0x1bbefc0: i32x4={1056, 0, 1, 0} */;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bbefd0) /* rodata 0x1bbefd0: i32x4={1064, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 22);
        auto call_30_3 = sub_990bac(x19, 13, &local_28);
        x0 = (int64_t)(call_30_3);
        if (((local_c0) & 1) != 0) {
            auto call_31_1 = operator_delete@plt(local_d0);
            x0 = (int64_t)(call_31_1);
        }
        return x0;
        // 0x98fcc8..0x9909c8: 832 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 57 stack-frame save/restore/adjust; 71 basic blocks (26 unwind)
    }

    // helper @ 0x9909d0 (476 bytes, 119 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_9909d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = operator_new@plt(24);
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x20) + 0x18))) {
            *(int64_t*)(x8) = x19;
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        } else {
            sub_5c31cc((arg0 + 8), sp);
        }
        x24 = (int64_t)((arg0 + 0x28));
        x25 = (int64_t)(*(int64_t*)((arg0 + 0x28)));
        if (*(int64_t*)(x24) != 0) {
            x24 = (int64_t)((arg0 + 40));
            loc_990a60: // loop header
            if ((uint64_t)(*(int64_t*)((char*)(x25) + 0x20)) > (uint64_t)(x21)) {
                x8 = (int64_t)(*(int64_t*)(x25));
                if (x8 != 0) goto loc_990a58;
                goto loc_990ad0;
            }
            if ((nzcv & 2u) != 0u) goto loc_990a94;
            x8 = (int64_t)(*(int64_t*)((x25 + 0x8)));
            x24 = (int64_t)((x25 + 0x8));
            if (x8 == 0) goto loc_990a94;
            x25 = (int64_t)(x8);
            goto loc_990a60;
        }
        x25 = (int64_t)(x24);
        loc_990a94:
        x22 = (int64_t)(*(int64_t*)(x24));
        if (x22 == 0) {
            loc_990a9c: // loop header
            auto call_14_1 = operator_new@plt(48);
            *(int64_t*)((char*)(call_14_1) + 0x20) = x21;
            *(int64_t*)((char*)(call_14_1) + 0x28) = 0;
            *(int64_t*)(call_14_1) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x10) = x25;
            *(int64_t*)(x24) = call_14_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x20) + 0x20)));
            x22 = (int64_t)(call_14_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(x20) + 0x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(x20) + 0x28));
            *(int64_t*)((char*)(x20) + 0x30) = (*(int64_t*)((char*)(x20) + 0x30) + 1);
        }
        loc_990af8:
        *(int64_t*)((char*)(x22) + 0x28) = x19;
        x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        if (x22 != 0) {
            loc_990b04: // loop header
            auto call_21_1 = sub_995e74(x20, x22);
            x21 = (int64_t)(call_21_1);
            if (x21 == 0) {
                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x22 != 0) goto loc_990b04;
                goto loc_990b78;
            }
            x8 = (int64_t)(*(int64_t*)(x21));
            if (*(int64_t*)((char*)(x21) + 0x8) != x8) {
                x20 = 0;
                x22 = 0;
                x24 = 0x2e8ba2e8ba2e8ba3;
                do {
                    sub_990bac(x19, ((int32_t)x20), (x8 + x22));
                    x8 = (int64_t)(*(int64_t*)(x21));
                    x20 = (int64_t)((x20 + 1));
                    x22 = (int64_t)((x22 + 176));
                } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0x8) - x8)) >> 4) * x24)) > (uint64_t)(x20));
            }
        }
        loc_990b78:
        return x19;
        loc_990a58: // loop header
        x24 = (int64_t)(x25);
        x25 = (int64_t)(x8);
        goto loc_990a60;
        loc_990ad0:
        x22 = (int64_t)(*(int64_t*)(x25));
        x24 = (int64_t)(x25);
        if (x22 == 0) {
            goto loc_990a9c;
        }
        goto loc_990af8;
        // 0x9909d0..0x990bac: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0x990bac (372 bytes, 93 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_990bac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_DelegateBase;
            *(int32_t*)(x24) = ((int32_t)(*(int32_t*)(x2)));
            *(__int128*)((char*)(x24) + 0x1c) = *(__int128*)((char*)(x2) + 0x1c);
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_Delegate1_PinataRewardState;
            *(__int128*)((char*)(x24) + 0x10) = *(__int128*)((char*)(x2) + 0x10);
            *(int64_t*)((char*)(x24) + 0x30) = *(int64_t*)((char*)(x2) + 0x30);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x4c) = *(__int128*)((char*)(x2) + 0x4c);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)(x24) + 0x40) = *(__int128*)((char*)(x2) + 0x40);
            *(int64_t*)((char*)(x24) + 0x60) = *(int64_t*)((char*)(x2) + 0x60);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x7c) = *(__int128*)((char*)(x2) + 0x7c);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_Delegate1_PinataRewardState;
            *(__int128*)((char*)(x24) + 0x70) = *(__int128*)((char*)(x2) + 0x70);
            *(int64_t*)((x24 + 0x98)) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x8) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x10) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) - 0x8) = *(int64_t*)((char*)(x2) + 0x90);
            x8 = (int64_t)((x2 + 0x98));
            x20 = (int64_t)((x24 + 0x98));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_990c9c;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
            goto loc_990cf8;
        }
        return sub_998230(arg0, x2);
        loc_990c9c:
        x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa0));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_990ce4;
                goto loc_990cf4;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x24) + 0xa0) = x21;
            *(int64_t*)((char*)(x24) + 0xa8) = call_8_1;
            *(int64_t*)((char*)(x24) + 0x98) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_8_1);
            loc_990ce4:
            auto call_9_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_9_1);
            loc_990cf4:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_990cf8:
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 176);
            return x0;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x990bac..0x990d20: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x990e70 (68 bytes, 17 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_990e70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0x990e70..0x990eb4: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x990eb4 (68 bytes, 17 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_990eb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x20))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x30));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x18));
        // 0x990eb4..0x990ef8: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x990ef8 (136 bytes, 34 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_990ef8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_990f68;
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x28))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x18));
                }
                x22 = (int64_t)((x21 - 72));
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x40))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x30));
                }
                x21 = (int64_t)(x22);
            } while (x20 != x21);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_990f6c;
        }
        return x0;
        loc_990f68:
        x0 = (int64_t)(x20);
        loc_990f6c:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x990ef8..0x990f80: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x990f80 (116 bytes, 29 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_990f80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x80) = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x68) = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x50) = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x38) = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x20) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x990f80..0x990ff4: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x990ff4 (20 bytes, 5 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_990ff4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x98))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0xa8));
        // 0x990ff4..0x991008: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x993090 (616 bytes, 154 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    auto sub_993090(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_24 = 0, local_48 = 0, local_54 = 0, local_78 = 0, local_8 = 0, local_84 = 0, local_a0 = 0, local_b0 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)((this + 0xb8));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((x0 + 0xb8)))) != ((int32_t)(x21))) {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
            if (x22 == 0) {
                auto call_2_1 = operator_new@plt(56);
                *(int64_t*)((char*)(x23) + 0xe0) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x10) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x30) = 0;
                *(int64_t*)(call_2_1) = &vtable_StateMachineTableBuilder;
                *(int64_t*)((char*)(call_2_1) + 0x8) = 0;
                *(int64_t*)((call_2_1 + 0x28)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x20) = (call_2_1 + 0x28);
                x22 = (int64_t)(call_2_1);
            }
            auto vcall_3_1 = this->vfunc_0() /* PVZ2UIPinataRewardDialog::vfunc_0 */;
            auto call_3_2 = sub_995e74(x22, vcall_3_1);
            local_8 = (int64_t)(((int32_t)(*(int32_t*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))))));
            double fv3_3 = *(__int128*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x1c);
            *(__int128*)(&local_24) = fv3_3;
            double fv3_4 = *(__int128*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x10);
            *(__int128*)(&local_18) = fv3_4;
            auto v3_5 = *(int64_t*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x30);
            double fv3_6 = *(__int128*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x4c);
            *(__int128*)(&local_54) = fv3_6;
            double fv3_7 = *(__int128*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x40);
            *(__int128*)(&local_48) = fv3_7;
            auto v3_8 = *(int64_t*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x60);
            double fv3_9 = *(__int128*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x7c);
            *(__int128*)(&local_84) = fv3_9;
            double fv3_10 = *(__int128*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x70);
            *(__int128*)(&local_78) = fv3_10;
            auto v3_11 = *(int64_t*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x90);
            local_b0 = 0;
            local_a0 = 0;
            auto v3_12 = *(uint8_t*)(((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176))) + 0x98));
            x0 = (int64_t)(((char*)(&local_8) + 152));
            x8 = (int64_t)(*(int64_t*)(call_3_2));
            x9 = (int64_t)(((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176))) + 0x98));
            if (((v3_12) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x9);
            } else {
                int64_t prev_x8_5 = x8;
                x8 = (int64_t)((x8 + (((int32_t)(x21)) * 176)));
                x21 = (int64_t)(*(int64_t*)((char*)((prev_x8_5 + (((int32_t)(x21)) * 176))) + 0xa0));
                if ((uint64_t)(*(int64_t*)((char*)(x8) + 0xa0)) >= (uint64_t)(-16)) goto loc_9932d8;
                x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa8));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_a0 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_993228;
                    goto loc_993238;
                }
                auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_a0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_9_1);
                loc_993228:
                memcpy@plt(x23, x22, x21);
                loc_993238:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            auto call_12_1 = sub_995f04(this, &local_8);
            x0 = (int64_t)(call_12_1);
            x20 = (int64_t)TimeMgr::GetInstance();
            this->i32_168 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
            if (((local_a0) & 1) != 0) {
                auto call_15_1 = operator_delete@plt(local_b0);
                x0 = (int64_t)(call_15_1);
            }
        }
        return x0;
        loc_9932d8:
        throw_length_error_0x5ac64c();
        // 0x993090..0x9932f8: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x99342c (796 bytes, 199 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    auto sub_99342c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        x0 = (int64_t)(this->ptr_328);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_328 = 0;
        }
        local_20 = 0;
        local_28 = 0;
        sub_993748(this, /* sret_x8= */ sp);
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        auto call_6_2 = sub_9d8dac();
        auto call_6_3 = sub_9da144(x20, call_6_2);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x20 = (int64_t)(call_6_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x20->vfunc_16(&local_20);
        auto v8_2 = ((((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(local_28))))) >= 0) ? ((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(local_28))))) : (((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(local_28))))) + 1));
        auto call_8_3 = sub_6d0e74(*(int64_t*)(0x25a4618), -75);
        auto call_8_4 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)(((((int32_t)(this->i32_248)) == 11) ? 30 : 70))));
        auto call_8_5 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)(((((int32_t)(this->i32_248)) == 11) ? 60 : 20))));
        auto v8_6 = (((int32_t)((((int32_t)(call_8_4)) + ((int32_t)(*(int32_t*)((char*)(this->ptr_308) + 0x48)))))) + ((int32_t)(call_8_5)));
        auto call_8_7 = operator_new@plt(240);
        local_0 = (int64_t)(((int32_t)((((int32_t)(call_8_3)) + ((int32_t)(((int32_t)(v8_2))) >> 1)))));
        local_8 = (int64_t)(local_28);
        sub_a288b0(call_8_7, sp, x20);
        this->ptr_328 = call_8_7;
        call_8_7->vfunc_18(1);
        *(uint8_t*)((char*)(this->ptr_328) + 0x65) = 0;
        sub_a28a0c(this->ptr_328, x20);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x22 = 1;
        if (x20 == 0) {
            auto call_9_1 = operator_new@plt(104);
            memset@plt(call_9_1, 0, 104);
            *(int64_t*)((char*)(x21) + 0x10) = call_9_1;
            *(int64_t*)(call_9_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_9_1);
        }
        this->i32_2d4 = ((int32_t)(*(int32_t*)((char*)(x20) + 0x24)));
        auto call_10_1 = sub_a28e6c(this->ptr_328, 0);
        local_0 = 0;
        local_8 = 0;
        local_0 = 8;
        local_10 = 0;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x9932fc);
        local_38 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_10_2 = sub_9dbce4(call_10_1, sp, 0, &local_38);
        x0 = (int64_t)(call_10_2);
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x99342c..0x993748: 199 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (5 unwind)
    }

    // helper @ 0x993748 (528 bytes, 132 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_993748(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x248))) - 11));
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x248))) - 11)))) <= (uint64_t)(18)) {
            switch (((uint32_t)(((int32_t)(*(int32_t*)((char*)(g_data_0x1bbefe0) + (x9 << 2))))))) { // jump table @ 0x1bbefe0
                case 0: goto loc_9937d8;
                case 1: goto loc_993810;
                case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: goto loc_9937cc;
                case 16: goto loc_993848;
                case 17: case 18: goto loc_993794;
                default: goto loc_9937cc;
            }
            loc_9937d8:
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x280))) > 1000) goto loc_993880;
            auto v7_1 = (((((int32_t)(*(uint8_t*)(g_data_0x2575110))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x2575110) + 0x10) : (g_data_0x2575110 + 1));
            auto v7_2 = (((((int32_t)(*(uint8_t*)(g_data_0x2575110))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x2575110)) >> 1) : *(int64_t*)((char*)(g_data_0x2575110) + 0x8));
            auto call_7_3 = sub_5afa28(sp, v7_1, v7_2);
            x0 = (int64_t)(call_7_3);
            goto loc_993794;
        }
        loc_9937cc:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        goto loc_9937ac;
        loc_993794: // loop header
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_10;
        *(__int128*)(sret_x8) = *(__int128*)(&local_0);
        loc_9937ac: // loop header
        return x0;
        loc_993810:
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x280))) <= 10) {
            auto v9_1 = (((((int32_t)(*(uint8_t*)(g_data_0x2575150))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x2575150) + 0x10) : (g_data_0x2575150 + 1));
            auto v9_2 = (((((int32_t)(*(uint8_t*)(g_data_0x2575150))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x2575150)) >> 1) : *(int64_t*)((char*)(g_data_0x2575150) + 0x8));
            auto call_9_3 = sub_5afa28(sp, v9_1, v9_2);
            x0 = (int64_t)(call_9_3);
            goto loc_993794;
        }
        auto v13_1 = (((((int32_t)(*(uint8_t*)(g_data_0x2575170))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x2575170) + 0x10) : (g_data_0x2575170 + 1));
        auto v13_2 = (((((int32_t)(*(uint8_t*)(g_data_0x2575170))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x2575170)) >> 1) : *(int64_t*)((char*)(g_data_0x2575170) + 0x8));
        auto call_13_3 = sub_5afa28(sp, v13_1, v13_2);
        x0 = (int64_t)(call_13_3);
        goto loc_993794;
        loc_993848:
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x280));
        if (((int32_t)(x8)) <= 2) {
            auto v11_1 = (((((int32_t)(*(uint8_t*)(g_data_0x2575190))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x2575190) + 0x10) : (g_data_0x2575190 + 1));
            auto v11_2 = (((((int32_t)(*(uint8_t*)(g_data_0x2575190))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x2575190)) >> 1) : *(int64_t*)((char*)(g_data_0x2575190) + 0x8));
            auto call_11_3 = sub_5afa28(sp, v11_1, v11_2);
            x0 = (int64_t)(call_11_3);
            goto loc_993794;
        }
        if (((int32_t)x8) <= 10) {
            auto v15_1 = (((((int32_t)(*(uint8_t*)(g_data_0x25751b0))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x25751b0) + 0x10) : (g_data_0x25751b0 + 1));
            auto v15_2 = (((((int32_t)(*(uint8_t*)(g_data_0x25751b0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x25751b0)) >> 1) : *(int64_t*)((char*)(g_data_0x25751b0) + 0x8));
            auto call_15_3 = sub_5afa28(sp, v15_1, v15_2);
            x0 = (int64_t)(call_15_3);
            goto loc_993794;
        }
        auto v16_1 = (((((int32_t)(*(uint8_t*)(g_data_0x25751d0))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x25751d0) + 0x10) : (g_data_0x25751d0 + 1));
        auto v16_2 = (((((int32_t)(*(uint8_t*)(g_data_0x25751d0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x25751d0)) >> 1) : *(int64_t*)((char*)(g_data_0x25751d0) + 0x8));
        auto call_16_3 = sub_5afa28(sp, v16_1, v16_2);
        x0 = (int64_t)(call_16_3);
        goto loc_993794;
        loc_993880:
        auto v12_1 = (((((int32_t)(*(uint8_t*)(g_data_0x2575130))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x2575130) + 0x10) : (g_data_0x2575130 + 1));
        auto v12_2 = (((((int32_t)(*(uint8_t*)(g_data_0x2575130))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x2575130)) >> 1) : *(int64_t*)((char*)(g_data_0x2575130) + 0x8));
        auto call_12_3 = sub_5afa28(sp, v12_1, v12_2);
        x0 = (int64_t)(call_12_3);
        goto loc_993794;
        // 0x993748..0x993958: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x993a34 (508 bytes, 127 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    auto sub_993a34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0;
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 300);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 56);
        auto v0_3 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4))) - ((int32_t)(((int32_t)(call_0_1))))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4))) - ((int32_t)(((int32_t)(call_0_1))))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4))) - ((int32_t)(((int32_t)(call_0_1))))))) + 1));
        x20 = (int64_t)(((int32_t)(call_0_1)));
        x21 = (int64_t)(((int32_t)(call_0_2)));
        x22 = (int64_t)(arg1);
        x25 = 0x2593760;
        x26 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf8));
        x27 = (int64_t)(v0_3);
        if (this->ptr_310 == 0) {
            auto call_1_1 = operator_new@plt(208);
            sub_1650e44();
            this->ptr_310 = call_1_1;
            this->vfunc_11(call_1_1) /* Sexy::WidgetContainer::vfunc_11 */;
        }
        auto call_2_1 = sub_78dc64(*(int64_t*)(0x25759a8));
        local_30 = 0;
        local_20 = 0;
        x23 = (int64_t)(call_2_1);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(arg1);
        } else {
            sub_5b5b84(&local_20, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
        }
        sub_153bc90(&local_10, 1);
        auto call_5_2 = sub_16b8cc4(x23, &local_20, 1, 1, &local_10, 0.0f, 0.0f, ((float)((int32_t)x20)), ((float)((int32_t)x21)));
        x22 = (int64_t)(call_5_2);
        x23 = (int64_t)((((int32_t)x26) - ((int32_t)x21)));
        x27 = (int64_t)(((int32_t)(((int32_t)x27)) >> 1));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sub_1650f00(this->ptr_310, x22);
        auto vcall_7_2 = ((RtObject*)(*(int64_t*)(x25)))->vfunc_72();
        ((RtObject*)(this->ptr_310))->vfunc_53(sp);
        *(uint8_t*)((char*)(this->ptr_310) + 0x65) = 0;
        auto vcall_7_4 = ((RtObject*)(this->ptr_310))->vfunc_44(0);
        x0 = (int64_t)(vcall_7_4);
        return x0;
        // 0x993a34..0x993c30: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x993cf4 (856 bytes, 214 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    auto sub_993cf4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_44 = 0, local_c = 0;
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 300);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 56);
        x20 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(arg1);
        x25 = (int64_t)(__tp_idr_el0());
        x26 = 0x25a4618;
        x28 = (int64_t)(((int32_t)(call_0_2)));
        if (((int32_t)(this->i32_248)) == 24) {
            x0 = (int64_t)(this->ptr_320);
            if (x0 == 0) goto loc_993e3c;
            x0->vfunc_26(/* sret_x8= */ &local_38);
            auto call_2_2 = sub_6d0e74(*(int64_t*)(x26), -120);
            auto v2_3 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(this->ptr_320) + 0x4c))) + ((int32_t)(local_38))))) + ((int32_t)(call_2_2)));
            ((RtObject*)(this->ptr_320))->vfunc_26(/* sret_x8= */ &local_38);
            x8 = (int64_t)(this->ptr_320);
            x9 = (int64_t)(local_3c);
            x24 = (int64_t)(v2_3);
            goto loc_993e28;
        }
        x0 = (int64_t)(this->ptr_328);
        if (x0 != 0) {
            x0->vfunc_26(/* sret_x8= */ &local_38);
            auto call_4_2 = sub_6d0e74(*(int64_t*)(x26), 25);
            auto v4_3 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(this->ptr_328) + 0x4c))) + ((int32_t)(local_38))))) + ((int32_t)(call_4_2)));
            ((RtObject*)(this->ptr_328))->vfunc_26(/* sret_x8= */ &local_38);
            x8 = (int64_t)(this->ptr_328);
            x9 = (int64_t)(local_3c);
            x24 = (int64_t)(v4_3);
            loc_993e28:
            auto v5_1 = ((((int32_t)(*(int32_t*)((char*)(x8) + 0x50))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(x8) + 0x50))) : (((int32_t)(*(int32_t*)((char*)(x8) + 0x50))) + 1));
            x23 = (int64_t)((((int32_t)x9) + ((int32_t)(((int32_t)(v5_1))) >> 1)));
            goto loc_993eec;
        }
        loc_993e3c:
        x0 = (int64_t)(this->ptr_308);
        if (x0 != 0) {
            x0->vfunc_8(/* sret_x8= */ &local_38);
            auto v7_2 = ((((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(local_40))))) >= 0) ? ((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(local_40))))) : (((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(local_40))))) + 1));
            local_c = (int64_t)(((int32_t)(v7_2)));
            auto call_7_3 = sub_6d0e74(*(int64_t*)(x26), -75);
            auto call_7_4 = sub_6d0e74(*(int64_t*)(x26), ((int32_t)(((((int32_t)(this->i32_248)) == 11) ? 30 : 70))));
            auto v7_5 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(this->ptr_308) + 0x48))) - ((int32_t)(local_44))))) + ((int32_t)(call_7_4)));
            auto call_7_6 = sub_6d0e74(*(int64_t*)(x26), 0);
            auto v7_7 = (((int32_t)((((int32_t)(local_40)) + ((int32_t)(((int32_t)(local_c))) >> 1)))) + ((int32_t)(((int32_t)(call_7_3)))));
            x20 = (int64_t)(((int32_t)x20));
            x23 = (int64_t)(v7_5);
            x24 = (int64_t)((((int32_t)(v7_7)) + ((int32_t)(call_7_6))));
            loc_993eec:
            auto call_8_1 = sub_6d0e74();
            x26 = (int64_t)((((int32_t)x23) + ((int32_t)(call_8_1))));
            if (this->ptr_340 == 0) {
                auto call_9_1 = operator_new@plt(208);
                sub_1650e44();
                this->ptr_340 = call_9_1;
                this->vfunc_11(call_9_1) /* Sexy::WidgetContainer::vfunc_11 */;
            }
            auto call_10_1 = sub_78dc64(*(int64_t*)(0x25759a8));
            local_30 = 0;
            local_20 = 0;
            x23 = (int64_t)(call_10_1);
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                local_30 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)(arg1);
            } else {
                sub_5b5b84(&local_20, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
            }
            sub_153bc90(&local_10, 1);
            auto call_13_2 = sub_16b8cc4(x23, &local_20, 1, 1, &local_10, 0.0f, 0.0f, ((float)((int32_t)x20)), ((float)((int32_t)x28)));
            x22 = (int64_t)(call_13_2);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            sub_1650f00(this->ptr_340, x22);
            local_38 = (int64_t)(((int32_t)x24));
            local_3c = (int64_t)(((int32_t)x26));
            local_40 = (int64_t)(((int32_t)x20));
            local_44 = (int64_t)(((int32_t)x28));
            ((RtObject*)(this->ptr_340))->vfunc_53(&local_38);
            *(uint8_t*)((char*)(this->ptr_340) + 0x65) = 0;
            auto vcall_15_3 = ((RtObject*)(this->ptr_340))->vfunc_44(0);
            x0 = (int64_t)(vcall_15_3);
        }
        return x0;
        // 0x993cf4..0x99404c: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x9940dc (256 bytes, 64 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    auto sub_9940dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        this->i32_248 = ((int32_t)(*(int32_t*)((this->ptr_230 + ((int64_t)(int32_t)(((int32_t)(this->i32_2d0))) * (int64_t)(int32_t)(72))))));
        x8 = (int64_t)(this->i32_2d0);
        x9 = (int64_t)(((this->ptr_230 + ((int64_t)(int32_t)(((int32_t)(this->i32_2d0))) * (int64_t)(int32_t)(72))) + 0x8));
        x20 = (int64_t)(this->ptr_230);
        x21 = (int64_t)(((int32_t)(this->i32_2d0)));
        if ((this + 584) != (x20 + ((int64_t)(int32_t)(((int32_t)(x8))) * (int64_t)(int32_t)(72)))) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x9))) & 1) == 0) ? (x9 + 0x1) : *(int64_t*)((char*)((x20 + (x21 * 72))) + 0x18));
            auto v1_2 = (((((int32_t)(*(uint8_t*)(x9))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x9)) >> 1) : *(int64_t*)((char*)((x20 + (x21 * 72))) + 0x10));
            sub_5afa28((this + 592), v1_1, v1_2);
            auto v1_4 = (((((int32_t)(*(uint8_t*)((char*)((x20 + (x21 * 72))) + 0x20))) & 1) == 0) ? ((x20 + (x21 * 72)) + 33) : *(int64_t*)((char*)((x20 + (x21 * 72))) + 0x30));
            auto v1_5 = (((((int32_t)(*(uint8_t*)((char*)((x20 + (x21 * 72))) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)((x20 + (x21 * 72))) + 0x20)) >> 1) : *(int64_t*)((char*)((x20 + (x21 * 72))) + 0x28));
            sub_5afa28((this + 616), v1_4, v1_5);
            x8 = (int64_t)(this->i32_2d0);
        }
        this->i32_280 = ((int32_t)(*(int32_t*)((char*)((x20 + (x21 * 72))) + 0x38)));
        *(int64_t*)((this + 644)) = *(int64_t*)((char*)((x20 + (x21 * 72))) + 0x3c);
        this->i32_2d0 = ((int32_t)((((int32_t)x8) + 1)));
        if (((int32_t)(this->i32_b8)) < 3) {
            loc_99419c: // loop header
            x0 = 6;
        } else {
            x8 = (int64_t)(this->i32_248);
            if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(29)) goto loc_99419c;
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 0x38001800) == 0) goto loc_99419c;
            x0 = 5;
        }
        return x0;
        // 0x9940dc..0x9941dc: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x994218 (2112 bytes, 528 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    auto sub_994218(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        double d0 = 0.0;
        int64_t local_100 = 0, local_108 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_130 = 0, local_138 = 0, local_148 = 0, local_150 = 0, local_160 = 0, local_168 = 0, local_178 = 0, local_17c = 0, local_180 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_b0 = 0, local_c8 = 0, local_f8 = 0, local_fc = 0;
        d0 = (double)(simd_scvtf_2s(*(double*)((char*)(this->ptr_320) + 0x44))); // 0x99425c
        *(double*)(&local_178) = d0;
        *(double*)(&local_180) = d0;
        sub_163c938(&local_100);
        x8 = (int64_t)((((int32_t)(*(int32_t*)(arg1))) - 11));
        x20 = (int64_t)(this);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(17)) {
            x21 = (int64_t)(&local_80);
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bbf030) + (x8 << 2)) + g_data_0x1bbf030)))))) { // jump table @ 0x1bbf030
                case 0: goto loc_994290;
                case 1: goto loc_994418;
                case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 14: case 15: goto loc_9947c0;
                case 13: goto loc_994350;
                case 16: goto loc_9944d8;
                case 17: goto loc_99459c;
                default: goto loc_9947c0;
            }
            loc_994290:
            ((RtObject*)(this->ptr_2e0))->vfunc_20(/* sret_x8= */ &local_f8);
            auto call_2_2 = sub_6d0e88(*(int64_t*)(0x25a4618), -25.0f);
            auto call_2_3 = sub_6d0e88(*(int64_t*)(0x25a4618), -28.0f);
            *(float*)(&local_178) = (call_2_2 + ((float)((int32_t)(((int32_t)(local_f8))))));
            *(float*)(&local_17c) = (call_2_3 + ((float)((int32_t)(((int32_t)(local_fc))))));
            x20 = (int64_t)TimeMgr::GetInstance();
            sub_994a58(&local_180, &local_178, ((int32_t)((0.7f / ((TimeMgr*)(x20))->m_deltaTime))), 2, 3, (0.7f / ((TimeMgr*)(x20))->m_deltaTime), 0.7f, /* sret_x8= */ &local_80);
            loc_99465c:
            x0 = (int64_t)(local_100);
            if (x0 != 0) {
                local_108 = (int64_t)(x0);
                operator_delete@plt(x0);
                local_100 = 0;
                local_108 = 0;
                local_110 = 0;
            }
            *(__int128*)((char*)(x21) + 0x80) = *(__int128*)(&local_80);
            local_80 = 0;
            local_110 = (int64_t)(local_90);
            local_88 = 0;
            local_90 = 0;
            x0 = (int64_t)(local_118);
            x20 = (int64_t)(&local_100);
            x23 = (int64_t)(&local_80);
            x24 = (int64_t)(((char*)(&local_80) + 24));
            if (x0 != 0) {
                local_120 = (int64_t)(x0);
                operator_delete@plt(x0);
                *(int64_t*)((x20 + 24)) = 0;
                *(int64_t*)((char*)((x20 + 24)) + 0x8) = 0;
                *(int64_t*)((char*)((x20 + 24)) + 0x10) = 0;
            }
            *(int64_t*)((char*)(x24) + 0x8) = 0;
            *(int64_t*)((char*)(x24) + 0x10) = 0;
            *(__int128*)((char*)(x21) + 0x98) = *(__int128*)((char*)(x21) + 0x18);
            *(int64_t*)(x24) = 0;
            x0 = (int64_t)(local_130);
            x23 = (int64_t)((x23 + 48));
            if (x0 != 0) {
                local_138 = (int64_t)(x0);
                operator_delete@plt(x0);
                *(int64_t*)((x20 + 48)) = 0;
                *(int64_t*)((char*)((x20 + 48)) + 0x8) = 0;
                *(int64_t*)((char*)((x20 + 48)) + 0x10) = 0;
            }
            *(int64_t*)((char*)(x23) + 0x10) = 0;
            *(int64_t*)(x23) = 0;
            *(int64_t*)((char*)(x23) + 0x8) = 0;
            *(__int128*)((char*)(x21) + 0xb0) = *(__int128*)((char*)(x21) + 0x30);
            x0 = (int64_t)(local_148);
            x20 = (int64_t)(&local_100);
            x23 = (int64_t)(&local_80);
            x24 = (int64_t)(((char*)(&local_80) + 72));
            if (x0 != 0) {
                local_150 = (int64_t)(x0);
                operator_delete@plt(x0);
                *(int64_t*)((x20 + 72)) = 0;
                *(int64_t*)((char*)((x20 + 72)) + 0x8) = 0;
                *(int64_t*)((char*)((x20 + 72)) + 0x10) = 0;
            }
            *(int64_t*)((char*)(x24) + 0x8) = 0;
            *(int64_t*)((char*)(x24) + 0x10) = 0;
            *(__int128*)((char*)(x21) + 0xc8) = *(__int128*)((char*)(x21) + 0x48);
            *(int64_t*)(x24) = 0;
            x0 = (int64_t)(local_160);
            x23 = (int64_t)((x23 + 96));
            if (x0 != 0) {
                local_168 = (int64_t)(x0);
                operator_delete@plt(x0);
                *(int64_t*)((x20 + 96)) = 0;
                *(int64_t*)((char*)((x20 + 96)) + 0x8) = 0;
                *(int64_t*)((char*)((x20 + 96)) + 0x10) = 0;
            }
            *(int64_t*)((char*)(x23) + 0x8) = 0;
            *(int64_t*)((char*)(x23) + 0x10) = 0;
            *(int64_t*)(x23) = 0;
            *(__int128*)((char*)(x21) + 0xe0) = *(__int128*)((char*)(x21) + 0x60);
            x0 = (int64_t)(local_c8);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_b0);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_98);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_80);
            if (x0 != 0) {
                local_88 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
        }
        loc_9947c0:
        x20 = (int64_t)TimeMgr::GetInstance();
        sub_994e44(&local_8, &local_100);
        sub_113d108(sret_x8, &local_8, 1, 1, ((TimeMgr*)(x20))->m_curTime, (((TimeMgr*)(x20))->m_curTime + 0.7f), 1.0f);
        x0 = (int64_t)(local_68);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_160);
        if (x0 != 0) {
            local_168 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_148);
        if (x0 != 0) {
            local_150 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_130);
        if (x0 != 0) {
            local_138 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_118);
        if (x0 != 0) {
            local_120 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_100);
        if (x0 != 0) {
            local_108 = (int64_t)(x0);
            auto call_58_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_58_1);
        }
        return x0;
        loc_994350:
        ((RtObject*)(this->ptr_318))->vfunc_26(/* sret_x8= */ &local_f8);
        auto call_5_2 = sub_6d0e88(*(int64_t*)(0x25a4618), 50.0f);
        auto call_5_3 = sub_6d0e88(*(int64_t*)(0x25a4618), 200.0f);
        *(float*)(&local_178) = (call_5_2 + ((float)((int32_t)(((int32_t)(local_f8))))));
        *(float*)(&local_17c) = (call_5_3 + ((float)((int32_t)(((int32_t)(local_fc))))));
        x20 = (int64_t)TimeMgr::GetInstance();
        sub_994a58(&local_180, &local_178, ((int32_t)((0.7f / ((TimeMgr*)(x20))->m_deltaTime))), 11, 5, (0.7f / ((TimeMgr*)(x20))->m_deltaTime), 0.7f, /* sret_x8= */ &local_80);
        goto loc_99465c;
        loc_994418:
        ((RtObject*)(this->ptr_2e8))->vfunc_20(/* sret_x8= */ &local_f8);
        auto call_8_2 = sub_6d0e88(*(int64_t*)(0x25a4618), -25.0f);
        auto call_8_3 = sub_6d0e88(*(int64_t*)(0x25a4618), -28.0f);
        *(float*)(&local_178) = (call_8_2 + ((float)((int32_t)(((int32_t)(local_f8))))));
        *(float*)(&local_17c) = (call_8_3 + ((float)((int32_t)(((int32_t)(local_fc))))));
        x20 = (int64_t)TimeMgr::GetInstance();
        sub_994a58(&local_180, &local_178, ((int32_t)((0.7f / ((TimeMgr*)(x20))->m_deltaTime))), 2, 3, (0.7f / ((TimeMgr*)(x20))->m_deltaTime), 0.7f, /* sret_x8= */ &local_80);
        goto loc_99465c;
        loc_9944d8:
        x0 = (int64_t)(this->ptr_2f0);
        if (x0 != 0) {
            x0->vfunc_20(/* sret_x8= */ &local_f8);
            auto call_12_2 = sub_6d0e88(*(int64_t*)(0x25a4618), -25.0f);
            auto call_12_3 = sub_6d0e88(*(int64_t*)(0x25a4618), -28.0f);
            *(float*)(&local_178) = (call_12_2 + ((float)((int32_t)(((int32_t)(local_f8))))));
            *(float*)(&local_17c) = (call_12_3 + ((float)((int32_t)(((int32_t)(local_fc))))));
            x20 = (int64_t)TimeMgr::GetInstance();
            sub_994a58(&local_180, &local_178, ((int32_t)((0.7f / ((TimeMgr*)(x20))->m_deltaTime))), 2, 3, (0.7f / ((TimeMgr*)(x20))->m_deltaTime), 0.7f, /* sret_x8= */ &local_80);
            goto loc_99465c;
        }
        goto loc_9947c0;
        loc_99459c:
        x0 = (int64_t)(this->ptr_2f8);
        if (x0 != 0) {
            x0->vfunc_20(/* sret_x8= */ &local_f8);
            auto call_16_2 = sub_6d0e88(*(int64_t*)(0x25a4618), -25.0f);
            auto call_16_3 = sub_6d0e88(*(int64_t*)(0x25a4618), -28.0f);
            *(float*)(&local_178) = (call_16_2 + ((float)((int32_t)(((int32_t)(local_f8))))));
            *(float*)(&local_17c) = (call_16_3 + ((float)((int32_t)(((int32_t)(local_fc))))));
            x20 = (int64_t)TimeMgr::GetInstance();
            sub_994a58(&local_180, &local_178, ((int32_t)((0.7f / ((TimeMgr*)(x20))->m_deltaTime))), 2, 3, (0.7f / ((TimeMgr*)(x20))->m_deltaTime), 0.7f, /* sret_x8= */ &local_80);
            goto loc_99465c;
        }
        goto loc_9947c0;
        // 0x994218..0x994a58: 528 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 99 basic blocks (15 unwind)
    }

    // helper @ 0x994a58 (648 bytes, 162 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_994a58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0, d12 = 0.0;
        int64_t local_58 = 0, local_5c = 0, local_c = 0;
        sub_163c938(sret_x8);
        *(float*)(&local_c) = *(float*)((char*)(arg1) + 0x4);
        *(float*)(&local_58) = (*(float*)(arg1) - *(float*)(arg0));
        *(float*)(&local_5c) = (*(float*)((char*)(arg1) + 0x4) - *(float*)((char*)(arg0) + 0x4));
        nzcv = arm64_fcmp_nzcv(fabsf((*(float*)(arg1) - *(float*)(arg0))), fabsf((*(float*)((char*)(arg1) + 0x4) - *(float*)((char*)(arg0) + 0x4)))); // 0x994ac4
        x20 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(((int32_t)(arg4)));
        x23 = (int64_t)(((int32_t)(arg3)));
        s0 = (float)(fabsf((*(float*)(arg1) - *(float*)(arg0))));
        s1 = (float)(fabsf((*(float*)((char*)(arg1) + 0x4) - *(float*)((char*)(arg0) + 0x4))));
        s10 = (float)(*(float*)(arg1));
        s12 = (float)(*(float*)(arg0));
        s13 = (float)(*(float*)((char*)(arg0) + 0x4));
        if (s0 > s1) {
            x8 = 1;
        } else {
            nzcv = arm64_fcmp_nzcv((s1 - s0), 1.0f); // 0x994adc
            x8 = (int64_t)((((int32_t)(((s1 - s0) > 1.0f))) << 1));
        }
        x21 = (int64_t)(((((int32_t)x8) == 1) ? ((int32_t)x22) : ((int32_t)(((((int32_t)x8) == 2) ? ((int32_t)x23) : (0 + 1))))));
        x22 = (int64_t)(((((int32_t)x8) == 2) ? ((int32_t)x22) : ((int32_t)(((((int32_t)x8) == 1) ? ((int32_t)x23) : (0 + 1))))));
        if (((int32_t)x20) >= 1) {
            x23 = 0;
            x24 = 1;
            x25 = 30464;
            s11 = (float)(((float)((int32_t)x20)));
            s14 = (float)(fabsf(((float)((int32_t)x20))));
            s15 = (float)(0.001f);
            do {
                nzcv = arm64_fcmp_nzcv(s14, s15); // 0x994b34
                s0 = (float)(((float)((int32_t)x23)));
                if (s14 < s15) {
                    loc_994b40: // loop header
                    d8 = (double)(d10);
                    if ((uint64_t)(((int32_t)x21)) <= (uint64_t)(14)) {
                        d8 = (double)(d12);
                        if ((((int32_t)((((int32_t)x24) << (((int32_t)x21) & 31)))) & ((int32_t)x25)) == 0) goto loc_994be4;
                    }
                    nzcv = arm64_fcmp_nzcv(s14, s15); // 0x994b5c
                    if (s14 < s15) goto loc_994bf0;
                    loc_994b64: // loop header
                    nzcv = arm64_fcmp_nzcv((s0 / s11), 0.0f); // 0x994b68
                    s9 = (float)((s0 / s11));
                    if (s9 <= 0.0f) goto loc_994c04;
                    goto loc_994bbc;
                }
                nzcv = arm64_fcmp_nzcv((s0 / s11), 0.0f); // 0x994b78
                s9 = (float)((s0 / s11));
                if (s9 > 0.0f) {
                    nzcv = arm64_fcmp_nzcv(s9, 1.0f); // 0x994b84
                    if (s9 >= 1.0f) goto loc_994b40;
                    auto call_14_1 = sub_7ca638(((int32_t)x21), d9);
                    nzcv = arm64_fcmp_nzcv(s9, 0.0f); // 0x994ba4
                    s8 = (float)((s12 + (*(float*)(&local_58) * call_14_1)));
                    if (s9 > 0.0f) goto loc_994bbc;
                    goto loc_994c04;
                }
                nzcv = arm64_fcmp_nzcv(s9, 0.0f); // 0x994bb4
                d8 = (double)(d12);
                if (s9 > 0.0f) {
                    loc_994bbc:
                    nzcv = arm64_fcmp_nzcv(s9, 1.0f); // 0x994bc0
                    if (s9 < 1.0f) {
                        sub_7ca638(((int32_t)x22), d9);
                        goto loc_994c08;
                    }
                    loc_994bf0:
                    if ((uint64_t)(((int32_t)x22)) > (uint64_t)(14)) goto loc_994b2c;
                    if ((((int32_t)((((int32_t)x24) << (((int32_t)x22) & 31)))) & ((int32_t)x25)) == 0) goto loc_994b2c;
                }
                loc_994c04:
                loc_994c08:
                sub_163c980(sret_x8, d8);
                x23 = (int64_t)((((int32_t)x23) + 1));
            } while (((int32_t)(x23)) < ((int32_t)x20));
        }
        auto call_24_1 = sub_163db60(sret_x8, 0);
        return call_24_1;
        loc_994b2c: // loop header
        goto loc_994c08;
        loc_994be4:
        nzcv = arm64_fcmp_nzcv(s14, s15); // 0x994be8
        d8 = (double)(d10);
        if (s14 >= s15) goto loc_994b64;
        goto loc_994bf0;
        // 0x994a58..0x994ce0: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 37 basic blocks (1 unwind)
    }

    // helper @ 0x994ce0 (356 bytes, 89 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_994ce0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x8) = x0;
            operator_delete@plt(x0);
            *(int64_t*)(arg0) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
        }
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
        *(int64_t*)((char*)(arg1) + 0x8) = 0;
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        *(int64_t*)(arg1) = 0;
        x0 = (int64_t)(*(int64_t*)((arg0 + 0x18)));
        x21 = (int64_t)((arg1 + 24));
        x22 = (int64_t)((arg0 + 0x18));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x20) = x0;
            operator_delete@plt(x0);
            *(int64_t*)(x22) = 0;
            *(int64_t*)((char*)(x22) + 0x8) = 0;
            *(int64_t*)((char*)(x22) + 0x10) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
        *(int64_t*)((char*)(arg0) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        x0 = (int64_t)(*(int64_t*)((arg0 + 0x30)));
        x21 = (int64_t)((arg1 + 48));
        x22 = (int64_t)((arg0 + 0x30));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x38) = x0;
            operator_delete@plt(x0);
            *(int64_t*)(x22) = 0;
            *(int64_t*)((char*)(x22) + 0x8) = 0;
            *(int64_t*)((char*)(x22) + 0x10) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
        *(int64_t*)((char*)(arg0) + 0x38) = *(int64_t*)((char*)(arg1) + 0x38);
        *(int64_t*)((char*)(arg0) + 0x40) = *(int64_t*)((char*)(arg1) + 0x40);
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        x0 = (int64_t)(*(int64_t*)((arg0 + 0x48)));
        x21 = (int64_t)((arg1 + 72));
        x22 = (int64_t)((arg0 + 0x48));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x50) = x0;
            operator_delete@plt(x0);
            *(int64_t*)(x22) = 0;
            *(int64_t*)((char*)(x22) + 0x8) = 0;
            *(int64_t*)((char*)(x22) + 0x10) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x48) = *(int64_t*)((char*)(arg1) + 0x48);
        *(int64_t*)((char*)(arg0) + 0x50) = *(int64_t*)((char*)(arg1) + 0x50);
        *(int64_t*)((char*)(arg0) + 0x58) = *(int64_t*)((char*)(arg1) + 0x58);
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        x0 = (int64_t)(*(int64_t*)((arg0 + 0x60)));
        x21 = (int64_t)((arg1 + 96));
        x22 = (int64_t)((arg0 + 0x60));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x68) = x0;
            operator_delete@plt(x0);
            *(int64_t*)(x22) = 0;
            *(int64_t*)((char*)(x22) + 0x8) = 0;
            *(int64_t*)((char*)(x22) + 0x10) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
        *(int64_t*)((char*)(arg0) + 0x68) = *(int64_t*)((char*)(arg1) + 0x68);
        *(int64_t*)((char*)(arg0) + 0x70) = *(int64_t*)((char*)(arg1) + 0x70);
        *(int64_t*)(x21) = 0;
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        return arg0;
        // 0x994ce0..0x994e44: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x994e44 (744 bytes, 186 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_994e44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        if (x0 != 0) {
            x22 = (int64_t)(((int64_t)(x0) >> 2));
            if (((uint64_t)(x22) >> 62) != 0) goto loc_995044;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x22 << 2));
            x1 = (int64_t)(*(int64_t*)(arg1));
            x20 = (int64_t)(call_2_1);
            x22 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
            if ((*(int64_t*)((char*)(arg1) + 0x8) - x1) >= 1) {
                memcpy@plt(x20, x1, x22);
                *(int64_t*)((char*)(arg0) + 0x8) = (x20 + x22);
            }
        }
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x10) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x20) - *(int64_t*)((char*)(arg1) + 0x18)));
        x20 = (int64_t)((arg0 + 0x18));
        if (x0 != 0) {
            x23 = (int64_t)(((int64_t)(x0) >> 2));
            if (((uint64_t)(x23) >> 62) != 0) goto loc_99504c;
            auto call_6_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x20) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x28) = (call_6_1 + (x23 << 2));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            x22 = (int64_t)(call_6_1);
            x23 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x20) - *(int64_t*)((char*)(arg1) + 0x18)));
            if ((*(int64_t*)((char*)(arg1) + 0x20) - x1) >= 1) {
                memcpy@plt(x22, x1, x23);
                *(int64_t*)((char*)(arg0) + 0x20) = (x22 + x23);
            }
        }
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x38) - *(int64_t*)((char*)(arg1) + 0x30)));
        x22 = (int64_t)((arg0 + 0x30));
        if (x0 != 0) {
            x24 = (int64_t)(((int64_t)(x0) >> 2));
            if (((uint64_t)(x24) >> 62) != 0) goto loc_995054;
            auto call_10_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x30) = call_10_1;
            *(int64_t*)((char*)(arg0) + 0x38) = call_10_1;
            *(int64_t*)((char*)(arg0) + 0x40) = (call_10_1 + (x24 << 2));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            x23 = (int64_t)(call_10_1);
            x24 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x38) - *(int64_t*)((char*)(arg1) + 0x30)));
            if ((*(int64_t*)((char*)(arg1) + 0x38) - x1) >= 1) {
                memcpy@plt(x23, x1, x24);
                *(int64_t*)((char*)(arg0) + 0x38) = (x23 + x24);
            }
        }
        *(int64_t*)((arg0 + 0x48)) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x10) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x50) - *(int64_t*)((char*)(arg1) + 0x48)));
        x23 = (int64_t)((arg0 + 0x48));
        if (x0 != 0) {
            x25 = (int64_t)(((int64_t)(x0) >> 2));
            if (((uint64_t)(x25) >> 62) != 0) goto loc_99505c;
            auto call_14_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x48) = call_14_1;
            *(int64_t*)((char*)(arg0) + 0x50) = call_14_1;
            *(int64_t*)((char*)(arg0) + 0x58) = (call_14_1 + (x25 << 2));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x48));
            x24 = (int64_t)(call_14_1);
            x25 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x50) - *(int64_t*)((char*)(arg1) + 0x48)));
            if ((*(int64_t*)((char*)(arg1) + 0x50) - x1) >= 1) {
                memcpy@plt(x24, x1, x25);
                *(int64_t*)((char*)(arg0) + 0x50) = (x24 + x25);
            }
        }
        *(int64_t*)((arg0 + 0x60)) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x10) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x68) - *(int64_t*)((char*)(arg1) + 0x60)));
        x24 = (int64_t)((arg0 + 0x60));
        if (x0 != 0) {
            x26 = (int64_t)(((int64_t)(x0) >> 2));
            if (((uint64_t)(x26) >> 62) != 0) goto loc_995064;
            auto call_18_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x60) = call_18_1;
            *(int64_t*)((char*)(arg0) + 0x68) = call_18_1;
            *(int64_t*)((char*)(arg0) + 0x70) = (call_18_1 + (x26 << 2));
            x0 = (int64_t)(call_18_1);
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x60));
            x20 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x68) - *(int64_t*)((char*)(arg1) + 0x60)));
            x25 = (int64_t)(call_18_1);
            if ((*(int64_t*)((char*)(arg1) + 0x68) - x1) >= 1) {
                auto call_19_1 = memcpy@plt(x25, x1, x20);
                *(int64_t*)((char*)(arg0) + 0x68) = (x25 + x20);
                x0 = (int64_t)(call_19_1);
            }
        }
        return x0;
        loc_995044:
        throw_length_error_0x5ac8b8(arg0);
        loc_99504c:
        throw_length_error_0x5ac8b8(x20);
        loc_995054:
        throw_length_error_0x5ac8b8(x22);
        loc_99505c:
        throw_length_error_0x5ac8b8(x23);
        loc_995064:
        throw_length_error_0x5ac8b8(x24);
        // 0x994e44..0x99512c: 186 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 48 basic blocks (5 unwind)
    }

    // helper @ 0x995e74 (144 bytes, 36 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_995e74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        x9 = (int64_t)((arg0 + 0x28));
        x10 = (int64_t)(*(int64_t*)((arg0 + 0x28)));
        if (*(int64_t*)(x9) != 0) {
            x8 = (int64_t)(x9);
            do {
                x8 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(x10) + 0x20)) < (uint64_t)(arg1)) ? x8 : x10));
                x10 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x10) + 0x20)) < (uint64_t)(arg1)) ? (x10 + 8) : x10)));
            } while (x10 != 0);
            if (x8 != x9) {
                if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x20)) <= (uint64_t)(arg1)) goto loc_995ef4;
            }
        }
        if (*(int64_t*)((char*)(arg1) + 0x10) != 0) {
            auto call_6_1 = sub_995e74(arg0);
            x0 = (int64_t)(call_6_1);
            if (x0 == 0) {
                loc_995ef8:
                return x0;
            }
            auto call_7_1 = sub_9909d0(arg0, arg1);
            x0 = (int64_t)(call_7_1);
            goto loc_995ef8;
        }
        x0 = 0;
        goto loc_995ef8;
        loc_995ef4:
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_995ef8;
        // 0x995e74..0x995f04: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x995f04 (256 bytes, 64 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_995f04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        x1 = (int64_t)(*(int32_t*)(arg1));
        x19 = (int64_t)(*(int32_t*)(arg0));
        if (((int32_t)(x19)) == ((int32_t)(x1))) {
            x0 = 0;
        } else {
            if ((((int32_t)x19) & (1ULL << 31)) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x80) == 0) {
                    if (*(int64_t*)((char*)(arg0) + 0x70) == 0) goto loc_995f58;
                }
                ((RtObject*)((arg0 + 104)))->vfunc_18();
                x1 = (int64_t)(*(int32_t*)(arg1));
            }
            loc_995f58:
            *(int32_t*)(arg0) = ((int32_t)x1);
            *(__int128*)((char*)(arg0) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
            *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)(arg0) + 0x4c) = *(__int128*)((char*)(arg1) + 0x4c);
            *(__int128*)((char*)(arg0) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)(arg0) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
            *(__int128*)((char*)(arg0) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
            *(__int128*)((char*)(arg0) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
            *(int64_t*)((char*)(arg0) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
            if (arg0 != arg1) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0xa8) : ((arg1 + 152) + 1));
                auto v7_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x98)) >> 1) : *(int64_t*)((char*)(arg1) + 0xa0));
                sub_5afa28((arg0 + 152), v7_1, v7_2);
            }
            if (*(int64_t*)((char*)(arg0) + 0x20) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x10) == 0) goto loc_995ff0;
            }
            ((RtObject*)((arg0 + 8)))->vfunc_6(((int32_t)x19));
            loc_995ff0:
            x0 = 1;
        }
        return x0;
        // 0x995f04..0x996004: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x9967c0 (516 bytes, 129 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    auto sub_9967c0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0;
        nzcv = arm64_fcmp_nzcv(this->f32_2d4, 3.4028235e+38f); // 0x996800
        x0 = (int64_t)(this);
        s9 = (float)(this->f32_2d4);
        if (x0->f32_2d4 < 3.4028235e+38f) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x20))->m_curTime - s9), 0.3f); // 0x996850
            s8 = (float)(0.3f);
            s9 = (float)((((TimeMgr*)(x20))->m_curTime - s9));
            if (s9 > s8) {
                this->i32_2d4 = 0x7f7fffff;
                d9 = (double)(d8);
            }
            ((RtObject*)(this->ptr_328))->vfunc_8(/* sret_x8= */ &local_8);
            sub_6d0e74(*(int64_t*)(0x25a4618), -75);
            auto call_5_3 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)(((((int32_t)(this->i32_248)) == 11) ? 30 : 70))));
            auto v5_4 = ((((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(local_10))))) >= 0) ? ((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(local_10))))) : (((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(local_10))))) + 1));
            auto call_5_5 = sub_6d0e74(*(int64_t*)(0x25a4618), -75);
            auto call_5_6 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)(((((int32_t)(this->i32_248)) == 11) ? 30 : 70))));
            auto call_5_7 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)(((((int32_t)(this->i32_248)) == 11) ? 60 : 20))));
            auto v5_8 = (((int32_t)((((int32_t)(call_5_6)) + ((int32_t)(*(int32_t*)((char*)(this->ptr_308) + 0x48)))))) + ((int32_t)(call_5_7)));
            nzcv = arm64_fcmp_nzcv((s9 / s8), 0.0f); // 0x99692c
            x20 = (int64_t)((((int32_t)(call_5_5)) + ((int32_t)(((int32_t)(v5_4))) >> 1)));
            x21 = (int64_t)(((int32_t)(call_5_3)));
            x22 = (int64_t)(((int32_t)(v5_8)));
            x23 = (int64_t)(v5_8);
            x25 = (int64_t)(local_14);
            x26 = (int64_t)(*(int32_t*)((char*)(this->ptr_308) + 0x48));
            s0 = (float)((s9 / s8));
            if (s0 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x996940
                x22 = (int64_t)((((int32_t)x21) + ((int32_t)((((int32_t)x26) - ((int32_t)x25))))));
                if (s0 < 1.0f) {
                    auto call_7_1 = sub_7ca638(2);
                    float fv7_2 = ((call_7_1 * ((float)((int32_t)(((int32_t)((((int32_t)x22) - ((int32_t)x23)))))))) + ((float)((int32_t)x23)));
                    x22 = (int64_t)(((int32_t)(fv7_2)));
                }
            }
            auto vcall_8_1 = ((RtObject*)(this->ptr_328))->vfunc_52(((int32_t)x20), ((int32_t)(((float)((int32_t)x22)))), local_10, local_14, ((float)((int32_t)x22)));
            x0 = (int64_t)(vcall_8_1);
        }
        return x0;
        // 0x9967c0..0x9969c4: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x9969c4 (796 bytes, 199 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    auto sub_9969c4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_50 = 0, local_c = 0;
        local_38 = 0;
        local_40 = 0;
        sub_105cef0(g_data_0x25751f0, /* sret_x8= */ &local_28);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
        auto call_4_2 = sub_9d8dac();
        auto call_4_3 = sub_9da144(x20, call_4_2);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        call_4_3->vfunc_16(&local_38);
        sub_9632f8(this->ptr_318, /* sret_x8= */ &local_28);
        local_c = (int64_t)(((int32_t)(local_28)));
        auto vcall_4_7 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72();
        auto v4_8 = ((((int32_t)((((int32_t)(local_34)) - ((int32_t)(local_44))))) >= 0) ? ((int32_t)((((int32_t)(local_34)) - ((int32_t)(local_44))))) : (((int32_t)((((int32_t)(local_34)) - ((int32_t)(local_44))))) + 1));
        auto call_4_9 = operator_new@plt(240);
        auto call_4_10 = sub_6d0e74(*(int64_t*)(0x25a4618), -62);
        auto call_4_11 = sub_6d0e74(*(int64_t*)(0x25a4618), -170);
        auto v4_12 = ((((int32_t)((((int32_t)((((int32_t)(local_30)) - ((int32_t)(local_40))))) - ((int32_t)(*(int32_t*)(vcall_4_7)))))) >= 0) ? ((int32_t)((((int32_t)((((int32_t)(local_30)) - ((int32_t)(local_40))))) - ((int32_t)(*(int32_t*)(vcall_4_7)))))) : (((int32_t)((((int32_t)((((int32_t)(local_30)) - ((int32_t)(local_40))))) - ((int32_t)(*(int32_t*)(vcall_4_7)))))) + 1));
        auto v4_13 = (((int32_t)((((int32_t)(local_c)) + ((int32_t)(((int32_t)(v4_12))) >> 1)))) + ((int32_t)(((int32_t)(call_4_10)))));
        local_10 = (int64_t)(((int32_t)(v4_13)));
        local_18 = (int64_t)(local_40);
        sub_a288b0(call_4_9, &local_10, call_4_3);
        this->ptr_330 = call_4_9;
        auto call_4_15 = sub_a28e6c(call_4_9, 0);
        sub_a28e6c(this->ptr_330, 0, *(float*)((char*)(*(int64_t*)((char*)(call_4_15) + 0x20)) + 0x28), 1.14f);
        sub_9dbcd0((*(float*)((char*)(*(int64_t*)((char*)(call_4_15) + 0x20)) + 0x28) * 1.14f));
        ((RtObject*)(this->ptr_330))->vfunc_18(1);
        auto call_4_19 = sub_a28e6c(this->ptr_330, 0);
        local_10 = 0;
        local_18 = 0;
        local_10 = 10;
        local_20 = 0;
        *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x996ce0);
        local_48 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        sub_9dbce4(call_4_19, &local_10, 0, &local_48);
        x20 = 1;
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        *(uint8_t*)((char*)(this->ptr_330) + 0x65) = 0;
        auto vcall_6_1 = this->vfunc_11(this->ptr_330) /* Sexy::WidgetContainer::vfunc_11 */;
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x9969c4..0x996ce0: 199 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // helper @ 0x997f84 (280 bytes, 70 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_997f84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_1292098(&local_10, ((int32_t)(*(int32_t*)(arg1))), (arg1 + 8), *(int32_t*)((char*)(arg1) + 0x38), /* sret_x8= */ &local_8);
        operator_new@plt(232);
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_c2ed78(x19, x20);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x997f84..0x99809c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // helper @ 0x99809c (340 bytes, 85 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_99809c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256dd20));
        x20 = (int64_t)(arg1);
        if (x19 == 0) {
            operator_new@plt(808);
            sub_137e210();
            x19 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
        }
        auto call_2_1 = sub_137e3c4(x19, (arg1 + 8));
        auto call_2_2 = sub_13805cc(x19, call_2_1, (((int32_t)(*(int32_t*)((char*)(call_2_1) + 0x50))) << 1), (((int32_t)(*(int32_t*)((char*)(call_2_1) + 0x54))) << 1));
        local_28 = 0;
        local_18 = 0;
        *(double*)(&local_30) = simd_splat_imm(0xffffffffffffffff);
        sub_13806c0(x19, call_2_2, call_2_1, sp);
        auto call_2_4 = operator_new@plt(232);
        sub_c2f0c0(call_2_4, call_2_2);
        x19 = (int64_t)(call_2_4);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        return x19;
        // 0x99809c..0x9981f0: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x998230 (804 bytes, 201 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_998230(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0x2e8ba2e8ba2e8ba3) + 1));
        x9 = 0x2e8ba2e8ba2e8ba3;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x26 = 0x1745d1745d1745d;
        x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0x2e8ba2e8ba2e8ba3));
        if ((uint64_t)(((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) * x9) + 1)) <= (uint64_t)(x26)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 4) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0xba2e8ba2e8ba2d)) {
                x26 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x26 == 0) goto loc_998524;
            }
            auto call_3_1 = operator_new@plt((x26 * 176));
            x0 = (int64_t)(call_3_1);
            x21 = (int64_t)(call_3_1);
            loc_9982d8: // loop header
            *(int32_t*)((x21 + (x27 * 176))) = ((int32_t)(*(int32_t*)(arg1)));
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x8) = &vtable_Sexy_Delegate1_PinataRewardState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x4c) = *(__int128*)((char*)(arg1) + 0x4c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x68) = &vtable_Sexy_Delegate1_PinataRewardState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
            *(int64_t*)(((x21 + (x27 * 176)) + 0x98)) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = 0;
            x8 = (int64_t)((arg1 + 0x98));
            x12 = (int64_t)(&vtable_Sexy_Delegate1_PinataRewardState);
            x14 = (int64_t)(&vtable_Sexy_Delegate0);
            x23 = (int64_t)(((x21 + (x27 * 176)) + 0x98));
            x25 = (int64_t)((x21 + (x27 * 176)));
            x28 = 176;
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x23) = *(__int128*)(x8);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_998534;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa8));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                    x23 = (int64_t)((x23 + 0x1));
                    if (x20 != 0) goto loc_9983cc;
                    goto loc_9983dc;
                }
                auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = x20;
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = call_10_1;
                *(int64_t*)(x23) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x23 = (int64_t)(call_10_1);
                loc_9983cc:
                auto call_11_1 = memcpy@plt(x23, x22, x20);
                x0 = (int64_t)(call_11_1);
                loc_9983dc:
                *(uint8_t*)((char*)(x23) + x20) = 0;
                x12 = (int64_t)(&vtable_Sexy_Delegate1_PinataRewardState);
                x14 = (int64_t)(&vtable_Sexy_Delegate0);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            x8 = (int64_t)((x21 + (x26 * x28)));
            x9 = (int64_t)((x25 + 176));
            if (x24 != x20) {
                x10 = 0;
                x11 = (int64_t)((x20 - x24));
                x12 = (int64_t)((x12 + 16));
                x13 = (int64_t)(&vtable_Sexy_DelegateBase);
                x14 = (int64_t)((x14 + 16));
                do {
                    *(int64_t*)((char*)((x25 + x10)) - 0xa8) = x13;
                    *(int32_t*)((char*)((x25 + x10)) - 0xb0) = ((int32_t)(*(int32_t*)((char*)((x24 + x10)) - 0xb0)));
                    *(__int128*)((char*)((x25 + x10)) - 0x94) = *(__int128*)((char*)((x24 + x10)) - 0x94);
                    *(int64_t*)((char*)((x25 + x10)) - 0xa8) = x12;
                    *(__int128*)((char*)((x25 + x10)) - 0xa0) = *(__int128*)((char*)((x24 + x10)) - 0xa0);
                    *(int64_t*)((char*)((x25 + x10)) - 0x80) = *(int64_t*)((char*)((x24 + x10)) - 0x80);
                    *(int64_t*)((char*)((x25 + x10)) - 0x78) = x13;
                    *(__int128*)((char*)((x25 + x10)) - 0x64) = *(__int128*)((char*)((x24 + x10)) - 0x64);
                    *(int64_t*)((char*)((x25 + x10)) - 0x78) = x14;
                    *(__int128*)((char*)((x25 + x10)) - 0x70) = *(__int128*)((char*)((x24 + x10)) - 0x70);
                    *(int64_t*)((char*)((x25 + x10)) - 0x50) = *(int64_t*)((char*)((x24 + x10)) - 0x50);
                    *(int64_t*)((char*)((x25 + x10)) - 0x48) = x13;
                    *(__int128*)((char*)((x25 + x10)) - 0x34) = *(__int128*)((char*)((x24 + x10)) - 0x34);
                    *(int64_t*)((char*)((x25 + x10)) - 0x48) = x12;
                    *(__int128*)((char*)((x25 + x10)) - 0x40) = *(__int128*)((char*)((x24 + x10)) - 0x40);
                    *(int64_t*)((char*)((x25 + x10)) - 0x20) = *(int64_t*)((char*)((x24 + x10)) - 0x20);
                    *(int64_t*)((char*)((x25 + x10)) - 0x8) = *(int64_t*)((char*)((x24 + x10)) - 0x8);
                    *(__int128*)((char*)((x25 + x10)) - 0x18) = *(__int128*)((char*)((x24 + x10)) - 0x18);
                    *(int64_t*)((char*)((x24 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0x8) = 0;
                    x10 = (int64_t)((x10 - 176));
                } while (x11 != x10);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x25 = (int64_t)((x25 + x10));
            }
            *(int64_t*)(arg0) = x25;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x20) {
                do {
                    x19 = (int64_t)((x24 - 176));
                    if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x18))) & 1) != 0) {
                        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x8));
                        x0 = (int64_t)(call_19_1);
                    }
                    x24 = (int64_t)(x19);
                } while (x20 != x24);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_998524:
        x21 = 0;
        goto loc_9982d8;
        loc_998534:
        throw_length_error_0x5ac64c(x23);
        // 0x998230..0x998554: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x9dbcd0 (12 bytes, 3 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9dbcd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x28) = farg0;
        return;
        // 0x9dbcd0..0x9dbcdc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9ddd5c (32 bytes, 8 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ddd5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_154772c(*(int64_t*)((char*)(arg0) + 0x20));
        return (((int32_t)(call_0_1)) > 0);
        // 0x9ddd5c..0x9ddd7c: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9ddf4c (136 bytes, 34 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ddf4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_4 = 0;
        local_0 = -1;
        local_4 = -1;
        auto call_0_1 = sub_153ffe4(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0x18), (arg0 + 56), &local_4, sp);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(local_0);
        if ((((int32_t)((((int32_t)(x8)) | ((int32_t)(local_4))))) & (1ULL << 31)) == 0) {
            *(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0xc) = ((float)((int32_t)(((int32_t)((((int32_t)x8) - 1))))));
        }
        return x0;
        // 0x9ddf4c..0x9ddfd4: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xa288b0 (348 bytes, 87 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a288b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)(arg0) = &vtable_PopAnimRigWidget;
        *(int64_t*)((arg0 + 0xb8)) = 0;
        *(int64_t*)((arg0 + 0xd0)) = 0;
        *(float*)((char*)(arg0) + 0xe8) = 1.0f;
        *(float*)((char*)(arg0) + 0xec) = 1.0f;
        Sexy_WidgetContainer_vfunc_18_0x163fbc8(arg0, 1);
        auto vcall_0_3 = arg0->vfunc_53(arg1);
        x0 = (int64_t)(vcall_0_3);
        x20 = (int64_t)((arg0 + 0xb8));
        x21 = (int64_t)((arg0 + 0xd0));
        if (arg2 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
            if (x8 != *(int64_t*)((char*)(arg0) + 0xc8)) {
                *(int64_t*)(x8) = arg2;
                *(int64_t*)((char*)(arg0) + 0xc0) = (*(int64_t*)((char*)(arg0) + 0xc0) + 8);
            } else {
                sub_7be1f4(arg0, &local_10);
            }
            local_0 = 0;
            auto vcall_4_1 = local_10->vfunc_16(sp);
            x0 = (int64_t)(vcall_4_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
            if (x8 != *(int64_t*)((char*)(arg0) + 0xe0)) {
                *(__int128*)(x8) = *(__int128*)(&local_0);
                *(int64_t*)((char*)(arg0) + 0xd8) = (x8 + 0x10);
            } else {
                auto call_6_1 = sub_5aca5c(arg0, sp);
                x0 = (int64_t)(call_6_1);
            }
        }
        return x0;
        // 0xa288b0..0xa28a0c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xa28a0c (180 bytes, 45 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a28a0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = (int64_t)(arg1);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (x8 != *(int64_t*)((char*)(arg0) + 0xc8)) {
            *(int64_t*)(x8) = x1;
            *(int64_t*)((char*)(arg0) + 0xc0) = (*(int64_t*)((char*)(arg0) + 0xc0) + 8);
        } else {
            sub_7be1f4((arg0 + 184), &local_10);
        }
        local_0 = 0;
        auto vcall_3_1 = local_10->vfunc_16(sp);
        x0 = (int64_t)(vcall_3_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
        if (x8 != *(int64_t*)((char*)(arg0) + 0xe0)) {
            *(__int128*)(x8) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(arg0) + 0xd8) = (x8 + 0x10);
        } else {
            auto call_5_1 = sub_5aca5c((arg0 + 208), sp);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xa28a0c..0xa28ac0: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0xa28e6c (12 bytes, 3 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a28e6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + (((int64_t)(int32_t)(((int32_t)(arg1)))) << 3));
        // 0xa28e6c..0xa28e78: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa2c2e0 (444 bytes, 111 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2c2e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_8 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xcc), 0.0f); // 0xa2c310
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        if (*(float*)((char*)(x0) + 0xcc) > 0.0f) {
            s8 = (float)(*(float*)((char*)(arg0) + 0xc8));
        } else {
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
            if (x21 == 0) {
                operator_new@plt(144);
                sub_147de88();
                x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x778));
            }
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 184));
            sub_147f82c(x21, sp, /* sret_x8= */ &local_8);
            RtWeakPtr_Reset_0x14d9154(sp);
            x19 = (int64_t)(*(int64_t*)((char*)(x23) + 0x778));
            x20 = (int64_t)((arg0 + 184));
            if (x19 == 0) {
                auto call_5_1 = operator_new@plt(144);
                sub_147de88(call_5_1);
                x19 = (int64_t)(*(int64_t*)((char*)(x23) + 0x778));
            }
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_10_2 = sub_14816f4(x19, (x20 + 8));
            s8 = (float)(simd_scvtf(*(float*)((char*)(call_10_2) + 0x8))); // 0xa2c3fc
            auto call_10_3 = RtWeakPtr_Reset_0x14d9154(&local_8, *(float*)((char*)(call_10_2) + 0x8));
            x0 = (int64_t)(call_10_3);
        }
        return d8;
        // 0xa2c2e0..0xa2c49c: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0xa2c49c (880 bytes, 220 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2c49c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xcc), 0.0f); // 0xa2c4cc
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        s8 = (float)(*(float*)((char*)(arg0) + 0xcc));
        if (*(float*)((char*)(x0) + 0xcc) <= 0.0f) {
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
            if (x21 == 0) {
                operator_new@plt(144);
                sub_147de88();
                x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x778));
            }
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 184));
            sub_147f82c(x21, sp, /* sret_x8= */ &local_8);
            RtWeakPtr_Reset_0x14d9154(sp);
            auto call_3_5 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
            x19 = (int64_t)((arg0 + 184));
            if (((call_3_5) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                if (x21 != 0) {
                    auto call_9_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_9_1, x19, /* sret_x8= */ &local_10);
                    auto call_9_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                    x20 = (int64_t)(call_9_1);
                    if (((call_9_3) & 1) != 0) goto loc_a2c5e8;
                    auto call_10_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                    auto call_10_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_10_1)));
                    x0 = (int64_t)(call_10_2);
                    if (x0 == 0) goto loc_a2c5e8;
                    auto call_11_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x20 = (int64_t)(call_11_1);
                    goto loc_a2c5ec;
                }
            }
            auto call_12_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_12_1);
            s8 = (float)(*(float*)((char*)(arg0) + 0xcc));
        }
        loc_a2c754:
        return d8;
        loc_a2c5e8:
        x20 = 0;
        loc_a2c5ec:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_14_2 = sub_c6dd5c(x20);
        if (((call_14_2) & 1) == 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            auto call_19_2 = sub_c6df9c(x20);
            if (((call_19_2) & 1) != 0) {
                auto call_20_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_20_1, &local_8, /* sret_x8= */ &local_10);
                auto call_20_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                x19 = (int64_t)(call_20_1);
                if (((call_20_3) & 1) != 0) goto loc_a2c738;
                auto call_21_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_21_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_21_1)));
                x0 = (int64_t)(call_21_2);
                if (x0 == 0) goto loc_a2c738;
                auto call_22_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_22_1);
                goto loc_a2c73c;
            }
        }
        x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x778));
        if (x20 == 0) {
            auto call_24_1 = operator_new@plt(144);
            sub_147de88(call_24_1);
            x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x778));
        }
        x21 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_29_2 = sub_147f08c(x20, (x19 + 8));
        x0 = (int64_t)(call_29_2);
        loc_a2c748:
        auto call_32_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        int64_t prev_x0_32 = x0;
        x0 = (int64_t)(call_32_1);
        s8 = (float)(((float)((int32_t)prev_x0_32)));
        goto loc_a2c754;
        loc_a2c738:
        x19 = 0;
        loc_a2c73c:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(*(int32_t*)((char*)(x19) + 0xa0));
        goto loc_a2c748;
        // 0xa2c49c..0xa2c80c: 220 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 49 basic blocks (10 unwind)
    }

    // helper @ 0xa3f448 (180 bytes, 45 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3f448(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f;
        *(int32_t*)((char*)(arg0) + 0x1a0) = ((int32_t)(arg1));
        auto v0_1 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a4))) - ((int32_t)(*(int32_t*)(((((int32_t)(arg1)) >= 0) ? (arg0 + 416) : (arg0 + 412))))));
        auto v0_2 = (((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a4))) - ((int32_t)(*(int32_t*)(((((int32_t)(arg1)) >= 0) ? (arg0 + 416) : (arg0 + 412)))))) >= 0) ? ((int32_t)(v0_1)) : (-((int32_t)(v0_1))));
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)((((float)((int32_t)(((int32_t)(v0_2))))) * 0.02f));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            auto call_1_2 = memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_1_2);
            x20 = (int64_t)(call_1_1);
        }
        *(float*)((char*)(arg0) + 0x1a8) = (fminf(s8, 0.5f) + *(float*)((char*)(x20) + 0x24));
        *(int32_t*)((char*)(arg0) + 0x1ac) = 1;
        return (fminf(s8, 0.5f) + *(float*)((char*)(x20) + 0x24));
        // 0xa3f448..0xa3f4fc: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc215cc (172 bytes, 43 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c215cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        *(int32_t*)((char*)(arg0) + 0x1a0) = ((int32_t)(arg1));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) <= 0) {
            x1 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x19c));
        }
        auto v2_1 = (((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a4))) - ((int32_t)x1)) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a4))) - ((int32_t)x1)))) : (-((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a4))) - ((int32_t)x1))))));
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)((((float)((int32_t)(((int32_t)(v2_1))))) * 0.02f));
        if (x20 == 0) {
            auto call_3_1 = operator_new@plt(104);
            auto call_3_2 = memset@plt(call_3_1, 0, 104);
            *(int64_t*)((char*)(x21) + 0x10) = call_3_1;
            *(int64_t*)(call_3_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_3_2);
            x20 = (int64_t)(call_3_1);
        }
        *(float*)((char*)(arg0) + 0x1a8) = (fminf(s8, 0.5f) + *(float*)((char*)(x20) + 0x24));
        *(int32_t*)((char*)(arg0) + 0x1ac) = 1;
        return (fminf(s8, 0.5f) + *(float*)((char*)(x20) + 0x24));
        // 0xc215cc..0xc21678: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc2ed78 (204 bytes, 51 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c2ed78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_PVZ2UIImageWidget;
        sub_63772c((arg0 + 0xb8));
        *(int32_t*)((char*)(arg0) + 0xe0) = 0;
        sub_63773c(sp, arg1, 1);
        *(int64_t*)((char*)((arg0 + 0xb8)) + 0x20) = local_20;
        *(__int128*)((char*)((arg0 + 0xb8)) + 0x10) = *(__int128*)(&local_10);
        *(__int128*)((arg0 + 0xb8)) = *(__int128*)(&local_0);
        auto vcall_0_4 = arg0->vfunc_52(0, 0, *(int32_t*)((char*)(arg1) + 0x48), *(int32_t*)((char*)(arg1) + 0x4c));
        x0 = (int64_t)(vcall_0_4);
        return x0;
        // 0xc2ed78..0xc2ee44: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc2f0c0 (220 bytes, 55 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c2f0c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_PVZ2UIImageWidget;
        sub_63772c((arg0 + 0xb8));
        *(int32_t*)((char*)(arg0) + 0xe0) = 0;
        sub_63773c(sp, arg1, 1);
        *(int64_t*)((char*)((arg0 + 0xb8)) + 0x20) = local_20;
        *(__int128*)((char*)((arg0 + 0xb8)) + 0x10) = *(__int128*)(&local_10);
        *(__int128*)((arg0 + 0xb8)) = *(__int128*)(&local_0);
        auto vcall_0_4 = arg0->vfunc_52(0, 0, *(int32_t*)((char*)(arg1) + 0x48), *(int32_t*)((char*)(arg1) + 0x4c));
        *(int64_t*)(arg0) = &vtable_PVZ2UIOwnedImageWidget;
        x0 = (int64_t)(vcall_0_4);
        return x0;
        // 0xc2f0c0..0xc2f19c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc6dd5c (128 bytes, 32 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6dd5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        x0 = (int64_t)(vcall_2_1);
        if (x0 != 0) {
            return sub_12429e8(x0, (arg0 + 8));
        }
        return x0;
        // 0xc6dd5c..0xc6dddc: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xc6df9c (268 bytes, 67 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6df9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        x19 = (int64_t)(arg0);
        if (x8 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        }
        auto call_2_1 = sub_147fc70(x8, (arg0 + 8));
        auto call_2_2 = sub_75c2b8();
        auto call_2_3 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_3);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_2_3) + 0xa) = *(__int128*)((char*)("UnlockPlantsForSeedPackets") + 0xa);
        *(__int128*)(call_2_3) = *(__int128*)("UnlockPlantsForSeedPackets");
        *(uint8_t*)((char*)(call_2_3) + 0x1a) = 0;
        auto call_2_4 = sub_75c7c0(call_2_2, sp);
        x19 = (int64_t)((((int32_t)(((int32_t)(call_2_1)))) > 0));
        x20 = (int64_t)(((int32_t)(call_2_4)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return (((int32_t)x19) & ((int32_t)x20));
        // 0xc6df9c..0xc6e0a8: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xc6f758 (8 bytes, 2 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6f758(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x71);
        // 0xc6f758..0xc6f760: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcb5fa8 (60 bytes, 15 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cb5fa8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x168));
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x168) = 0;
            x0 = (int64_t)(vcall_1_1);
        }
        *(int64_t*)((char*)(arg0) + 0x168) = arg1;
        return x0;
        // 0xcb5fa8..0xcb5fe4: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xcb5fe4 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cb5fe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0;
        std::string sso_0 = "prize_idle";
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1bad570) /* rodata 0x1bad570: i32x4={784, 0, 1, 0} */;
        auto call_0_1 = sub_9dbedc(*(int64_t*)((char*)(arg0) + 0xb8), sp, 0, &local_18);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0xcb5fe4..0xcb60c4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xcb60c4 (228 bytes, 57 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cb60c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0;
        std::string sso_0 = "prize_reveal";
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1bad560) /* rodata 0x1bad560: i32x4={776, 0, 1, 0} */;
        auto call_0_1 = sub_9dbce4(*(int64_t*)((char*)(arg0) + 0xb8), sp, 0, &local_18);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0xcb60c4..0xcb61a8: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xcb61a8 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cb61a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_9ddf4c(*(int64_t*)((char*)(arg0) + 0xb8));
        // 0xcb61a8..0xcb61b0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd14200 (180 bytes, 45 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d14200(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f;
        *(int32_t*)((char*)(arg0) + 0x1a0) = ((int32_t)(arg1));
        auto v0_1 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a4))) - ((int32_t)(*(int32_t*)(((((int32_t)(arg1)) >= 0) ? (arg0 + 416) : (arg0 + 412))))));
        auto v0_2 = (((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a4))) - ((int32_t)(*(int32_t*)(((((int32_t)(arg1)) >= 0) ? (arg0 + 416) : (arg0 + 412)))))) >= 0) ? ((int32_t)(v0_1)) : (-((int32_t)(v0_1))));
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)((((float)((int32_t)(((int32_t)(v0_2))))) * 0.02f));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            auto call_1_2 = memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_1_2);
            x20 = (int64_t)(call_1_1);
        }
        *(float*)((char*)(arg0) + 0x1a8) = (fminf(s8, 0.5f) + *(float*)((char*)(x20) + 0x24));
        *(int32_t*)((char*)(arg0) + 0x1ac) = 1;
        return (fminf(s8, 0.5f) + *(float*)((char*)(x20) + 0x24));
        // 0xd14200..0xd142b4: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd25ed8 (1196 bytes, 299 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d25ed8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2574870));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x870) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_HotUIColorAlias;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_d26494((x20 + 8), arg0);
        x21 = (int64_t)(call_2_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
        }
        auto call_5_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_10);
        if (((call_5_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
            if (x20 != 0) {
                x20 = (int64_t)(*(int64_t*)(&g_data_0x2574868));
                if (x20 == 0) {
                    auto call_12_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_12_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x20) = 0;
                    *(int64_t*)((call_12_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x21) + 0x868) = call_12_1;
                    *(int64_t*)((char*)(call_12_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_12_1) + 0x38) = 0;
                    *(int64_t*)(call_12_1) = &vtable_ObjectTypeDirectory_HotUIColor;
                    *(int64_t*)((char*)(call_12_1) + 0x8) = (call_12_1 + 0x10);
                    *(int32_t*)((char*)(call_12_1) + 0x3c) = -1;
                    x20 = (int64_t)(call_12_1);
                }
                auto call_13_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_13_1, &local_10, /* sret_x8= */ &local_20);
                auto call_13_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                x21 = (int64_t)(call_13_1);
                if (((call_13_3) & 1) != 0) goto loc_d2611c;
                auto call_14_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_14_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_14_1)));
                x0 = (int64_t)(call_14_2);
                if (x0 == 0) goto loc_d2611c;
                auto call_15_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x21 = (int64_t)(call_15_1);
                goto loc_d26120;
            }
        }
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2574868));
        if (x20 == 0) {
            auto call_17_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_17_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_17_1) + 0x20) = 0;
            *(int64_t*)((call_17_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x868) = call_17_1;
            *(int64_t*)((char*)(call_17_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_17_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_17_1) + 0x38) = 0;
            *(int64_t*)(call_17_1) = &vtable_ObjectTypeDirectory_HotUIColor;
            *(int64_t*)((char*)(call_17_1) + 0x8) = (call_17_1 + 0x10);
            *(int32_t*)((char*)(call_17_1) + 0x3c) = -1;
            x20 = (int64_t)(call_17_1);
        }
        auto call_18_1 = sub_d265a4((x20 + 8), arg0);
        x21 = (int64_t)(call_18_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
        }
        sub_14d91c8(&local_18, &local_20);
        loc_d26174:
        RtWeakPtr_Reset_0x14d9154();
        auto call_27_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_18);
        if (((call_27_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
            if (x20 != 0) goto loc_d26278;
        }
        auto v33_1 = (((((int32_t)(*(uint8_t*)(g_data_0x2583c70))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x2583c70)) >> 1) : *(int64_t*)((char*)(g_data_0x2583c70) + 0x8));
        x2 = (int64_t)(v33_1);
        x8 = (int64_t)(g_data_0x2583c70);
        x9 = (int64_t)(*(uint8_t*)(g_data_0x2583c70));
        if (x2 != 0) {
            auto v34_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1));
            x11 = (int64_t)(*(uint8_t*)(arg0));
            if (v34_1 == x2) {
                x1 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)));
                if ((((int32_t)x11) & 1) == 0) {
                    x8 = (int64_t)((arg0 + 1));
                    x9 = (int64_t)((-x10));
                    do {
                        if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_d26264;
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                    } while (x9 != 0);
                    goto loc_d26278;
                }
                auto call_40_1 = memcmp@plt(*(int64_t*)((char*)(arg0) + 0x10));
                if (((int32_t)(call_40_1)) == 0) goto loc_d26278;
            }
            loc_d26264:
            auto call_41_1 = sub_d25ed8(g_data_0x2583c70);
            x19 = (int64_t)(call_41_1);
            goto loc_d262d4;
        }
        loc_d26278:
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        x19 = (int64_t)((x19 + 32));
        loc_d262d4:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        return x19;
        loc_d2611c:
        x21 = 0;
        loc_d26120:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_23_2 = sub_d265a4((x20 + 8), (x21 + 32));
        x21 = (int64_t)(call_23_2);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
        }
        sub_14d91c8(&local_18, &local_8);
        goto loc_d26174;
        // 0xd25ed8..0xd26384: 299 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 69 basic blocks (14 unwind)
    }

    // helper @ 0x1091250 (180 bytes, 45 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1091250(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f;
        *(int32_t*)((char*)(arg0) + 0x1a0) = ((int32_t)(arg1));
        auto v0_1 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a4))) - ((int32_t)(*(int32_t*)(((((int32_t)(arg1)) >= 0) ? (arg0 + 416) : (arg0 + 412))))));
        auto v0_2 = (((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a4))) - ((int32_t)(*(int32_t*)(((((int32_t)(arg1)) >= 0) ? (arg0 + 416) : (arg0 + 412)))))) >= 0) ? ((int32_t)(v0_1)) : (-((int32_t)(v0_1))));
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)((((float)((int32_t)(((int32_t)(v0_2))))) * 0.02f));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            auto call_1_2 = memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_1_2);
            x20 = (int64_t)(call_1_1);
        }
        *(float*)((char*)(arg0) + 0x1a8) = (fminf(s8, 0.5f) + *(float*)((char*)(x20) + 0x24));
        *(int32_t*)((char*)(arg0) + 0x1ac) = 1;
        return (fminf(s8, 0.5f) + *(float*)((char*)(x20) + 0x24));
        // 0x1091250..0x1091304: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x113d108 (96 bytes, 24 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_113d108(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)(arg0) = farg0;
        *(float*)((char*)(arg0) + 0x4) = farg1;
        float fv0_1 = ((float)((int32_t)(((int32_t)((((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 2))) - 1))))));
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(arg2));
        *(float*)((char*)(arg0) + 0xc) = fv0_1;
        auto call_0_2 = sub_994e44((arg0 + 24));
        *(float*)((char*)(arg0) + 0x90) = farg2;
        *(int32_t*)((char*)(arg0) + 0x94) = ((int32_t)(((int32_t)(arg3))));
        return call_0_2;
        // 0x113d108..0x113d168: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x113d168 (248 bytes, 62 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_113d168(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        int64_t local_10 = 0, local_c = 0;
        local_10 = 0;
        nzcv = arm64_fcmp_nzcv(fabsf((*(float*)((char*)(arg0) + 0x4) - *(float*)(arg0))), 0.001f); // 0x113d1b0
        x0 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)((&local_10 | 4));
        s0 = (float)(farg0);
        s1 = (float)(*(float*)(arg0));
        s2 = (float)((*(float*)((char*)(arg0) + 0x4) - *(float*)(arg0)));
        if (fabsf((*(float*)((char*)(arg0) + 0x4) - s1)) < 0.001f) {
            loc_113d1b8: // loop header
            if ((uint64_t)(((int32_t)x0)) <= (uint64_t)(14)) {
                if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) != 0) goto loc_113d210;
            }
            s0 = (float)(*(float*)((char*)(arg0) + 0xc));
            goto loc_113d214;
        }
        nzcv = arm64_fcmp_nzcv(((s0 - s1) / s2), 0.0f); // 0x113d1e4
        s0 = (float)(((s0 - s1) / s2));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x113d1f0
            if (s0 >= 1.0f) goto loc_113d1b8;
            auto call_6_1 = sub_7ca638();
            float fv6_2 = (*(float*)((char*)(arg0) + 0x8) + (call_6_1 * (*(float*)((char*)(arg0) + 0xc) - *(float*)((char*)(arg0) + 0x8))));
            s0 = (float)(fv6_2);
            goto loc_113d214;
        }
        loc_113d210:
        s0 = (float)(*(float*)((char*)(arg0) + 0x8));
        loc_113d214:
        *(float*)(&local_c) = s0;
        auto call_8_1 = sub_163cb18((arg0 + 24), &local_10, x20, &local_c, *(int32_t*)((char*)(arg0) + 0x94), *(float*)((char*)(arg0) + 0x90));
        x0 = (int64_t)(call_8_1);
        return x0;
        // 0x113d168..0x113d260: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x1244d04 (80 bytes, 20 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1244d04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x118) = arg1;
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x1244d04..0x1244d54: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1244d54 (172 bytes, 43 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1244d54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        int64_t local_4 = 0;
        local_4 = (int64_t)(((int32_t)(arg1)));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x260));
        if (*(int64_t*)((char*)(x0) + 0x260) != *(int64_t*)((char*)(x0) + 0x268)) {
            *(int32_t*)(x8) = ((int32_t)x1);
            *(int64_t*)((char*)(x0) + 0x260) = (x8 + 0x4);
        } else {
            sub_1254a20((x0 + 600), &local_4);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        auto call_5_1 = sub_9ebcec();
        x0 = (int64_t)(call_5_1);
        return x0;
        // 0x1244d54..0x1244e00: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1244e00 (84 bytes, 21 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1244e00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        sub_1244e54(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x258));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x260));
        x19 = (int64_t)(((int32_t)(arg1)));
        if (x8 != x9) {
            do {
                bool cond_1 = (((int32_t)(*(int32_t*)(x8))) == ((int32_t)x19));
                x8 = (int64_t)((x8 + 0x4));
                if (cond_1) goto loc_1244e44;
            } while (x9 != x8);
        }
        x0 = 0;
        loc_1244e48:
        return x0;
        loc_1244e44:
        x0 = 1;
        goto loc_1244e48;
        // 0x1244e00..0x1244e54: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1244e54 (236 bytes, 59 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1244e54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0;
        int64_t local_4 = 0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x260));
        x19 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x260) == *(int64_t*)((char*)(x0) + 0x258)) {
            x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x250));
            if (((int32_t)(x8)) != 0) {
                local_4 = 1;
                x10 = 1;
                x20 = (int64_t)((arg0 + 600));
                loc_1244ea4:
                if (x9 != *(int64_t*)((char*)(x19) + 0x268)) {
                    *(int32_t*)(x9) = ((int32_t)x10);
                    *(int64_t*)((char*)(x19) + 0x260) = (x9 + 0x4);
                } else {
                    sub_1254a20(x20, &local_4);
                    x8 = (int64_t)(*(uint8_t*)((char*)(x19) + 0x250));
                }
                local_4 = (int64_t)(((int32_t)((((int32_t)(local_4)) + 1))));
                x10 = (int64_t)((((int32_t)(local_4)) + 1));
                if (((int32_t)(local_4)) < ((uint8_t)(((int32_t)x8)))) goto loc_1244ea0;
                if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                    operator_new@plt(232);
                    sub_9ea554();
                }
                auto call_10_1 = sub_9ebcec();
                x0 = (int64_t)(call_10_1);
            }
        }
        return x0;
        loc_1244ea0: // loop header
        x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x260));
        goto loc_1244ea4;
        // 0x1244e54..0x1244f40: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1254a20 (324 bytes, 81 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1254a20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2) + 1)) >> 62) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 2)) <= (uint64_t)(0x1ffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 1)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 1)));
                if (x25 == 0) goto loc_1254b40;
                if (((uint64_t)(x25) >> 62) == 0) goto loc_1254acc;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x3fffffffffffffff;
            loc_1254acc:
            auto call_6_1 = operator_new@plt((x25 << 2));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_1254ad8: // loop header
            *(int32_t*)((x23 + (x24 << 2))) = ((int32_t)(*(int32_t*)(arg1)));
            x22 = (int64_t)((x23 + (x25 << 2)));
            x24 = (int64_t)(((x23 + (x24 << 2)) + 0x4));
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
        loc_1254b40:
        x23 = 0;
        goto loc_1254ad8;
        // 0x1254a20..0x1254b64: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1292098 (460 bytes, 115 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1292098(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_4 = 0, local_6 = 0, local_8 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(((int32_t)(arg3)));
        if (((int32_t)(x1)) == 12) {
            auto call_1_1 = sub_12c5dc4(((((int32_t)x20) >= 3) ? ((int32_t)(((((int32_t)x20) < 11) ? 2 : (2 + 1)))) : (0 + 1)), /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_1_1);
        } else {
            local_6 = 0;
            local_4 = 0;
            local_0 = 0;
            local_8 = (int64_t)(((int32_t)x1));
            local_20 = 0;
            local_10 = 0;
            x0 = (int64_t)(((char*)(&local_8) + 8));
            x8 = (int64_t)(&local_8);
            if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x2) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x2);
                x8 = (int64_t)((x8 + 32));
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1292220;
                x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_129217c;
                    goto loc_129218c;
                }
                auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_8_1);
                loc_129217c:
                memcpy@plt(x23, x22, x21);
                loc_129218c:
                *(uint8_t*)((char*)(x23) + x21) = 0;
                x8 = (int64_t)(((char*)(&local_8) + 32));
            }
            local_28 = 0;
            local_38 = 0;
            local_28 = 0;
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(uint8_t*)((char*)(x8) + 0x7) = ((int32_t)(local_6));
            *(uint16_t*)((char*)(x8) + 0x5) = ((int32_t)(local_4));
            *(int32_t*)((char*)(x8) + 0x1) = ((int32_t)(local_0));
            auto call_11_1 = sub_12c5b80(&local_8, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_11_1);
            if (((local_28) & 1) != 0) {
                auto call_12_1 = operator_delete@plt(local_38);
                x0 = (int64_t)(call_12_1);
            }
            if (((local_10) & 1) != 0) {
                auto call_14_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_14_1);
            }
        }
        return x0;
        loc_1292220:
        throw_length_error_0x5ac64c();
        // 0x1292098..0x1292264: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x12c5b80 (580 bytes, 145 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c5b80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)((((int32_t)(*(int32_t*)(arg0))) - 4));
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x0))) - 4)))) <= (uint64_t)(30)) {
            switch (((uint32_t)(((int32_t)(*(int32_t*)((char*)(g_data_0x1c30c80) + (x9 << 2))))))) { // jump table @ 0x1c30c80
                case 0: goto loc_12c5bc4;
                case 1: case 2: case 3: case 4: case 5: case 6: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 17: case 18: case 20: case 21: case 22: case 27: case 28: case 29: goto loc_12c5bfc;
                case 7: goto loc_12c5c14;
                case 8: goto loc_12c5bd0;
                case 16: goto loc_12c5cac;
                case 19: goto loc_12c5cdc;
                case 23: goto loc_12c5be4;
                case 24: goto loc_12c5c4c;
                case 25: goto loc_12c5c80;
                case 26: goto loc_12c5d4c;
                case 30: goto loc_12c5cf0;
                default: goto loc_12c5bfc;
            }
            loc_12c5bc4:
            sub_12c4f90((x0 + 8));
            goto loc_12c5ce4;
        }
        loc_12c5bfc:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x8 = (int64_t)("StackImageCoins");
        loc_12c5c60:
        local_0 = 30;
        local_8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x7));
        local_1 = (int64_t)(*(int64_t*)(x8));
        local_10 = 0;
        loc_12c5d78:
        auto call_18_1 = sub_12c585c(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_18_1);
        loc_12c5d84:
        return x0;
        loc_12c5bd0:
        local_10 = 0;
        x8 = (int64_t)("StackImageGems");
        loc_12c5d5c:
        local_0 = 28;
        local_1 = (int64_t)(*(int64_t*)(x8));
        goto loc_12c5d78;
        loc_12c5be4:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x8 = (int64_t)("StackImageTickets");
        loc_12c5cc0:
        local_0 = 34;
        *(__int128*)(&local_1) = *(__int128*)(x8);
        goto loc_12c5d78;
        loc_12c5c14:
        std::string sso_0 = "StackImageCoinsPrize";
        goto loc_12c5d78;
        loc_12c5c4c:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x8 = (int64_t)("StackImageMints");
        goto loc_12c5c60;
        loc_12c5c80:
        sso_0 = "StackImageSeasonCrowns";
        goto loc_12c5d78;
        loc_12c5cac:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x8 = (int64_t)("StackImageSprouts");
        goto loc_12c5cc0;
        loc_12c5cdc:
        sub_12c5330((x0 + 8));
        loc_12c5ce4:
        auto call_13_1 = sub_ce4624(/* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_13_1);
        goto loc_12c5d84;
        loc_12c5cf0:
        auto call_14_1 = operator_new@plt(64);
        local_10 = (int64_t)(call_14_1);
        *(__int128*)(&local_0) = *(__int128*)(&"A") /* rodata 0x1be8770: i32x4={65, 0, 63, 0} */;
        *(__int128*)((char*)(call_14_1) + 0x2f) = *(__int128*)((char*)("IMAGE_UI_PENNY_PURSUITS_DIFFICULTY_SELECTION_ZOMBOSS_METER_ICON") + 0x2f);
        *(__int128*)((char*)(call_14_1) + 0x10) = *(__int128*)((char*)("IMAGE_UI_PENNY_PURSUITS_DIFFICULTY_SELECTION_ZOMBOSS_METER_ICON") + 0x10);
        *(__int128*)((char*)(call_14_1) + 0x20) = *(__int128*)((char*)("IMAGE_UI_PENNY_PURSUITS_DIFFICULTY_SELECTION_ZOMBOSS_METER_ICON") + 0x20);
        *(__int128*)(call_14_1) = *(__int128*)("IMAGE_UI_PENNY_PURSUITS_DIFFICULTY_SELECTION_ZOMBOSS_METER_ICON");
        *(uint8_t*)((char*)(call_14_1) + 0x3f) = 0;
        auto call_14_2 = sub_ce4624(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_14_2);
        if (((local_0) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_15_1);
        }
        goto loc_12c5d84;
        loc_12c5d4c:
        local_10 = 0;
        x8 = (int64_t)("StackImageFuel");
        goto loc_12c5d5c;
        // 0x12c5b80..0x12c5dc4: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x12c5dc4 (320 bytes, 80 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c5dc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(x0)) != 2) {
            if (((int32_t)x0) != 3) goto loc_12c5e6c;
            std::string sso_0 = "IMAGE_UI_GEMS_STACK_2";
            auto call_2_1 = sub_ce4624(sp, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_2_1);
            goto loc_12c5eac;
        }
        sso_0 = "IMAGE_UI_GEMS_STACK_1";
        auto call_3_1 = sub_ce4624(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_3_1);
        loc_12c5eac:
        return x0;
        loc_12c5e6c:
        auto call_4_1 = operator_new@plt(32);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("IMAGE_UI_HUD_INGAME_GEM") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("IMAGE_UI_HUD_INGAME_GEM");
        *(uint8_t*)((char*)(call_4_1) + 0x17) = 0;
        auto call_4_2 = sub_ce4624(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_4_2);
        goto loc_12c5eac;
        // 0x12c5dc4..0x12c5f04: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x12c88cc (228 bytes, 57 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c88cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        int64_t local_4 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258fce0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_12c88e8: // loop header
            x8 = (int64_t)(*(int64_t*)(x0));
            x9 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            if (x9 == x8) {
            } else {
                loc_12c8904:
                if (((int32_t)(*(int32_t*)(x8))) != ((int32_t)x1)) goto loc_12c88f8;
            }
            loc_12c8910:
            return ((x9 == x8) ? g_data_0x258fc98 : x8);
        }
        local_8 = (int64_t)(x0);
        local_4 = (int64_t)(((int32_t)x1));
        auto call_6_1 = __cxa_guard_acquire@plt(g_data_0x258fce0);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_4);
        if (((int32_t)(((int32_t)(call_6_1)))) == 0) goto loc_12c88e8;
        *(int32_t*)(g_data_0x258fc98) = 0;
        *(int64_t*)((char*)(g_data_0x258fc98) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x258fc98) + 0x10) = 0;
        *(uint8_t*)((char*)(g_data_0x258fc98) + 0x9) = 0;
        *(int64_t*)((char*)(g_data_0x258fc98) + 0x18) = 0;
        *(int64_t*)((char*)(g_data_0x258fc98) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x258fc98) + 0x28) = 0;
        *(int64_t*)((char*)(g_data_0x258fc98) + 0x30) = 0;
        *(uint8_t*)((char*)(g_data_0x258fc98) + 0x21) = 0;
        *(double*)((char*)(g_data_0x258fc98) + 0x38) = simd_splat_imm(0xffffffff00000000);
        *(int32_t*)((char*)(g_data_0x258fc98) + 0x40) = -1;
        __cxa_atexit@plt(g_data_0x990eb4, g_data_0x258fc98, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x258fce0);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_4);
        goto loc_12c88e8;
        loc_12c88f8: // loop header
        x8 = (int64_t)((x8 + 72));
        if (x9 == x8) goto loc_12c8910;
        goto loc_12c8904;
        // 0x12c88cc..0x12c89b0: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x137f700 (504 bytes, 126 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_137f700(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RtWeakPtr_InitNull_0x14d90dc(arg0);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 8));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 16));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 24));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 32));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 40));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 48));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 56));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 64));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 72));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 80));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 88));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 96));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 104));
        auto call_0_15 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 112));
        return call_0_15;
        // 0x137f700..0x137f8f8: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 26 basic blocks (13 unwind)
    }

    // helper @ 0x137f8f8 (528 bytes, 132 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_137f8f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2591e88, /* sret_x8= */ &local_8);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &local_8, /* sret_x8= */ &local_10);
        auto call_0_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x21 = (int64_t)(call_0_1);
        if (((call_0_4) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_2_1);
                goto loc_137f984;
            }
        }
        x21 = 0;
        loc_137f984:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x21 != 0) {
            auto call_5_1 = sub_152282c();
            auto vcall_5_2 = x21->vfunc_4(call_5_1);
            x21 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x21 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(arg1, (x21 + 88));
        sub_13815c8((arg2 + 72), (arg1 + 8), (arg1 + 24));
        sub_13815c8(arg2, (arg1 + 32), (arg1 + 48));
        sub_13815c8((arg2 + 8), (arg1 + 56), (arg1 + 72));
        sub_13815c8((arg2 + 16), (arg1 + 80), (arg1 + 96));
        sub_13815c8((arg2 + 56), (arg1 + 200), (arg1 + 216));
        sub_13815c8((arg2 + 32), (arg1 + 128), (arg1 + 144));
        sub_13815c8((arg2 + 48), (arg1 + 152), (arg1 + 168));
        sub_13815c8((arg2 + 40), (arg1 + 176), (arg1 + 192));
        sub_13815c8((arg2 + 24), (arg1 + 104), (arg1 + 120));
        sub_13815c8((arg2 + 64), (arg1 + 224), (arg1 + 240));
        sub_13815c8((arg2 + 80), (arg1 + 248), (arg1 + 296));
        sub_13815c8((arg2 + 88), (arg1 + 264), (arg1 + 304));
        sub_13815c8((arg2 + 96), (arg1 + 280), (arg1 + 312));
        sub_13815c8((arg2 + 104), (arg1 + 320), (arg1 + 336));
        auto call_6_17 = sub_13815c8((arg2 + 112), (arg1 + 344), (arg1 + 360));
        x0 = (int64_t)(call_6_17);
        return x0;
        // 0x137f8f8..0x137fb08: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x137fb08 (148 bytes, 37 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_137fb08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RtWeakPtr_Reset_0x14d9154((arg0 + 112));
        RtWeakPtr_Reset_0x14d9154((arg0 + 104));
        RtWeakPtr_Reset_0x14d9154((arg0 + 96));
        RtWeakPtr_Reset_0x14d9154((arg0 + 88));
        RtWeakPtr_Reset_0x14d9154((arg0 + 80));
        RtWeakPtr_Reset_0x14d9154((arg0 + 72));
        RtWeakPtr_Reset_0x14d9154((arg0 + 64));
        RtWeakPtr_Reset_0x14d9154((arg0 + 56));
        RtWeakPtr_Reset_0x14d9154((arg0 + 48));
        RtWeakPtr_Reset_0x14d9154((arg0 + 40));
        RtWeakPtr_Reset_0x14d9154((arg0 + 32));
        RtWeakPtr_Reset_0x14d9154((arg0 + 24));
        RtWeakPtr_Reset_0x14d9154((arg0 + 16));
        RtWeakPtr_Reset_0x14d9154((arg0 + 8));
        return RtWeakPtr_Reset_0x14d9154(arg0);
        // 0x137fb08..0x137fb9c: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x137fb9c (196 bytes, 49 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_137fb9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RtWeakPtr_InitNull_0x14d90dc(arg0);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 8));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 16));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 24));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 32));
        auto call_0_6 = sub_153bb8c((arg0 + 40));
        return call_0_6;
        // 0x137fb9c..0x137fc60: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (5 unwind)
    }

    // helper @ 0x137fc60 (504 bytes, 126 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_137fc60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(int64_t*)(arg1) = arg2;
        RtWeakPtr_CopyAssign_0x14d920c((arg1 + 0x8), arg3);
        auto call_0_2 = sub_5d8abc((arg3 + 32));
        x21 = (int64_t)((arg3 + 32));
        if (((call_0_2) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            RtWeakPtr_CopyAssign_0x14d920c((arg1 + 16), (x22 + 88));
            *(__int128*)((char*)(arg1) + 0x18) = *(__int128*)((char*)(arg3) + 0x28);
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2592158, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            sub_14d91c8((arg1 + 40), &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_13815c8(x21, (arg1 + 144), (arg1 + 160));
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2592158, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            sub_13815c8(&local_8, (arg1 + 168), (arg1 + 184));
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        sub_13815c8(arg3, (arg1 + 48), (arg1 + 64));
        sub_13815c8((arg3 + 8), (arg1 + 72), (arg1 + 88));
        sub_13815c8((arg3 + 16), (arg1 + 120), (arg1 + 136));
        auto call_6_4 = sub_13815c8((arg3 + 24), (arg1 + 96), (arg1 + 112));
        x0 = (int64_t)(call_6_4);
        return x0;
        // 0x137fc60..0x137fe58: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (5 unwind)
    }

    // helper @ 0x13805cc (244 bytes, 61 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_13805cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        auto call_0_1 = operator_new@plt(344);
        sub_150a278(call_0_1, *(int64_t*)(0x2593760));
        *(int32_t*)((char*)(call_0_1) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x18))) | 16)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x58))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x50)))));
        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x54));
        x10 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x5c));
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(x21)) >= 1) {
            s0 = (float)((((float)((int32_t)x21)) / ((float)((int32_t)x8))));
        } else {
            s0 = (float)(1.0f);
        }
        x9 = (int64_t)((((int32_t)x10) + ((int32_t)x9)));
        if (((int32_t)x20) > 0) {
            s1 = (float)(((float)((int32_t)x9)));
            s2 = (float)((((float)((int32_t)x20)) / ((float)((int32_t)x9))));
        } else {
            s1 = (float)(((float)((int32_t)x9)));
            s2 = (float)(1.0f);
        }
        nzcv = arm64_fcmp_nzcv(s2, s0); // 0x138065c
        float prev_s0_6_1 = s0;
        s0 = (float)(((s2 < s0) ? s2 : s0)); // 0x1380668
        *(int32_t*)((char*)(x19) + 0x48) = ((int32_t)(((int32_t)((s0 * ((float)((int32_t)x8)))))));
        *(int32_t*)((char*)(x19) + 0x4c) = ((int32_t)(((int32_t)((s0 * s1)))));
        *(int64_t*)((char*)(x19) + 0x78) = 0;
        x19->vfunc_34(1, 1, (s0 * s1), s1, (s0 * ((float)((int32_t)x8))), ((float)((int32_t)x8)));
        return x19;
        // 0x13805cc..0x13806c0: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x13806c0 (332 bytes, 83 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_13806c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_40 = 0, local_78 = 0, local_8 = 0, local_b0 = 0;
        sub_154e5cc(&local_8);
        sub_14cd32c(&local_b0);
        sub_14cd340(&local_b0);
        sub_1554064(x22, &local_b0, 0);
        sub_153bc20(&local_b0, 0, 0, 0, 0);
        sub_1554138(x22, &local_b0);
        sub_153bc90(&local_b0, 1);
        *(__int128*)(&local_40) = *(__int128*)(&local_b0);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x48))); // 0x138076c
        float fv0_8 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x58))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x50)))))))));
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x4c))); // 0x1380774
        float fv0_9 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x5c))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x54)))))))));
        nzcv = arm64_fcmp_nzcv((s1 / fv0_9), (s0 / fv0_8)); // 0x1380784
        float prev_s0_0_10 = s0;
        s0 = (float)((((s1 / fv0_9) < (s0 / fv0_8)) ? (s1 / fv0_9) : (s0 / fv0_8))); // 0x1380788
        auto call_0_11 = sub_1551d24(&local_8, s0, s0, 0.0f, 0.0f);
        sub_138080c(call_0_11, &local_8, arg2, arg3);
        sub_15540b8(local_78);
        auto call_0_14 = Sexy_Graphics_vfunc_0_0x154e878(&local_8);
        x0 = (int64_t)(call_0_14);
        return x0;
        // 0x13806c0..0x138080c: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // helper @ 0x138080c (1864 bytes, 466 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138080c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s8 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d8 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_44 = 0, local_50 = 0;
        x20 = (int64_t)(arg3);
        x21 = (int64_t)(arg2);
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x4))) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_GetInstance_0x6b05dc(g_data_0x2591e38, /* sret_x8= */ &local_50);
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_50, /* sret_x8= */ &local_30);
            auto call_1_4 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x70));
            x23 = (int64_t)(call_1_1);
            if (((call_1_4) & 1) == 0) {
                auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_2_1)));
                x0 = (int64_t)(call_2_2);
                if (x0 != 0) {
                    auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                    x23 = (int64_t)(call_3_1);
                    goto loc_13808b0;
                }
            }
            x23 = 0;
            loc_13808b0:
            RtWeakPtr_Reset_0x14d9154(&local_30);
            if (x23 != 0) {
                auto call_6_1 = sub_15341b4();
                auto vcall_6_2 = x23->vfunc_4(call_6_1);
                x23 = (int64_t)(((((vcall_6_2) & 1) != 0) ? x23 : 0));
            }
            RtWeakPtr_Reset_0x14d9154(&local_50);
            auto call_7_2 = sub_1554b20(x22, x23);
            local_30 = 0;
            local_38 = 0;
            local_30 = 14;
            local_40 = 0;
            call_7_2->vfunc_7(&local_30, 1);
            x22 = (int64_t)(call_7_2);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            *(double*)(&local_40) = 5e-324;
            if (x22 != 0) {
                local_50 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
                auto vcall_10_1 = x22->vfunc_9(((char*)(&local_30) + 8), &local_50);
                local_40 = (int64_t)(((int32_t)(vcall_10_1)));
                x0 = (int64_t)(vcall_10_1);
                x2 = (int64_t)(local_44);
                x23 = (int64_t)(((char*)(&local_30) + 8));
                if (((int32_t)(x2)) < ((int32_t)(x0))) {
                    local_30->vfunc_10(x23);
                    x0 = (int64_t)(local_40);
                    x2 = (int64_t)(local_44);
                }
                if (((int32_t)x2) >= ((int32_t)x0)) goto loc_1380a48;
            }
            x22 = (int64_t)(((char*)(&local_30) + 8));
            do {
                sub_1380f54(arg1, arg2, arg3);
                x0 = (int64_t)(local_30);
                x2 = (int64_t)(local_44);
                if (x0 != 0) {
                    x8 = (int64_t)(local_40);
                    if (((int32_t)x2) >= ((int32_t)(x8))) goto loc_1380a18;
                    x0->vfunc_11(x22);
                    local_44 = (int64_t)(((int32_t)((((int32_t)(local_44)) + 1))));
                    x0 = (int64_t)(local_30);
                    x2 = (int64_t)((((int32_t)(local_44)) + 1));
                    if (x0 == 0) goto loc_1380a3c;
                    if (((int32_t)x2) < ((int32_t)(local_40))) goto loc_1380a28;
                    goto loc_1380a3c;
                }
                local_44 = (int64_t)(((int32_t)((((int32_t)x2) + 1))));
                x2 = (int64_t)((((int32_t)x2) + 1));
                loc_1380a3c:
            } while (((int32_t)x2) < ((int32_t)(local_40)));
            loc_1380a48:
            x0 = (int64_t)(local_30);
            if (x0 != 0) {
                auto vcall_24_1 = x0->vfunc_12(((char*)(&local_30) + 8));
                x0 = (int64_t)(vcall_24_1);
            }
            if (((int32_t)(*(uint8_t*)((char*)(arg3) + 0x3))) != 0) goto loc_1380a88;
            goto loc_1380cd8;
        }
        auto call_27_1 = sub_1380f54(arg1, arg2, arg3);
        x0 = (int64_t)(call_27_1);
        if (((int32_t)(*(uint8_t*)((char*)(arg3) + 0x3))) != 0) {
            loc_1380a88:
            auto call_28_1 = sub_5d8abc((arg2 + 16));
            x0 = (int64_t)(call_28_1);
            if (((x0) & 1) != 0) {
                auto call_29_1 = sub_75c2b8();
                std::string sso_30 = "MintHideFamilyIcon";
                auto call_29_2 = sub_75c7c0(call_29_1, &sso_30);
                x0 = (int64_t)(call_29_2);
                x22 = (int64_t)(((int32_t)(call_29_2)));
                if ((((int32_t)x22) & 1) == 0) {
                    sub_6d0e74(*(int64_t*)(0x25a4618), 2);
                    auto call_32_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 4);
                    *(uint8_t*)((char*)(arg1) + 0x54) = 1;
                    *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)((char*)(arg2) + 0x18);
                    x23 = (int64_t)(((int32_t)(call_32_2)));
                    x24 = (int64_t)(call_32_3);
                    x22 = (int64_t)RtWeakPtr_Resolve((arg2 + 40));
                    auto call_36_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_36_2, (x24 + 88), /* sret_x8= */ &local_30);
                    auto call_36_4 = RtWeakPtr_IsNull_0x14d926c(&local_30);
                    x24 = (int64_t)(call_36_2);
                    if (((call_36_4) & 1) == 0) {
                        auto call_37_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                        auto call_37_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_37_1)));
                        x0 = (int64_t)(call_37_2);
                        if (x0 != 0) {
                            auto call_38_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                            x24 = (int64_t)(call_38_1);
                            goto loc_1380bc4;
                        }
                    }
                    x24 = 0;
                    loc_1380bc4:
                    d8 = (double)(simd_scvtf_2s(simd_insert_u32(std::bit_cast<float>(((int32_t)x22)), 1, ((int32_t)x23)))); // 0x1380bd0
                    RtWeakPtr_Reset_0x14d9154(&local_30, simd_insert_u32(std::bit_cast<float>(((int32_t)x22)), 1, ((int32_t)x23)));
                    d0 = (double)(simd_scvtf_2s(*(double*)((char*)(arg2) + 0xb0))); // 0x1380bf4
                    double fv40_2 = simd_pack_f32x2((simd_lane_f32(d0, 0) * ((int32_t)(0x3f4ccccd /* 0.8f */))), (simd_lane_f32(d0, 1) * ((int32_t)(0x3f4ccccd /* 0.8f */))));
                    d1 = (double)(simd_scvtf_2s(*(double*)((char*)(arg2) + 0xb8))); // 0x1380c00
                    double fv40_3 = simd_pack_f32x2((simd_lane_f32(d8, 0) + simd_lane_f32(d1, 0)), (simd_lane_f32(d8, 1) + simd_lane_f32(d1, 1)));
                    float vl40_4_x = ((simd_lane_f32(d0, 0) * ((int32_t)(0x3f4ccccd /* 0.8f */))) * ((int32_t)(0x3ecccccd /* 0.4f */)));
                    float vl40_5_y = ((simd_lane_f32(d0, 1) * ((int32_t)(0x3f4ccccd /* 0.8f */))) * ((int32_t)(0x3ecccccd /* 0.4f */)));
                    d1 = (double)(simd_fcvtzs_2s(fv40_3)); // 0x1380c10
                    d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2(vl40_4_x, vl40_5_y))); // 0x1380c14
                    *(double*)(&local_30) = d1;
                    *(double*)(&local_38) = d0;
                    sub_1550598(arg1, x24, &local_30, (arg2 + 168), d0, d1, simd_splat_gpr(((int32_t)(0x3ecccccd /* 0.4f */))));
                    sub_153bc90(&local_30, 1);
                    *(__int128*)((arg1 + 56)) = *(__int128*)(&local_30);
                    *(uint8_t*)((char*)(arg1) + 0x54) = 0;
                    x22 = (int64_t)RtWeakPtr_Resolve((arg2 + 16));
                    d1 = (double)(simd_scvtf_2s(*(double*)((char*)(arg2) + 0xa0))); // 0x1380ca8
                    d0 = (double)(simd_scvtf_2s(*(double*)((char*)(arg2) + 0x98))); // 0x1380cac
                    double fv44_2 = simd_pack_f32x2((simd_lane_f32(d0, 0) * ((int32_t)(0x3ecccccd /* 0.4f */))), (simd_lane_f32(d0, 1) * ((int32_t)(0x3ecccccd /* 0.4f */))));
                    d1 = (double)(simd_fcvtzs_2s(simd_pack_f32x2((s8 + simd_lane_f32(d1, 0)), (simd_lane_f32(d8, 1) + simd_lane_f32(d1, 1))))); // 0x1380cbc
                    d0 = (double)(simd_fcvtzs_2s(fv44_2)); // 0x1380cc0
                    *(double*)(&local_30) = d1;
                    *(double*)(&local_38) = d0;
                    auto call_44_3 = sub_1550598(arg1, x22, &local_30, (arg2 + 144), d0, d1, simd_splat_gpr(((int32_t)(0x3ecccccd /* 0.4f */))));
                    x0 = (int64_t)(call_44_3);
                }
            }
        }
        loc_1380cd8:
        local_38 = 0;
        local_40 = 0;
        local_30 = 0;
        x8 = (int64_t)((arg2 + 0xc0));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_40 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(x8);
        } else {
            auto call_47_1 = sub_5b5b84(&local_30, *(int64_t*)((char*)(arg2) + 0xd0), *(int64_t*)((char*)(arg2) + 0xc8));
            x0 = (int64_t)(call_47_1);
        }
        auto v48_1 = (((((int32_t)(*(uint8_t*)((arg3 + 0x18)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg3 + 0x18))) >> 1) : *(int64_t*)((char*)((arg3 + 0x18)) + 0x8));
        x2 = (int64_t)(v48_1);
        x8 = (int64_t)((arg3 + 0x18));
        x9 = (int64_t)(*(uint8_t*)((arg3 + 0x18)));
        if (&local_30 != x8) {
            if (x2 != 0) {
                auto call_50_1 = sub_5ba964(&local_30, (((((int32_t)x9) & 1) == 0) ? (x8 + 4) : *(int64_t*)((char*)(arg3) + 0x28)));
                x0 = (int64_t)(call_50_1);
            }
        }
        if (((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38) != 0) {
            auto call_52_1 = sub_78dc64(*(int64_t*)(0x2575a08));
            auto call_52_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
            auto call_52_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
            local_10 = 0;
            local_20 = 0;
            x20 = (int64_t)(call_52_1);
            x21 = (int64_t)(((int32_t)(call_52_2)));
            x22 = (int64_t)(((int32_t)(call_52_3)));
            if (((local_30) & 1) == 0) {
                local_20 = (int64_t)(local_40);
                *(__int128*)(&local_10) = *(__int128*)(&local_30);
            } else {
                sub_5b5b84(&local_10, local_40, local_38);
            }
            sub_153bc20(sp, 255, 255, 255, 255);
            auto call_55_2 = sub_16b3724(x20, arg1, &local_10, sp, 0, ((float)((int32_t)x21)), ((float)((int32_t)x22)));
            x0 = (int64_t)(call_55_2);
            if (((local_10) & 1) != 0) {
                auto call_56_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_56_1);
            }
        }
        if (((local_30) & 1) != 0) {
            auto call_58_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_58_1);
        }
        return x0;
        loc_1380a18:
        local_44 = (int64_t)(((int32_t)((((int32_t)x2) + 1))));
        x2 = (int64_t)((((int32_t)x2) + 1));
        if (((int32_t)(x2)) < ((int32_t)x8)) {
            loc_1380a28:
            x0->vfunc_10(x22);
            x2 = (int64_t)(local_44);
        }
        goto loc_1380a3c;
        // 0x138080c..0x1380f54: 466 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 84 basic blocks (9 unwind)
    }

    // helper @ 0x1381714 (132 bytes, 33 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1381714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_1381714(arg0, *(int64_t*)(arg1));
            sub_1381714(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xf8))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x108));
            }
            RtWeakPtr_Reset_0x14d9154((arg1 + 96));
            RtWeakPtr_Reset_0x14d9154((arg1 + 72));
            RtWeakPtr_Reset_0x14d9154((arg1 + 64));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x1381714..0x1381798: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x13817d0 (272 bytes, 68 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_13817d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                    if (((int32_t)(x0)) != 0) goto loc_1381858;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_1381858:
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
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_13818c4;
                        goto loc_13818c8;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_13818c8:
                    return x20;
                }
            }
        }
        loc_13818c4:
        x20 = (int64_t)(arg0);
        goto loc_13818c8;
        // 0x13817d0..0x13818e0: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x13818e0 (280 bytes, 70 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_13818e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_138192c:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_13819a0;
                    loc_138196c: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_13819b0;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_13819b0;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_13819b8;
                    goto loc_13819c4;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_138196c;
            loc_13819a0:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_13819d4;
            x20 = (int64_t)(x22);
            goto loc_1381928;
        }
        *(int64_t*)(arg1) = arg0;
        loc_13819dc:
        return x20;
        loc_1381928: // loop header
        x22 = (int64_t)(x8);
        goto loc_138192c;
        loc_13819b0:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_13819b8:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_1381928;
        }
        loc_13819c4:
        *(int64_t*)(arg1) = x22;
        goto loc_13819dc;
        loc_13819d4:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_13819dc;
        // 0x13818e0..0x13819f8: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x13819f8 (468 bytes, 117 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_13819f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = operator_new@plt(272);
        *(int64_t*)(sret_x8) = call_0_1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (arg0 + 8);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((call_0_1 + 0x20)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        x8 = (int64_t)(*(int64_t*)(arg2));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)((call_0_1 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1381b24;
            x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x20) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x20 + 33));
                if (x22 != 0) goto loc_1381aa8;
                goto loc_1381ab8;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x28) = x22;
            *(int64_t*)((char*)(x20) + 0x30) = call_6_1;
            *(int64_t*)((char*)(x20) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_1381aa8:
            memcpy@plt(x24, x23, x22);
            loc_1381ab8:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        memset@plt((x20 + 56), 0, 216);
        RtWeakPtr_InitNull_0x14d90dc((x20 + 64));
        RtWeakPtr_InitNull_0x14d90dc((x20 + 72));
        sub_153bb8c((x20 + 80));
        RtWeakPtr_InitNull_0x14d90dc((x20 + 96));
        auto call_9_6 = memset@plt((x20 + 104), 0, 168);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        return call_9_6;
        loc_1381b24:
        throw_length_error_0x5ac64c(x21);
        // 0x13819f8..0x1381bcc: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (3 unwind)
    }

    // helper @ 0x147f08c (316 bytes, 79 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147f08c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x0 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        }
        auto call_2_1 = sub_1480178(x0, arg1);
        auto call_2_2 = sub_14802b8(call_2_1, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        x20 = (int64_t)(((int32_t)(call_2_1)));
        x21 = (int64_t)(((int32_t)(call_2_2)));
        if (x8 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        }
        auto call_4_1 = sub_147ef5c(x8, arg1);
        x0 = (int64_t)(call_4_1);
        x22 = (int64_t)((((int32_t)x21) - 1));
        if (((int32_t)x20) >= ((int32_t)(x22))) {
            if ((((int32_t)x0) & 1) != 0) {
                return 0;
            }
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x0 != 0) {
            if (((int32_t)x20) < ((int32_t)x22)) goto loc_147f178;
            loc_147f13c: // loop header
            auto call_9_1 = sub_1480704(x0, arg1);
            return sub_1480a84(call_9_1, x1, ((int32_t)(call_9_1)));
        }
        operator_new@plt(144);
        sub_147de88();
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (((int32_t)x20) >= ((int32_t)x22)) goto loc_147f13c;
        loc_147f178:
        auto call_11_1 = sub_1480178(x0, arg1);
        return sub_14803b4(call_11_1, arg1, ((int32_t)(call_11_1)));
        // 0x147f08c..0x147f1c8: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // helper @ 0x147fc70 (876 bytes, 219 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147fc70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0;
        sub_147dcd8(/* sret_x8= */ &local_b0);
        auto call_0_2 = sub_5d8abc(&local_b0);
        x19 = (int64_t)(arg1);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_b0, /* sret_x8= */ &local_90);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_90);
            x19 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_147fe40;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_90);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_147fe40;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_90);
            x19 = (int64_t)(call_3_1);
            goto loc_147fe44;
        }
        local_50 = 0;
        local_60 = 0;
        auto call_4_1 = operator_new@plt(80);
        *(__int128*)(&local_50) = *(__int128*)(&"Q") /* rodata 0x1c46b80: i32x4={81, 0, 68, 0} */;
        memcpy@plt(call_4_1, "int PlantLevelingMgr::GetSeedPacketCostForPlant(const std::string &)", 68);
        *(uint8_t*)((char*)(call_4_1) + 0x44) = 0;
        local_38 = 0;
        local_48 = 0;
        local_38 = 14;
        auto call_4_3 = sub_60fb50(&local_50, (&local_38 | 1), 7);
        local_80 = (int64_t)(*(int64_t*)((char*)(call_4_3) + 0x10));
        *(__int128*)(&local_70) = *(__int128*)(call_4_3);
        *(int64_t*)(call_4_3) = 0;
        *(int64_t*)((char*)(call_4_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_4_3) + 0x10) = 0;
        std_to_string@plt(323, /* sret_x8= */ &local_20);
        auto call_4_5 = sub_60fb50(&local_70, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
        local_a0 = (int64_t)(*(int64_t*)((char*)(call_4_5) + 0x10));
        *(__int128*)(&local_90) = *(__int128*)(call_4_5);
        *(int64_t*)(call_4_5) = 0;
        *(int64_t*)((char*)(call_4_5) + 0x8) = 0;
        *(int64_t*)((char*)(call_4_5) + 0x10) = 0;
        sub_14d5764("Attempting to dereference invalid plant stats for plant %s", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), /* sret_x8= */ &local_8);
        sub_1687f68(4, &local_90, &local_8);
        if (((local_8) & 1) == 0) {
            if (((local_90) & 1) != 0) goto loc_147fe94;
            loc_147fe0c: // loop header
            if (((local_20) & 1) != 0) goto loc_147fea4;
            loc_147fe14: // loop header
            if (((local_70) & 1) != 0) goto loc_147feb4;
            loc_147fe1c: // loop header
            if (((local_38) & 1) != 0) goto loc_147fec4;
            loc_147fe24: // loop header
            if (((local_50) & 1) != 0) {
                loc_147fe2c: // loop header
                operator_delete@plt(local_60);
            }
            loc_147fe34: // loop header
            x19 = 0;
            x20 = (int64_t)(&local_b0);
            loc_147fe54:
            RtWeakPtr_Reset_0x14d9154(x20);
            return ((int32_t)x19);
        }
        operator_delete@plt(local_18);
        if (((local_90) & 1) == 0) goto loc_147fe0c;
        loc_147fe94:
        operator_delete@plt(local_a0);
        if (((local_20) & 1) == 0) goto loc_147fe14;
        loc_147fea4:
        operator_delete@plt(local_30);
        if (((local_70) & 1) == 0) goto loc_147fe1c;
        loc_147feb4:
        operator_delete@plt(local_80);
        if (((local_38) & 1) == 0) goto loc_147fe24;
        loc_147fec4:
        operator_delete@plt(local_48);
        if (((local_50) & 1) != 0) goto loc_147fe2c;
        goto loc_147fe34;
        loc_147fe40:
        x19 = 0;
        loc_147fe44:
        RtWeakPtr_Reset_0x14d9154(&local_90);
        x19 = (int64_t)(*(int32_t*)((char*)(x19) + 0xa0));
        x20 = (int64_t)(&local_b0);
        goto loc_147fe54;
        // 0x147fc70..0x147ffdc: 219 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 48 basic blocks (8 unwind)
    }

    // helper @ 0x1551d24 (24 bytes, 6 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1551d24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x18) = farg0;
        *(float*)((char*)(arg0) + 0x1c) = farg1;
        double fv0_1 = simd_pack_f32x2((farg2 + *(float*)((char*)(arg0) + 0x10)), (farg3 + *(float*)((char*)(arg0) + 0x14)));
        *(float*)((char*)(arg0) + 0x20) = (farg2 + *(float*)((char*)(arg0) + 0x10));
        *(float*)((char*)(arg0) + 0x24) = (farg3 + *(float*)((char*)(arg0) + 0x14));
        return;
        // 0x1551d24..0x1551d3c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1554138 (68 bytes, 17 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1554138(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x8)))->vfunc_6((arg0 + 16));
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x8)))->vfunc_46(arg1);
        // 0x1554138..0x155417c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x163c938 (28 bytes, 7 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163c938(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = memset@plt(arg0, 0, 120);
        return call_0_1;
        // 0x163c938..0x163c954: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x163c980 (148 bytes, 37 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163c980(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_4 = 0;
        *(float*)(&local_0) = farg1;
        *(float*)(&local_4) = farg0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        s0 = (float)(farg0);
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            *(float*)(x8) = s0;
            *(int64_t*)((char*)(arg0) + 0x8) = (x8 + 0x4);
        } else {
            auto call_2_1 = sub_880aa0(arg0, &local_4);
            x0 = (int64_t)(call_2_1);
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x8 != *(int64_t*)((char*)(arg0) + 0x28)) {
            *(int32_t*)(x8) = ((int32_t)(local_0));
            *(int64_t*)((char*)(arg0) + 0x20) = (x8 + 0x4);
        } else {
            auto call_5_1 = sub_880aa0((arg0 + 24), sp);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x163c980..0x163ca14: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x163cb18 (832 bytes, 208 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163cb18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s5 = 0.0f, s6 = 0.0f, s7 = 0.0f, s16 = 0.0f;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x9 = (int64_t)(((int32_t)floorf(*(float*)(arg3))));
        s0 = (float)(farg0);
        s1 = (float)(*(float*)(arg3));
        if ((((int32_t)(((int32_t)floorf(*(float*)(x3))))) & (1ULL << 31)) == 0) {
            x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0)));
            x11 = (int64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2));
            if (((int32_t)((((int32_t)(((int64_t)(x8) >> 2))) - 1))) <= ((int32_t)x9)) goto loc_163cd44;
            auto v2_1 = ((((int32_t)((((int32_t)(((uint64_t)(x8) >> 2))) - 1))) > ((int32_t)x9)) ? ((int32_t)x9) : ((int32_t)((((int32_t)(((uint64_t)(x8) >> 2))) - 2))));
            s6 = (float)(((((int32_t)((((int32_t)(((uint64_t)(x8) >> 2))) - 1))) > ((int32_t)x9)) ? s1 : ((float)((int32_t)(((int32_t)((((int32_t)(((uint64_t)(x8) >> 2))) - 1)))))))); // 0x163cb80
            float fv2_2 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x48)) + (((int64_t)((uint64_t)((((int32_t)(v2_1)) << 2)) << 32)) >> 30));
            float fv2_3 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x60)) + (((int64_t)((uint64_t)((((int32_t)(v2_1)) << 2)) << 32)) >> 30));
            float fv2_4 = (*(float*)((char*)(*(int64_t*)((char*)(x0) + 0x30)) + (((int64_t)(int32_t)(((int32_t)x9))) << 2)) * 100.0f);
            auto v2_5 = (((int64_t)((uint64_t)((((uint32_t)(1) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)(v2_1))) & 0x3fffffffULL)) << 2))) << 32)) >> 30);
            auto v2_6 = (((int64_t)((uint64_t)((((uint32_t)(2) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)(v2_1))) & 0x3fffffffULL)) << 2))) << 32)) >> 30);
            float fv2_7 = ((s6 - ((float)((int32_t)(((int32_t)(v2_1)))))) * ((s6 - ((float)((int32_t)(((int32_t)(v2_1)))))) * (s6 - ((float)((int32_t)(((int32_t)(v2_1))))))));
            auto v2_8 = (((int64_t)((uint64_t)((((uint32_t)(3) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)(v2_1))) & 0x3fffffffULL)) << 2))) << 32)) >> 30);
            float fv2_9 = (*(float*)((char*)(*(int64_t*)((char*)(x0) + 0x48)) + v2_5) * ((s6 - ((float)((int32_t)(((int32_t)(v2_1)))))) * (s6 - ((float)((int32_t)(((int32_t)(v2_1))))))));
            float fv2_10 = (*(float*)((char*)(*(int64_t*)((char*)(x0) + 0x60)) + v2_5) * ((s6 - ((float)((int32_t)(((int32_t)(v2_1)))))) * (s6 - ((float)((int32_t)(((int32_t)(v2_1))))))));
            float fv2_11 = (*(float*)((char*)(*(int64_t*)((char*)(x0) + 0x48)) + v2_6) * (s6 - ((float)((int32_t)(((int32_t)(v2_1)))))));
            float fv2_12 = (*(float*)((char*)(*(int64_t*)((char*)(x0) + 0x60)) + v2_6) * (s6 - ((float)((int32_t)(((int32_t)(v2_1)))))));
            int64_t prev_x8_2 = x8;
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x48));
            x10 = (int64_t)(*(int64_t*)((char*)(x0) + 0x60));
            int64_t prev_x11_2 = x11;
            x11 = (int64_t)((((int32_t)(((uint64_t)(prev_x8_2) >> 2))) - 1));
            x12 = (int64_t)((((int32_t)(((uint64_t)(prev_x8_2) >> 2))) - 2));
            s0 = (float)((s0 * s0));
            s2 = (float)(((float)((int32_t)(((int32_t)((((int32_t)(((uint64_t)(prev_x8_2) >> 2))) - 1)))))));
            s3 = (float)((((float)((int32_t)x4)) / fv2_4));
            s4 = (float)((*(float*)((char*)(*(int64_t*)((char*)(x0) + 0x48)) + v2_8) + (fv2_11 + (fv2_9 + (fv2_2 * fv2_7)))));
            s5 = (float)((*(float*)((char*)(*(int64_t*)((char*)(x0) + 0x60)) + v2_8) + (fv2_12 + (fv2_10 + (fv2_3 * fv2_7)))));
            s6 = (float)(((float)((uint64_t)((prev_x11_2 - 1)))));
            loc_163cc14: // loop header
            x9 = (int64_t)(((int32_t)floorf((s3 + s1))));
            s1 = (float)((s3 + s1));
            s7 = (float)(0.0f);
            if ((((int32_t)(x9)) & (1ULL << 31)) == 0) {
                s16 = (float)(((((int32_t)x11) > ((int32_t)x9)) ? s1 : s2)); // 0x163cc2c
                x13 = (int64_t)(((((int32_t)x11) > ((int32_t)x9)) ? ((int32_t)x9) : ((int32_t)x12)));
            } else {
                x13 = 0;
                s16 = (float)(0.0f);
            }
            float fv6_1 = *(float*)((char*)(x8) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(1) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x13)) & 0x3fffffffULL)) << 2)))))) << 2));
            float fv6_2 = *(float*)((char*)(x8) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(2) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x13)) & 0x3fffffffULL)) << 2)))))) << 2));
            float fv6_3 = *(float*)((char*)(x8) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(3) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x13)) & 0x3fffffffULL)) << 2)))))) << 2));
            float fv6_4 = ((s16 - ((float)((int32_t)x13))) * ((s16 - ((float)((int32_t)x13))) * (s16 - ((float)((int32_t)x13)))));
            float fv6_5 = (((s16 - ((float)((int32_t)x13))) * (s16 - ((float)((int32_t)x13)))) * fv6_1);
            float fv6_6 = (fv6_5 + (*(float*)((char*)(x8) + (((int64_t)(int32_t)(((int32_t)((((int32_t)x13) << 2))))) << 2)) * fv6_4));
            s16 = (float)((fv6_3 + (((s16 - ((float)((int32_t)x13))) * fv6_2) + fv6_6)));
            if ((((int32_t)x9) & (1ULL << 31)) == 0) {
                s7 = (float)(((((int32_t)x11) > ((int32_t)x9)) ? s1 : s2)); // 0x163cc9c
                x9 = (int64_t)(((((int32_t)x11) > ((int32_t)x9)) ? ((int32_t)x9) : ((int32_t)x12)));
            } else {
                x9 = 0;
            }
            float fv9_1 = *(float*)((char*)(x10) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(1) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x9)) & 0x3fffffffULL)) << 2)))))) << 2));
            float fv9_2 = *(float*)((char*)(x10) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(2) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x9)) & 0x3fffffffULL)) << 2)))))) << 2));
            float fv9_3 = ((s7 - ((float)((int32_t)x9))) * ((s7 - ((float)((int32_t)x9))) * (s7 - ((float)((int32_t)x9)))));
            float fv9_4 = *(float*)((char*)(x10) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(3) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x9)) & 0x3fffffffULL)) << 2)))))) << 2));
            float fv9_5 = ((((s7 - ((float)((int32_t)x9))) * (s7 - ((float)((int32_t)x9)))) * fv9_1) + (*(float*)((char*)(x10) + (((int64_t)(int32_t)(((int32_t)((((int32_t)x9) << 2))))) << 2)) * fv9_3));
            float fv9_6 = (((fv9_4 + (((s7 - ((float)((int32_t)x9))) * fv9_2) + fv9_5)) - s5) * ((fv9_4 + (((s7 - ((float)((int32_t)x9))) * fv9_2) + fv9_5)) - s5));
            nzcv = arm64_fcmp_nzcv((((s16 - s4) * (s16 - s4)) + fv9_6), s0); // 0x163cd10
            s7 = (float)((fv9_4 + (((s7 - ((float)((int32_t)x9))) * fv9_2) + fv9_5)));
            if ((((s16 - s4) * (s16 - s4)) + fv9_6) < s0) {
                nzcv = arm64_fcmp_nzcv(s1, s6); // 0x163cd18
                if (s1 <= s6) goto loc_163cc14;
            }
            *(float*)(x1) = s16;
            *(float*)(x2) = s7;
            *(float*)(x3) = s1;
            return 1;
        }
        x9 = 0;
        s1 = (float)(0.0f);
        loc_163cd5c:
        float fv15_1 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x48)) + (((int64_t)(int32_t)(((int32_t)((((int32_t)x9) << 2))))) << 2));
        float fv15_2 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x48)) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(1) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x9)) & 0x3fffffffULL)) << 2)))))) << 2));
        float fv15_3 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x48)) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(2) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x9)) & 0x3fffffffULL)) << 2)))))) << 2));
        float fv15_4 = ((s1 - ((float)((int32_t)x9))) * ((s1 - ((float)((int32_t)x9))) * (s1 - ((float)((int32_t)x9)))));
        float fv15_5 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x48)) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(3) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x9)) & 0x3fffffffULL)) << 2)))))) << 2));
        float fv15_6 = ((fv15_1 * fv15_4) + (((s1 - ((float)((int32_t)x9))) * (s1 - ((float)((int32_t)x9)))) * fv15_2));
        *(float*)(x1) = (fv15_5 + (fv15_6 + ((s1 - ((float)((int32_t)x9))) * fv15_3)));
        x9 = 2;
        x10 = 1;
        x11 = 3;
        x12 = (int64_t)(((int32_t)floorf(*(float*)(x3))));
        s0 = (float)(*(float*)(x3));
        if ((((int32_t)(x12)) & (1ULL << 31)) == 0) {
            x8 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2));
            x13 = (int64_t)((((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2))) - 1));
            if (((int32_t)((((int32_t)(x8)) - 1))) > ((int32_t)x12)) goto loc_163cdfc;
            x12 = (int64_t)((((int32_t)x8) - 2));
            s0 = (float)(((float)((int32_t)x13)));
            goto loc_163cdfc;
        }
        x12 = 0;
        s0 = (float)(0.0f);
        loc_163cdfc:
        float fv19_1 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x60)) + (((int64_t)(int32_t)(((int32_t)((((int32_t)x12) << 2))))) << 2));
        float fv19_2 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x60)) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(((int32_t)x10)) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x12)) & 0x3fffffffULL)) << 2)))))) << 2));
        float fv19_3 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x60)) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(((int32_t)x9)) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x12)) & 0x3fffffffULL)) << 2)))))) << 2));
        float fv19_4 = ((s0 - ((float)((int32_t)x12))) * ((s0 - ((float)((int32_t)x12))) * (s0 - ((float)((int32_t)x12)))));
        float fv19_5 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x60)) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(((int32_t)x11)) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x12)) & 0x3fffffffULL)) << 2)))))) << 2));
        float fv19_6 = (((s0 - ((float)((int32_t)x12))) * (s0 - ((float)((int32_t)x12)))) * fv19_2);
        *(float*)(x2) = (fv19_5 + (((fv19_1 * fv19_4) + fv19_6) + ((s0 - ((float)((int32_t)x12))) * fv19_3)));
        return 0;
        loc_163cd44:
        int64_t prev_x8_13 = x8;
        x8 = (int64_t)(((uint64_t)(x8) >> 2));
        x10 = (int64_t)((((int32_t)(((uint64_t)(prev_x8_13) >> 2))) - 1));
        if (((int32_t)((((int32_t)(x8)) - 1))) <= ((int32_t)x9)) {
            x9 = (int64_t)((((int32_t)x8) - 2));
            s1 = (float)(((float)((int32_t)x10)));
        }
        goto loc_163cd5c;
        // 0x163cb18..0x163ce58: 208 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x163db60 (996 bytes, 249 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163db60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_4 = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = *(int64_t*)((arg0 + 0x30));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2));
        x20 = (int64_t)((arg0 + 0x30));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2))) >= 2) {
            x23 = 0;
            x24 = (int64_t)(((((int32_t)x9) - 1) - 1));
            loc_163dbc4:
            float fv3_1 = ((*(float*)((char*)((x8 + (x23 << 2))) + 0x4) - *(float*)((x8 + (x23 << 2)))) * (*(float*)((char*)((x8 + (x23 << 2))) + 0x4) - *(float*)((x8 + (x23 << 2)))));
            float fv3_2 = (*(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x23 << 2))) + 0x4) - *(float*)((*(int64_t*)((char*)(arg0) + 0x18) + (x23 << 2))));
            nzcv = arm64_fcmp_nzcv(sqrtf((fv3_1 + (fv3_2 * fv3_2))), sqrtf((fv3_1 + (fv3_2 * fv3_2)))); // 0x163dbf4
            s0 = (float)(sqrtf((fv3_1 + (fv3_2 * fv3_2))));
            s1 = (float)((fv3_1 + (fv3_2 * fv3_2)));
            if __overflow(s0, s0) {
                auto call_4_1 = sqrtf@plt(d1);
                x0 = (int64_t)(call_4_1);
                s0 = (float)(call_4_1);
            }
            *(float*)(&local_4) = s0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            if (x8 != *(int64_t*)((char*)(arg0) + 0x40)) {
                *(float*)(x8) = s0;
                *(int64_t*)((char*)(arg0) + 0x38) = (x8 + 0x4);
                if (x24 != x23) goto loc_163dbbc;
                goto loc_163dc3c;
            }
            auto call_8_1 = sub_880aa0(x20, &local_4);
            x0 = (int64_t)(call_8_1);
            if (x24 != x23) goto loc_163dbbc;
        }
        loc_163dc3c:
        x2 = (int64_t)((arg0 + 72));
        if ((((int32_t)x21) & 1) != 0) {
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
            if ((uint64_t)(((int64_t)(x8) >> 2)) < (uint64_t)(2)) goto loc_163dd28;
            bool cond_11 = ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x50) - *(int64_t*)((char*)(arg0) + 0x48))) >> 2)) >= (uint64_t)(((int32_t)((((int32_t)((((int32_t)(((uint64_t)(x8) >> 2))) - 1))) << 2)))));
            int64_t prev_x8_11 = x8;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
            x9 = (int64_t)(((int32_t)((((int32_t)((((int32_t)(((uint64_t)(prev_x8_11) >> 2))) - 1))) << 2))));
            x10 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x50) - *(int64_t*)((char*)(arg0) + 0x48))) >> 2));
            x21 = (int64_t)((((int32_t)(((uint64_t)(prev_x8_11) >> 2))) - 1));
            x23 = (int64_t)(((uint64_t)(prev_x8_11) >> 2));
            if (cond_11) goto loc_163dcac;
            auto call_12_1 = sub_5fdcf8(x2, (x9 - x10));
            x0 = (int64_t)(call_12_1);
            if (((int32_t)x23) >= 2) goto loc_163dcc0;
            goto loc_163dd28;
        }
        auto call_14_1 = sub_163d4ec(x0, arg0);
        auto call_14_2 = sub_163d4ec(call_14_1, (arg0 + 24), (arg0 + 96));
        x0 = (int64_t)(call_14_2);
        loc_163ddf4: // loop header
        *(int64_t*)((char*)(arg0) + 0x38) = *(int64_t*)((char*)(arg0) + 0x30);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2));
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 2))) >= 2) {
            x21 = 0;
            x23 = (int64_t)(((((int32_t)x9) - 1) - 1));
            loc_163de28:
            float fv40_1 = ((*(float*)((char*)((x8 + (x21 << 2))) + 0x4) - *(float*)((x8 + (x21 << 2)))) * (*(float*)((char*)((x8 + (x21 << 2))) + 0x4) - *(float*)((x8 + (x21 << 2)))));
            float fv40_2 = (*(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 << 2))) + 0x4) - *(float*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 << 2))));
            nzcv = arm64_fcmp_nzcv(sqrtf((fv40_1 + (fv40_2 * fv40_2))), sqrtf((fv40_1 + (fv40_2 * fv40_2)))); // 0x163de58
            s0 = (float)(sqrtf((fv40_1 + (fv40_2 * fv40_2))));
            s1 = (float)((fv40_1 + (fv40_2 * fv40_2)));
            if __overflow(s0, s0) {
                auto call_41_1 = sqrtf@plt(d1);
                x0 = (int64_t)(call_41_1);
                s0 = (float)(call_41_1);
            }
            *(float*)(&local_4) = s0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            if (x8 != *(int64_t*)((char*)(arg0) + 0x40)) {
                *(float*)(x8) = s0;
                *(int64_t*)((char*)(arg0) + 0x38) = (x8 + 0x4);
                if (x23 != x21) goto loc_163de20;
                goto loc_163dea0;
            }
            auto call_45_1 = sub_880aa0(x20, &local_4);
            x0 = (int64_t)(call_45_1);
            if (x23 != x21) goto loc_163de20;
        }
        loc_163dea0:
        return x0;
        loc_163dbbc: // loop header
        x8 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((x23 + 1));
        goto loc_163dbc4;
        loc_163dcac:
        if ((nzcv & 6u) == 2u) {
            *(int64_t*)((char*)(arg0) + 0x50) = (x8 + (x9 << 2));
        }
        if (((int32_t)x23) >= 2) {
            loc_163dcc0:
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
            x10 = (int64_t)(((int32_t)x21));
            if ((uint64_t)(x10) >= (uint64_t)(4)) {
                if ((uint64_t)(x9) >= (uint64_t)(((x8 + (x10 << 2)) + 4))) goto loc_163dec8;
                if ((uint64_t)(x8) >= (uint64_t)((x9 + (x10 << 4)))) goto loc_163dec8;
            }
            x11 = 0;
            loc_163dcf4: // loop header
            int64_t prev_x8_22 = x8;
            x8 = (int64_t)(((x9 + (x11 << 4)) + 12));
            x9 = (int64_t)(((prev_x8_22 + (x11 << 2)) + 4));
            x10 = (int64_t)((x10 - x11));
            do {
                *(int64_t*)((char*)(x8) - 0xc) = 0;
                *(float*)((char*)(x8) - 0x4) = (*(float*)(x9) - *(float*)((char*)(x9) - 0x4));
                *(float*)(x8) = *(float*)((char*)(x9) - 0x4);
                x8 = (int64_t)((x8 + 16));
                x9 = (int64_t)((x9 + 4));
                x10 = (int64_t)((x10 - 1));
            } while (x10 != 0);
        }
        loc_163dd28: // loop header
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) - *(int64_t*)((char*)(arg0) + 0x18)));
        if ((uint64_t)(((int64_t)(x8) >> 2)) >= (uint64_t)(2)) {
            int64_t prev_x8_25 = x8;
            x8 = (int64_t)(((int32_t)((((int32_t)((((int32_t)(((uint64_t)(x8) >> 2))) - 1))) << 2))));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
            x10 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x68) - *(int64_t*)((char*)(arg0) + 0x60))) >> 2));
            x21 = (int64_t)((((int32_t)(((uint64_t)(prev_x8_25) >> 2))) - 1));
            x23 = (int64_t)(((uint64_t)(prev_x8_25) >> 2));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x68) - x9)) >> 2)) < (uint64_t)(x8)) {
                auto call_26_1 = sub_5fdcf8((arg0 + 96), (x8 - x10));
                x0 = (int64_t)(call_26_1);
                if (((int32_t)x23) >= 2) goto loc_163dd8c;
                goto loc_163ddf4;
            }
            if ((nzcv & 6u) == 2u) {
                *(int64_t*)((char*)(arg0) + 0x68) = (x9 + (x8 << 2));
            }
            if (((int32_t)x23) >= 2) {
                loc_163dd8c:
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
                x10 = (int64_t)(((int32_t)x21));
                if ((uint64_t)(x10) >= (uint64_t)(4)) {
                    if ((uint64_t)(x9) >= (uint64_t)(((x8 + (x10 << 2)) + 4))) goto loc_163df04;
                    if ((uint64_t)(x8) >= (uint64_t)((x9 + (x10 << 4)))) goto loc_163df04;
                }
                x11 = 0;
                loc_163ddc0: // loop header
                int64_t prev_x8_35 = x8;
                x8 = (int64_t)(((x9 + (x11 << 4)) + 12));
                x9 = (int64_t)(((prev_x8_35 + (x11 << 2)) + 4));
                x10 = (int64_t)((x10 - x11));
                do {
                    *(int64_t*)((char*)(x8) - 0xc) = 0;
                    *(float*)((char*)(x8) - 0x4) = (*(float*)(x9) - *(float*)((char*)(x9) - 0x4));
                    *(float*)(x8) = *(float*)((char*)(x9) - 0x4);
                    x8 = (int64_t)((x8 + 16));
                    x9 = (int64_t)((x9 + 4));
                    x10 = (int64_t)((x10 - 1));
                } while (x10 != 0);
            }
        }
        goto loc_163ddf4;
        loc_163de20: // loop header
        x8 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((x21 + 1));
        goto loc_163de28;
        loc_163dec8:
        x11 = (int64_t)((x10 & 0xfffffffc));
        x12 = (int64_t)((x8 + 4));
        x13 = (int64_t)((x10 & 0xfffffffc));
        x14 = (int64_t)(x9);
        d0 = (double)(0.0);
        do {
            double fv49_1 = simd_f32x4((*(float*)(x12) - *(float*)((char*)(x12) - 0x4)), (*(float*)((char*)(x12) + 0x4) - *(float*)(x12)), (*(float*)((char*)(x12) + 0x8) - *(float*)((char*)(x12) + 0x4)), (*(float*)((char*)(x12) + 0xc) - *(float*)((char*)(x12) + 0x8)));
            simd_st4_store((char*)(x14) + 0, d0);
            simd_st4_store((char*)(x14) + 16, d0);
            simd_st4_store((char*)(x14) + 32, fv49_1);
            simd_st4_store((char*)(x14) + 48, *(__int128*)((char*)(x12) - 0x4));
            x12 = (int64_t)((x12 + 0x10));
            x13 = (int64_t)((x13 - 4));
            x14 = (int64_t)((x14 + 0x40));
        } while (x13 != 0);
        if (x11 == x10) goto loc_163dd28;
        goto loc_163dcf4;
        loc_163df04:
        x11 = (int64_t)((x10 & 0xfffffffc));
        x12 = (int64_t)((x8 + 4));
        x13 = (int64_t)((x10 & 0xfffffffc));
        x14 = (int64_t)(x9);
        d0 = (double)(0.0);
        do {
            double fv53_1 = simd_f32x4((*(float*)(x12) - *(float*)((char*)(x12) - 0x4)), (*(float*)((char*)(x12) + 0x4) - *(float*)(x12)), (*(float*)((char*)(x12) + 0x8) - *(float*)((char*)(x12) + 0x4)), (*(float*)((char*)(x12) + 0xc) - *(float*)((char*)(x12) + 0x8)));
            simd_st4_store((char*)(x14) + 0, d0);
            simd_st4_store((char*)(x14) + 16, d0);
            simd_st4_store((char*)(x14) + 32, fv53_1);
            simd_st4_store((char*)(x14) + 48, *(__int128*)((char*)(x12) - 0x4));
            x12 = (int64_t)((x12 + 0x10));
            x13 = (int64_t)((x13 - 4));
            x14 = (int64_t)((x14 + 0x40));
        } while (x13 != 0);
        if (x11 == x10) goto loc_163ddf4;
        goto loc_163ddc0;
        // 0x163db60..0x163df44: 249 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 57 basic blocks (0 unwind)
    }

    // helper @ 0x1650e44 (92 bytes, 23 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1650e44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14cbe14(arg0);
        *(uint8_t*)((char*)(arg0) + 0x65) = 0;
        *(uint8_t*)((char*)(arg0) + 0xcc) = 0;
        *(int64_t*)(arg0) = &vtable_Sexy_PrimeTextWidget;
        *(int64_t*)((char*)(arg0) + 0xb8) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        auto call_0_2 = Sexy_WidgetContainer_vfunc_18_0x163fbc8(arg0, 1);
        return call_0_2;
        // 0x1650e44..0x1650ea0: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1650f00 (96 bytes, 24 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1650f00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_1();
            *(int64_t*)((char*)(arg0) + 0xc0) = 0;
            x0 = (int64_t)(vcall_1_1);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
            if (x21 != 0) {
                sub_16b5c2c(x21);
                auto call_2_2 = operator_delete@plt(x21);
                *(int64_t*)((char*)(arg0) + 0xb8) = 0;
                x0 = (int64_t)(call_2_2);
            }
        }
        *(int64_t*)((char*)(arg0) + 0xc0) = arg1;
        return x0;
        // 0x1650f00..0x1650f60: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (134 slots of 0x23b85c0) ---
    //   [0] 0x98fc20  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x9909c8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x991008  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x9918e4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x9951cc  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x9952c8  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x996004  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [69] 0x14cc5b8  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [70] 0x14cc5bc  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [71] 0x14cc5c0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [72] 0x14cc650  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [73] 0x14cc654  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [74] 0x14cc658  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [75] 0x14cc008  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [76] 0x995620  own implementation (rendered above); introduced by Sexy::Widget
    //   [77] 0x14cd13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [78] 0x9956f0  own implementation (rendered above); introduced by Sexy::Widget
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
    //   [92] 0x997f30  own implementation (rendered above); introduced by PVZ2UIPinataRewardDialog
    //   [93] 0x997f34  own implementation (rendered above); introduced by PVZ2UIPinataRewardDialog
    //   [94] 0x997f38  own implementation (rendered above); introduced by PVZ2UIPinataRewardDialog
    //   [95] 0x996068  own implementation (rendered above); introduced by PVZ2UIPinataRewardDialog
    //   [96] 0x996108  own implementation (rendered above); introduced by PVZ2UIPinataRewardDialog
    //   [97] 0x997f3c  own implementation (rendered above); introduced by PVZ2UIPinataRewardDialog
    //   [98] 0x99618c  own implementation (rendered above); introduced by PVZ2UIPinataRewardDialog
    //   [99] 0x997f40  own implementation (rendered above); introduced by PVZ2UIPinataRewardDialog
    //   [100] 0x9962b8  own implementation (rendered above); introduced by PVZ2UIPinataRewardDialog
    //   [101] 0x9962d4  own implementation (rendered above); introduced by PVZ2UIPinataRewardDialog
    //   [102] 0x997f44  own implementation (rendered above); introduced by PVZ2UIPinataRewardDialog
    //   [103] 0x997f48  own implementation (rendered above); introduced by PVZ2UIPinataRewardDialog
    //   [104] 0x9963d4  own implementation (rendered above); introduced by PVZ2UIPinataRewardDialog
    //   [105] 0x997f4c  own implementation (rendered above); introduced by PVZ2UIPinataRewardDialog
    //   [106] 0x997f50  own implementation (rendered above); introduced by PVZ2UIPinataRewardDialog
    //   [107] 0x996540  own implementation (rendered above); introduced by PVZ2UIPinataRewardDialog
    //   [108] 0x9967bc  own implementation (rendered above); introduced by PVZ2UIPinataRewardDialog
    //   [109] 0x997f54  own implementation (rendered above); introduced by PVZ2UIPinataRewardDialog
    //   [110] 0x996e9c  own implementation (rendered above); introduced by PVZ2UIPinataRewardDialog
    //   [111] 0x997f58  own implementation (rendered above); introduced by PVZ2UIPinataRewardDialog
    //   [112] 0x997f5c  own implementation (rendered above); introduced by PVZ2UIPinataRewardDialog
    //   [113] 0x997230  own implementation (rendered above); introduced by PVZ2UIPinataRewardDialog
    //   [114] 0x997f60  own implementation (rendered above); introduced by PVZ2UIPinataRewardDialog
    //   [115] 0x9973bc  own implementation (rendered above); introduced by PVZ2UIPinataRewardDialog
    //   [116] 0x9973d8  own implementation (rendered above); introduced by PVZ2UIPinataRewardDialog
    //   [117] 0x997f64  own implementation (rendered above); introduced by PVZ2UIPinataRewardDialog
    //   [118] 0x9974cc  own implementation (rendered above); introduced by PVZ2UIPinataRewardDialog
    //   [119] 0x9975b8  own implementation (rendered above); introduced by PVZ2UIPinataRewardDialog
    //   [120] 0x9977fc  own implementation (rendered above); introduced by PVZ2UIPinataRewardDialog
    //   [121] 0x9979bc  own implementation (rendered above); introduced by PVZ2UIPinataRewardDialog
    //   [122] 0x9979cc  own implementation (rendered above); introduced by PVZ2UIPinataRewardDialog
    //   [123] 0x997bc0  own implementation (rendered above); introduced by PVZ2UIPinataRewardDialog
    //   [124] 0x997f68  own implementation (rendered above); introduced by PVZ2UIPinataRewardDialog
    //   [125] 0x997f6c  own implementation (rendered above); introduced by PVZ2UIPinataRewardDialog
    //   [126] 0x997f70  own implementation (rendered above); introduced by PVZ2UIPinataRewardDialog
    //   [127] 0x997f74  own implementation (rendered above); introduced by PVZ2UIPinataRewardDialog
    //   [128] 0x997d00  own implementation (rendered above); introduced by PVZ2UIPinataRewardDialog
    //   [129] 0x997e40  own implementation (rendered above); introduced by PVZ2UIPinataRewardDialog
    //   [130] 0x997f78  own implementation (rendered above); introduced by PVZ2UIPinataRewardDialog
    //   [131] 0x997ec4  own implementation (rendered above); introduced by PVZ2UIPinataRewardDialog
    //   [132] 0x997f7c  own implementation (rendered above); introduced by PVZ2UIPinataRewardDialog
    //   [133] 0x997f80  own implementation (rendered above); introduced by PVZ2UIPinataRewardDialog
};
