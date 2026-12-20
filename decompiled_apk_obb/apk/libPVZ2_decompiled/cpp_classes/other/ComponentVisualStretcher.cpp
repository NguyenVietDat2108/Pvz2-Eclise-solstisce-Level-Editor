// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ComponentVisualStretcher | VTable: 0x23ac200 (17 virtual slots) | type_info 0x23ac330
// C++ name: ComponentVisualStretcher
// Inheritance (RTTI primary bases): ComponentVisualStretcher -> ComponentBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ComponentVisualStretcher : public ComponentBase {
public:
    // Member Fields (17 RtClass / accessed offsets):
    uint8_t u8_10; // +0x10
    int64_t ptr_20; // +0x20
    float f32_68; // +0x68
    double f64_118; // +0x118
    float f32_11c; // +0x11c
    double f64_120; // +0x120
    float f32_124; // +0x124
    float f32_140; // +0x140
    float f32_144; // +0x144
    float f32_148; // +0x148
    float f32_14c; // +0x14c
    float f32_150; // +0x150
    float f32_154; // +0x154
    float f32_158; // +0x158
    float f32_15c; // +0x15c
    float f32_160; // +0x160
    uint8_t u8_164; // +0x164

    // vtable[0] @ 0x8df124 (104 bytes, 26 instructions)
    // strings: ["ComponentVisualStretcher"]
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572ed0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2572ed0) = call_1_1;
            auto call_1_2 = sub_63df08();
            call_1_1->vfunc_8("ComponentVisualStretcher", call_1_2, g_data_0x8df18c);
            sub_8df1cc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572ed0));
        }
        return x0;
        // 0x8df124..0x8df18c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8df3e0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x8df3e0..0x8df3e8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x8dfe34 (604 bytes, 151 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        this->vtable = &vtable_ComponentVisualStretcher;
        auto call_0_1 = sub_5d8abc((this + 296));
        x20 = (int64_t)((this + 296));
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_8aeb28(x21);
        }
        auto call_6_1 = sub_5d8abc((this + 304));
        x21 = (int64_t)((this + 304));
        if (((call_6_1) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_8aeb28(x22);
        }
        auto call_12_1 = sub_5d8abc((this + 312));
        x22 = (int64_t)((this + 312));
        if (((call_12_1) & 1) != 0) {
            x23 = (int64_t)RtWeakPtr_Resolve(x22);
            sub_8aeb28(x23);
        }
        RtWeakPtr_Reset_0x14d9154(x22);
        RtWeakPtr_Reset_0x14d9154(x21);
        RtWeakPtr_Reset_0x14d9154(x20);
        ComponentVisualStretcherProps_vfunc_2_0x8e0090((this + 64));
        this->vtable = &vtable_ComponentBase;
        RtWeakPtr_Reset_0x14d9154((this + 48));
        if (((this->u8_10) & 1) != 0) {
            operator_delete@plt(this->ptr_20);
        }
        auto call_20_1 = GameObject_vfunc_2_0x8ae3f4(this);
        x0 = (int64_t)(call_20_1);
        return x0;
        // 0x8dfe34..0x8e0090: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (5 unwind)
    }

    // vtable[3] @ 0x8e01ac (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ComponentVisualStretcher_vfunc_2_0x8dfe34(this);
        return operator_delete@plt(this);
        // 0x8e01ac..0x8e01d0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x8e0a98 (380 bytes, 95 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f;
        double d1 = 0.0, d8 = 0.0;
        int64_t local_4 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_164)) != 0) {
            double fv1_1 = simd_pack_f32x2(((this->f32_120 - this->f32_118) * (this->f32_120 - this->f32_118)), ((this->f32_124 - this->f32_11c) * (this->f32_124 - this->f32_11c)));
            float fv1_2 = (((this->f32_120 - this->f32_118) * (this->f32_120 - this->f32_118)) + ((this->f32_124 - this->f32_11c) * (this->f32_124 - this->f32_11c)));
            nzcv = arm64_fcmp_nzcv(sqrtf(fv1_2), sqrtf(fv1_2)); // 0x8e0ae0
            s0 = (float)(sqrtf(fv1_2));
            s1 = (float)(fv1_2);
            if __overflow(s0, s0) {
                auto call_2_1 = sqrtf@plt(d1);
                x0 = (int64_t)(call_2_1);
                s0 = (float)(call_2_1);
            }
            nzcv = arm64_fcmp_nzcv(this->f32_158, s0); // 0x8e0af8
            nzcv = arm64_fcmp_nzcv(this->f32_158, 0.0f); // 0x8e0b00
            nzcv = arm64_fcmp_nzcv(this->f32_160, 0.0f); // 0x8e0b08
            if ((((int32_t)(((this->f32_160 > 0.0f) ? ((int32_t)((this->f32_158 >= s0))) : ((int32_t)((this->f32_158 <= 0.0f)))))) & 1) == 0) {
                float fv4_1 = (((this->f32_120 - this->f32_118) * (this->f32_120 - this->f32_118)) + ((this->f32_124 - this->f32_11c) * (this->f32_124 - this->f32_11c)));
                nzcv = arm64_fcmp_nzcv(sqrtf(fv4_1), sqrtf(fv4_1)); // 0x8e0b3c
                s8 = (float)(sqrtf(fv4_1));
                if __overflow(s8, s8) {
                    auto call_5_1 = sqrtf@plt();
                    d8 = (double)(call_5_1);
                }
                *(float*)(&local_4) = s8;
                x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                x22 = (int64_t)((this + 344));
                if (x20 == 0) {
                    auto call_7_1 = operator_new@plt(104);
                    memset@plt(call_7_1, 0, 104);
                    *(int64_t*)((char*)(x23) + 0x10) = call_7_1;
                    *(int64_t*)(call_7_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_7_1);
                }
                this->f32_15c = (*(float*)((char*)(x20) + 0x28) * (this->f32_68 * this->f32_160));
                nzcv = arm64_fcmp_nzcv(this->f32_160, 0.0f); // 0x8e0bac
                this->f32_158 = (this->f32_158 + (*(float*)((char*)(x20) + 0x28) * (this->f32_68 * this->f32_160)));
                s0 = (float)((this->f32_158 + (*(float*)((char*)(x20) + 0x28) * (this->f32_68 * this->f32_160))));
                if (this->f32_160 > 0.0f) {
                    nzcv = arm64_fcmp_nzcv(s8, s0); // 0x8e0bb8
                    x8 = (int64_t)(&local_4);
                } else {
                    nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x8e0bc4
                    x8 = (int64_t)(sp);
                }
                *(int32_t*)(x22) = ((int32_t)(*(int32_t*)((((nzcv & 8u) != 0u) ? x8 : x22))));
                auto call_11_1 = sub_8e0d30(this);
                x0 = (int64_t)(call_11_1);
            }
        }
        return x0;
        // 0x8e0a98..0x8e0c14: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x8e14b0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_8e0504(this, 0);
        // 0x8e14b0..0x8e14b8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8df1cc (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8df1cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("ComponentVisualStretcher") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("ComponentVisualStretcher");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x8df3e8, 360, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x8df1cc..0x8df2ac: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x8e0504 (464 bytes, 116 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e0504(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 296));
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg0);
        x22 = (int64_t)((arg0 + 296));
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x22);
            sub_ac4638(x21, (((int32_t)x19) & 1));
        }
        auto call_6_1 = sub_5d8abc((arg0 + 304));
        x22 = (int64_t)((arg0 + 304));
        if (((call_6_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x22);
            sub_ac4638(x21, (((int32_t)x19) & 1));
        }
        auto call_12_1 = sub_5d8abc((arg0 + 312));
        x0 = (int64_t)(call_12_1);
        x21 = (int64_t)((arg0 + 312));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_17_2 = sub_ac4638(x20, (((int32_t)x19) & 1));
            x0 = (int64_t)(call_17_2);
        }
        return x0;
        // 0x8e0504..0x8e06d4: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // helper @ 0x8e0d30 (1452 bytes, 363 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    auto sub_8e0d30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        double d1 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0, d12 = 0.0;
        int64_t local_10 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_44 = 0, local_c = 0;
        auto call_0_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), 1.0f);
        float fv0_2 = (((this->f32_120 - this->f32_118) * (this->f32_120 - this->f32_118)) + ((this->f32_124 - this->f32_11c) * (this->f32_124 - this->f32_11c)));
        nzcv = arm64_fcmp_nzcv(sqrtf(fv0_2), sqrtf(fv0_2)); // 0x8e0db0
        x19 = (int64_t)(this);
        x23 = 0x25a4618;
        s1 = (float)(sqrtf(fv0_2));
        s8 = (float)(1.0f);
        d9 = (double)(call_0_1);
        s10 = (float)(fv0_2);
        s11 = (float)(this->f32_118);
        s12 = (float)(this->f32_11c);
        s13 = (float)((this->f32_124 - this->f32_11c));
        s14 = (float)((this->f32_120 - this->f32_118));
        if __overflow(s1, s1) {
            auto call_1_1 = sqrtf@plt(d10);
            d1 = (double)(call_1_1);
        }
        nzcv = arm64_fcmp_nzcv(s1, 0.0f); // 0x8e0dc4
        if (s1 != 0.0f) {
            s10 = (float)((((s14 / s1) * (s14 / s1)) + ((s13 / s1) * (s13 / s1))));
            s13 = (float)((s13 / s1));
            s14 = (float)((s14 / s1));
        }
        nzcv = arm64_fcmp_nzcv(sqrtf(s10), sqrtf(s10)); // 0x8e0dec
        s0 = (float)(sqrtf(s10));
        s15 = (float)((s14 + (s13 * 0.0f)));
        if __overflow(s0, s0) {
            auto call_5_1 = sqrtf@plt(d10);
            s0 = (float)(call_5_1);
        }
        auto call_6_1 = acosf@plt((s15 / s0));
        nzcv = arm64_fcmp_nzcv(s13, 0.0f); // 0x8e0e10
        s1 = (float)(((s13 <= 0.0f) ? s8 : -1.0f)); // 0x8e0e1c
        auto call_6_2 = sub_5d8abc((this + 296), call_6_1, s1);
        x20 = (int64_t)((this + 296));
        s10 = (float)((s9 * s11));
        s11 = (float)((s9 * s12));
        s12 = (float)((call_6_1 * s1));
        if (((call_6_2) & 1) != 0) {
            s8 = (float)(this->f32_140);
            s9 = (float)(this->f32_144);
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_14cd32c(&local_30);
            sub_14cd340(&local_30);
            *(float*)(&local_38) = (s8 + *(float*)(&local_38));
            *(float*)(&local_44) = (s9 + *(float*)(&local_44));
            sub_6b03c8(&local_30, d12);
            *(float*)(&local_38) = ((s10 + s8) + (*(float*)(&local_38) - s8));
            *(float*)(&local_44) = ((s11 + s9) + (*(float*)(&local_44) - s9));
            auto call_11_5 = sub_5ec398(x21);
            sub_9dcc44(call_11_5, &local_30);
            s10 = (float)(*(float*)(&local_28));
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto vcall_15_2 = x20->vfunc_16();
            s10 = (float)((s10 + (s14 * vcall_15_2)));
            s11 = (float)((s11 + (s13 * vcall_15_2)));
        }
        auto call_16_1 = sub_5d8abc((this + 304));
        *(float*)(&local_2c) = s12;
        x20 = (int64_t)((this + 304));
        if (((call_16_1) & 1) != 0) {
            auto call_17_1 = sub_6d0dd4(*(int64_t*)(x23), 1.0f);
            auto call_17_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_17_2, x20, /* sret_x8= */ &local_30);
            auto call_17_4 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            *(float*)(&local_28) = s11;
            *(float*)(&local_10) = call_17_1;
            x21 = (int64_t)(call_17_2);
            s9 = (float)(this->f32_158);
            if (((call_17_4) & 1) == 0) {
                auto call_18_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                auto call_18_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_18_1)));
                x0 = (int64_t)(call_18_2);
                if (x0 != 0) {
                    auto call_19_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                    x21 = (int64_t)(call_19_1);
                    d11 = (double)(d10);
                    goto loc_8e0ff8;
                }
            }
            x21 = 0;
            d11 = (double)(d10);
            loc_8e0ff8:
            RtWeakPtr_Reset_0x14d9154(&local_30);
            auto vcall_21_2 = x21->vfunc_16();
            auto call_21_3 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_21_3, x20, /* sret_x8= */ &local_30);
            auto call_21_5 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            *(float*)(&local_c) = s14;
            x21 = (int64_t)(call_21_3);
            s8 = (float)(this->f32_148);
            d10 = (double)(vcall_21_2);
            s15 = (float)(this->f32_14c);
            if (((call_21_5) & 1) == 0) {
                auto call_22_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                auto call_22_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_22_1)));
                x0 = (int64_t)(call_22_2);
                if (x0 != 0) {
                    auto call_23_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                    x20 = (int64_t)(call_23_1);
                    goto loc_8e106c;
                }
            }
            x20 = 0;
            loc_8e106c:
            *(__int128*)(&local_10) = ((s9 * *(float*)(&local_10)) / s10);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            sub_14cd32c(&local_30);
            sub_14cd340(&local_30);
            *(float*)(&local_38) = (*(__int128*)(&local_10) * (s8 + *(float*)(&local_38)));
            double fv25_4 = simd_pack_f32x2((*(float*)(&local_30) * *(float*)(&local_10)), (*(float*)(&local_34) * *(float*)(&local_10)));
            *(float*)(&local_30) = (*(float*)(&local_30) * *(float*)(&local_10));
            *(float*)(&local_34) = (*(float*)(&local_34) * *(float*)(&local_10));
            *(float*)(&local_44) = (s15 + *(float*)(&local_44));
            sub_6b03c8(&local_30, *(float*)(&local_2c), (s15 + *(float*)(&local_44)), fv25_4, *(__int128*)(&local_10));
            *(float*)(&local_38) = ((s11 + s8) + (*(float*)(&local_38) - s8));
            *(float*)(&local_44) = ((*(float*)(&local_28) + s15) + (*(float*)(&local_44) - s15));
            auto call_25_6 = sub_5ec398(x20);
            sub_9dcc44(call_25_6, &local_30);
            s10 = (float)((d11 + (*(float*)(&local_c) * (s9 * *(float*)(&local_10)))));
            s11 = (float)((*(float*)(&local_28) + (s13 * (s9 * *(float*)(&local_10)))));
        }
        auto call_26_1 = sub_5d8abc((this + 312));
        x0 = (int64_t)(call_26_1);
        x20 = (int64_t)((this + 312));
        if (((x0) & 1) != 0) {
            s8 = (float)(this->f32_150);
            s9 = (float)(this->f32_154);
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_14cd32c(&local_30);
            sub_14cd340(&local_30);
            *(float*)(&local_38) = (s8 + *(float*)(&local_38));
            *(float*)(&local_44) = (s9 + *(float*)(&local_44));
            sub_6b03c8(&local_30, *(float*)(&local_2c));
            *(float*)(&local_38) = ((s10 + s8) + (*(float*)(&local_38) - s8));
            *(float*)(&local_44) = ((s11 + s9) + (*(float*)(&local_44) - s9));
            auto call_31_5 = sub_5ec398(x19);
            sub_9dcc44(call_31_5, &local_30);
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            auto vcall_35_2 = x19->vfunc_16();
            x0 = (int64_t)(vcall_35_2);
        }
        return x0;
        // 0x8e0d30..0x8e12dc: 363 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 50 basic blocks (10 unwind)
    }

    // --- Complete Virtual Slot Table (17 slots of 0x23ac200) ---
    //   [0] 0x8df124  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x8df3e0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x8dfe34  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x8e01ac  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x63fca0  inherited, implemented by ComponentBase; introduced by GameObject
    //   [8] 0x63fca4  inherited, implemented by ComponentBase; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x63fca8  inherited, implemented by ComponentBase; introduced by ComponentBase
    //   [14] 0x8e0a98  own implementation (rendered above); introduced by ComponentBase
    //   [15] 0x63fcb0  inherited, implemented by ComponentBase; introduced by ComponentBase
    //   [16] 0x8e14b0  own implementation (rendered above); introduced by ComponentBase
};
