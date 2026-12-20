// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PVZ2UIAlmanacNumberStat | VTable: 0x2389960 (94 virtual slots) | type_info 0x2389f70
// C++ name: PVZ2UIAlmanacNumberStat
// Inheritance (RTTI primary bases): PVZ2UIAlmanacNumberStat -> PVZ2UIAlmanacStat -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class PVZ2UIAlmanacNumberStat : public PVZ2UIAlmanacStat {
public:
    // Member Fields (19 RtClass / accessed offsets):
    float f32_4c; // +0x4c
    uint8_t u8_101; // +0x101
    int64_t ptr_110; // +0x110
    int64_t ptr_118; // +0x118
    int64_t ptr_128; // +0x128
    double f64_138; // +0x138
    int32_t i32_168; // +0x168
    int32_t i32_16c; // +0x16c
    float f32_170; // +0x170
    float f32_174; // +0x174
    float f32_178; // +0x178
    float f32_17c; // +0x17c
    int32_t i32_180; // +0x180
    int64_t ptr_190; // +0x190
    int64_t ptr_198; // +0x198
    int64_t ptr_1a0; // +0x1a0
    int32_t i32_1a8; // +0x1a8
    int64_t ptr_1b0; // +0x1b0
    int64_t ptr_1b8; // +0x1b8

    // vtable[2] @ 0x6b5088 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PVZ2UIAlmanacStat_vfunc_2_0x6b3474(this);
        // 0x6b5088..0x6b508c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6b508c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PVZ2UIAlmanacStat_vfunc_2_0x6b3474(this);
        return operator_delete@plt(this);
        // 0x6b508c..0x6b50b0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x6b4080 (1200 bytes, 300 instructions)
    // floats: [0.001,0.3,0.6,0.3,1,1,1,1,-0.3,0.3,1,1,1]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_28 = 0, local_38 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_128);
        if (x0->ptr_128 != 0) {
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)(x8)))->vfunc_33();
            x0 = (int64_t)(vcall_1_1);
        }
        x8 = (int64_t)(this->i32_168);
        if (((int32_t)(x8)) != 2) {
            if (((int32_t)x8) != 1) goto loc_6b4500;
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_174); // 0x6b4118
            s8 = (float)(this->f32_174);
            if (((TimeMgr*)(x20))->m_curTime >= s8) goto loc_6b4238;
            if (x20 == 0) {
                auto call_8_1 = operator_new@plt(104);
                memset@plt(call_8_1, 0, 104);
                *(int64_t*)((char*)(x21) + 0x10) = call_8_1;
                *(int64_t*)(call_8_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_8_1);
            }
            nzcv = arm64_fcmp_nzcv(fabsf((s8 - this->f32_170)), 0.001f); // 0x6b4168
            x0 = (int64_t)(this->i32_180);
            s0 = (float)(this->f32_170);
            s1 = (float)((s8 - this->f32_170));
            if (fabsf((s8 - s0)) >= 0.001f) goto loc_6b4370;
            loc_6b4170: // loop header
            if ((uint64_t)(((int32_t)x0)) <= (uint64_t)(14)) {
                if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) != 0) goto loc_6b43ac;
            }
            s0 = (float)(this->f32_17c);
            goto loc_6b43b0;
        }
        sub_153bc10(&local_38, 237, 202, 42);
        sub_153bb9c(&local_28, g_data_0x256d3d8);
        x20 = (int64_t)TimeMgr::GetInstance();
        float fv15_1 = (((TimeMgr*)(x20))->m_curTime - ((float)((int32_t)(((int32_t)(((int32_t)floorf(((TimeMgr*)(x20))->m_curTime))))))));
        auto call_15_2 = sub_153bb8c(&local_10, ((float)((int32_t)(((int32_t)(((int32_t)floorf(((TimeMgr*)(x20))->m_curTime))))))), ((TimeMgr*)(x20))->m_curTime);
        nzcv = arm64_fcmp_nzcv(((double)(fv15_1)), 0.3); // 0x6b4218
        x0 = (int64_t)(call_15_2);
        d0 = (double)(((double)(fv15_1)));
        s8 = (float)(fv15_1);
        if (d0 > 0.3) {
            nzcv = arm64_fcmp_nzcv(d0, 0.6); // 0x6b4228
            if (d0 <= 0.6) goto loc_6b43bc;
            d0 = (double)(*(__int128*)(&local_38));
            goto loc_6b44f0;
        }
        auto call_22_1 = sub_153bd44(&local_38);
        auto call_22_2 = sub_153bd44(&local_28);
        nzcv = arm64_fcmp_nzcv((s8 / 0.3f), 0.0f); // 0x6b42a0
        x20 = (int64_t)(((int32_t)(((int32_t)(call_22_1)))));
        x21 = (int64_t)(((int32_t)(call_22_1)));
        x22 = (int64_t)(((int32_t)(call_22_2)));
        s8 = (float)((s8 / 0.3f));
        if (s8 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0x6b42ac
            x20 = (int64_t)(((int32_t)x22));
            if (s8 < 1.0f) {
                auto call_24_1 = sub_7ca638(3, d8);
                float fv24_2 = ((call_24_1 * ((float)((int32_t)(((int32_t)((((int32_t)x22) - ((int32_t)x21)))))))) + ((float)((int32_t)x21)));
                x20 = (int64_t)(((int32_t)(fv24_2)));
            }
        }
        auto call_25_1 = sub_153bd4c(&local_38);
        auto call_25_2 = sub_153bd4c(&local_28);
        nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0x6b42f4
        x21 = (int64_t)(((int32_t)(((int32_t)(call_25_1)))));
        x22 = (int64_t)(((int32_t)(call_25_1)));
        x23 = (int64_t)(((int32_t)(call_25_2)));
        if (s8 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0x6b4304
            x21 = (int64_t)(((int32_t)x23));
            if (s8 < 1.0f) {
                auto call_27_1 = sub_7ca638(3, d8);
                float fv27_2 = ((call_27_1 * ((float)((int32_t)(((int32_t)((((int32_t)x23) - ((int32_t)x22)))))))) + ((float)((int32_t)x22)));
                x21 = (int64_t)(((int32_t)(fv27_2)));
            }
        }
        auto call_28_1 = sub_153bd54(&local_38);
        auto call_28_2 = sub_153bd54(&local_28);
        nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0x6b434c
        x22 = (int64_t)(((int32_t)(call_28_1)));
        x23 = (int64_t)(((int32_t)(call_28_2)));
        if (s8 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0x6b435c
            if (s8 < 1.0f) {
                loc_6b44bc:
                auto call_45_1 = sub_7ca638(d8);
                float fv45_2 = ((call_45_1 * ((float)((int32_t)(((int32_t)((((int32_t)x23) - ((int32_t)x22)))))))) + ((float)((int32_t)x22)));
            }
        }
        loc_6b44dc:
        auto call_46_1 = sub_153bc10(sp, ((int32_t)x20), ((int32_t)x21));
        x0 = (int64_t)(call_46_1);
        d0 = (double)(*(__int128*)(&local_0));
        loc_6b44f0:
        *(__int128*)(&local_10) = d0;
        *(__int128*)((this + 344)) = *(__int128*)(&local_10);
        loc_6b4500:
        return x0;
        loc_6b4238:
        this->f64_138 = ((double)(this->f32_17c));
        if (this->ptr_1a0 == 0) {
            if (this->ptr_190 == 0) goto loc_6b426c;
        }
        auto vcall_20_1 = ((auto(*)(...))(this->ptr_1b0))((this + 392));
        this->ptr_190 = 0;
        this->ptr_198 = 0;
        this->i32_1a8 = 0;
        this->ptr_1a0 = 0;
        x0 = (int64_t)(vcall_20_1);
        loc_6b426c:
        this->i32_168 = 2;
        goto loc_6b4500;
        loc_6b4370:
        nzcv = arm64_fcmp_nzcv(((((TimeMgr*)(x20))->m_curTime - s0) / s1), 0.0f); // 0x6b437c
        s0 = (float)(((((TimeMgr*)(x20))->m_curTime - s0) / s1));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x6b4388
            if (s0 >= 1.0f) goto loc_6b4170;
            auto call_33_1 = sub_7ca638();
            x0 = (int64_t)(call_33_1);
            s0 = (float)((this->f32_178 + (call_33_1 * (this->f32_17c - this->f32_178))));
            goto loc_6b43b0;
        }
        loc_6b43ac:
        s0 = (float)(this->f32_178);
        loc_6b43b0:
        this->f64_138 = ((double)(s0));
        goto loc_6b4500;
        loc_6b43bc:
        auto call_36_1 = sub_153bd44(&local_28);
        auto call_36_2 = sub_153bd44(&local_38);
        nzcv = arm64_fcmp_nzcv(((s8 + -0.3f) / 0.3f), 0.0f); // 0x6b43f0
        x20 = (int64_t)(((int32_t)(((int32_t)(call_36_1)))));
        x21 = (int64_t)(((int32_t)(call_36_1)));
        x22 = (int64_t)(((int32_t)(call_36_2)));
        s8 = (float)(((s8 + -0.3f) / 0.3f));
        if (s8 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0x6b43fc
            x20 = (int64_t)(((int32_t)x22));
            if (s8 < 1.0f) {
                auto call_38_1 = sub_7ca638(2, d8);
                float fv38_2 = ((call_38_1 * ((float)((int32_t)(((int32_t)((((int32_t)x22) - ((int32_t)x21)))))))) + ((float)((int32_t)x21)));
                x20 = (int64_t)(((int32_t)(fv38_2)));
            }
        }
        auto call_39_1 = sub_153bd4c(&local_28);
        auto call_39_2 = sub_153bd4c(&local_38);
        nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0x6b4444
        x21 = (int64_t)(((int32_t)(((int32_t)(call_39_1)))));
        x22 = (int64_t)(((int32_t)(call_39_1)));
        x23 = (int64_t)(((int32_t)(call_39_2)));
        if (s8 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0x6b4454
            x21 = (int64_t)(((int32_t)x23));
            if (s8 < 1.0f) {
                auto call_41_1 = sub_7ca638(2, d8);
                float fv41_2 = ((call_41_1 * ((float)((int32_t)(((int32_t)((((int32_t)x23) - ((int32_t)x22)))))))) + ((float)((int32_t)x22)));
                x21 = (int64_t)(((int32_t)(fv41_2)));
            }
        }
        auto call_42_1 = sub_153bd54(&local_28);
        auto call_42_2 = sub_153bd54(&local_38);
        nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0x6b449c
        x22 = (int64_t)(((int32_t)(call_42_1)));
        x23 = (int64_t)(((int32_t)(call_42_2)));
        if (s8 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0x6b44ac
            if (s8 < 1.0f) {
                goto loc_6b44bc;
            }
        }
        goto loc_6b44dc;
        // 0x6b4080..0x6b4530: 300 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 51 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x6b4530 (988 bytes, 247 instructions)
    // strings: ["%g%%","  >  %g%%","+%g","  >  +%g"]
    // floats: [10]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x23 = 0;
        float s8 = 0.0f;
        double d0 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_4 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_80 = 0;
        PVZ2UIAlmanacStat_vfunc_37_0x6b3710(this);
        sub_153bc90(&local_68, 1);
        *(uint8_t*)((char*)(arg1) + 0x54) = 1;
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_68);
        sub_153bb8c(&local_80);
        x8 = (int64_t)(this->i32_168);
        x20 = (int64_t)(this);
        if (((int32_t)(x8)) != 2) {
            if (((int32_t)x8) != 1) goto loc_6b45b8;
            sub_153bc90(&local_68, 5);
            d0 = (double)(*(__int128*)(&local_68));
            goto loc_6b45d8;
        }
        x8 = (int64_t)((this + 344));
        loc_6b45d4:
        d0 = (double)(*(__int128*)(x8));
        loc_6b45d8:
        *(__int128*)(&local_80) = d0;
        local_68 = 0;
        local_68 = 4;
        local_50 = 0;
        local_50 = 14;
        local_78 = 0;
        local_60 = 0;
        d0 = (double)(simd_fcvtn_2s(*(__int128*)(((((int32_t)(this->u8_101)) == 0) ? (this + 312) : (this + 328))))); // 0x6b463c
        *(__int128*)(&local_0) = d0;
        x8 = (int64_t)(this->i32_16c);
        x23 = (int64_t)(((((int32_t)(this->u8_101)) == 0) ? (this + 312) : (this + 328)));
        if (((int32_t)(x8)) != 2) {
            if (((int32_t)x8) != 1) goto loc_6b46b8;
            sub_5afa28(&local_68, "%g%%", 4);
            sub_5afa28(&local_50, "  >  %g%%", 9);
            *(__int128*)(&local_0) = simd_pack_f32x2((*(float*)(&local_0) * 0x42c80000), (*(float*)(&local_4) * 0x42c80000));
            goto loc_6b46b8;
        }
        sub_5afa28(&local_68, "+%g", 3);
        sub_5afa28(&local_50, "  >  +%g", 8);
        loc_6b46b8:
        sub_14d5764(((((local_68) & 1) == 0) ? (&local_68 | 1) : local_78), ((double)((roundf((10.0f * *(float*)(&local_0))) / 10.0f))), /* sret_x8= */ &local_20);
        sub_14cfd1c(&local_20, /* sret_x8= */ &local_38);
        sub_16515d0(this->ptr_110, &local_38);
        s8 = (float)(10.0f);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        ((RtObject*)(this->ptr_110))->vfunc_47(0, &local_80);
        nzcv = arm64_fcmp_nzcv(*(double*)((char*)(x23) + 0x8), *(double*)(x23)); // 0x6b4748
        if (*(double*)((char*)(x23) + 0x8) != *(double*)(x23)) {
            if (((int32_t)(this->i32_168)) == 0) goto loc_6b477c;
        }
        local_38 = 0;
        local_48 = 0;
        auto call_16_1 = sub_16515d0(this->ptr_1b8, &local_38);
        x0 = (int64_t)(call_16_1);
        if (((local_38) & 1) != 0) {
            x0 = (int64_t)(local_48);
            loc_6b480c:
            auto call_22_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_22_1);
        }
        loc_6b4810:
        *(uint8_t*)((char*)(arg1) + 0x54) = 0;
        if (((local_50) & 1) != 0) {
            auto call_24_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_24_1);
        }
        if (((local_68) & 1) != 0) {
            auto call_26_1 = operator_delete@plt(local_78);
            x0 = (int64_t)(call_26_1);
        }
        return x0;
        loc_6b45b8:
        x8 = (int64_t)(((((int32_t)(this->u8_101)) == 0) ? g_data_0x256d3d8 : g_data_0x256d3e8));
        goto loc_6b45d4;
        loc_6b477c:
        sub_6b4938(this, &local_68, *(__int128*)(&local_0), /* sret_x8= */ &local_10);
        sub_1651700(this->ptr_1b8, &local_10);
        sub_14d5764(((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60), ((double)((roundf((s8 * *(float*)(&local_4))) / s8))), /* sret_x8= */ &local_20);
        sub_14cfd1c(&local_20, /* sret_x8= */ &local_38);
        auto call_18_5 = sub_16515d0(this->ptr_1b8, &local_38);
        x0 = (int64_t)(call_18_5);
        if (((local_38) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_19_1);
        }
        if (((local_20) & 1) != 0) {
            x0 = (int64_t)(local_30);
            goto loc_6b480c;
        }
        goto loc_6b4810;
        // 0x6b4530..0x6b490c: 247 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 48 basic blocks (5 unwind)
    }

    // vtable[92] @ 0x6b4cc8 (280 bytes, 70 instructions)
    // strings: ["%g%%","+%g"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        PVZ2UIAlmanacStat_vfunc_92_0x6b39c0(this);
        local_0 = 0;
        local_10 = 0;
        local_0 = 4;
        x8 = (int64_t)(this->i32_16c);
        x19 = (int64_t)(this->ptr_1b8);
        if (((int32_t)(x8)) != 2) {
            if (((int32_t)x8) != 1) goto loc_6b4d50;
            sub_5afa28(sp, "%g%%", 4);
            goto loc_6b4d50;
        }
        sub_5afa28(sp, "+%g", 3);
        loc_6b4d50:
        sub_6b4938(this, sp, ((float)(*(double*)(((((int32_t)(this->u8_101)) == 0) ? (this + 312) : (this + 328))))), /* sret_x8= */ &local_18);
        auto call_4_2 = sub_1651700(x19, &local_18);
        x0 = (int64_t)(call_4_2);
        if (((local_0) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x6b4cc8..0x6b4de0: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6b4938 (572 bytes, 143 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto sub_6b4938(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x24 = 0;
        float s1 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_78dc64(*(int64_t*)(0x2575a08));
        sub_14d5764((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), ((double)((roundf((farg0 * 10.0f)) / 10.0f))), roundf((farg0 * 10.0f)), /* sret_x8= */ &local_8);
        sub_14cfd1c(&local_8, /* sret_x8= */ &local_20);
        auto call_0_4 = sub_16b526c(call_0_1, &local_20);
        x20 = (int64_t)(this);
        x21 = (int64_t)(((int32_t)(call_0_4)));
        x24 = 0x2575a08;
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        s9 = (float)(((float)((int32_t)x21)));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_78dc64(*(int64_t*)(0x2575ab8));
        sub_16b5470();
        sub_6d0e74(*(int64_t*)(0x25a4618), 1);
        auto call_4_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 1);
        s10 = (float)(simd_scvtf(*(float*)((char*)(this->ptr_118) + 0x48))); // 0x6b4a40
        auto call_4_5 = sub_6d0e88(*(int64_t*)(0x25a4618), 5.0f);
        s1 = (float)(simd_scvtf(this->f32_4c)); // 0x6b4a64
        auto vcall_4_6 = this->vfunc_93((call_4_5 + s10), s1) /* PVZ2UIAlmanacStat::vfunc_93 */;
        sub_78dc64(*(int64_t*)(0x2575ab8), ((s1 - (call_4_5 + s10)) - vcall_4_6));
        auto call_4_8 = sub_16b5404();
        auto call_4_9 = sub_6d0e74(*(int64_t*)(0x25a4618), 1);
        sub_78dc64(*(int64_t*)(x24), ((float)((int32_t)(((int32_t)(call_4_9))))));
        auto call_4_11 = sub_16b5470();
        auto call_4_12 = sub_6d0e74(*(int64_t*)(0x25a4618), 3);
        float fv4_13 = ((float)((int32_t)(((int32_t)(((int32_t)(((float)((int32_t)(((int32_t)((-((int32_t)(call_4_4)))))))))))))));
        *(int32_t*)(sret_x8) = ((int32_t)(((int32_t)((s9 + ((float)((int32_t)(((int32_t)(((int32_t)((call_4_5 + s10)))))))))))));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(((int32_t)(((call_4_8 - ((float)((int32_t)(((int32_t)(call_4_9)))))) + fv4_13)))));
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(((int32_t)(((s1 - (call_4_5 + s10)) - vcall_4_6)))));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(((int32_t)((call_4_11 + ((float)((int32_t)(((int32_t)(call_4_12))))))))));
        x0 = (int64_t)(call_4_12);
        return x0;
        // 0x6b4938..0x6b4b74: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x16b526c (180 bytes, 45 instructions, role=helper_d2, classCallers=14)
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

    // helper @ 0x16b5404 (108 bytes, 27 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b5404(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        memset@plt(sp, 0, 68);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_13(sp);
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x16b5404..0x16b5470: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16b5470 (108 bytes, 27 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b5470(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        memset@plt(sp, 0, 68);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_13(sp);
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x16b5470..0x16b54dc: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (94 slots of 0x2389960) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x6b5088  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x6b508c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x6b4080  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x6b4530  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [52] 0x6b36a0  inherited, implemented by PVZ2UIAlmanacStat; introduced by Sexy::Widget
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
    //   [92] 0x6b4cc8  own implementation (rendered above); introduced by PVZ2UIAlmanacStat
    //   [93] 0x6b50b0  inherited, implemented by PVZ2UIAlmanacStat; introduced by PVZ2UIAlmanacStat
};
