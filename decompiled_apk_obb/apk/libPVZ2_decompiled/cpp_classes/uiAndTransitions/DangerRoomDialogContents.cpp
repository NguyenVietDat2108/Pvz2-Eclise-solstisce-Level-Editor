// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DangerRoomDialogContents | VTable: 0x2428750 (92 virtual slots) | type_info 0x2428a30
// C++ name: DangerRoomDialogContents
// Inheritance (RTTI primary bases): DangerRoomDialogContents -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class DangerRoomDialogContents : public Sexy_Widget {
public:
    // Member Fields (27 RtClass / accessed offsets):
    double f64_44; // +0x44
    float f32_48; // +0x48
    int32_t i32_4c; // +0x4c
    int64_t ptr_b8; // +0xb8
    int32_t i32_d0; // +0xd0
    uint8_t u8_d8; // +0xd8
    int64_t ptr_e0; // +0xe0
    int64_t ptr_e8; // +0xe8
    uint8_t u8_f0; // +0xf0
    int64_t ptr_f8; // +0xf8
    int64_t ptr_100; // +0x100
    uint8_t u8_110; // +0x110
    int64_t ptr_118; // +0x118
    int64_t ptr_120; // +0x120
    uint8_t u8_128; // +0x128
    int64_t ptr_130; // +0x130
    int64_t ptr_138; // +0x138
    int32_t i32_140; // +0x140
    uint8_t u8_148; // +0x148
    int64_t ptr_150; // +0x150
    int64_t ptr_158; // +0x158
    uint8_t u8_160; // +0x160
    int64_t ptr_168; // +0x168
    int64_t ptr_170; // +0x170
    int32_t i32_178; // +0x178
    int64_t ptr_180; // +0x180
    int64_t ptr_188; // +0x188

    // vtable[2] @ 0xd20a08 (208 bytes, 52 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_DangerRoomDialogContents;
        if (((this->u8_160) & 1) == 0) {
            if (((this->u8_148) & 1) != 0) goto loc_d20a84;
            loc_d20a38: // loop header
            if (((this->u8_128) & 1) != 0) goto loc_d20a94;
            loc_d20a40: // loop header
            if (((this->u8_110) & 1) != 0) goto loc_d20aa4;
            loc_d20a48: // loop header
            if (((this->u8_f0) & 1) != 0) goto loc_d20ab4;
            loc_d20a50: // loop header
            if (((this->u8_d8) & 1) != 0) goto loc_d20ac4;
            loc_d20a58: // loop header
            x0 = (int64_t)(this->ptr_b8);
            if (x0 != 0) {
                loc_d20a60: // loop header
                operator_delete@plt(x0);
            }
            loc_d20a64: // loop header
            return Sexy_Widget_vfunc_2_0x14cbea0(this);
        }
        operator_delete@plt(this->ptr_170);
        if (((this->u8_148) & 1) == 0) goto loc_d20a38;
        loc_d20a84:
        operator_delete@plt(this->ptr_158);
        if (((this->u8_128) & 1) == 0) goto loc_d20a40;
        loc_d20a94:
        operator_delete@plt(this->ptr_138);
        if (((this->u8_110) & 1) == 0) goto loc_d20a48;
        loc_d20aa4:
        operator_delete@plt(this->ptr_120);
        if (((this->u8_f0) & 1) == 0) goto loc_d20a50;
        loc_d20ab4:
        operator_delete@plt(this->ptr_100);
        if (((this->u8_d8) & 1) == 0) goto loc_d20a58;
        loc_d20ac4:
        operator_delete@plt(this->ptr_e8);
        x0 = (int64_t)(this->ptr_b8);
        if (x0 != 0) goto loc_d20a60;
        goto loc_d20a64;
        // 0xd20a08..0xd20ad8: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd20ad8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        DangerRoomDialogContents_vfunc_2_0xd20a08(this);
        return operator_delete@plt(this);
        // 0xd20ad8..0xd20afc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0xd20afc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd20afc..0xd20b00: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[37] @ 0xd20dec (1056 bytes, 264 instructions)
    // floats: [0,3.4028235e+38]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        int64_t local_0 = 0, local_14 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0;
        auto v0_1 = ((int32_t)(((int32_t)(((((int32_t)(this->i32_4c)) >= 0) ? ((int32_t)(this->i32_4c)) : (((int32_t)(this->i32_4c)) + 1))))) >> 1);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        auto call_0_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        auto call_0_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 15);
        x21 = (int64_t)(v0_1);
        x23 = (int64_t)(((int32_t)(call_0_4)));
        x24 = (int64_t)(*(int32_t*)((char*)(this->ptr_188) + 0xd4));
        x25 = (int64_t)((((int32_t)(call_0_2)) + ((int32_t)(v0_1))));
        x27 = 0x25a4618;
        x28 = (int64_t)((((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(v0_1))))) - ((int32_t)(call_0_3))));
        if (((int32_t)(x24)) != 13) {
            auto call_1_1 = sub_6d0e74(*(int64_t*)(x27), 37);
            local_0 = (int64_t)(((int32_t)(call_1_1)));
            sub_d2120c(this, arg1, 0, ((int32_t)x23), ((int32_t)x21), ((int32_t)x25), ((int32_t)x23));
        }
        local_14 = (int64_t)(((int32_t)x23));
        auto call_2_1 = sub_6d0e74(*(int64_t*)(x27), 52);
        auto call_2_2 = sub_78dc64(*(int64_t*)(0x25759e0));
        auto call_2_3 = sub_6d0e74(*(int64_t*)(x27), 37);
        local_80 = 0;
        local_70 = 0;
        x22 = 0x25759e0;
        x23 = (int64_t)(((int32_t)x25));
        x25 = (int64_t)(call_2_2);
        x26 = (int64_t)(((int32_t)(call_2_1)));
        x27 = (int64_t)(((int32_t)(call_2_3)));
        if (((this->u8_110) & 1) == 0) {
            local_80 = (int64_t)(*(int64_t*)((char*)((this + 272)) + 0x10));
            *(__int128*)(&local_70) = *(__int128*)((this + 272));
        } else {
            sub_5b5b84(&local_70, this->ptr_120, this->ptr_118);
        }
        sub_153bb9c(&local_60, 0x2575858);
        sub_16b3df4(x25, arg1, &local_70, 2, 2, &local_60, 0, 0.0f, ((float)((int32_t)x26)), ((float)((int32_t)x21)), ((float)((int32_t)x27)));
        s8 = (float)(((float)((int32_t)x26)));
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        auto call_7_1 = sub_78dc64(*(int64_t*)(x22));
        auto call_7_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 37);
        local_50 = 0;
        local_40 = 0;
        x22 = (int64_t)(((int32_t)x23));
        x25 = (int64_t)(call_7_1);
        x26 = (int64_t)(((int32_t)(call_7_2)));
        x27 = 0x25a4618;
        if (((this->u8_128) & 1) == 0) {
            local_50 = (int64_t)(*(int64_t*)((char*)((this + 296)) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)((this + 296));
        } else {
            sub_5b5b84(&local_40, this->ptr_138, this->ptr_130);
        }
        sub_153bb9c(&local_30, 0x2575868);
        sub_16b3df4(x25, arg1, &local_40, 0, 2, &local_30, 0, ((float)((int32_t)x22)), d8, ((float)((int32_t)x28)), ((float)((int32_t)x26)));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_12_1 = sub_6d0e74(*(int64_t*)(x27), 89);
        x25 = (int64_t)(((int32_t)(call_12_1)));
        if (((int32_t)x24) != 14) {
            auto call_13_1 = sub_d20b00(this, arg1, 0, ((int32_t)x21), ((int32_t)x22), ((int32_t)x28), ((int32_t)x25));
            x0 = (int64_t)(call_13_1);
            if (((int32_t)x24) == 0) goto loc_d211a0;
        }
        sub_154e9ac(arg1);
        d0 = (double)(simd_neg_2s(this->f64_44)); // 0xd21094
        d0 = (double)(simd_scvtf_2s(d0)); // 0xd21098
        double fv14_2 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
        *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
        *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
        sub_1551be4(arg1, fv14_2, *(double*)((char*)(arg1) + 0x10));
        sub_10dec1c(this->ptr_180, arg1);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(this->ptr_188) + 0xd8), 3.4028235e+38f); // 0xd210c4
        x0 = (int64_t)(this->ptr_188);
        s0 = (float)(3.4028235e+38f);
        if (*(float*)((char*)(x0) + 0xd8) >= s0) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x0) + 0xdc), s0); // 0xd210d0
            if (*(float*)((char*)(x0) + 0xdc) >= s0) goto loc_d210e4;
        }
        sub_10ac3d0(x0, arg1);
        loc_d2112c:
        auto call_18_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_18_1);
        if (((int32_t)x24) != 14) {
            if (((int32_t)x24) != 13) goto loc_d211a0;
            auto call_20_1 = sub_6d0e74(*(int64_t*)(x27), 37);
            local_0 = (int64_t)(((int32_t)(call_20_1)));
            auto call_20_2 = sub_d2120c(this, arg1, 0, local_14, ((int32_t)x21), ((int32_t)x22), ((int32_t)(local_14)));
            x0 = (int64_t)(call_20_2);
            goto loc_d211a0;
        }
        auto call_21_1 = sub_d20b00(this, arg1, 0, ((int32_t)x21), ((int32_t)x22), ((int32_t)x28), ((int32_t)x25));
        x0 = (int64_t)(call_21_1);
        loc_d211a0:
        return x0;
        loc_d210e4:
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        sub_153bc20(&local_20, 0, 0, 0, 128);
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_20);
        sub_154ee28(arg1, 0, 0, *(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c), *(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720));
        goto loc_d2112c;
        // 0xd20dec..0xd2120c: 264 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7db0f0 (200 bytes, 50 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7db0f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        sub_154e9ac(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (*(int64_t*)((char*)(arg0) + 0xc8) != x8) {
            x21 = 0;
            x22 = 0;
            d0 = (double)(*(double*)((char*)(arg1) + 0x10));
            do {
                d1 = (double)(simd_scvtf_2s(*(double*)((char*)(*(int64_t*)((char*)(x8) + x21)) + 0x44))); // 0x7db130
                *(float*)((char*)(arg1) + 0x10) = (s0 + simd_lane_f32(d1, 0));
                *(float*)((char*)(arg1) + 0x14) = (simd_lane_f32(d0, 1) + simd_lane_f32(d1, 1));
                ((RtObject*)(*(int64_t*)((char*)(x8) + x21)))->vfunc_37(arg1, simd_pack_f32x2((s0 + simd_lane_f32(d1, 0)), (simd_lane_f32(d0, 1) + simd_lane_f32(d1, 1))), d1);
                d0 = (double)(simd_neg_2s(*(double*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc0)) + x21)) + 0x44))); // 0x7db164
                d0 = (double)(simd_scvtf_2s(d0)); // 0x7db168
                double fv2_2 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
                *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
                *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
                x21 = (int64_t)((x21 + 64));
                x22 = (int64_t)((x22 + 1));
                d0 = (double)(fv2_2);
            } while ((uint64_t)(x22) < (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - x8)) >> 6)));
        }
        auto call_3_1 = sub_154eb48(arg1);
        return call_3_1;
        // 0x7db0f0..0x7db1b8: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0xd20b00 (748 bytes, 187 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto sub_d20b00(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_8 = 0, local_c = 0;
        local_c = (int64_t)(((int32_t)(arg6)));
        x0 = (int64_t)(this);
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(((int32_t)(arg2)));
        x25 = (int64_t)(((int32_t)(arg5)));
        x26 = (int64_t)(((int32_t)(arg7)));
        x27 = (int64_t)(((int32_t)(arg4)));
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)(call_1_1) = &vtable_CheatManager;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x24) + 0xd0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            *(uint8_t*)((char*)(call_1_1) + 0x3c) = 0;
            x0 = (int64_t)(call_1_1);
        }
        if (((int32_t)(this->i32_140)) != -1) {
            local_8 = (int64_t)(((int32_t)x27));
            auto call_3_1 = sub_78dc64(*(int64_t*)(0x25759e0));
            auto call_3_2 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x26));
            local_60 = 0;
            local_50 = 0;
            x24 = 0x25759e0;
            x27 = (int64_t)(call_3_1);
            x28 = (int64_t)(((int32_t)(call_3_2)));
            if (((this->u8_148) & 1) == 0) {
                local_60 = (int64_t)(*(int64_t*)((char*)((this + 328)) + 0x10));
                *(__int128*)(&local_50) = *(__int128*)((this + 328));
            } else {
                sub_5b5b84(&local_50, this->ptr_158, this->ptr_150);
            }
            sub_153bb9c(&local_40, 0x2575858);
            sub_16b3df4(x27, arg1, &local_50, 2, 2, &local_40, 0, ((float)((int32_t)x22)), ((float)((int32_t)(((int32_t)(local_c))))), ((float)((int32_t)x21)), ((float)((int32_t)x28)));
            s8 = (float)(((float)((int32_t)(((int32_t)(local_c))))));
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            auto call_8_1 = sub_78dc64(*(int64_t*)(x24));
            auto call_8_2 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x26));
            local_30 = 0;
            local_20 = 0;
            x26 = (int64_t)(((int32_t)(call_8_2)));
            x27 = (int64_t)(call_8_1);
            x28 = 0x25a4618;
            if (((this->u8_160) & 1) == 0) {
                local_30 = (int64_t)(*(int64_t*)((char*)((this + 352)) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)((this + 352));
            } else {
                sub_5b5b84(&local_20, this->ptr_170, this->ptr_168);
            }
            sub_153bb9c(&local_10, 0x25758a8);
            sub_16b3df4(x27, arg1, &local_20, 0, 2, &local_10, 0, ((float)((int32_t)(((int32_t)(local_8))))), d8, ((float)((int32_t)x25)), ((float)((int32_t)x26)));
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            auto call_13_1 = sub_5e7aa4(g_data_0x25839a8);
            auto call_13_2 = sub_6d0e74(*(int64_t*)(x28), 0);
            auto v13_3 = (((int32_t)((((int32_t)((((int32_t)x21) + ((int32_t)x22)))) + ((int32_t)(this->i32_178))))) + ((int32_t)(call_13_2)));
            sub_5d7904(g_data_0x25839a8);
            auto call_13_5 = sub_1523624();
            auto call_13_6 = sub_6d0e74(*(int64_t*)(x28), 6);
            auto call_13_7 = sub_154fec4(arg1, call_13_1, ((int32_t)((((int32_t)(v13_3)) - ((int32_t)(call_13_5))))), (((int32_t)(call_13_6)) + ((int32_t)(local_c))));
            x0 = (int64_t)(call_13_7);
        }
        return x0;
        // 0xd20b00..0xd20dec: 187 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // helper @ 0xd2120c (1244 bytes, 311 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto sub_d2120c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_8 = 0, local_c = 0, local_e0 = 0;
        local_8 = (int64_t)(((int32_t)(arg6)));
        local_c = (int64_t)(((int32_t)(arg5)));
        auto call_0_1 = sub_78dc64(*(int64_t*)(0x25759e0));
        local_60 = 0;
        local_50 = 0;
        x8 = (int64_t)((this + 0xd8));
        x23 = (int64_t)(((int32_t)(arg7)));
        x24 = (int64_t)(((int32_t)(arg2)));
        x25 = (int64_t)(((int32_t)(arg3)));
        x26 = (int64_t)(((int32_t)(arg4)));
        x27 = (int64_t)(call_0_1);
        x28 = 0x25759e0;
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_60 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(x8);
        } else {
            sub_5b5b84(&local_50, this->ptr_e8, this->ptr_e0);
        }
        sub_153bb9c(&local_40, 0x2575858);
        s8 = (float)(simd_scvtf(*(float*)(&local_e0))); // 0xd212c4
        sub_16b3df4(x27, arg1, &local_50, 2, 2, &local_40, 0, ((float)((int32_t)x24)), ((float)((int32_t)x25)), ((float)((int32_t)x26)), s8);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        if (((int32_t)(this->i32_d0)) != -1) {
            auto call_6_1 = sub_78dc64(*(int64_t*)(x28));
            local_30 = 0;
            local_20 = 0;
            x8 = (int64_t)((this + 0xf0));
            x24 = (int64_t)(call_6_1);
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_d21618;
            local_30 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x8);
            goto loc_d21624;
        }
        auto call_8_1 = sub_5e7aa4(g_data_0x2583930);
        auto call_8_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        sub_5d7904(g_data_0x2583930);
        sub_1523624();
        sub_6d0e74(*(int64_t*)(0x25a4618), 6);
        auto call_8_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 3);
        sub_154fec4(arg1, call_8_1, ((int32_t)((((int32_t)(call_8_2)) + ((int32_t)(local_c))))), (((int32_t)(call_8_6)) + ((int32_t)(local_8))));
        auto call_8_8 = sub_5e7aa4(g_data_0x2583930);
        auto call_8_9 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        sub_5d7904(g_data_0x2583930);
        auto call_8_11 = sub_1523624();
        auto call_8_12 = sub_6d0e74(*(int64_t*)(0x25a4618), 6);
        auto v8_13 = (((int32_t)((((int32_t)(call_8_9)) + ((int32_t)(local_c))))) + ((int32_t)((((int32_t)(call_8_12)) + ((int32_t)(((int32_t)(call_8_11))))))));
        auto call_8_14 = sub_6d0e74(*(int64_t*)(0x25a4618), 3);
        sub_154fec4(arg1, call_8_8, ((int32_t)(v8_13)), (((int32_t)(call_8_14)) + ((int32_t)(local_8))));
        auto call_8_16 = sub_5e7aa4(g_data_0x2583930);
        auto call_8_17 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        sub_5d7904(g_data_0x2583930);
        auto call_8_19 = sub_1523624();
        auto call_8_20 = sub_6d0e74(*(int64_t*)(0x25a4618), 6);
        auto v8_21 = (((int32_t)((((int32_t)(call_8_17)) + ((int32_t)(local_c))))) + (((int32_t)((((int32_t)(call_8_20)) + ((int32_t)(((int32_t)(call_8_19))))))) << 1));
        auto call_8_22 = sub_6d0e74(*(int64_t*)(0x25a4618), 3);
        sub_154fec4(arg1, call_8_16, ((int32_t)(v8_21)), (((int32_t)(call_8_22)) + ((int32_t)(local_8))));
        auto call_8_24 = sub_5e7aa4(g_data_0x2583930);
        auto call_8_25 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        sub_5d7904(g_data_0x2583930);
        auto call_8_27 = sub_1523624();
        auto call_8_28 = sub_6d0e74(*(int64_t*)(0x25a4618), 6);
        auto v8_29 = (((int32_t)((((int32_t)(call_8_28)) + ((int32_t)(((int32_t)(call_8_27))))))) + (((int32_t)((((int32_t)(call_8_28)) + ((int32_t)(((int32_t)(call_8_27))))))) << 1));
        auto call_8_30 = sub_6d0e74(*(int64_t*)(0x25a4618), 3);
        sub_154fec4(arg1, call_8_24, ((int32_t)((((int32_t)((((int32_t)(call_8_25)) + ((int32_t)(local_c))))) + ((int32_t)(v8_29))))), (((int32_t)(call_8_30)) + ((int32_t)(local_8))));
        auto call_8_32 = sub_5e7aa4(g_data_0x2583930);
        auto call_8_33 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        sub_5d7904(g_data_0x2583930);
        auto call_8_35 = sub_1523624();
        auto call_8_36 = sub_6d0e74(*(int64_t*)(0x25a4618), 6);
        auto v8_37 = (((int32_t)((((int32_t)(call_8_33)) + ((int32_t)(local_c))))) + (((int32_t)((((int32_t)(call_8_36)) + ((int32_t)(((int32_t)(call_8_35))))))) << 2));
        auto call_8_38 = sub_6d0e74(*(int64_t*)(0x25a4618), 3);
        auto call_8_39 = sub_154fec4(arg1, call_8_32, ((int32_t)(v8_37)), (((int32_t)(call_8_38)) + ((int32_t)(local_8))));
        x0 = (int64_t)(call_8_39);
        x21 = (int64_t)(g_data_0x2583930);
        x23 = 1;
        x24 = (int64_t)(g_data_0x2583980);
        x27 = 0x25a4618;
        x28 = 0;
        do {
            if ((*(int64_t*)((char*)(this->ptr_b8) + (((uint64_t)(x28) >> 3) & 0x1ffffffffffffff8)) & (x23 << (x28 & 63))) == 0) {
                auto call_10_1 = sub_5e7aa4(x24);
                auto call_10_2 = sub_6d0e74(*(int64_t*)(x27), 0);
                sub_5d7904(x21);
                auto call_10_4 = sub_1523624();
                auto call_10_5 = sub_6d0e74(*(int64_t*)(x27), 6);
                auto v10_6 = (((int32_t)((((int32_t)(call_10_2)) + ((int32_t)(local_c))))) + (((int32_t)((((int32_t)(call_10_5)) + ((int32_t)(((int32_t)(call_10_4))))))) * ((int32_t)x28)));
                auto call_10_7 = sub_6d0e74(*(int64_t*)(x27), 0xfffffffc);
                auto call_10_8 = sub_154fec4(arg1, call_10_1, ((int32_t)(v10_6)), (((int32_t)(call_10_7)) + ((int32_t)(local_8))));
                x0 = (int64_t)(call_10_8);
            }
            x28 = (int64_t)((x28 + 1));
        } while (x28 != 5);
        loc_d2167c:
        return x0;
        loc_d21618:
        sub_5b5b84(&local_20, this->ptr_100, this->ptr_f8);
        loc_d21624:
        sub_153bb9c(&local_10, 0x2575868);
        auto call_14_2 = sub_16b3df4(x24, arg1, &local_20, 0, 2, &local_10, 0, ((float)((int32_t)(((int32_t)(local_c))))), ((float)((int32_t)(((int32_t)(local_8))))), ((float)((int32_t)x23)), d8);
        x0 = (int64_t)(call_14_2);
        if (((local_20) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_15_1);
        }
        goto loc_d2167c;
        // 0xd2120c..0xd216e8: 311 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x10ac3d0 (432 bytes, 108 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10ac3d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_8 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xd8), 3.4028235e+38f); // 0x10ac418
        s10 = (float)(((*(float*)((char*)(arg0) + 0xd8) < 3.4028235e+38f) ? *(float*)((char*)(arg0) + 0xd8) : *(float*)((char*)(arg0) + 0xdc))); // 0x10ac41c
        nzcv = arm64_fcmp_nzcv(s10, 3.4028235e+38f); // 0x10ac428
        x0 = (int64_t)(arg0);
        x23 = (int64_t)(((*(float*)((char*)(arg0) + 0xd8) < 3.4028235e+38f) ? 0 : 128));
        x24 = (int64_t)((*(float*)((char*)(arg0) + 0xd8) < 3.4028235e+38f));
        s8 = (float)(3.4028235e+38f);
        s9 = (float)(*(float*)((char*)(arg0) + 0xd8));
        if (s10 < s8) {
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s11 = (float)((s10 + 0.6f));
            if (x21 == 0) {
                auto call_2_1 = operator_new@plt(104);
                memset@plt(call_2_1, 0, 104);
                *(int64_t*)((char*)(x25) + 0x10) = call_2_1;
                *(int64_t*)(call_2_1) = &vtable_TimeMgr;
                x21 = (int64_t)(call_2_1);
            }
            nzcv = arm64_fcmp_nzcv(fabsf((s11 - s10)), 0.001f); // 0x10ac484
            s0 = (float)((s11 - s10));
            if (fabsf(s0) < 0.001f) {
                x21 = (int64_t)(((int32_t)x23));
            } else {
                nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x21) + 0x24) - s10) / s0), 0.0f); // 0x10ac4a8
                bool cond_5 = (((*(float*)((char*)(x21) + 0x24) - s10) / s0) <= 0.0f);
                int64_t prev_x21_5 = x21;
                x21 = (int64_t)(((int32_t)((((int32_t)x24) << 7))));
                x24 = (int64_t)((((int32_t)x24) << 7));
                s0 = (float)(((*(float*)((char*)(prev_x21_5) + 0x24) - s10) / s0));
                if (!cond_5) {
                    nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x10ac4b4
                    x21 = (int64_t)(((int32_t)x23));
                    if (s0 < 1.0f) {
                        nzcv = arm64_fcmp_nzcv(s9, s8); // 0x10ac4c0
                        auto call_7_1 = sub_7ca638(1);
                        float fv7_2 = (*(float*)((char*)(g_data_0x1c10390) + (((uint64_t)(uint32_t)(((int32_t)((s9 < s8))))) << 2)) * call_7_1);
                        x21 = (int64_t)(((int32_t)((fv7_2 + ((float)((int32_t)x24))))));
                    }
                }
            }
            sub_154e9ac(arg1);
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            sub_153bc20(&local_8, 0, 0, 0, ((int32_t)x21));
            *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
            sub_154ee28(arg1, 0, 0, *(int32_t*)((char*)(arg0) + 0x4c), *(int32_t*)((char*)(arg0) + 0x50));
            sub_153bc90(&local_8, 1);
            *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
            auto call_8_5 = sub_154eb48(arg1);
            x0 = (int64_t)(call_8_5);
        }
        return x0;
        // 0x10ac3d0..0x10ac580: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x10dec1c (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dec1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_7db0f0(*(int64_t*)((char*)(arg0) + 0xe8));
        // 0x10dec1c..0x10dec24: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (92 slots of 0x2428750) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0xd20a08  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xd20ad8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0xd20afc  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0xd20dec  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
