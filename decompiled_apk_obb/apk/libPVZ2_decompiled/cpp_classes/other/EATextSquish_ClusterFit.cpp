// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EATextSquish::ClusterFit | VTable: 0x24ec040 (3 virtual slots) | type_info 0x24ec080
// C++ name: EATextSquish::ClusterFit
// Inheritance (RTTI primary bases): EATextSquish::ClusterFit -> EATextSquish::ColourFit
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EATextSquish_ClusterFit : public EATextSquish_ColourFit {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    float f32_278; // +0x278

    // vtable[1] @ 0x17baeb0 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x17baeb0..0x17baeb4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x17ba64c (804 bytes, 201 instructions)
    // floats: [0.6666667,0.33333334]
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x17 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        int64_t local_10 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_98 = 0;
        local_10 = (int64_t)(arg1);
        *(double*)(&local_60) = 0.0f;
        local_68 = 0;
        *(double*)(&local_50) = 0.0f;
        local_58 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)((*(int32_t*)(this->ptr_8) & 0xffffffff));
        x23 = (int64_t)(*(int32_t*)(this->ptr_8));
        s8 = (float)(this->f32_278);
        if (((int32_t)(*(int32_t*)(x0->ptr_8))) >= 1) {
            auto call_1_1 = memset@plt(&local_98, 0, x20);
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)((this + 556));
            x9 = (int64_t)(x20);
            do {
                *(int32_t*)(x8) = 0;
                *(int32_t*)((char*)(x8) - 0x40) = ((int32_t)(*(int32_t*)((char*)(x8) - 0x8c)));
                x8 = (int64_t)((x8 + 4));
                x9 = (int64_t)((x9 - 1));
            } while (x9 != 0);
        }
        if ((((int32_t)x20) & (1ULL << 31)) == 0) {
            x20 = 0;
            x21 = (int64_t)(((this + (x23 << 2)) + 556));
            x27 = (int64_t)(&local_98);
            x28 = (int64_t)(x23);
            s9 = (float)(0.6666667f);
            s10 = (float)(0.33333334f);
            do {
                if (x28 < x23) {
                    auto call_6_1 = memset@plt((x27 + (x23 - x20)), 2, ((((int32_t)x20) - 1) + 1));
                    x0 = (int64_t)(call_6_1);
                    x8 = 0;
                    x9 = (int64_t)(x21);
                    do {
                        *(float*)((char*)(x9) - 0x40) = (*(float*)((char*)(x9) - 0x8c) * s9);
                        *(float*)(x9) = (*(float*)((char*)(x9) - 0x8c) * s10);
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 0x4));
                    } while (((int32_t)x20) != ((int32_t)(x8)));
                }
                if (x28 <= x23) {
                    x21 = 0;
                    x26 = (int64_t)(x23);
                    do {
                        if (x26 < x23) {
                            auto call_11_1 = memset@plt((x27 + (x23 - x21)), 3, ((((int32_t)x21) - 1) + 1));
                            x0 = (int64_t)(call_11_1);
                            x8 = 0;
                            x9 = (int64_t)(x20);
                            do {
                                *(float*)((char*)(x9) - 0x40) = (*(float*)((char*)(x9) - 0x8c) * s10);
                                *(float*)(x9) = (*(float*)((char*)(x9) - 0x8c) * s9);
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 0x4));
                            } while (((int32_t)x21) != ((int32_t)(x8)));
                        }
                        if (x26 <= x23) {
                            do {
                                x22 = (int64_t)((x24 - 104));
                                if (x22 < x23) {
                                    *(uint8_t*)((char*)((x27 + x24)) - 0x68) = 1;
                                    *(int32_t*)((char*)(x25) - 0x40) = 0;
                                    *(int32_t*)(x25) = ((int32_t)(*(int32_t*)((char*)(x25) - 0x8c)));
                                }
                                auto call_17_1 = sub_17ba970(this, &local_70, &local_40);
                                nzcv = arm64_fcmp_nzcv(call_17_1, s8); // 0x17ba804
                                x0 = (int64_t)(call_17_1);
                                s0 = (float)(call_17_1);
                                if (x0 < s8) {
                                    local_68 = (int64_t)(((int32_t)(local_78)));
                                    local_60 = (int64_t)(local_70);
                                    local_50 = (int64_t)(local_40);
                                    local_58 = (int64_t)(((int32_t)(local_48)));
                                    *(__int128*)(&local_80) = *(__int128*)(&local_98);
                                    d8 = (double)(d0);
                                }
                                x24 = (int64_t)((x24 - 1));
                                x25 = (int64_t)((x25 - 4));
                            } while (x22 > x26);
                        }
                        bool cond_20 = (x26 > x28);
                        x20 = (int64_t)((x20 - 4));
                        x21 = (int64_t)((x21 + 1));
                        x26 = (int64_t)((x26 - 1));
                    } while (cond_20);
                }
                bool cond_21 = (x28 > 0);
                x20 = (int64_t)((x20 + 1));
                x21 = (int64_t)((x21 - 4));
                x28 = (int64_t)((x28 - 1));
            } while (cond_21);
        }
        nzcv = arm64_fcmp_nzcv(s8, this->f32_278); // 0x17ba878
        if (s8 < this->f32_278) {
            x17 = (int64_t)(local_8);
            if (((int32_t)(x17)) >= 1) {
                if (((int32_t)x23) == 1) {
                    x8 = 0;
                } else {
                    x8 = (int64_t)((x17 & 0xfffffffe));
                    x9 = (int64_t)((this + 640));
                    x10 = (int64_t)((&local_80 | 1));
                    x11 = (int64_t)(&local_70);
                    x12 = (int64_t)((x17 & 0xfffffffe));
                    do {
                        *(uint8_t*)((char*)(x11) + *(int32_t*)((char*)(x9) - 0x4)) = ((int32_t)(*(uint8_t*)((char*)(x10) - 0x1)));
                        *(uint8_t*)((char*)(x11) + *(int32_t*)(x9)) = ((int32_t)(*(uint8_t*)(x10)));
                        x9 = (int64_t)((x9 + 8));
                        x10 = (int64_t)((x10 + 0x2));
                        x12 = (int64_t)((x12 - 2));
                    } while (x12 != 0);
                    if (x8 == x17) goto loc_17ba908;
                }
                int64_t prev_x8_29 = x8;
                x8 = (int64_t)(((char*)(&local_80) + x8));
                x9 = (int64_t)((x17 - prev_x8_29));
                x10 = (int64_t)(((this + (prev_x8_29 << 2)) + 636));
                x11 = (int64_t)(&local_70);
                do {
                    *(uint8_t*)((char*)(x11) + *(int32_t*)(x10)) = ((int32_t)(*(uint8_t*)(x8)));
                    x8 = (int64_t)((x8 + 0x1));
                    x9 = (int64_t)((x9 - 1));
                    x10 = (int64_t)((x10 + 0x4));
                } while (x9 != 0);
            }
            loc_17ba908:
            sub_17b9e8c(this->ptr_8, &local_70, &local_80);
            auto call_31_2 = sub_17b94e8(&local_60, &local_50, &local_80, local_10);
            this->f32_278 = s8;
            x0 = (int64_t)(call_31_2);
        }
        return x0;
        // 0x17ba64c..0x17ba970: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 35 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x17b94e8 (624 bytes, 156 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17b94e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x19 = 0, x20 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_1 = 0, local_2 = 0, local_3 = 0, local_4 = 0, local_5 = 0, local_6 = 0, local_7 = 0, local_8 = 0, local_9 = 0, local_a = 0, local_b = 0, local_c = 0, local_d = 0, local_e = 0, local_f = 0;
        auto v0_1 = ((((int32_t)(((int32_t)(((*(float*)(arg0) * 31.0f) + 0.5f))))) < 31) ? ((int32_t)(((int32_t)(((*(float*)(arg0) * 31.0f) + 0.5f))))) : 31);
        auto v0_2 = ((((int32_t)(((int32_t)(((*(float*)((char*)(arg0) + 0x4) * 63.0f) + 0.5f))))) < 63) ? ((int32_t)(((int32_t)(((*(float*)((char*)(arg0) + 0x4) * 63.0f) + 0.5f))))) : 63);
        auto v0_3 = (((int32_t)((((int32_t)((((int32_t)(v0_2)) & (~((int32_t)(((int32_t)(v0_2))) >> 31))))) << 5))) | (((int32_t)((((int32_t)(v0_1)) & (~((int32_t)(((int32_t)(v0_1))) >> 31))))) << 11));
        auto v0_4 = ((((int32_t)(((int32_t)(((*(float*)((char*)(arg0) + 0x8) * 31.0f) + 0.5f))))) < 31) ? ((int32_t)(((int32_t)(((*(float*)((char*)(arg0) + 0x8) * 31.0f) + 0.5f))))) : 31);
        auto v0_5 = ((((int32_t)(((int32_t)(((*(float*)(arg1) * 31.0f) + 0.5f))))) < 31) ? ((int32_t)(((int32_t)(((*(float*)(arg1) * 31.0f) + 0.5f))))) : 31);
        auto v0_6 = ((((int32_t)(((int32_t)(((*(float*)((char*)(arg1) + 0x4) * 63.0f) + 0.5f))))) < 63) ? ((int32_t)(((int32_t)(((*(float*)((char*)(arg1) + 0x4) * 63.0f) + 0.5f))))) : 63);
        auto v0_7 = ((((int32_t)(((int32_t)(((*(float*)((char*)(arg1) + 0x8) * 31.0f) + 0.5f))))) < 31) ? ((int32_t)(((int32_t)(((*(float*)((char*)(arg1) + 0x8) * 31.0f) + 0.5f))))) : 31);
        auto v0_8 = (((int32_t)((((int32_t)((((int32_t)(v0_6)) & (~((int32_t)(((int32_t)(v0_6))) >> 31))))) << 5))) | (((int32_t)((((int32_t)(v0_5)) & (~((int32_t)(((int32_t)(v0_5))) >> 31))))) << 11));
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x8 = (int64_t)(__tp_idr_el0());
        x9 = (int64_t)((((int32_t)(v0_3)) | ((int32_t)((((int32_t)(v0_4)) & (~((int32_t)(((int32_t)(v0_4))) >> 31)))))));
        x19 = (int64_t)((((int32_t)(v0_8)) | ((int32_t)((((int32_t)(v0_7)) & (~((int32_t)(((int32_t)(v0_7))) >> 31)))))));
        if (((int32_t)(x9)) < ((int32_t)(x19))) {
            d0 = (double)(simd_and_16b(*(__int128*)(x2), simd_splat_imm(0x303030303030303))); // 0x17b95e8
            d0 = (double)(simd_eor_16b(d0, simd_splat_imm(0x101010101010101))); // 0x17b95f0
            *(__int128*)(&local_0) = d0;
            x0 = (int64_t)(((uint8_t)simd_lane_u8(d0, 10)));
            x1 = (int64_t)(((uint8_t)simd_lane_u8(d0, 11)));
            x2 = (int64_t)(((uint8_t)simd_lane_u8(d0, 9)));
            x4 = (int64_t)(((uint8_t)simd_lane_u8(d0, 12)));
            x5 = (int64_t)(((uint8_t)simd_lane_u8(d0, 13)));
            x6 = (int64_t)(((uint8_t)simd_lane_u8(d0, 14)));
            x7 = (int64_t)(((uint8_t)simd_lane_u8(d0, 15)));
            x10 = (int64_t)(((uint8_t)simd_lane_u8(d0, 2)));
            x11 = (int64_t)(((uint8_t)simd_lane_u8(d0, 3)));
            x12 = (int64_t)(((uint8_t)simd_lane_u8(d0, 0)));
            x13 = (int64_t)(((uint8_t)simd_lane_u8(d0, 6)));
            x14 = (int64_t)(((uint8_t)simd_lane_u8(d0, 7)));
            x15 = (int64_t)(((uint8_t)simd_lane_u8(d0, 1)));
            x16 = (int64_t)(((uint8_t)simd_lane_u8(d0, 4)));
            x17 = (int64_t)(((uint8_t)simd_lane_u8(d0, 5)));
            x18 = (int64_t)(((uint8_t)simd_lane_u8(d0, 8)));
            x20 = (int64_t)(((int32_t)x19));
        } else {
            if ((nzcv & 4u) != 0u) {
                local_0 = 0;
                local_8 = 0;
                x0 = 0;
                x1 = 0;
                x2 = 0;
                x4 = 0;
                x5 = 0;
                x6 = 0;
                x7 = 0;
                x10 = 0;
                x11 = 0;
                x12 = 0;
                x13 = 0;
                x14 = 0;
                x15 = 0;
                x16 = 0;
                x17 = 0;
                x18 = 0;
                x20 = (int64_t)(((int32_t)x9));
            } else {
                *(__int128*)(&local_0) = *(__int128*)(x2);
                x0 = (int64_t)(local_a);
                x1 = (int64_t)(local_b);
                x2 = (int64_t)(local_9);
                x4 = (int64_t)(local_c);
                x5 = (int64_t)(local_d);
                x6 = (int64_t)(local_e);
                x7 = (int64_t)(local_f);
                int64_t prev_x9_4 = x9;
                x9 = (int64_t)(((int32_t)x19));
                x10 = (int64_t)(local_2);
                x11 = (int64_t)(local_3);
                x12 = (int64_t)(local_0);
                x13 = (int64_t)(local_6);
                x14 = (int64_t)(local_7);
                x15 = (int64_t)(local_1);
                x16 = (int64_t)(local_4);
                x17 = (int64_t)(local_5);
                x18 = (int64_t)(local_8);
                x20 = (int64_t)(((int32_t)prev_x9_4));
            }
        }
        *(uint8_t*)((char*)(x3) + 0x2) = ((int32_t)x9);
        *(uint8_t*)((char*)(x3) + 0x3) = ((int32_t)(((uint32_t)(((int32_t)x9)) >> 8)));
        auto v5_1 = (((int32_t)((((int32_t)((((int32_t)x12) | (((int32_t)x15) << 2)))) | (((int32_t)x10) << 4)))) | (((int32_t)x11) << 6));
        auto v5_2 = (((int32_t)((((int32_t)((((int32_t)x16) | (((int32_t)x17) << 2)))) | (((int32_t)x13) << 4)))) | (((int32_t)x14) << 6));
        auto v5_3 = (((int32_t)((((int32_t)((((int32_t)x18) | (((int32_t)x2) << 2)))) | (((int32_t)x0) << 4)))) | (((int32_t)x1) << 6));
        auto v5_4 = (((int32_t)((((int32_t)((((int32_t)x4) | (((int32_t)x5) << 2)))) | (((int32_t)x6) << 4)))) | (((int32_t)x7) << 6));
        *(uint8_t*)(x3) = ((int32_t)x20);
        *(uint8_t*)((char*)(x3) + 0x1) = ((int32_t)(((uint32_t)(((int32_t)x20)) >> 8)));
        *(uint8_t*)((char*)(x3) + 0x4) = ((int32_t)(v5_1));
        *(uint8_t*)((char*)(x3) + 0x5) = ((int32_t)(v5_2));
        *(uint8_t*)((char*)(x3) + 0x6) = ((int32_t)(v5_3));
        *(uint8_t*)((char*)(x3) + 0x7) = ((int32_t)(v5_4));
        return x0;
        // 0x17b94e8..0x17b9758: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x17b9e8c (456 bytes, 114 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17b9e8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x104));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x104))) != -1) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x1) + x8));
        } else {
            x8 = 3;
        }
        *(uint8_t*)(x2) = ((int32_t)x8);
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x108));
        if (((int32_t)(x8)) != -1) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x1) + x8));
        } else {
            x8 = 3;
        }
        *(uint8_t*)((char*)(x2) + 0x1) = ((int32_t)x8);
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x10c));
        if (((int32_t)(x8)) != -1) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x1) + x8));
        } else {
            x8 = 3;
        }
        *(uint8_t*)((char*)(x2) + 0x2) = ((int32_t)x8);
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x110));
        if (((int32_t)(x8)) != -1) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x1) + x8));
        } else {
            x8 = 3;
        }
        *(uint8_t*)((char*)(x2) + 0x3) = ((int32_t)x8);
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x114));
        if (((int32_t)(x8)) != -1) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x1) + x8));
        } else {
            x8 = 3;
        }
        *(uint8_t*)((char*)(x2) + 0x4) = ((int32_t)x8);
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x118));
        if (((int32_t)(x8)) != -1) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x1) + x8));
        } else {
            x8 = 3;
        }
        *(uint8_t*)((char*)(x2) + 0x5) = ((int32_t)x8);
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x11c));
        if (((int32_t)(x8)) != -1) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x1) + x8));
        } else {
            x8 = 3;
        }
        *(uint8_t*)((char*)(x2) + 0x6) = ((int32_t)x8);
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x120));
        if (((int32_t)(x8)) != -1) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x1) + x8));
        } else {
            x8 = 3;
        }
        *(uint8_t*)((char*)(x2) + 0x7) = ((int32_t)x8);
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x124));
        if (((int32_t)(x8)) != -1) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x1) + x8));
        } else {
            x8 = 3;
        }
        *(uint8_t*)((char*)(x2) + 0x8) = ((int32_t)x8);
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x128));
        if (((int32_t)(x8)) != -1) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x1) + x8));
        } else {
            x8 = 3;
        }
        *(uint8_t*)((char*)(x2) + 0x9) = ((int32_t)x8);
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x12c));
        if (((int32_t)(x8)) != -1) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x1) + x8));
        } else {
            x8 = 3;
        }
        *(uint8_t*)((char*)(x2) + 0xa) = ((int32_t)x8);
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x130));
        if (((int32_t)(x8)) != -1) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x1) + x8));
        } else {
            x8 = 3;
        }
        *(uint8_t*)((char*)(x2) + 0xb) = ((int32_t)x8);
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x134));
        if (((int32_t)(x8)) != -1) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x1) + x8));
        } else {
            x8 = 3;
        }
        *(uint8_t*)((char*)(x2) + 0xc) = ((int32_t)x8);
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x138));
        if (((int32_t)(x8)) != -1) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x1) + x8));
        } else {
            x8 = 3;
        }
        *(uint8_t*)((char*)(x2) + 0xd) = ((int32_t)x8);
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x13c));
        if (((int32_t)(x8)) != -1) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x1) + x8));
        } else {
            x8 = 3;
        }
        *(uint8_t*)((char*)(x2) + 0xe) = ((int32_t)x8);
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x140));
        if (((int32_t)(x8)) != -1) {
            *(uint8_t*)((char*)(x2) + 0xf) = ((int32_t)(*(uint8_t*)((char*)(x1) + x8)));
            return x0;
        }
        *(uint8_t*)((char*)(x2) + 0xf) = 3;
        return x0;
        // 0x17b9e8c..0x17ba054: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 48 basic blocks (0 unwind)
    }

    // helper @ 0x17ba970 (756 bytes, 189 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    auto sub_17ba970(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s5 = 0.0f, s6 = 0.0f, s7 = 0.0f, s16 = 0.0f, s17 = 0.0f, s18 = 0.0f, s19 = 0.0f;
        double d1 = 0.0, d5 = 0.0, d7 = 0.0, d18 = 0.0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int32_t*)(this->ptr_8));
        s0 = (float)(0.0f);
        s1 = (float)(0.0f);
        s2 = (float)(0.0f);
        s3 = (float)(0.0f);
        s4 = (float)(0.0f);
        s5 = (float)(0.0f);
        s6 = (float)(0.0f);
        s7 = (float)(0.0f);
        s16 = (float)(0.0f);
        s17 = (float)(0.0f);
        if (((int32_t)(*(int32_t*)(x0->ptr_8))) >= 1) {
            x9 = (int64_t)((x0 + 556));
            x10 = (int64_t)((x0 + 40));
            s0 = (float)(0.0f);
            s1 = (float)(0.0f);
            s2 = (float)(0.0f);
            s3 = (float)(0.0f);
            s4 = (float)(0.0f);
            s5 = (float)(0.0f);
            s6 = (float)(0.0f);
            do {
                double fv2_1 = simd_pack_f32x2((*(float*)((char*)(x10) - 0x8) * *(float*)((char*)(x9) - 0x40)), (*(float*)((char*)(x10) - 0x4) * *(float*)((char*)(x9) - 0x40)));
                double fv2_2 = simd_pack_f32x2((*(float*)((char*)(x10) - 0x8) * *(float*)(x9)), (*(float*)((char*)(x10) - 0x4) * *(float*)(x9)));
                float vl2_3_y = (simd_lane_f32(d5, 1) + (*(float*)((char*)(x10) - 0x4) * *(float*)((char*)(x9) - 0x40)));
                double fv2_4 = simd_pack_f32x2((s1 + (*(float*)((char*)(x10) - 0x8) * *(float*)(x9))), (simd_lane_f32(d1, 1) + (*(float*)((char*)(x10) - 0x4) * *(float*)(x9))));
                x8 = (int64_t)((x8 - 1));
                int64_t prev_x9_2 = x9;
                x9 = (int64_t)((x9 + 0x4));
                int64_t prev_x10_2 = x10;
                x10 = (int64_t)((x10 + 0xc));
                s0 = (float)((s0 + (*(float*)((char*)(prev_x9_2) - 0x40) * *(float*)((char*)(prev_x9_2) - 0x40))));
                d1 = (double)(fv2_4);
                s2 = (float)((s2 + (*(float*)((char*)(prev_x9_2) - 0x40) * *(float*)(prev_x9_2))));
                s3 = (float)((s3 + (*(float*)(prev_x9_2) * *(float*)(prev_x9_2))));
                s4 = (float)((s4 + (*(float*)(prev_x9_2) * *(float*)(prev_x10_2))));
                d5 = (double)(simd_pack_f32x2((s5 + (*(float*)((char*)(prev_x10_2) - 0x8) * *(float*)((char*)(prev_x9_2) - 0x40))), vl2_3_y));
                s6 = (float)((s6 + (*(float*)((char*)(prev_x9_2) - 0x40) * *(float*)(prev_x10_2))));
            } while (x8 != 0);
            nzcv = arm64_fcmp_nzcv(s3, 0.0f); // 0x17baa1c
            if (s3 != 0.0f) goto loc_17babe0;
            s17 = (float)(simd_lane_f32(d1, 1));
        }
        d18 = (double)(simd_pack_f32x2((s5 * (1.0f / s0)), (simd_lane_f32(d5, 1) * (1.0f / s0))));
        s19 = (float)((s6 * (1.0f / s0)));
        loc_17baa38: // loop header
        float fv6_1 = ((floorf(((fminf(fmaxf(s18, 0.0f), 1.0f) * 31.0f) + 0.5f)) * 0.032258064f) * (floorf(((fminf(fmaxf(s18, 0.0f), 1.0f) * 31.0f) + 0.5f)) * 0.032258064f));
        float fv6_2 = ((floorf(((fminf(fmaxf(s7, 0.0f), 1.0f) * 31.0f) + 0.5f)) * 0.032258064f) * (floorf(((fminf(fmaxf(s7, 0.0f), 1.0f) * 31.0f) + 0.5f)) * 0.032258064f));
        float fv6_3 = ((floorf(((fminf(fmaxf(s19, 0.0f), 1.0f) * 31.0f) + 0.5f)) * 0.032258064f) * (floorf(((fminf(fmaxf(s19, 0.0f), 1.0f) * 31.0f) + 0.5f)) * 0.032258064f));
        float fv6_4 = ((floorf(((fminf(fmaxf(s16, 0.0f), 1.0f) * 31.0f) + 0.5f)) * 0.032258064f) * (floorf(((fminf(fmaxf(s16, 0.0f), 1.0f) * 31.0f) + 0.5f)) * 0.032258064f));
        float fv6_5 = ((floorf(((fminf(fmaxf(s18, 0.0f), 1.0f) * 31.0f) + 0.5f)) * 0.032258064f) * (floorf(((fminf(fmaxf(s7, 0.0f), 1.0f) * 31.0f) + 0.5f)) * 0.032258064f));
        *(float*)((char*)(x1) + 0x4) = (floorf(((fminf(fmaxf(simd_lane_f32(d18, 1), 0.0f), 1.0f) * 63.0f) + 0.5f)) * 0.015873017f);
        *(float*)((char*)(x1) + 0x8) = (floorf(((fminf(fmaxf(s19, 0.0f), 1.0f) * 31.0f) + 0.5f)) * 0.032258064f);
        float fv6_6 = ((floorf(((fminf(fmaxf(s19, 0.0f), 1.0f) * 31.0f) + 0.5f)) * 0.032258064f) * (floorf(((fminf(fmaxf(s16, 0.0f), 1.0f) * 31.0f) + 0.5f)) * 0.032258064f));
        float fv6_7 = ((floorf(((fminf(fmaxf(simd_lane_f32(d18, 1), 0.0f), 1.0f) * 63.0f) + 0.5f)) * 0.015873017f) * (floorf(((fminf(fmaxf(simd_lane_f32(d18, 1), 0.0f), 1.0f) * 63.0f) + 0.5f)) * 0.015873017f));
        *(float*)(x1) = (floorf(((fminf(fmaxf(s18, 0.0f), 1.0f) * 31.0f) + 0.5f)) * 0.032258064f);
        float fv6_8 = ((floorf(((fminf(fmaxf(simd_lane_f32(d18, 1), 0.0f), 1.0f) * 63.0f) + 0.5f)) * 0.015873017f) * (floorf(((fminf(fmaxf(simd_lane_f32(d7, 1), 0.0f), 1.0f) * 63.0f) + 0.5f)) * 0.015873017f));
        float fv6_9 = ((floorf(((fminf(fmaxf(simd_lane_f32(d7, 1), 0.0f), 1.0f) * 63.0f) + 0.5f)) * 0.015873017f) * (floorf(((fminf(fmaxf(simd_lane_f32(d7, 1), 0.0f), 1.0f) * 63.0f) + 0.5f)) * 0.015873017f));
        float fv6_10 = ((floorf(((fminf(fmaxf(simd_lane_f32(d18, 1), 0.0f), 1.0f) * 63.0f) + 0.5f)) * 0.015873017f) * simd_lane_f32(d5, 1));
        float fv6_11 = (((s2 * fv6_5) - ((floorf(((fminf(fmaxf(s18, 0.0f), 1.0f) * 31.0f) + 0.5f)) * 0.032258064f) * s5)) - (s1 * (floorf(((fminf(fmaxf(s7, 0.0f), 1.0f) * 31.0f) + 0.5f)) * 0.032258064f)));
        float fv6_12 = (((s2 * fv6_8) - fv6_10) - (s17 * (floorf(((fminf(fmaxf(simd_lane_f32(d7, 1), 0.0f), 1.0f) * 63.0f) + 0.5f)) * 0.015873017f)));
        float fv6_13 = (((s2 * fv6_6) - (s6 * (floorf(((fminf(fmaxf(s19, 0.0f), 1.0f) * 31.0f) + 0.5f)) * 0.032258064f))) - (s4 * (floorf(((fminf(fmaxf(s16, 0.0f), 1.0f) * 31.0f) + 0.5f)) * 0.032258064f)));
        float fv6_14 = (*(float*)((char*)(x0) + 0x1e0) * ((*(float*)((char*)(x0) + 0x26c) + ((s0 * fv6_1) + (s3 * fv6_2))) + (fv6_11 + fv6_11)));
        float fv6_15 = (*(float*)((char*)(x0) + 0x1e4) * ((*(float*)((char*)(x0) + 0x270) + ((s0 * fv6_7) + (s3 * fv6_9))) + (fv6_12 + fv6_12)));
        float fv6_16 = (*(float*)((char*)(x0) + 0x1e8) * ((*(float*)((char*)(x0) + 0x274) + ((s0 * fv6_3) + (s3 * fv6_4))) + (fv6_13 + fv6_13)));
        *(float*)(x2) = (floorf(((fminf(fmaxf(s7, 0.0f), 1.0f) * 31.0f) + 0.5f)) * 0.032258064f);
        *(float*)((char*)(x2) + 0x4) = (floorf(((fminf(fmaxf(simd_lane_f32(d7, 1), 0.0f), 1.0f) * 63.0f) + 0.5f)) * 0.015873017f);
        *(float*)((char*)(x2) + 0x8) = (floorf(((fminf(fmaxf(s16, 0.0f), 1.0f) * 31.0f) + 0.5f)) * 0.032258064f);
        return ((fv6_14 + fv6_15) + fv6_16);
        loc_17babe0:
        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x17babe0
        if (s0 == 0.0f) {
            d7 = (double)(simd_pack_f32x2((s1 * (1.0f / s3)), (simd_lane_f32(d1, 1) * (1.0f / s3))));
            s16 = (float)((s4 * (1.0f / s3)));
            s17 = (float)(simd_lane_f32(d1, 1));
            s18 = (float)(0.0f);
            s19 = (float)(0.0f);
            goto loc_17baa38;
        }
        double fv9_1 = simd_pack_f32x2(((s5 * s3) - (s1 * s2)), ((simd_lane_f32(d5, 1) * s3) - (simd_lane_f32(d1, 1) * s2)));
        double fv9_2 = simd_pack_f32x2(((s1 * s0) - (s5 * s2)), ((simd_lane_f32(d1, 1) * s0) - (simd_lane_f32(d5, 1) * s2)));
        float vl9_3_y = (((simd_lane_f32(d5, 1) * s3) - (simd_lane_f32(d1, 1) * s2)) * (1.0f / ((s3 * s0) - (s2 * s2))));
        float vl9_4_y = (((simd_lane_f32(d1, 1) * s0) - (simd_lane_f32(d5, 1) * s2)) * (1.0f / ((s3 * s0) - (s2 * s2))));
        d7 = (double)(simd_pack_f32x2((((s1 * s0) - (s5 * s2)) * (1.0f / ((s3 * s0) - (s2 * s2)))), vl9_4_y));
        s16 = (float)((((s4 * s0) - (s6 * s2)) * (1.0f / ((s3 * s0) - (s2 * s2)))));
        s17 = (float)(simd_lane_f32(d1, 1));
        d18 = (double)(simd_pack_f32x2((((s5 * s3) - (s1 * s2)) * (1.0f / ((s3 * s0) - (s2 * s2)))), vl9_3_y));
        s19 = (float)((((s6 * s3) - (s4 * s2)) * (1.0f / ((s3 * s0) - (s2 * s2)))));
        goto loc_17baa38;
        // 0x17ba970..0x17bac64: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24ec040) ---
    //   [0] 0x17baea8  inherited, implemented by EATextSquish::ColourFit; introduced by EATextSquish::ColourFit
    //   [1] 0x17baeb0  own implementation (rendered above); introduced by EATextSquish::ColourFit; deleting destructor (calls operator delete)
    //   [2] 0x17ba64c  own implementation (rendered above); introduced by EATextSquish::ColourFit
};
