// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HotUIAnim | VTable: 0x23890e0 (104 virtual slots) | type_info 0x23894d0
// C++ name: HotUIAnim
// Inheritance (RTTI primary bases): HotUIAnim -> HotUIWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class HotUIAnim : public HotUIWidget {
public:
    // Member Fields (20 RtClass / accessed offsets):
    double f64_4c; // +0x4c
    float f32_50; // +0x50
    __int128 u8_210; // +0x210
    float f32_218; // +0x218
    __int128 u8_220; // +0x220
    float f32_224; // +0x224
    int32_t i32_230; // +0x230
    int64_t ptr_238; // +0x238
    uint8_t u8_240; // +0x240
    int64_t ptr_248; // +0x248
    int64_t ptr_250; // +0x250
    uint8_t u8_258; // +0x258
    int64_t ptr_268; // +0x268
    uint8_t u8_270; // +0x270
    int64_t ptr_278; // +0x278
    int64_t ptr_280; // +0x280
    float f32_288; // +0x288
    uint8_t u8_28c; // +0x28c
    float f32_290; // +0x290
    float f32_294; // +0x294

    // vtable[0] @ 0x6aeedc (104 bytes, 26 instructions)
    // strings: ["HotUIAnim"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d2d8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256d2d8) = call_1_1;
            auto call_1_2 = sub_8b9b80();
            call_1_1->vfunc_8("HotUIAnim", call_1_2, g_data_0x6aef44);
            sub_6aefdc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d2d8));
        }
        return x0;
        // 0x6aeedc..0x6aef44: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6af0a0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6af0a0..0x6af0a8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6af2b0 (140 bytes, 35 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_HotUIAnim;
        x0 = (int64_t)(this->ptr_238);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_238 = 0;
        }
        if (((this->u8_270) & 1) == 0) {
            if (((this->u8_258) & 1) != 0) goto loc_6af328;
            loc_6af2f8: // loop header
            if (((this->u8_240) & 1) != 0) {
                loc_6af300: // loop header
                operator_delete@plt(this->ptr_250);
            }
            loc_6af308: // loop header
            return HotUIWidget_vfunc_2_0x69d5cc(this);
        }
        operator_delete@plt(this->ptr_280);
        if (((this->u8_258) & 1) == 0) goto loc_6af2f8;
        loc_6af328:
        operator_delete@plt(this->ptr_268);
        if (((this->u8_240) & 1) != 0) goto loc_6af300;
        goto loc_6af308;
        // 0x6af2b0..0x6af33c: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6af33c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIAnim_vfunc_2_0x6af2b0(this);
        return operator_delete@plt(this);
        // 0x6af33c..0x6af360: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x6af360 (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        HotUIWidget_vfunc_33_0x8bda14(this);
        auto call_0_2 = sub_6b0520(this);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(this);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x28c))) != 3) {
            x19 = (int64_t)(this->ptr_238);
            if (x19 != 0) {
                x20 = (int64_t)TimeMgr::GetInstance();
                return sub_9dcc10(x19, *(float*)((char*)(x20) + 0x18), *(float*)((char*)(x20) + 0x1c));
            }
        }
        return x0;
        // 0x6af360..0x6af3f4: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[93] @ 0x6afe48 (876 bytes, 219 instructions)
    // floats: [5e-324]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_1c = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_238 != 0) {
            sub_154e9ac(arg1);
            sub_153bc90(&local_8, 1);
            sub_9e06dc(this->ptr_238, &local_8);
            if (((int32_t)(this->u8_28c)) != 0) {
                auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_GetInstance_0x6b05dc(g_data_0x256d2a8, /* sret_x8= */ &local_20);
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, &local_20, /* sret_x8= */ &local_8);
                auto call_2_4 = RtWeakPtr_IsNull_0x14d926c(&local_8);
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x70));
                x22 = (int64_t)(call_2_1);
                if (((call_2_4) & 1) == 0) {
                    auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
                    auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_3_1)));
                    x0 = (int64_t)(call_3_2);
                    if (x0 != 0) {
                        auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                        x22 = (int64_t)(call_4_1);
                        goto loc_6aff0c;
                    }
                }
                x22 = 0;
                loc_6aff0c:
                RtWeakPtr_Reset_0x14d9154(&local_8);
                if (x22 != 0) {
                    auto call_7_1 = sub_15341b4();
                    auto vcall_7_2 = x22->vfunc_4(call_7_1);
                    x22 = (int64_t)(((((vcall_7_2) & 1) != 0) ? x22 : 0));
                }
                RtWeakPtr_Reset_0x14d9154(&local_20);
                auto call_8_2 = sub_1554b20(x21, x22);
                local_8 = 0;
                local_8 = 14;
                local_18 = 0;
                call_8_2->vfunc_7(&local_8, 1);
                x22 = (int64_t)(call_8_2);
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
                *(double*)(&local_18) = 5e-324;
                local_20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
                auto vcall_10_1 = x22->vfunc_9(((char*)(&local_8) + 8), &local_20);
                local_18 = (int64_t)(((int32_t)(vcall_10_1)));
                x0 = (int64_t)(vcall_10_1);
                x2 = (int64_t)(local_1c);
                x21 = (int64_t)(((char*)(&local_8) + 8));
                if (((int32_t)(x2)) < ((int32_t)(x0))) {
                    local_8->vfunc_10(x21);
                    x0 = (int64_t)(local_18);
                    x2 = (int64_t)(local_1c);
                }
                if (((int32_t)x2) < ((int32_t)x0)) {
                    x22 = (int64_t)((this + 528));
                    do {
                        sub_9dd6b0(this->ptr_238, arg1, x22);
                        x0 = (int64_t)(local_8);
                        x2 = (int64_t)(local_1c);
                        if (x0 != 0) {
                            x8 = (int64_t)(local_18);
                            if (((int32_t)x2) >= ((int32_t)(x8))) goto loc_6b0070;
                            x0->vfunc_11(x21);
                            local_1c = (int64_t)(((int32_t)((((int32_t)(local_1c)) + 1))));
                            x0 = (int64_t)(local_8);
                            x2 = (int64_t)((((int32_t)(local_1c)) + 1));
                            if (x0 == 0) goto loc_6b0094;
                            if (((int32_t)x2) < ((int32_t)(local_18))) goto loc_6b0080;
                            goto loc_6b0094;
                        }
                        local_1c = (int64_t)(((int32_t)((((int32_t)x2) + 1))));
                        x2 = (int64_t)((((int32_t)x2) + 1));
                        loc_6b0094:
                    } while (((int32_t)x2) < ((int32_t)(local_18)));
                }
                x0 = (int64_t)(local_8);
                if (x0 == 0) goto loc_6b00cc;
                x0->vfunc_12(x21);
                goto loc_6b00cc;
            }
            sub_9dd6b0(this->ptr_238, arg1, (this + 528));
            loc_6b00cc:
            auto call_26_1 = sub_154eb48(arg1);
            x0 = (int64_t)(call_26_1);
        }
        return x0;
        loc_6b0070:
        local_1c = (int64_t)(((int32_t)((((int32_t)x2) + 1))));
        x2 = (int64_t)((((int32_t)x2) + 1));
        if (((int32_t)(x2)) < ((int32_t)x8)) {
            loc_6b0080:
            x0->vfunc_10(x21);
            x2 = (int64_t)(local_1c);
        }
        goto loc_6b0094;
        // 0x6afe48..0x6b01b4: 219 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 45 basic blocks (7 unwind)
    }

    // vtable[95] @ 0x6af558 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_103() /* HotUIAnim::vfunc_103 */;
        // 0x6af558..0x6af564: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[96] @ 0x6afa44 (228 bytes, 57 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        auto call_0_1 = sub_6b0520(this);
        auto call_0_2 = sub_8baa5c(this, (call_0_1 + 536), arg1);
        x0 = (int64_t)((this + 576));
        x8 = (int64_t)(call_0_2);
        x21 = (int64_t)(call_0_1);
        if (x0 != x8) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x8)) >> 1) : *(int64_t*)((char*)(x8) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), v1_1);
        }
        auto call_2_1 = sub_8baa5c(this, (x21 + 600), arg1);
        x0 = (int64_t)((this + 624));
        x8 = (int64_t)(call_2_1);
        if (x0 != x8) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x8)) >> 1) : *(int64_t*)((char*)(x8) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), v3_1);
        }
        auto call_4_1 = sub_8baa5c(this, (x21 + 560), arg1);
        x0 = (int64_t)((this + 600));
        x8 = (int64_t)(call_4_1);
        if (x0 != x8) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x8)) >> 1) : *(int64_t*)((char*)(x8) + 0x8));
            auto call_5_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), v5_1);
            x0 = (int64_t)(call_5_2);
        }
        return x0;
        // 0x6afa44..0x6afb28: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[98] @ 0x6afb28 (684 bytes, 171 instructions)
    // floats: [-3.1415927,180]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_238 != 0) {
            auto call_1_1 = sub_6b0520(this);
            x8 = (int64_t)(*(int32_t*)((char*)(call_1_1) + 0x288));
            x20 = (int64_t)(call_1_1);
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(7)) {
                if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 250) != 0) {
                    auto call_3_1 = sub_9dbcc4(this->ptr_238);
                    d2 = (double)(simd_scvtf_2s(*(double*)((char*)(*(int64_t*)((char*)(this->ptr_238) + 0x20)) + 0x3c))); // 0x6afbb0
                    d0 = (double)(simd_scvtf_2s(this->f64_4c)); // 0x6afbb4
                    double fv3_2 = simd_pack_f32x2((simd_lane_f32(d0, 0) / simd_lane_f32(d2, 0)), (simd_lane_f32(d0, 1) / simd_lane_f32(d2, 1)));
                    nzcv = arm64_fcmp_nzcv(fv3_2, (simd_lane_f32(d0, 1) / simd_lane_f32(d2, 1))); // 0x6afbc0
                    s0 = (float)(((fv3_2 < (simd_lane_f32(d0, 1) / simd_lane_f32(d2, 1))) ? fv3_2 : (simd_lane_f32(d0, 1) / simd_lane_f32(d2, 1)))); // 0x6afbc4
                    nzcv = arm64_fcmp_nzcv(s0, call_3_1); // 0x6afbc8
                    if (s0 != call_3_1) {
                        sub_9dbcd0(this->ptr_238);
                    }
                }
            }
            auto call_5_1 = sub_9dbcc4(this->ptr_238);
            auto call_5_2 = sub_9dbcc4(this->ptr_238);
            d3 = (double)(simd_scvtf(simd_splat_imm(0xa))); // 0x6afbfc
            d1 = (double)(simd_scvtf(simd_splat_imm(0x8))); // 0x6afc1c
            d2 = (double)(simd_scvtf(simd_splat_imm(0x9))); // 0x6afc20
            d4 = (double)(simd_scvtf(simd_splat_imm(0xb))); // 0x6afc24
            auto v5_3 = ((((int32_t)(((int32_t)((d3 * ((double)(call_5_1))))))) >= 0) ? ((int32_t)(((int32_t)((d3 * ((double)(call_5_1))))))) : (((int32_t)(((int32_t)((d3 * ((double)(call_5_1))))))) + 1));
            auto v5_4 = (((int32_t)(((int32_t)(((int32_t)(v5_3))) >> 1))) + ((int32_t)(((int32_t)((d1 * ((double)(call_5_1))))))));
            auto v5_5 = ((int32_t)(((int32_t)(((((int32_t)(this->i32_4c)) >= 0) ? ((int32_t)(this->i32_4c)) : (((int32_t)(this->i32_4c)) + 1))))) >> 1);
            auto v5_6 = ((((int32_t)(((int32_t)((d4 * ((double)(call_5_2))))))) >= 0) ? ((int32_t)(((int32_t)((d4 * ((double)(call_5_2))))))) : (((int32_t)(((int32_t)((d4 * ((double)(call_5_2))))))) + 1));
            float fv5_7 = (*(float*)((char*)(x20) + 0x248) * ((float)((int32_t)(((int32_t)(((int32_t)((d3 * ((double)(call_5_1)))))))))));
            auto v5_8 = (((int32_t)(((int32_t)(((int32_t)(v5_6))) >> 1))) + ((int32_t)(((int32_t)((d2 * ((double)(call_5_2))))))));
            auto v5_9 = ((int32_t)(((int32_t)(((((int32_t)(this->i32_50)) >= 0) ? ((int32_t)(this->i32_50)) : (((int32_t)(this->i32_50)) + 1))))) >> 1);
            float fv5_10 = (*(float*)((char*)(x20) + 0x24c) * ((float)((int32_t)(((int32_t)(((int32_t)((d4 * ((double)(call_5_2)))))))))));
            sub_14cd32c(sp, (fv5_10 + ((float)((int32_t)(((int32_t)((((int32_t)(v5_9)) - ((int32_t)(v5_8))))))))), fv5_10, ((float)((int32_t)(((int32_t)((((int32_t)(v5_5)) - ((int32_t)(v5_4)))))))), (d3 * ((double)(call_5_1))));
            auto call_5_12 = sub_14cd340(sp);
            this->i32_230 = ((int32_t)(local_20));
            this->u8_220 = *(__int128*)(&local_10);
            this->u8_210 = *(__int128*)(&local_0);
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x254), 0.0f); // 0x6afcdc
            x0 = (int64_t)(call_5_12);
            x22 = (int64_t)(((int32_t)((fv5_7 + ((float)((int32_t)(((int32_t)((((int32_t)(v5_5)) - ((int32_t)(v5_4))))))))))));
            x23 = (int64_t)(((int32_t)((fv5_10 + ((float)((int32_t)(((int32_t)((((int32_t)(v5_9)) - ((int32_t)(v5_8))))))))))));
            x24 = (int64_t)(((int32_t)(((int32_t)(v5_3))) >> 1));
            x25 = (int64_t)(((int32_t)(((int32_t)(v5_6))) >> 1));
            x26 = (int64_t)(((int32_t)((d4 * ((double)(call_5_2))))));
            x27 = (int64_t)(((int32_t)((d3 * ((double)(call_5_1))))));
            if (*(float*)((char*)(x20) + 0x254) != 0.0f) {
                float fv6_1 = ((float)((int32_t)(((int32_t)((-((int32_t)(((int32_t)(((((int32_t)x27) >= 0) ? ((int32_t)x27) : (((int32_t)x27) + 1))))) >> 1)))))));
                this->f32_218 = (this->f32_218 + fv6_1);
                float fv6_2 = ((float)((int32_t)(((int32_t)((-((int32_t)(((int32_t)(((((int32_t)x26) >= 0) ? ((int32_t)x26) : (((int32_t)x26) + 1))))) >> 1)))))));
                this->f32_224 = (this->f32_224 + fv6_2);
                auto call_6_3 = sub_6b03c8((this + 528), ((*(float*)((char*)(x20) + 0x254) * -3.1415927f) / 180.0f), 180.0f, -3.1415927f);
                this->f32_218 = (this->f32_218 + ((float)((int32_t)x24)));
                this->f32_224 = (this->f32_224 + ((float)((int32_t)x25)));
                x0 = (int64_t)(call_6_3);
                s0 = (float)((this->f32_218 + ((float)((int32_t)x24))));
                s1 = (float)((this->f32_224 + ((float)((int32_t)x25))));
            } else {
                s0 = (float)(this->f32_218);
                s1 = (float)(this->f32_224);
            }
            this->f32_218 = ((s0 + ((float)((int32_t)x22))) + this->f32_290);
            this->f32_224 = ((s1 + ((float)((int32_t)x23))) + this->f32_294);
        }
        return x0;
        // 0x6afb28..0x6afdd4: 171 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[103] @ 0x6af564 (1164 bytes, 291 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_103(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_68 = 0, local_98 = 0;
        x8 = (int64_t)(this->u8_240);
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_6af5b0;
            goto loc_6af930;
        }
        if (this->ptr_248 != 0) {
            loc_6af5b0:
            auto call_4_1 = sub_6b0520(this);
            sub_105cef0((this + 576), /* sret_x8= */ &local_30);
            x20 = (int64_t)(call_4_1);
            if (((this->u8_258) & 1) == 0) {
            } else {
            }
            sub_163a83c();
            x22 = (int64_t)(call_7_2);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_30);
            auto call_11_2 = sub_9da30c(x22, x21);
            this->ptr_238 = call_11_2;
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x28c));
            x21 = (int64_t)(call_11_2);
            if (((int32_t)(x8)) != 0) {
                if (((int32_t)x8) != 1) goto loc_6af82c;
                local_18 = 0;
                local_20 = 0;
                local_10 = 0;
                if (((this->u8_270) & 1) != 0) goto loc_6af6b8;
                local_20 = (int64_t)(*(int64_t*)((char*)((this + 624)) + 0x10));
                *(__int128*)(&local_10) = *(__int128*)((this + 624));
                goto loc_6af74c;
            }
            local_18 = 0;
            local_20 = 0;
            local_10 = 0;
            if (((this->u8_270) & 1) == 0) {
                local_20 = (int64_t)(*(int64_t*)((char*)((this + 624)) + 0x10));
                *(__int128*)(&local_10) = *(__int128*)((this + 624));
            } else {
                x22 = (int64_t)(this->ptr_278);
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_6af984;
                x23 = (int64_t)(this->ptr_280);
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((x22 << 1))));
                    x24 = (int64_t)((&local_10 | 1));
                    if (x22 != 0) goto loc_6af7d8;
                    goto loc_6af7e8;
                }
                auto call_31_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_31_1);
                loc_6af7d8:
                memcpy@plt(x24, x23, x22);
                loc_6af7e8:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            local_98 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            sub_9dbedc(x21, &local_10, 0, &local_98);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            loc_6af82c:
            x24 = (int64_t)(*(int64_t*)((char*)(x20) + 0x270));
            x25 = (int64_t)(*(int64_t*)((char*)(x20) + 0x278));
            if (x24 != x25) {
                x27 = (int64_t)((&local_10 | 1));
                do {
                    local_18 = 0;
                    local_20 = 0;
                    local_10 = 0;
                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
                        local_20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                        *(__int128*)(&local_10) = *(__int128*)(x24);
                    } else {
                        x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
                        if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_6af970;
                        x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                        if ((uint64_t)(x20) < (uint64_t)(23)) {
                            local_10 = (int64_t)(((int32_t)((x20 << 1))));
                            x22 = (int64_t)(x27);
                            if (x20 != 0) goto loc_6af8b4;
                            goto loc_6af8c4;
                        }
                        auto call_44_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                        local_10 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                        x22 = (int64_t)(call_44_1);
                        loc_6af8b4:
                        memcpy@plt(x22, x21, x20);
                        loc_6af8c4:
                        *(uint8_t*)((char*)(x22) + x20) = 0;
                    }
                    sub_9db8d0(this->ptr_238, &local_10, 0);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    x24 = (int64_t)((x24 + 24));
                } while (x25 != x24);
            }
            auto call_50_1 = sub_6b0520(this);
            x20 = (int64_t)(call_50_1);
            if (((int32_t)(*(int32_t*)((char*)(x20) + 0x288))) == 2) {
                auto call_51_1 = sub_9dbcc4(this->ptr_238);
                this->f32_288 = (call_51_1 * *(float*)((char*)(x20) + 0x250));
                sub_9dbcd0(this->ptr_238, (call_51_1 * *(float*)((char*)(x20) + 0x250)), *(float*)((char*)(x20) + 0x250));
            }
            RtWeakPtr_Reset_0x14d9154(&local_30);
        }
        loc_6af930:
        auto vcall_53_1 = this->vfunc_98() /* HotUIAnim::vfunc_98 */;
        x0 = (int64_t)(vcall_53_1);
        return x0;
        loc_6af6b8:
        x22 = (int64_t)(this->ptr_278);
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x23 = (int64_t)(this->ptr_280);
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_10 | 1));
                if (x22 != 0) goto loc_6af738;
                goto loc_6af748;
            }
            auto call_25_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_25_1);
            loc_6af738:
            memcpy@plt(x24, x23, x22);
            loc_6af748:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            loc_6af74c:
            local_68 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            sub_9dbce4(x21, &local_10, 0, &local_68);
            x22 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            local_38 = (int64_t)((x22 + 16));
            sub_9dbce4(this->ptr_238, (x20 + 600), 0, &local_38);
            goto loc_6af82c;
        }
        throw_length_error_0x5ac64c(&local_10);
        loc_6af970:
        throw_length_error_0x5ac64c(&local_10);
        loc_6af984:
        throw_length_error_0x5ac64c(&local_10);
        // 0x6af564..0x6af9f0: 291 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 72 basic blocks (7 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x65632c (272 bytes, 68 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65632c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                    if (((int32_t)(x0)) != 0) goto loc_6563b4;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_6563b4:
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
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_656420;
                        goto loc_656424;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_656424:
                    return x20;
                }
            }
        }
        loc_656420:
        x20 = (int64_t)(arg0);
        goto loc_656424;
        // 0x65632c..0x65643c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x6aefdc (196 bytes, 49 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6aefdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HotUIAnim";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x6af0a8, 664, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x6aefdc..0x6af0a0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x8baa5c (56 bytes, 14 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8baa5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_65632c(arg2);
        return (((arg2 + 8) == call_0_1) ? arg1 : (call_0_1 + 56));
        // 0x8baa5c..0x8baa94: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9dbcc4 (12 bytes, 3 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9dbcc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x9dbcc4..0x9dbcd0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9dbcd0 (12 bytes, 3 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9dbcd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x28) = farg0;
        return;
        // 0x9dbcd0..0x9dbcdc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1641e8c (284 bytes, 71 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1641e8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4560));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(128);
            sub_163a40c();
            *(int64_t*)(call_1_1) = &vtable_Sexy_ResourceInfoClass;
            *(int32_t*)((char*)(call_1_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x50) = 0;
            *(int64_t*)((call_1_1 + 0x70)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x78) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x60) = g_data_0x1c48058;
            *(int64_t*)((char*)(call_1_1) + 0x68) = (call_1_1 + 0x70);
            *(int64_t*)(&g_data_0x25a4560) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25a4520));
            x19 = (int64_t)(call_1_1);
            x23 = (int64_t)(&vtable_Sexy_ResourceInfoClass);
            x24 = (int64_t)(g_data_0x1c48058);
            if (x2 == 0) {
                auto call_2_1 = operator_new@plt(128);
                sub_163a40c();
                *(int32_t*)((char*)(call_2_1) + 0x58) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x48) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x50) = 0;
                *(int64_t*)(call_2_1) = (x23 + 16);
                *(int64_t*)((call_2_1 + 0x70)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x78) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x60) = x24;
                *(int64_t*)((char*)(call_2_1) + 0x68) = (call_2_1 + 0x70);
                *(int64_t*)((char*)(x22) + 0x520) = call_2_1;
                auto call_2_3 = sub_1639f80();
                Sexy_RtClass_vfunc_8_0x163ac20(call_2_1, "ResourceInfo", call_2_3, g_data_0x1640aec);
                x2 = (int64_t)(*(int64_t*)((char*)(x22) + 0x520));
            }
            Sexy_RtClass_vfunc_8_0x163ac20(x19, "ResourceInfoTypes::RenderEffectRes", x2, g_data_0x1641fac);
            sub_1642004();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4560));
        }
        return x0;
        // 0x1641e8c..0x1641fa8: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0x1642004 (192 bytes, 48 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1642004(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        auto call_0_1 = sub_1641e8c();
        auto call_0_2 = sub_15341b4();
        *(int64_t*)((char*)(call_0_1) + 0x48) = call_0_2;
        auto call_0_3 = sub_1641e8c();
        auto call_0_4 = sub_14d8788();
        auto call_0_5 = sub_14d8934(call_0_4, "R");
        auto call_0_6 = sub_14d8788();
        sub_14d89c4(call_0_6, ((int32_t)(((int32_t)(call_0_5)))));
        auto call_0_8 = sub_14d8788();
        sub_14d896c(call_0_8, ((int32_t)(((int32_t)(call_0_5)))));
        x19 = (int64_t)(((int32_t)(call_0_5)));
        x20 = (int64_t)(call_0_3);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x58))) != ((int32_t)(x19))) {
            auto call_1_1 = sub_14d8788();
            sub_14d89ec(call_1_1, *(int32_t*)((char*)(x20) + 0x58));
            *(int32_t*)((char*)(x20) + 0x58) = ((int32_t)x19);
            auto call_1_3 = sub_14d8788();
            sub_14d89c4(call_1_3, *(int32_t*)((char*)(x20) + 0x58));
            auto call_1_5 = sub_14d8788();
            auto call_1_6 = sub_14d896c(call_1_5, *(int32_t*)((char*)(x20) + 0x58));
            *(int64_t*)((char*)(x20) + 0x60) = call_1_6;
        }
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d89ec(call_2_1, ((int32_t)x19));
        return call_2_2;
        // 0x1642004..0x16420c4: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (104 slots of 0x23890e0) ---
    //   [0] 0x6aeedc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6af0a0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6af2b0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x6af33c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x8bd8dc  inherited, implemented by HotUIWidget; introduced by Sexy::WidgetContainer
    //   [12] 0x8bd900  inherited, implemented by HotUIWidget; introduced by Sexy::WidgetContainer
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
    //   [33] 0x6af360  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x8bda60  inherited, implemented by HotUIWidget; introduced by Sexy::WidgetContainer
    //   [38] 0x8bda48  inherited, implemented by HotUIWidget; introduced by Sexy::WidgetContainer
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
    //   [92] 0x8bc26c  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [93] 0x6afe48  own implementation (rendered above); introduced by HotUIWidget
    //   [94] 0x8bda40  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [95] 0x6af558  own implementation (rendered above); introduced by HotUIWidget
    //   [96] 0x6afa44  own implementation (rendered above); introduced by HotUIWidget
    //   [97] 0x69d378  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [98] 0x6afb28  own implementation (rendered above); introduced by HotUIWidget
    //   [99] 0x8bbf18  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [100] 0x69d380  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [101] 0x69d388  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [102] 0x69d390  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [103] 0x6af564  own implementation (rendered above); introduced by HotUIAnim
};
