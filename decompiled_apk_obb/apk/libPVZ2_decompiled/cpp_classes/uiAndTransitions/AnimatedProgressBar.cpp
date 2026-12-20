// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AnimatedProgressBar | VTable: 0x24c3980 (92 virtual slots) | type_info 0x24c3c60
// C++ name: AnimatedProgressBar
// Inheritance (RTTI primary bases): AnimatedProgressBar -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class AnimatedProgressBar : public Sexy_Widget {
public:
    // Member Fields (17 RtClass / accessed offsets):
    double f64_44; // +0x44
    float f32_48; // +0x48
    int32_t i32_50; // +0x50
    int64_t ptr_b8; // +0xb8
    int64_t ptr_c0; // +0xc0
    float f32_c8; // +0xc8
    int32_t i32_d4; // +0xd4
    int64_t ptr_e0; // +0xe0
    int64_t ptr_e8; // +0xe8
    int64_t ptr_f0; // +0xf0
    int32_t i32_f8; // +0xf8
    int64_t ptr_100; // +0x100
    float f32_108; // +0x108
    float f32_10c; // +0x10c
    float f32_110; // +0x110
    float f32_114; // +0x114
    int32_t i32_118; // +0x118

    // vtable[2] @ 0x13251a0 (96 bytes, 24 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_AnimatedProgressBar;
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
        return Sexy_Widget_vfunc_2_0x14cbea0(this);
        // 0x13251a0..0x1325200: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1325200 (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_AnimatedProgressBar;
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
        Sexy_Widget_vfunc_2_0x14cbea0(this);
        return operator_delete@plt(this);
        // 0x1325200..0x1325268: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x1325bfc (536 bytes, 134 instructions)
    // floats: [0.001,1]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f;
        int64_t local_8 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        if (((int32_t)(x0->i32_d4)) == 1) {
            x21 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x21))->m_curTime, this->f32_10c); // 0x1325c60
            s8 = (float)(this->f32_10c);
            if (((TimeMgr*)(x21))->m_curTime >= s8) goto loc_1325d24;
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(this->ptr_b8)) + 0x2e0));
            x20 = (int64_t)(this->ptr_b8);
            if (x21 == 0) {
                local_8 = (int64_t)(x1);
                auto call_5_1 = operator_new@plt(104);
                memset@plt(call_5_1, 0, 104);
                *(int64_t*)((char*)(x22) + 0x10) = call_5_1;
                *(int64_t*)(call_5_1) = &vtable_TimeMgr;
                x1 = (int64_t)(local_8);
                x21 = (int64_t)(call_5_1);
            }
            nzcv = arm64_fcmp_nzcv(fabsf((s8 - this->f32_108)), 0.001f); // 0x1325cc4
            x0 = (int64_t)(this->i32_118);
            s0 = (float)(this->f32_108);
            s1 = (float)((s8 - this->f32_108));
            if (fabsf((s8 - s0)) < 0.001f) goto loc_1325dd0;
            nzcv = arm64_fcmp_nzcv(((((TimeMgr*)(x21))->m_curTime - s0) / s1), 0.0f); // 0x1325cd8
            s0 = (float)(((((TimeMgr*)(x21))->m_curTime - s0) / s1));
            if (s0 <= 0.0f) goto loc_1325dec;
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x1325ce4
            if (s0 >= 1.0f) goto loc_1325dd0;
            local_8 = (int64_t)(x1);
            auto call_9_1 = sub_7ca638();
            x1 = (int64_t)(local_8);
            s0 = (float)((this->f32_110 + (call_9_1 * (this->f32_114 - this->f32_110))));
            goto loc_1325df0;
        }
        return x0;
        loc_1325d24:
        if (this->ptr_f0 == 0) {
            if (this->ptr_e0 == 0) goto loc_1325d4c;
        }
        ((auto(*)(...))(this->ptr_100))((this + 216));
        this->ptr_e0 = 0;
        this->ptr_e8 = 0;
        this->i32_f8 = 0;
        this->ptr_f0 = 0;
        loc_1325d4c:
        ((RtObject*)(this->ptr_b8))->vfunc_92(((double)(this->f32_114)));
        this->i32_d4 = 2;
        ((RtObject*)(this->ptr_b8))->vfunc_92(((double)(this->f32_c8)));
        auto call_14_3 = sub_5e7aa4(g_data_0x2591188);
        auto call_14_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        return sub_163baac(this->ptr_c0, call_14_3, ((int32_t)(call_14_4)));
        loc_1325dd0:
        if ((uint64_t)(((int32_t)x0)) <= (uint64_t)(14)) {
            if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) != 0) {
                loc_1325dec:
                s0 = (float)(this->f32_110);
                loc_1325df0: // loop header
                return ((auto(*)(...))(x1))(x20, ((double)(s0)));
            }
        }
        s0 = (float)(this->f32_114);
        goto loc_1325df0;
        // 0x1325bfc..0x1325e14: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x1325610 (1392 bytes, 348 instructions)
    // floats: [0,0,0.3,0.6,0.3,1,1,1,-0.3,0.3,1,1,1]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s1 = 0.0f, s8 = 0.0f;
        double d0 = 0.0, d2 = 0.0, d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_28 = 0, local_38 = 0;
        sub_154e9ac(arg1);
        auto call_0_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x25911b0, /* sret_x8= */ &local_28);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_2, &local_28, /* sret_x8= */ &local_38);
        auto call_0_5 = RtWeakPtr_IsNull_0x14d926c(&local_38);
        x21 = (int64_t)(call_0_2);
        x22 = (int64_t)(this->i32_50);
        s8 = (float)(*(float*)((char*)(arg1) + 0x18));
        if (((call_0_5) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                x21 = (int64_t)(call_2_1);
                goto loc_13256b4;
            }
        }
        x21 = 0;
        loc_13256b4:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        if (x21 != 0) {
            auto call_5_1 = sub_152282c();
            auto vcall_5_2 = x21->vfunc_4(call_5_1);
            x21 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x21 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_28);
        s1 = (float)(simd_scvtf(*(float*)((char*)(x21) + 0x4c))); // 0x13256fc
        d2 = (double)(simd_scvtf_2s(this->f64_44)); // 0x1325700
        double fv6_2 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d2, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d2, 1)));
        *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d2, 0));
        *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d2, 1));
        sub_1551d24(arg1, d8, (*(float*)((char*)(arg1) + 0x1c) * (((float)((int32_t)x22)) / s1)), 0.0f, 0.0f);
        sub_154e9ac(arg1);
        if (((int32_t)(this->i32_d4)) == 2) {
            sub_153bc10(&local_38, 237, 202, 42);
            sub_153bc10(&local_28, 255, 255, 72);
            x21 = (int64_t)TimeMgr::GetInstance();
            sub_153bb8c(&local_10);
            float fv9_2 = (((TimeMgr*)(x21))->m_curTime - ((float)((int32_t)(((int32_t)(((int32_t)floorf(((TimeMgr*)(x21))->m_curTime))))))));
            nzcv = arm64_fcmp_nzcv(((double)(fv9_2)), 0.3); // 0x13257c8
            d0 = (double)(((double)(fv9_2)));
            s8 = (float)(fv9_2);
            if (d0 <= 0.3) goto loc_1325818;
            nzcv = arm64_fcmp_nzcv(d0, 0.6); // 0x13257d8
            if (d0 <= 0.6) goto loc_1325940;
            d0 = (double)(*(__int128*)(&local_38));
            goto loc_1325a74;
        }
        *(uint8_t*)((char*)(arg1) + 0x54) = 0;
        ((RtObject*)(this->ptr_c0))->vfunc_37(arg1);
        ((RtObject*)(this->ptr_b8))->vfunc_37(arg1);
        loc_1325ab4:
        sub_154eb48(arg1);
        auto call_35_2 = sub_154eb48(arg1);
        x0 = (int64_t)(call_35_2);
        return x0;
        loc_1325818:
        auto call_13_1 = sub_153bd44(&local_38);
        auto call_13_2 = sub_153bd44(&local_28);
        nzcv = arm64_fcmp_nzcv((s8 / 0.3f), 0.0f); // 0x1325840
        x21 = (int64_t)(((int32_t)(((int32_t)(call_13_1)))));
        x22 = (int64_t)(((int32_t)(call_13_1)));
        x23 = (int64_t)(((int32_t)(call_13_2)));
        s8 = (float)((s8 / 0.3f));
        if (s8 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0x132584c
            x21 = (int64_t)(((int32_t)x23));
            if (s8 < 1.0f) {
                auto call_15_1 = sub_7ca638(3, d8);
                float fv15_2 = ((call_15_1 * ((float)((int32_t)(((int32_t)((((int32_t)x23) - ((int32_t)x22)))))))) + ((float)((int32_t)x22)));
                x21 = (int64_t)(((int32_t)(fv15_2)));
            }
        }
        auto call_16_1 = sub_153bd4c(&local_38);
        auto call_16_2 = sub_153bd4c(&local_28);
        nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0x1325894
        x22 = (int64_t)(((int32_t)(((int32_t)(call_16_1)))));
        x23 = (int64_t)(((int32_t)(call_16_1)));
        x24 = (int64_t)(((int32_t)(call_16_2)));
        if (s8 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0x13258a4
            x22 = (int64_t)(((int32_t)x24));
            if (s8 < 1.0f) {
                auto call_18_1 = sub_7ca638(3, d8);
                float fv18_2 = ((call_18_1 * ((float)((int32_t)(((int32_t)((((int32_t)x24) - ((int32_t)x23)))))))) + ((float)((int32_t)x23)));
                x22 = (int64_t)(((int32_t)(fv18_2)));
            }
        }
        auto call_19_1 = sub_153bd54(&local_38);
        auto call_19_2 = sub_153bd54(&local_28);
        nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0x13258ec
        x23 = (int64_t)(((int32_t)(call_19_1)));
        x24 = (int64_t)(((int32_t)(call_19_2)));
        if (s8 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0x13258fc
            if (s8 < 1.0f) {
                auto call_21_1 = sub_7ca638(3, d8);
                float fv21_2 = ((call_21_1 * ((float)((int32_t)(((int32_t)((((int32_t)x24) - ((int32_t)x23)))))))) + ((float)((int32_t)x23)));
            }
        }
        sub_153bc10(sp, ((int32_t)x21), ((int32_t)x22));
        loc_1325a70:
        d0 = (double)(*(__int128*)(&local_0));
        loc_1325a74:
        *(__int128*)(&local_10) = d0;
        *(uint8_t*)((char*)(arg1) + 0x54) = 1;
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_10);
        ((RtObject*)(this->ptr_c0))->vfunc_37(arg1);
        *(uint8_t*)((char*)(arg1) + 0x54) = 0;
        ((RtObject*)(this->ptr_b8))->vfunc_37(arg1);
        goto loc_1325ab4;
        loc_1325940:
        auto call_23_1 = sub_153bd44(&local_28);
        auto call_23_2 = sub_153bd44(&local_38);
        nzcv = arm64_fcmp_nzcv(((s8 + -0.3f) / 0.3f), 0.0f); // 0x1325974
        x21 = (int64_t)(((int32_t)(((int32_t)(call_23_1)))));
        x22 = (int64_t)(((int32_t)(call_23_1)));
        x23 = (int64_t)(((int32_t)(call_23_2)));
        s8 = (float)(((s8 + -0.3f) / 0.3f));
        if (s8 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0x1325980
            x21 = (int64_t)(((int32_t)x23));
            if (s8 < 1.0f) {
                auto call_25_1 = sub_7ca638(2, d8);
                float fv25_2 = ((call_25_1 * ((float)((int32_t)(((int32_t)((((int32_t)x23) - ((int32_t)x22)))))))) + ((float)((int32_t)x22)));
                x21 = (int64_t)(((int32_t)(fv25_2)));
            }
        }
        auto call_26_1 = sub_153bd4c(&local_28);
        auto call_26_2 = sub_153bd4c(&local_38);
        nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0x13259c8
        x22 = (int64_t)(((int32_t)(((int32_t)(call_26_1)))));
        x23 = (int64_t)(((int32_t)(call_26_1)));
        x24 = (int64_t)(((int32_t)(call_26_2)));
        if (s8 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0x13259d8
            x22 = (int64_t)(((int32_t)x24));
            if (s8 < 1.0f) {
                auto call_28_1 = sub_7ca638(2, d8);
                float fv28_2 = ((call_28_1 * ((float)((int32_t)(((int32_t)((((int32_t)x24) - ((int32_t)x23)))))))) + ((float)((int32_t)x23)));
                x22 = (int64_t)(((int32_t)(fv28_2)));
            }
        }
        auto call_29_1 = sub_153bd54(&local_28);
        auto call_29_2 = sub_153bd54(&local_38);
        nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0x1325a20
        x23 = (int64_t)(((int32_t)(call_29_1)));
        x24 = (int64_t)(((int32_t)(call_29_2)));
        if (s8 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0x1325a30
            if (s8 < 1.0f) {
                auto call_31_1 = sub_7ca638(2, d8);
                float fv31_2 = ((call_31_1 * ((float)((int32_t)(((int32_t)((((int32_t)x24) - ((int32_t)x23)))))))) + ((float)((int32_t)x23)));
            }
        }
        sub_153bc10(sp, ((int32_t)x21), ((int32_t)x22));
        goto loc_1325a70;
        // 0x1325610..0x1325b80: 348 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 61 basic blocks (20 unwind)
    }

    // vtable[52] @ 0x1325b80 (124 bytes, 31 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_Widget_vfunc_52_0x14cc354(this);
        ((RtObject*)(this->ptr_b8))->vfunc_52(((int32_t)(((int32_t)(arg1)))), ((int32_t)(((int32_t)(arg2)))), ((int32_t)(((int32_t)(arg3)))), ((int32_t)(((int32_t)(arg4)))));
        return ((RtObject*)(this->ptr_c0))->vfunc_52(((int32_t)(((int32_t)(arg1)))), ((int32_t)(((int32_t)(arg2)))), ((int32_t)(((int32_t)(arg3)))), ((int32_t)(((int32_t)(arg4)))));
        // 0x1325b80..0x1325bfc: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1551d24 (24 bytes, 6 instructions, role=helper_d1, classCallers=15)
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

    // helper @ 0x163baac (12 bytes, 3 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163baac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0xf0) = arg1;
        *(int32_t*)((char*)(arg0) + 0xf8) = ((int32_t)(arg2));
        return;
        // 0x163baac..0x163bab8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (92 slots of 0x24c3980) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x13251a0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x1325200  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x1325bfc  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x1325610  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [52] 0x1325b80  own implementation (rendered above); introduced by Sexy::Widget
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
