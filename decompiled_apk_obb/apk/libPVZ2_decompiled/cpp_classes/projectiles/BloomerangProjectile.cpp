// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BloomerangProjectile | VTable: 0x244cee8 (53 virtual slots) | type_info 0x244d0c0
// C++ name: BloomerangProjectile
// Inheritance (RTTI primary bases): BloomerangProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root Projectile)
// Secondary vtable 0x244d0a0 (offset_to_top -16, 4 slots): 0x1013dcc, 0x1013e84, 0x10b0130, 0x5fd9bc
#pragma once
#include "../../arm64_intrinsics.h"

class BloomerangProjectile : public Projectile {
public:
    // Member Fields (31 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    double f64_18; // +0x18
    float f32_1c; // +0x1c
    float f32_20; // +0x20
    int32_t i32_24; // +0x24
    float f32_90; // +0x90
    float f32_94; // +0x94
    float f32_98; // +0x98
    uint8_t u8_171; // +0x171
    int64_t ptr_178; // +0x178
    int64_t ptr_180; // +0x180
    int64_t ptr_188; // +0x188
    int64_t ptr_190; // +0x190
    int64_t ptr_198; // +0x198
    int64_t ptr_1a0; // +0x1a0
    double f64_1a8; // +0x1a8
    float f32_1ac; // +0x1ac
    float f32_1b0; // +0x1b0
    float f32_1b4; // +0x1b4
    double f64_1b8; // +0x1b8
    float f32_1bc; // +0x1bc
    float f32_1c0; // +0x1c0
    float f32_1c4; // +0x1c4
    float f32_1c8; // +0x1c8
    int64_t ptr_1d0; // +0x1d0
    int32_t i32_1d4; // +0x1d4
    float f32_1d8; // +0x1d8
    float f32_1dc; // +0x1dc
    int32_t i32_1e0; // +0x1e0
    uint16_t u16_1e4; // +0x1e4
    uint8_t u8_1e5; // +0x1e5

