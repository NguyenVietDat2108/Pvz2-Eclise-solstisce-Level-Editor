// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EATextSquish::SingleColourFit | VTable: 0x24ec000 (3 virtual slots) | type_info 0x24ec060
// C++ name: EATextSquish::SingleColourFit
// Inheritance (RTTI primary bases): EATextSquish::SingleColourFit -> EATextSquish::ColourFit
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EATextSquish_SingleColourFit : public EATextSquish_ColourFit {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int32_t i32_34; // +0x34
    int32_t i32_38; // +0x38

    // vtable[1] @ 0x17baeac (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x17baeac..0x17baeb0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x17b9cf4 (152 bytes, 38 instructions)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_17b9d8c(this, 4, 0x1c7bd70);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(this->i32_34)) < ((int32_t)(this->i32_38))) {
            sub_17b9e8c(this->ptr_8, (this + 48), &local_8);
            auto call_1_2 = sub_17b94e8((this + 24), (this + 36), &local_8, arg1);
            this->i32_38 = ((int32_t)(this->i32_34));
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x17b9cf4..0x17b9d8c: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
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

    // helper @ 0x17b9d8c (256 bytes, 64 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    auto sub_17b9d8c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f;
        this->i32_34 = 0x7fffffff;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(x1)) >= 1) {
            x8 = 0;
            x9 = (int64_t)(((int32_t)x1));
            x10 = (int64_t)(((*(uint8_t*)((char*)(x0) + 0x16) + (*(uint8_t*)((char*)(x0) + 0x16) << 1)) << 2));
            x11 = (int64_t)(((*(uint8_t*)((char*)(x0) + 0x15) + (*(uint8_t*)((char*)(x0) + 0x15) << 1)) << 2));
            x12 = (int64_t)(((*(uint8_t*)((char*)(x0) + 0x14) + (*(uint8_t*)((char*)(x0) + 0x14) << 1)) << 2));
            x13 = 0x7fffffff;
            s0 = (float)(63.0f);
            s1 = (float)(31.0f);
            do {
                auto v2_1 = (((int32_t)(*(uint8_t*)((char*)((*(int64_t*)(x2) + x12)) + 0x2))) * ((int32_t)(*(uint8_t*)((char*)((*(int64_t*)(x2) + x12)) + 0x2))));
                auto v2_2 = (((int32_t)(v2_1)) + (((int32_t)(*(uint8_t*)((char*)((*(int64_t*)((char*)(x2) + 0x8) + x11)) + 0x2))) * ((int32_t)(*(uint8_t*)((char*)((*(int64_t*)((char*)(x2) + 0x8) + x11)) + 0x2)))));
                auto v2_3 = (((int32_t)(v2_2)) + (((int32_t)(*(uint8_t*)((char*)((*(int64_t*)((char*)(x2) + 0x10) + x10)) + 0x2))) * ((int32_t)(*(uint8_t*)((char*)((*(int64_t*)((char*)(x2) + 0x10) + x10)) + 0x2)))));
                x14 = (int64_t)(v2_3);
                x15 = (int64_t)((*(int64_t*)((char*)(x2) + 0x10) + x10));
                x16 = (int64_t)((*(int64_t*)((char*)(x2) + 0x8) + x11));
                x17 = (int64_t)((*(int64_t*)(x2) + x12));
                if (((int32_t)(x14)) < ((int32_t)x13)) {
                    s2 = (float)(simd_ucvtf(*(uint8_t*)(x17))); // 0x17b9e1c
                    s3 = (float)(simd_ucvtf(*(uint8_t*)(x16))); // 0x17b9e20
                    s4 = (float)(simd_ucvtf(*(uint8_t*)(x15))); // 0x17b9e24
                    *(float*)((char*)(x0) + 0x18) = (s2 / s1);
                    *(float*)((char*)(x0) + 0x1c) = (s3 / s0);
                    *(float*)((char*)(x0) + 0x20) = (s4 / s1);
                    *(uint8_t*)((char*)(x0) + 0x30) = ((int32_t)x8);
                    s2 = (float)(simd_ucvtf(*(uint8_t*)((char*)(x17) + 0x1))); // 0x17b9e4c
                    s3 = (float)(simd_ucvtf(*(uint8_t*)((char*)(x16) + 0x1))); // 0x17b9e50
                    s4 = (float)(simd_ucvtf(*(uint8_t*)((char*)(x15) + 0x1))); // 0x17b9e54
                    *(float*)((char*)(x0) + 0x24) = (s2 / s1);
                    *(float*)((char*)(x0) + 0x28) = (s3 / s0);
                    *(float*)((char*)(x0) + 0x2c) = (s4 / s1);
                    *(int32_t*)((char*)(x0) + 0x34) = ((int32_t)x14);
                    x13 = (int64_t)(((int32_t)x14));
                }
                x8 = (int64_t)((x8 + 1));
                x10 = (int64_t)((x10 + 3));
                x11 = (int64_t)((x11 + 3));
                x12 = (int64_t)((x12 + 3));
            } while (x9 != x8);
        }
        return x0;
        // 0x17b9d8c..0x17b9e8c: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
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

    // --- Complete Virtual Slot Table (3 slots of 0x24ec000) ---
    //   [0] 0x17baea8  inherited, implemented by EATextSquish::ColourFit; introduced by EATextSquish::ColourFit
    //   [1] 0x17baeac  own implementation (rendered above); introduced by EATextSquish::ColourFit; deleting destructor (calls operator delete)
    //   [2] 0x17b9cf4  own implementation (rendered above); introduced by EATextSquish::ColourFit
};
