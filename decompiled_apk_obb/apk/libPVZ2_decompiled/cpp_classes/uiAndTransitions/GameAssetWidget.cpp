// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GameAssetWidget | VTable: 0x248ec60 (99 virtual slots) | type_info 0x248ef80
// C++ name: GameAssetWidget
// Inheritance (RTTI primary bases): GameAssetWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class GameAssetWidget : public Sexy_Widget {
public:
    // Member Fields (19 RtClass / accessed offsets):
    uint8_t u8_b6; // +0xb6
    uint8_t u8_b7; // +0xb7
    uint8_t u8_b8; // +0xb8
    __int128 u8_bc; // +0xbc
    float f32_c0; // +0xc0
    float f32_c4; // +0xc4
    float f32_c8; // +0xc8
    int64_t ptr_d0; // +0xd0
    float f32_d8; // +0xd8
    int64_t ptr_e0; // +0xe0
    int64_t ptr_e8; // +0xe8
    int64_t ptr_f0; // +0xf0
    float f32_f8; // +0xf8
    float f32_fc; // +0xfc
    int64_t ptr_100; // +0x100
    double f64_108; // +0x108
    float f32_10c; // +0x10c
    double f64_110; // +0x110
    float f32_114; // +0x114

    // vtable[2] @ 0x1095678 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_GameAssetWidget;
        if (((int32_t)(this->u8_b8)) != 0) {
            x0 = (int64_t)(this->ptr_e0);
            if (x0 != 0) {
                x0->vfunc_3();
                this->ptr_e0 = 0;
            }
        }
        return Sexy_Widget_vfunc_2_0x14cbea0(this);
        // 0x1095678..0x10956c8: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10956c8 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_GameAssetWidget;
        if (((int32_t)(this->u8_b8)) != 0) {
            x0 = (int64_t)(this->ptr_e0);
            if (x0 != 0) {
                x0->vfunc_3();
                this->ptr_e0 = 0;
            }
        }
        Sexy_Widget_vfunc_2_0x14cbea0(this);
        return operator_delete@plt(this);
        // 0x10956c8..0x1095720: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x1095e60 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        double d0 = 0.0, d1 = 0.0;
        auto call_0_1 = Sexy_WidgetContainer_vfunc_9_0x163e4bc(this);
        d1 = (double)(simd_sub_2s(*(double*)(sret_x8), this->f64_108)); // 0x1095e84
        *(double*)(sret_x8) = d1;
        d0 = (double)(simd_add_2s(this->f64_110, this->f64_108)); // 0x1095e90
        d0 = (double)(simd_add_2s(d0, *(double*)((char*)(sret_x8) + 0x8))); // 0x1095e94
        *(double*)((char*)(sret_x8) + 0x8) = d0;
        return call_0_1;
        // 0x1095e60..0x1095ea4: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x1095de0 (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_b6)) != 0) {
            x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0xe0));
            if (x19 != 0) {
                x20 = (int64_t)TimeMgr::GetInstance();
                return sub_9dcc10(x19, *(float*)((char*)(x20) + 0x18), *(float*)((char*)(x20) + 0x1c));
            }
        }
        return x0;
        // 0x1095de0..0x1095e60: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x1095be8 (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0;
        float s2 = 0.0f;
        double d2 = 0.0;
        int64_t local_8 = 0;
        *(__int128*)((char*)(arg1) + 0x38) = this->u8_bc;
        x0 = (int64_t)(this);
        x2 = (int64_t)(this->ptr_e0);
        x8 = (int64_t)(this->ptr_d0);
        x9 = (int64_t)(this->ptr_e8);
        x10 = (int64_t)(this->ptr_f0);
        s2 = (float)(this->f32_d8);
        if (x0->ptr_e0 != 0) {
            local_8 = (int64_t)(x9);
            auto call_1_1 = sub_1095720(x0, arg1, x2, &local_8);
            x0 = (int64_t)(call_1_1);
        } else {
            if (x8 != 0) {
                *(uint8_t*)((char*)(arg1) + 0x54) = 1;
                auto call_3_1 = sub_1095a1c(x0, arg1, x8, d2);
                *(uint8_t*)((char*)(arg1) + 0x54) = 0;
                x0 = (int64_t)(call_3_1);
            }
        }
        return x0;
        // 0x1095be8..0x1095c84: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[92] @ 0x1095c84 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_d0 = arg1;
        this->f32_d8 = farg0;
        return;
        // 0x1095c84..0x1095c90: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[93] @ 0x1095c90 (284 bytes, 71 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x20 = (int64_t)(((int32_t)(arg4)));
        x21 = (int64_t)(arg3);
        x22 = (int64_t)(arg2);
        if (((int32_t)(this->u8_b8)) != 0) {
            x0 = (int64_t)(this->ptr_e0);
            if (x0 != 0) {
                x0->vfunc_3();
                this->ptr_e0 = 0;
            }
        }
        this->ptr_e0 = arg1;
        this->f32_f8 = farg0;
        this->f32_fc = farg1;
        this->u8_e8 = *(__int128*)(arg2);
        x22 = (int64_t)RtWeakPtr_Resolve(arg3);
        this->ptr_100 = x21;
        this->u8_b8 = ((int32_t)((((int32_t)x20) & 1)));
        x0 = (int64_t)(call_7_1);
        return x0;
        // 0x1095c90..0x1095dac: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[94] @ 0x1095dac (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_d0 = arg5;
        this->f32_d8 = farg2;
        this->ptr_e0 = arg2;
        this->u8_bc = *(__int128*)(arg1);
        this->f32_f8 = farg0;
        this->f32_fc = farg1;
        this->ptr_100 = arg4;
        this->u8_e8 = *(__int128*)(arg3);
        return;
        // 0x1095dac..0x1095dd4: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[95] @ 0x1095dd4 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_b6 = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x1095dd4..0x1095de0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[96] @ 0x1095ea4 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_b7 = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x1095ea4..0x1095eb0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[97] @ 0x1095eb0 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_97(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (this->ptr_e0 != 0);
        // 0x1095eb0..0x1095ec0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[98] @ 0x1095ec0 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_97() /* GameAssetWidget::vfunc_97 */;
        return (((int32_t)((~((int32_t)(vcall_0_1))))) & 1);
        // 0x1095ec0..0x1095ee4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1095720 (764 bytes, 191 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1095720(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        double d1 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_8 = 0;
        sub_14cd32c(&local_10);
        sub_14cd340(&local_10);
        auto v0_3 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(*(int32_t*)((char*)(arg3) + 0x8)))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(*(int32_t*)((char*)(arg3) + 0x8)))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(*(int32_t*)((char*)(arg3) + 0x8)))))) + 1));
        float fv0_4 = ((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v0_3))) >> 1))) - ((int32_t)(*(int32_t*)(arg3)))))))));
        float fv0_5 = (*(float*)(&local_18) + ((((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c)))))) * farg1) + fv0_4));
        *(float*)(&local_18) = fv0_5;
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x50))); // 0x10957b8
        *(float*)(&local_24) = ((s1 * farg0) + *(float*)(&local_24));
        x22 = (int64_t)(arg4);
        if (x22 != 0) {
            auto call_1_1 = PlantType_getRtClass_0xc6bb70();
            auto vcall_1_2 = arg4->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                auto call_2_1 = sub_c6cd8c(arg4, -1, -1, 0);
                auto call_2_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)((char*)(call_2_1) + 0xe4));
                *(float*)(&local_18) = (*(float*)(&local_18) + 0.0f);
                s0 = (float)((*(float*)(&local_24) - call_2_2));
            } else {
                auto call_3_1 = ZombieType_getRtClass_0x1067c54();
                auto vcall_3_2 = arg4->vfunc_4(call_3_1);
                if (((vcall_3_2) & 1) != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg4 + 224));
                    auto call_4_3 = sub_5ac2b0((arg4 + 244), 0, &local_8, (arg4 + 8), 1);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    auto call_4_5 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)((char*)(call_4_3) + 0xe8));
                    *(float*)(&local_18) = (*(float*)(&local_18) + 0.0f);
                    *(float*)(&local_24) = (*(float*)(&local_24) - call_4_5);
                    auto call_4_6 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)((char*)(call_4_3) + 0x64), *(float*)(&local_24), 0.0f);
                    auto call_4_7 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)((char*)(call_4_3) + 0x68), *(float*)((char*)(call_4_3) + 0x68));
                    *(float*)(&local_18) = (call_4_6 + *(float*)(&local_18));
                    *(float*)(&local_24) = (call_4_7 + *(float*)(&local_24));
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(call_4_3) + 0x60), 0.0f); // 0x10958ec
                    s0 = (float)((call_4_7 + *(float*)(&local_24)));
                    s1 = (float)(*(float*)((char*)(call_4_3) + 0x60));
                    s2 = (float)((call_4_6 + *(float*)(&local_18)));
                    if (s1 <= 0.0f) goto loc_10959b8;
                    *(float*)(&local_18) = (s2 * s1);
                    *(float*)(&local_10) = (*(float*)(&local_10) * s1);
                    *(float*)(&local_14) = (*(float*)(&local_14) * s1);
                    s0 = (float)((s0 * s1));
                    d1 = (double)(simd_pack_f32x2((*(float*)(&local_1c) * s1), (*(float*)(&local_20) * s1)));
                    goto loc_10959b0;
                }
                auto call_6_1 = CollectablePresentType_getRtClass_0xa931c0();
                auto vcall_6_2 = arg4->vfunc_4(call_6_1);
                if (((vcall_6_2) & 1) == 0) {
                    auto call_7_1 = CollectableType_getRtClass_0x107385c();
                    auto vcall_7_2 = arg4->vfunc_4(call_7_1);
                    if (((vcall_7_2) & 1) == 0) goto loc_10959b8;
                }
                auto call_8_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), 60.0f);
                auto call_8_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), 15.0f);
                double fv8_3 = simd_pack_f32x2((*(float*)(&local_10) * 0x3f0000003f000000), (*(float*)(&local_14) * 0x3f0000003f000000));
                *(float*)(&local_10) = (*(float*)(&local_10) * 0x3f0000003f000000);
                *(float*)(&local_14) = (*(float*)(&local_14) * 0x3f0000003f000000);
                *(float*)(&local_18) = ((call_8_1 + *(float*)(&local_18)) * 0.5f);
                double fv8_4 = simd_pack_f32x2((*(float*)(&local_1c) * 0x3f0000003f000000), (*(float*)(&local_20) * 0x3f0000003f000000));
                s0 = (float)(((call_8_2 + *(float*)(&local_24)) * 0.5f));
                d1 = (double)(fv8_4);
                loc_10959b0:
                *(double*)(&local_1c) = d1;
            }
            *(float*)(&local_24) = s0;
        }
        loc_10959b8:
        sub_9e06dc(arg2, (arg0 + 188));
        auto call_11_2 = sub_9dd6b0(arg2, arg1, &local_10);
        x0 = (int64_t)(call_11_2);
        return x0;
        // 0x1095720..0x1095a1c: 191 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x1095a1c (324 bytes, 81 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1095a1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        s0 = (float)(farg0);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb7))) != 0) {
            s8 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x50))); // 0x1095a4c
            auto call_1_1 = sub_152362c(arg2, *(float*)((char*)(arg0) + 0x50));
            s9 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x4c))); // 0x1095a64
            auto call_1_2 = sub_1523624(arg2, *(float*)((char*)(arg0) + 0x4c), ((float)((int32_t)(((int32_t)(call_1_1))))));
            nzcv = arm64_fcmp_nzcv((s9 / ((float)((int32_t)(((int32_t)(call_1_2)))))), (s8 / ((float)((int32_t)(((int32_t)(call_1_1))))))); // 0x1095a78
            s0 = (float)((((s9 / ((float)((int32_t)(((int32_t)(call_1_2)))))) < (s8 / ((float)((int32_t)(((int32_t)(call_1_1))))))) ? (s9 / ((float)((int32_t)(((int32_t)(call_1_2)))))) : (s8 / ((float)((int32_t)(((int32_t)(call_1_1)))))))); // 0x1095a7c
            s1 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x48))); // 0x1095a80
            s2 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x4c))); // 0x1095a84
            s3 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x4c))); // 0x1095aa0
            float prev_s2_1_3 = s2;
            s2 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x50))); // 0x1095aa4
            return sub_15506a8(arg1, arg2, ((int32_t)(((s3 - (s0 * s1)) * 0.5f))), ((int32_t)(((s2 - (s0 * prev_s2_1_3)) * 0.5f))), ((int32_t)((s0 * s1))), ((int32_t)((s0 * prev_s2_1_3))), (s0 * prev_s2_1_3), ((s2 - (s0 * prev_s2_1_3)) * 0.5f), (s2 - (s0 * prev_s2_1_3)), ((s3 - (s0 * s1)) * 0.5f));
        }
        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x1095adc
        if (s0 > 0.0f) {
            s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x50))); // 0x1095af4
            float prev_s1_3_1 = s1;
            s1 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x4c))); // 0x1095b00
            auto v3_2 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(*(int32_t*)((char*)(arg2) + 0x48)))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(*(int32_t*)((char*)(arg2) + 0x48)))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(*(int32_t*)((char*)(arg2) + 0x48)))))) + 1));
        } else {
            auto v4_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(*(int32_t*)((char*)(arg2) + 0x48)))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(*(int32_t*)((char*)(arg2) + 0x48)))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(*(int32_t*)((char*)(arg2) + 0x48)))))) + 1));
            auto v4_2 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4c)))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4c)))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4c)))))) + 1));
        }
        return sub_154fec4(arg1, arg2);
        // 0x1095a1c..0x1095b60: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (99 slots of 0x248ec60) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x1095678  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x10956c8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x1095e60  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [33] 0x1095de0  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x1095be8  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [92] 0x1095c84  own implementation (rendered above); introduced by GameAssetWidget
    //   [93] 0x1095c90  own implementation (rendered above); introduced by GameAssetWidget
    //   [94] 0x1095dac  own implementation (rendered above); introduced by GameAssetWidget
    //   [95] 0x1095dd4  own implementation (rendered above); introduced by GameAssetWidget
    //   [96] 0x1095ea4  own implementation (rendered above); introduced by GameAssetWidget
    //   [97] 0x1095eb0  own implementation (rendered above); introduced by GameAssetWidget
    //   [98] 0x1095ec0  own implementation (rendered above); introduced by GameAssetWidget
};