    // vtable[0] @ 0xe261b4 (104 bytes, 26 instructions)
    // strings: ["BloomerangProjectile"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586298));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2586298) = call_1_1;
            auto call_1_2 = sub_c9b180();
            call_1_1->vfunc_8("BloomerangProjectile", call_1_2, g_data_0xe2621c);
            sub_e26284();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586298));
        }
        return x0;
        // 0xe261b4..0xe2621c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe26350 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe26350..0xe26358: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1013c54 (184 bytes, 46 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_BloomerangProjectile;
        this->ptr_10 = (&vtable_BloomerangProjectile + 456);
        x21 = (int64_t)(this->ptr_190);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_198);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_190);
                goto loc_1013cb4;
            }
            x0 = (int64_t)(x21);
            loc_1013cb4:
            this->ptr_198 = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_178);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_180);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_178);
                goto loc_1013cf0;
            }
            x0 = (int64_t)(x21);
            loc_1013cf0:
            this->ptr_180 = x21;
            operator_delete@plt(x0);
        }
        return Projectile_vfunc_2_0xc9cd10(this);
        // 0x1013c54..0x1013d0c: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1013d0c (192 bytes, 48 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_BloomerangProjectile;
        this->ptr_10 = (&vtable_BloomerangProjectile + 456);
        x21 = (int64_t)(this->ptr_190);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_198);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_190);
                goto loc_1013d6c;
            }
            x0 = (int64_t)(x21);
            loc_1013d6c:
            this->ptr_198 = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_178);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_180);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_178);
                goto loc_1013da8;
            }
            x0 = (int64_t)(x21);
            loc_1013da8:
            this->ptr_180 = x21;
            operator_delete@plt(x0);
        }
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0x1013d0c..0x1013dcc: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[9] @ 0xe26d04 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_171 = 0;
        this->u16_1e4 = 0;
        this->ptr_1d0 = 0;
        this->i32_1e0 = 0x3e800000;
        return;
        // 0xe26d04..0xe26d1c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0xe277bc (1480 bytes, 370 instructions)
    // floats: [1,1,-1,1,-1,1,1,-1]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f, s3 = 0.0f, s5 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d3 = 0.0, d5 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_4 = 0, local_40 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_1e5)) == 0) {
            nzcv = arm64_fcmp_nzcv(((this->f32_1b0 * this->f32_1b0) + (this->f32_1b4 * this->f32_1b4)), 0.0f); // 0xe27810
            if (((this->f32_1b0 * this->f32_1b0) + (this->f32_1b4 * this->f32_1b4)) == 0.0f) {
                float fv2_1 = (((this->f32_1c0 * this->f32_1c0) + (this->f32_1c4 * this->f32_1c4)) + (this->f32_1c8 * this->f32_1c8));
                nzcv = arm64_fcmp_nzcv(sqrtf(fv2_1), sqrtf(fv2_1)); // 0xe27844
                *(__int128*)(&local_0) = this->f64_18;
                s0 = (float)(sqrtf(fv2_1));
                s1 = (float)(fv2_1);
                d3 = (double)(this->f64_18);
                d9 = (double)(this->f64_1b8);
                if (!__overflow(s0, s0)) {
                    nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0xe27850
                    if (s0 == 0.0f) goto loc_e27880;
                    loc_e27858: // loop header
                    d0 = (double)(simd_pack_f32x2((this->f32_1c0 * (1.0f / s0)), (this->f32_1c4 * (1.0f / s0))));
                    goto loc_e27884;
                }
                auto call_5_1 = sqrtf@plt(d1);
                nzcv = arm64_fcmp_nzcv(call_5_1, 0.0f); // 0xe27878
                x0 = (int64_t)(call_5_1);
                s0 = (float)(call_5_1);
                d3 = (double)(*(__int128*)(&local_0));
                if (x0 != 0.0f) goto loc_e27858;
                loc_e27880:
                d0 = (double)(this->f64_1c0);
                loc_e27884:
                float vl7_1_y = ((simd_lane_f32(d0, 1) * this->f32_1d8) + (simd_lane_f32(d3, 1) - this->f32_1ac));
                float vl7_2_x = (((s0 * this->f32_1d8) + (s3 - this->f32_1a8)) * ((s0 * this->f32_1d8) + (s3 - this->f32_1a8)));
                nzcv = arm64_fcmp_nzcv(sqrtf((vl7_2_x + (vl7_1_y * vl7_1_y))), sqrtf((vl7_2_x + (vl7_1_y * vl7_1_y)))); // 0xe278a4
                float prev_s0_7 = s0;
                s0 = (float)(sqrtf((vl7_2_x + (vl7_1_y * vl7_1_y))));
                s1 = (float)((vl7_2_x + (vl7_1_y * vl7_1_y)));
                d8 = (double)(simd_pack_f32x2((prev_s0_7 * this->f32_1d8), (simd_lane_f32(d0, 1) * this->f32_1d8)));
                d10 = (double)(simd_pack_f32x2(((prev_s0_7 * this->f32_1d8) + (s3 - this->f32_1a8)), vl7_1_y));
                if __overflow(s0, s0) {
                    auto call_8_1 = sqrtf@plt(d1);
                    x0 = (int64_t)(call_8_1);
                    s0 = (float)(call_8_1);
                    d3 = (double)(*(__int128*)(&local_0));
                }
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xe278bc
                if (s0 > 1.0f) {
                    double fv10_1 = simd_pack_f32x2(((s3 - s9) * s10), ((simd_lane_f32(d3, 1) - simd_lane_f32(d9, 1)) * simd_lane_f32(d10, 1)));
                    nzcv = arm64_fcmp_nzcv((((s3 - s9) * s10) + ((simd_lane_f32(d3, 1) - simd_lane_f32(d9, 1)) * simd_lane_f32(d10, 1))), 0.0f); // 0xe278d0
                    if ((((s3 - s9) * s10) + ((simd_lane_f32(d3, 1) - simd_lane_f32(d9, 1)) * simd_lane_f32(d10, 1))) < 0.0f) {
                        if (((int32_t)(this->i32_1d4)) < 1) goto loc_e27a74;
                        local_28 = 0;
                        local_30 = 0;
                        local_18 = (int64_t)(((int32_t)(((int32_t)(s3)))));
                        sub_86f340(&local_28, 6, &local_18, -1, -1, (simd_lane_f32(d3, 1) - this->f32_20), (this->f32_1a8 - s3));
                        x0 = (int64_t)(local_28);
                        x8 = (int64_t)(local_30);
                        if (((int32_t)(this->i32_1d4)) >= ((int32_t)(this->i32_1d0))) goto loc_e27b00;
                        if (x8 == x0) goto loc_e27b08;
                        x21 = 0;
                        loc_e27954: // loop header
                        RtWeakPtr_InitNull_0x14d90dc(&local_40);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_40, (*(int64_t*)((char*)(x0) + (x21 << 3)) + 8));
                        RtWeakPtr_InitNull_0x14d90dc(&local_10);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_40);
                        RtWeakPtr_Reset_0x14d9154(&local_40);
                        x20 = (int64_t)(this->ptr_178);
                        x23 = (int64_t)(this->ptr_180);
                        if (x23 != x20) {
                            loc_e27994: // loop header
                            auto call_16_1 = sub_5ab660(x20, &local_10);
                            if (((call_16_1) & 1) == 0) {
                                x20 = (int64_t)((x20 + 8));
                                if (x23 != x20) goto loc_e27994;
                            }
                            x23 = (int64_t)(this->ptr_180);
                        }
                        if (x23 != x20) {
                            x20 = 0;
                        } else {
                            x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
                            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x24));
                            x9 = (int64_t)(this->i32_24);
                            if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                                if ((((int32_t)x8) & 1) != 0) goto loc_e27a38;
                            }
                            x20 = 0;
                            if ((((int32_t)x9) & 1) != 0) {
                                if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                                    loc_e27a38:
                                    x20 = 1;
                                }
                            }
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        x0 = (int64_t)(local_28);
                        if ((((int32_t)x20) & 1) == 0) {
                            x21 = (int64_t)((x21 + 1));
                            if ((uint64_t)(((int64_t)((local_30 - x0)) >> 3)) > (uint64_t)(x21)) goto loc_e27954;
                        }
                        if ((((int32_t)x20) & 1) == 0) goto loc_e27b08;
                        goto loc_e27b14;
                    }
                }
                this->ptr_1b0 = this->ptr_1a8;
            }
            loc_e27a74: // loop header
            nzcv = arm64_fcmp_nzcv(((this->f32_1b0 * this->f32_1b0) + (this->f32_1b4 * this->f32_1b4)), 0.0f); // 0xe27a88
            s0 = (float)(this->f32_1b0);
            s1 = (float)(this->f32_1b4);
            if (((s0 * s0) + (s1 * s1)) > 0.0f) {
                nzcv = arm64_fcmp_nzcv(sqrtf((((this->f32_18 - s0) * (this->f32_18 - s0)) + ((this->f32_1c - s1) * (this->f32_1c - s1)))), sqrtf((((this->f32_18 - s0) * (this->f32_18 - s0)) + ((this->f32_1c - s1) * (this->f32_1c - s1))))); // 0xe27ab4
                s8 = (float)(sqrtf((((this->f32_18 - s0) * (this->f32_18 - s0)) + ((this->f32_1c - s1) * (this->f32_1c - s1)))));
                s10 = (float)(this->f32_18);
                s11 = (float)(this->f32_1c);
                s12 = (float)((this->f32_1c - s1));
                s13 = (float)((this->f32_18 - s0));
                s14 = (float)(this->f32_1b8);
                s15 = (float)(this->f32_1bc);
                if __overflow(s8, s8) {
                    auto call_37_1 = sqrtf@plt();
                    x0 = (int64_t)(call_37_1);
                    d8 = (double)(call_37_1);
                }
                s5 = (float)(-1.0f);
                if (((int32_t)(this->u8_171)) == 0) {
                    nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0xe27ad4
                    s9 = (float)(1.0f);
                    if (s8 > s9) {
                        nzcv = arm64_fcmp_nzcv(((s13 * (s10 - s14)) + (s12 * (s11 - s15))), 0.0f); // 0xe27af0
                        if (((s13 * (s10 - s14)) + (s12 * (s11 - s15))) < 0.0f) {
                            loc_e27af8: // loop header
                            d5 = (double)(d9);
                            goto loc_e27c3c;
                        }
                    }
                    this->u8_171 = 1;
                    x20 = (int64_t)(this->ptr_180);
                    x21 = (int64_t)(this->ptr_178);
                    if (x20 != x21) {
                        do {
                            auto call_47_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
                            x0 = (int64_t)(call_47_1);
                            x20 = (int64_t)((x20 - 8));
                        } while (x21 != x20);
                        this->ptr_180 = x21;
                        this->ptr_1d0 = 0;
                        s5 = (float)(-1.0f);
                        if (((int32_t)(this->u8_171)) != 0) goto loc_e27c3c;
                        goto loc_e27af8;
                    }
                    this->ptr_180 = x21;
                    this->ptr_1d0 = 0;
                }
                loc_e27c3c:
                nzcv = arm64_fcmp_nzcv(s8, this->f32_1d8); // 0xe27c50
                s10 = (float)(((s8 > this->f32_1d8) ? 1.0f : (s8 / this->f32_1d8))); // 0xe27c54
                nzcv = arm64_fcmp_nzcv((1.0f - s10), 0.0f); // 0xe27c60
                s0 = (float)((1.0f - s10));
                s1 = (float)(1.0f);
                d8 = (double)(simd_pack_f32x2((this->f32_1c0 * s5), (this->f32_1c4 * s5)));
                s9 = (float)((s5 * this->f32_1c8));
                if (s0 > 0.0f) {
                    nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xe27c70
                    s11 = (float)(1.0f);
                    if (s0 < s11) {
                        auto call_64_1 = sub_7ca638(1);
                        x0 = (int64_t)(call_64_1);
                        s1 = (float)(((call_64_1 * (this->f32_1dc + -1.0f)) + s11));
                    } else {
                        s1 = (float)(this->f32_1dc);
                    }
                }
                nzcv = arm64_fcmp_nzcv(s10, s1); // 0xe27c9c
                s0 = (float)(((s10 < s1) ? s1 : s10)); // 0xe27ca0
                this->f32_90 = (s8 * s0);
                this->f32_94 = (simd_lane_f32(d8, 1) * s0);
                this->f32_98 = (s9 * s0);
            }
        }
        return x0;
        loc_e27b00:
        if (x8 == x0) {
            loc_e27b08: // loop header
            this->f32_1b0 = (*(float*)(&local_0) + s8);
            this->f32_1b4 = (*(float*)(&local_4) + simd_lane_f32(d8, 1));
            loc_e27b14:
            if (x0 == 0) goto loc_e27a74;
            local_30 = (int64_t)(x0);
            auto call_45_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_45_1);
            goto loc_e27a74;
        }
        x20 = (int64_t)((this + 400));
        x23 = 0;
        do {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (*(int64_t*)((char*)(x0) + (x23 << 3)) + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_40);
            RtWeakPtr_CopyAssign_0x14d920c(&local_40, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x21 = (int64_t)(this->ptr_178);
            x24 = (int64_t)(this->ptr_180);
            if (x24 != x21) {
                loc_e27bac: // loop header
                auto call_52_1 = sub_5ab660(x21, &local_40);
                if (((call_52_1) & 1) == 0) {
                    x21 = (int64_t)((x21 + 8));
                    if (x24 != x21) goto loc_e27bac;
                }
                x24 = (int64_t)(this->ptr_180);
            }
            if (x24 == x21) {
                x21 = (int64_t)(this->ptr_198);
                if (x21 != this->ptr_1a0) {
                    RtWeakPtr_InitNull_0x14d90dc(x21);
                    RtWeakPtr_CopyAssign_0x14d920c(x21, &local_40);
                    this->ptr_198 = (this->ptr_198 + 8);
                } else {
                    sub_c18990(x20, &local_40);
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_40);
            x0 = (int64_t)(local_28);
            x23 = (int64_t)((x23 + 1));
        } while ((uint64_t)(((int64_t)((local_30 - x0)) >> 3)) > (uint64_t)(x23));
        goto loc_e27b08;
        // 0xe277bc..0xe27d84: 370 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 92 basic blocks (11 unwind)
    }

    // vtable[35] @ 0xe26d28 (2184 bytes, 546 instructions)
    // strings: ["PlantBloomerang","Play_Plant_Bloomerange_Impact","POPANIM_EFFECTS_T_BLOOMERANG_PROJECTILE_HIT","animation4","animation3","animation2","animation"]
    // floats: [0,0,2.3283064e-10,0,0.5,2.3283064e-10,0,0.5]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_50 = 0, local_8 = 0;
        x20 = (int64_t)(arg1);
        if (x20 != 0) {
            auto call_1_1 = sub_133566c();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                if (((int32_t)(this->u8_171)) != 0) {
                    auto call_3_1 = sub_7eb048(this);
                    auto call_3_2 = sub_1335f20(arg1, call_3_1);
                    x21 = (int64_t)(((int32_t)(call_3_2)));
                } else {
                    x21 = 0;
                }
                std::string sso_38 = "PlantBloomerang";
                sub_133909c(arg1, &sso_38, /* sret_x8= */ &local_50);
                auto call_7_1 = sub_5d8abc(&local_50);
                if (((call_7_1) & 1) != 0) {
                    auto call_8_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_1, &local_50, /* sret_x8= */ &local_10);
                    auto call_8_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                    x22 = (int64_t)(call_8_1);
                    if (((call_8_3) & 1) != 0) goto loc_e26e50;
                    auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                    auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_9_1)));
                    x0 = (int64_t)(call_9_2);
                    if (x0 == 0) goto loc_e26e50;
                    auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x22 = (int64_t)(call_10_1);
                    goto loc_e26e54;
                }
                x8 = 0;
                if ((((int32_t)x21) & 1) != 0) {
                } else {
                    loc_e26e6c:
                    if (((int32_t)((((int32_t)x8) & ((int32_t)((((int32_t)(this->u8_1e5)) != 0)))))) != 1) goto loc_e26f00;
                }
                loc_e26e84:
                x20 = (int64_t)RtWeakPtr_Resolve(&local_50);
                sub_e275b0(*(int64_t*)((char*)(x20) + 0x80), this);
                sub_8aeb28(this);
                RtWeakPtr_Reset_0x14d9154(&local_50);
                x0 = 1;
                goto loc_e27474;
            }
        }
        loc_e26f18:
        x8 = (int64_t)(this->i32_1d0);
        if (((int32_t)(x8)) >= 1) {
            if (((int32_t)(this->i32_1d4)) >= ((int32_t)x8)) goto loc_e27470;
        }
        if (arg1 != 0) {
            auto call_25_1 = sub_c36fe4();
            auto vcall_25_2 = arg1->vfunc_4(call_25_1);
            if (((vcall_25_2) & 1) != 0) {
                auto call_26_1 = sub_c3e204(arg1);
                if (((call_26_1) & 1) != 0) goto loc_e27470;
                x21 = (int64_t)(arg1);
                x24 = 1;
                goto loc_e26f70;
            }
        }
        x21 = 0;
        x24 = 0;
        loc_e26f70:
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (arg1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x22 = (int64_t)(this->ptr_178);
        x25 = (int64_t)(this->ptr_180);
        if (x25 != x22) {
            loc_e26fac: // loop header
            auto call_30_1 = sub_5ab660(x22, &local_30);
            if (((call_30_1) & 1) == 0) {
                x22 = (int64_t)((x22 + 8));
                if (x25 != x22) goto loc_e26fac;
            }
            x25 = (int64_t)(this->ptr_180);
        }
        if (x25 == x22) {
            x22 = (int64_t)(this->ptr_190);
            x25 = (int64_t)(this->ptr_198);
            if (x25 != x22) {
                loc_e26fe0: // loop header
                auto call_35_1 = sub_5ab660(x22, &local_30);
                if (((call_35_1) & 1) == 0) {
                    x22 = (int64_t)((x22 + 8));
                    if (x25 != x22) goto loc_e26fe0;
                }
                x25 = (int64_t)(this->ptr_198);
            }
            if (x25 == x22) {
                x22 = (int64_t)(this->ptr_180);
                if (x22 != this->ptr_188) {
                    RtWeakPtr_InitNull_0x14d90dc(x22);
                    RtWeakPtr_CopyAssign_0x14d920c(x22, &local_30);
                    this->ptr_180 = (this->ptr_180 + 8);
                } else {
                    sub_c18990((this + 376), &local_30);
                }
                this->vfunc_47(arg1) /* Projectile::vfunc_47 */;
                this->vfunc_41(arg1) /* Projectile::vfunc_41 */;
                auto call_42_3 = sub_5d8abc(&local_30);
                if (((call_42_3) & 1) != 0) {
                    if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x68))) & (1ULL << 1)) == 0) {
                        local_10 = 0;
                        local_18 = 0;
                        local_20 = 0;
                        auto call_44_1 = operator_new@plt(32);
                        local_20 = (int64_t)(call_44_1);
                        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                        *(__int128*)((char*)(call_44_1) + 0xd) = *(__int128*)((char*)("Play_Plant_Bloomerange_Impact") + 0xd);
                        *(__int128*)(call_44_1) = *(__int128*)("Play_Plant_Bloomerange_Impact");
                        *(uint8_t*)((char*)(call_44_1) + 0x1d) = 0;
                        sub_10b0608(arg1, &local_10, 0.0f);
                        if (((local_10) & 1) != 0) {
                            operator_delete@plt(local_20);
                        }
                    }
                }
                if (((int32_t)((((int32_t)x24) & ((int32_t)((((int32_t)(this->u8_1e4)) != 0)))))) == 1) {
                    auto call_47_1 = sub_7eb048(this);
                    sub_c40cc0(x21, 2, call_47_1, this->f32_1e0, 0.0f);
                }
                this->i32_1d4 = ((int32_t)((((int32_t)(this->i32_1d4)) + 1)));
                auto call_48_1 = sub_ce4d8c();
                auto call_48_2 = sub_1230edc();
                auto call_48_3 = sub_aa1efc(call_48_1, call_48_2);
                local_10 = (int64_t)(this->ptr_18);
                local_18 = (int64_t)(((int32_t)(this->i32_20)));
                auto vcall_48_4 = this->vfunc_23() /* Projectile::vfunc_23 */;
                sub_ac46dc(call_48_3, &local_10, (((int32_t)(vcall_48_4)) - 1));
                local_10 = 0;
                local_18 = 0;
                local_20 = 0;
                auto call_48_6 = operator_new@plt(48);
                local_20 = (int64_t)(call_48_6);
                *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b901e0: i32x4={49, 0, 43, 0} */;
                *(__int128*)((char*)(call_48_6) + 0x1b) = *(__int128*)((char*)("POPANIM_EFFECTS_T_BLOOMERANG_PROJECTILE_HIT") + 0x1b);
                *(__int128*)(call_48_6) = *(__int128*)("POPANIM_EFFECTS_T_BLOOMERANG_PROJECTILE_HIT");
                *(__int128*)((char*)(call_48_6) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_T_BLOOMERANG_PROJECTILE_HIT") + 0x10);
                *(uint8_t*)((char*)(call_48_6) + 0x2b) = 0;
                sub_105cef0(&local_10, /* sret_x8= */ &local_8);
                x21 = (int64_t)(call_48_8);
                x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                sub_123251c(x20, x21, 0);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                sub_12325f8(x20, 1);
                local_18 = 0;
                local_20 = 0;
                local_10 = 0;
                if (((int32_t)(this->u8_171)) != 0) {
                    auto call_55_1 = sub_14ceebc();
                    auto v55_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_55_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                    auto v55_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_55_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                    auto v55_4 = *(int64_t*)((char*)(call_55_1) + (((*(int64_t*)((char*)(call_55_1) + 0x1380) + 1) - (((uint64_t)(v55_2) >> 1) * 624)) << 3));
                    auto v55_5 = *(int64_t*)((char*)(call_55_1) + (((*(int64_t*)((char*)(call_55_1) + 0x1380) + 397) - (((uint64_t)(v55_3) >> 1) * 624)) << 3));
                    auto v55_6 = ((v55_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_55_1) + (*(int64_t*)((char*)(call_55_1) + 0x1380) << 3)) & 0xffffffff80000000));
                    *(int64_t*)((char*)(call_55_1) + (*(int64_t*)((char*)(call_55_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v55_4)) & 1)))) & 0x9908b0df) ^ v55_5) ^ ((uint64_t)(v55_6) >> 1));
                    *(int64_t*)((char*)(call_55_1) + 0x1380) = ((*(int64_t*)((char*)(call_55_1) + 0x1380) + 1) - (((uint64_t)(v55_2) >> 1) * 624));
                    auto v55_7 = (((uint64_t)(*(int64_t*)((char*)(call_55_1) + (*(int64_t*)((char*)(call_55_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                    auto v55_8 = (0x9d2c5680 & ((v55_7 ^ *(int64_t*)((char*)(call_55_1) + (*(int64_t*)((char*)(call_55_1) + 0x1380) << 3))) << 7));
                    auto v55_9 = (0xefc60000 & ((v55_8 ^ (v55_7 ^ *(int64_t*)((char*)(call_55_1) + (*(int64_t*)((char*)(call_55_1) + 0x1380) << 3)))) << 15));
                    auto v55_10 = (v55_9 ^ (v55_8 ^ (v55_7 ^ *(int64_t*)((char*)(call_55_1) + (*(int64_t*)((char*)(call_55_1) + 0x1380) << 3)))));
                    nzcv = arm64_fcmp_nzcv(((((float)((uint64_t)((v55_10 ^ ((uint64_t)(v55_10) >> 18))))) * 2.3283064e-10f) + 0.0f), 0.5f); // 0xe27334
                    auto v55_11 = ((((((float)((uint64_t)((v55_10 ^ ((uint64_t)(v55_10) >> 18))))) * 2.3283064e-10f) + 0.0f) < 0.5f) ? "animation3" : "animation4");
                    sub_5afa28(&local_10, v55_11, 10, ((((float)((uint64_t)((v55_10 ^ ((uint64_t)(v55_10) >> 18))))) * 2.3283064e-10f) + 0.0f), 0.5f);
                } else {
                    auto call_56_1 = sub_14ceebc();
                    auto v56_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_56_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                    auto v56_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_56_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                    auto v56_4 = *(int64_t*)((char*)(call_56_1) + (((*(int64_t*)((char*)(call_56_1) + 0x1380) + 1) - (((uint64_t)(v56_2) >> 1) * 624)) << 3));
                    auto v56_5 = *(int64_t*)((char*)(call_56_1) + (((*(int64_t*)((char*)(call_56_1) + 0x1380) + 397) - (((uint64_t)(v56_3) >> 1) * 624)) << 3));
                    auto v56_6 = ((v56_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_56_1) + (*(int64_t*)((char*)(call_56_1) + 0x1380) << 3)) & 0xffffffff80000000));
                    *(int64_t*)((char*)(call_56_1) + (*(int64_t*)((char*)(call_56_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v56_4)) & 1)))) & 0x9908b0df) ^ v56_5) ^ ((uint64_t)(v56_6) >> 1));
                    *(int64_t*)((char*)(call_56_1) + 0x1380) = ((*(int64_t*)((char*)(call_56_1) + 0x1380) + 1) - (((uint64_t)(v56_2) >> 1) * 624));
                    auto v56_7 = (((uint64_t)(*(int64_t*)((char*)(call_56_1) + (*(int64_t*)((char*)(call_56_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                    auto v56_8 = (0x9d2c5680 & ((v56_7 ^ *(int64_t*)((char*)(call_56_1) + (*(int64_t*)((char*)(call_56_1) + 0x1380) << 3))) << 7));
                    auto v56_9 = (0xefc60000 & ((v56_8 ^ (v56_7 ^ *(int64_t*)((char*)(call_56_1) + (*(int64_t*)((char*)(call_56_1) + 0x1380) << 3)))) << 15));
                    auto v56_10 = (v56_9 ^ (v56_8 ^ (v56_7 ^ *(int64_t*)((char*)(call_56_1) + (*(int64_t*)((char*)(call_56_1) + 0x1380) << 3)))));
                    nzcv = arm64_fcmp_nzcv(((((float)((uint64_t)((v56_10 ^ ((uint64_t)(v56_10) >> 18))))) * 2.3283064e-10f) + 0.0f), 0.5f); // 0xe2742c
                    auto v56_11 = ((((((float)((uint64_t)((v56_10 ^ ((uint64_t)(v56_10) >> 18))))) * 2.3283064e-10f) + 0.0f) < 0.5f) ? "animation" : "animation2");
                    auto v56_12 = ((((((float)((uint64_t)((v56_10 ^ ((uint64_t)(v56_10) >> 18))))) * 2.3283064e-10f) + 0.0f) < 0.5f) ? 9 : 10);
                    sub_5afa28(&local_10, v56_11, v56_12, ((((float)((uint64_t)((v56_10 ^ ((uint64_t)(v56_10) >> 18))))) * 2.3283064e-10f) + 0.0f), 0.5f);
                }
                sub_1232824(x20, &local_10, 0);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
            }
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        loc_e27470:
        x0 = 0;
        loc_e27474:
        return x0;
        loc_e26e50:
        x22 = 0;
        loc_e26e54:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_14_2 = sub_127c2c0(x22);
        x8 = (int64_t)((((int32_t)(call_14_2)) ^ 1));
        if ((((int32_t)x21) & 1) != 0) goto loc_e26e84;
        goto loc_e26e6c;
        loc_e26f00:
        auto call_21_1 = sub_5d8abc(&local_50);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        if ((((int32_t)(((int32_t)(call_21_1)))) & 1) != 0) goto loc_e27470;
        goto loc_e26f18;
        // 0xe26d28..0xe275b0: 546 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 95 basic blocks (17 unwind)
    }

    // vtable[45] @ 0xe276ac (272 bytes, 68 instructions)
    // strings: ["PlantBloomerang"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_45(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x19 = (int64_t)(arg1);
        if (x19 != 0) {
            auto call_1_1 = sub_133566c();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                std::string sso_8 = "PlantBloomerang";
                sub_133909c(arg1, &sso_8, /* sret_x8= */ &local_20);
                auto call_2_2 = sub_5d8abc(&local_20);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                x19 = (int64_t)(((int32_t)(call_2_2)));
                if (((local_8) & 1) != 0) goto loc_e27770;
                if ((((int32_t)x19) & 1) != 0) goto loc_e2777c;
            }
        }
        do {
            x0 = 0;
            loc_e2774c: // loop header
            return x0;
            loc_e27770:
            operator_delete@plt(local_18);
        } while ((((int32_t)x19) & 1) == 0);
        loc_e2777c:
        x0 = 1;
        goto loc_e2774c;
        // 0xe276ac..0xe277bc: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // vtable[48] @ 0xe26d1c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_1e5 = 1;
        return;
        // 0xe26d1c..0xe26d28: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xe26284 (204 bytes, 51 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e26284(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "BloomerangProjectile";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xe26358, 488, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe26284..0xe26350: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe275b0 (252 bytes, 63 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e275b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        int64_t local_0 = 0, local_18 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x18))) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x1) + 0xf9))) & (1ULL << 4)) == 0) {
                PlantAnimRig* props_2_1 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((char*)(arg0) + 0x8));
                local_0 = 0;
                local_0 = 18;
                std::string sso_0 = "attack_02";
                local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
                sub_9dbce4(props_2_1, sp, 0, &local_18);
                PlantAnimRig* props_4_1 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((char*)(arg0) + 0x8));
                x0 = (int64_t)(props_4_1);
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) != 1) {
                    *(double*)((x0 + 588)) = 5e-324;
                }
            }
        }
        return x0;
        // 0xe275b0..0xe276ac: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x127c2c0 (132 bytes, 33 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127c2c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x198));
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x2))) != 0) {
            return 1;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1))) != 0) {
            return 1;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x6))) != 0) {
            return 1;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x16))) != 0) {
            return 1;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x15))) != 0) {
            return 1;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x14))) != 0) {
            return 1;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10))) != 0) {
            return 1;
        }
        return (((int32_t)(*(uint8_t*)((char*)(x8) + 0x18))) != 0);
        // 0x127c2c0..0x127c344: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x1335f20 (236 bytes, 59 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1335f20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x23 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x19 != x23) {
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                if (x21 == arg1) goto loc_1335fc4;
                x19 = (int64_t)((x19 + 8));
            } while (x23 != x19);
        }
        x0 = 0;
        loc_1335fc8:
        return x0;
        loc_1335fc4:
        x0 = 1;
        goto loc_1335fc8;
        // 0x1335f20..0x133600c: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x133909c (316 bytes, 79 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133909c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
        } else {
        }
        auto call_3_1 = sub_163a83c();
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x21 = (int64_t)(call_3_1);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x20 != x24) {
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                auto vcall_8_2 = ((RtObject*)(*(int64_t*)((char*)(x22) + 0x80)))->vfunc_4(x21);
                if (((vcall_8_2) & 1) != 0) goto loc_1339174;
                x20 = (int64_t)((x20 + 8));
            } while (x24 != x20);
        }
        auto call_10_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_10_1);
        loc_1339188:
        return x0;
        loc_1339174:
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_11_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x20);
        x0 = (int64_t)(call_11_2);
        goto loc_1339188;
        // 0x133909c..0x13391d8: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (53 slots of 0x244cee8) ---
    //   [0] 0xe261b4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe26350  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1013c54  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1013d0c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0xe26d04  own implementation (rendered above); introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x7befe8  inherited, implemented by ModularRealObject; introduced by GameObject
    //   [13] 0x5fd958  inherited, implemented by Projectile; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x10b0124  inherited, implemented by RealObject; introduced by RealObject
    //   [16] 0xca12d8  inherited, implemented by Projectile; introduced by RealObject
    //   [17] 0xc9e554  inherited, implemented by Projectile; introduced by RealObject
    //   [18] 0x10b044c  inherited, implemented by RealObject; introduced by RealObject
    //   [19] 0xca3020  inherited, implemented by Projectile; introduced by RealObject
    //   [20] 0xca2040  inherited, implemented by Projectile; introduced by RealObject
    //   [21] 0xca30a4  inherited, implemented by Projectile; introduced by RealObject
    //   [22] 0xc9f438  inherited, implemented by Projectile; introduced by RealObject
    //   [23] 0x5fd964  inherited, implemented by Projectile; introduced by RealObject
    //   [24] 0x5b0658  inherited, implemented by RealObject; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0xca0d00  inherited, implemented by Projectile; introduced by RealObject
    //   [28] 0xca1300  inherited, implemented by Projectile; introduced by RealObject
    //   [29] 0xe277bc  own implementation (rendered above); introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0xe26d28  own implementation (rendered above); introduced by Projectile
    //   [36] 0xc9fd7c  inherited, implemented by Projectile; introduced by Projectile
    //   [37] 0xca1f18  inherited, implemented by Projectile; introduced by Projectile
    //   [38] 0x5fd96c  inherited, implemented by Projectile; introduced by Projectile
    //   [39] 0x5fd970  inherited, implemented by Projectile; introduced by Projectile
    //   [40] 0xc9f010  inherited, implemented by Projectile; introduced by Projectile
    //   [41] 0xca065c  inherited, implemented by Projectile; introduced by Projectile
    //   [42] 0xc9ff2c  inherited, implemented by Projectile; introduced by Projectile
    //   [43] 0x5fd97c  inherited, implemented by Projectile; introduced by Projectile
    //   [44] 0xca2198  inherited, implemented by Projectile; introduced by Projectile
    //   [45] 0xe276ac  own implementation (rendered above); introduced by Projectile
    //   [46] 0xc9f858  inherited, implemented by Projectile; introduced by Projectile
    //   [47] 0xc9fa14  inherited, implemented by Projectile; introduced by Projectile
    //   [48] 0xe26d1c  own implementation (rendered above); introduced by Projectile
    //   [49] 0x5fd988  inherited, implemented by Projectile; introduced by Projectile
    //   [50] 0xc9fbc4  inherited, implemented by Projectile; introduced by Projectile
    //   [51] 0xca2dc8  inherited, implemented by Projectile; introduced by Projectile
    //   [52] 0xca160c  inherited, implemented by Projectile; introduced by Projectile
};
